#if WITH_DEV_AUTOMATION_TESTS

#include "NeomonNXTSocialSubsystem.h"
#include "NeomonNXTSocialCore.h"
#include "JsonObjectConverter.h"
#include "Misc/AutomationTest.h"

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FNeomonNXTSocialDatabaseIntegrityTest,
    "NeomonNXT.Community.Social.AtomicDatabaseInvariantsAndRoundTrip",
    EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)
bool FNeomonNXTSocialDatabaseIntegrityTest::RunTest(const FString& Parameters)
{
    (void)Parameters;
    FNeomonSocialDatabase Empty;
    TestTrue(TEXT("A new account server starts with an empty valid social database"), UNeomonNXTSocialSubsystem::ValidateDatabase(Empty));
    FNeomonSocialDatabase DB;
    FNeomonSocialAccountRecord A, B;
    A.AccountId = TEXT("immutable-account-A"); A.Username = TEXT("Alice");
    B.AccountId = TEXT("immutable-account-B"); B.Username = TEXT("Bob");
    DB.Accounts = {A, B};
    DB.Accounts[0].OutgoingFriends.Add(B.AccountId);
    TestFalse(TEXT("A request cannot be committed on only one side"), UNeomonNXTSocialSubsystem::ValidateDatabase(DB));
    DB.Accounts[1].IncomingFriends.Add(A.AccountId);
    TestTrue(TEXT("Pending request round trip is mutually consistent"), UNeomonNXTSocialSubsystem::ValidateDatabase(DB));
    DB.Accounts[0].OutgoingFriends.Reset(); DB.Accounts[1].IncomingFriends.Reset();
    DB.Accounts[0].Friends.Add(B.AccountId);
    TestFalse(TEXT("A friendship cannot be committed on only one side"), UNeomonNXTSocialSubsystem::ValidateDatabase(DB));
    DB.Accounts[1].Friends.Add(A.AccountId);
    TestTrue(TEXT("Mutual friendship is valid"), UNeomonNXTSocialSubsystem::ValidateDatabase(DB));
    DB.Accounts[0].Ignored.Add(B.AccountId);
    TestFalse(TEXT("Ignoring requires removal of an existing friendship"), UNeomonNXTSocialSubsystem::ValidateDatabase(DB));
    DB.Accounts[0].Ignored.Reset();

    FNeomonClanRecord Clan;
    Clan.ClanId = TEXT("immutable-clan-id"); Clan.Name = TEXT("Neon Guardians"); Clan.Tag = TEXT("NEON");
    FNeomonClanMemberRecord Leader, Member;
    Leader.AccountId = A.AccountId; Leader.Role = ENeomonClanRole::Leader; Leader.JoinedUnix = 123;
    Member.AccountId = B.AccountId; Member.Role = ENeomonClanRole::Member; Member.JoinedUnix = 456;
    Clan.Members = {Leader, Member}; DB.Clans.Add(Clan);
    TestTrue(TEXT("A clan has one leader and unique member IDs"), UNeomonNXTSocialSubsystem::ValidateDatabase(DB));
    FString Json; FNeomonSocialDatabase Restored;
    TestTrue(TEXT("Serialize all relationships and clan ranks"), FJsonObjectConverter::UStructToJsonObjectString(DB, Json));
    TestTrue(TEXT("Read persisted social relationships"), FJsonObjectConverter::JsonObjectStringToUStruct(Json, &Restored, 0, 0));
    TestTrue(TEXT("Reload preserves valid bidirectional friendship and unique leadership"), UNeomonNXTSocialSubsystem::ValidateDatabase(Restored));
    TestTrue(TEXT("Every server record round-trips exactly"), FNeomonSocialDatabase::StaticStruct()->CompareScriptStruct(&DB, &Restored, 0));

    FNeomonSocialDatabase Invalid = DB;
    Invalid.Clans[0].Members[0].Role = ENeomonClanRole::Member;
    TestFalse(TEXT("A leaderless clan is rejected"), UNeomonNXTSocialSubsystem::ValidateDatabase(Invalid));
    Invalid = DB; Invalid.Clans[0].Members[1].Role = ENeomonClanRole::Leader;
    TestFalse(TEXT("Two simultaneous leaders are rejected"), UNeomonNXTSocialSubsystem::ValidateDatabase(Invalid));
    Invalid = DB;
    FNeomonClanRecord Other = Clan; Other.ClanId = TEXT("other-clan"); Other.Name = TEXT("Other Clan"); Other.Tag = TEXT("OTHER");
    Invalid.Clans.Add(Other);
    TestFalse(TEXT("An account can never belong to two clans"), UNeomonNXTSocialSubsystem::ValidateDatabase(Invalid));
    Invalid = DB; Invalid.Accounts[0].Friends.Add(A.AccountId);
    TestFalse(TEXT("A player cannot friend their own account"), UNeomonNXTSocialSubsystem::ValidateDatabase(Invalid));
    Invalid = DB; Invalid.Accounts[0].Friends.Add(B.AccountId);
    TestFalse(TEXT("Duplicate relationship rows are rejected"), UNeomonNXTSocialSubsystem::ValidateDatabase(Invalid));
    Invalid = DB; Invalid.Accounts[0].Friends.Add(TEXT("unknown-id"));
    TestFalse(TEXT("A nonexistent identity cannot be inserted into a friends list"), UNeomonNXTSocialSubsystem::ValidateDatabase(Invalid));

    FNeomonSocialDatabase Invitations = DB;
    FNeomonSocialAccountRecord Invitee; Invitee.AccountId = TEXT("invitee-C"); Invitee.Username = TEXT("Charlie");
    Invitations.Accounts.Add(Invitee);
    FNeomonClanInvitationRecord Invitation; Invitation.AccountId = Invitee.AccountId;
    Invitation.InviterAccountId = A.AccountId; Invitation.ExpiresUnix = 9999999;
    Invitations.Clans[0].Invitations.Add(Invitation);
    TestTrue(TEXT("A leader can have a pending invitation to an unaffiliated account"), UNeomonNXTSocialSubsystem::ValidateDatabase(Invitations));
    Invitations.Clans[0].Invitations[0].InviterAccountId = B.AccountId;
    TestFalse(TEXT("Regular members cannot retain privileged invitations"), UNeomonNXTSocialSubsystem::ValidateDatabase(Invitations));
    Invitations.Clans[0].Invitations[0].InviterAccountId = A.AccountId;
    Invitations.Accounts.Last().Ignored.Add(A.AccountId);
    TestFalse(TEXT("Ignoring an inviter requires clearing their clan invitation"), UNeomonNXTSocialSubsystem::ValidateDatabase(Invitations));
    Invitations.Accounts.Last().Ignored.Reset();
    Invitations.Clans[0].Invitations[0].AccountId = B.AccountId;
    TestFalse(TEXT("Players already in a clan cannot retain join invitations"), UNeomonNXTSocialSubsystem::ValidateDatabase(Invitations));

    // Deleting an offline account and later reusing its name must never migrate friends to the new account.
    FNeomonSocialAccountRecord Reused; Reused.AccountId = TEXT("new-account-A"); Reused.Username = A.Username;
    Restored.Accounts.Add(Reused);
    TestTrue(TEXT("Names may be reused while historical IDs remain isolated"), UNeomonNXTSocialSubsystem::ValidateDatabase(Restored));
    TestEqual(TEXT("New identity receives no old friendships"), Restored.Accounts.Last().Friends.Num(), 0);
    return true;
}
#endif
