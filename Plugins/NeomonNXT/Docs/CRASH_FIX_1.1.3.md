# Neomon NXT 1.1.3 — Host Crash Fix

This release fixes the Windows UE5.8.3 assertion that occurred when pressing **Host Public World** after the in-engine account redesign.

## Root cause

The account password path called `FPlatformMisc::GetSHA256Signature()` from `FNeomonNXTCrypto::SHA256()`. On the affected UE5.8.3 Windows build, that generic platform function has no SHA-256 implementation and deliberately asserts with:

`No SHA256 Platform implementation`

The crash occurred in the chain:

`HandleHost -> HostPublicWorldForGameInstance -> AuthenticateLocalHost -> AuthenticateServerCredentials -> PBKDF2 -> HMACSHA256 -> SHA256`

So the editor was crashing during host-account password hashing, before listen-world travel.

## Fix

- Removed all use of `FPlatformMisc::GetSHA256Signature` and platform SHA helpers.
- Added a self-contained SHA-256 implementation in `NeomonNXTCrypto.cpp`.
- HMAC-SHA256 and PBKDF2 continue to use the same password-record format and hashing semantics.
- Verified the portable algorithm against standard known-answer vectors for:
  - SHA-256 of empty input;
  - SHA-256 of `abc`;
  - HMAC-SHA256 of the standard quick-brown-fox test;
  - PBKDF2-HMAC-SHA256 at iterations 1 and 2.
- Removed the redundant `UGameInstance::EnableListenServer()` host pre-call.
- Hosting now has one path only: `UGameplayStatics::OpenLevel(..., "listen?port=<GameplayPort>")`.
- Added validator checks that reject platform SHA use and overlapping listen-server mechanisms.

## Persistence compatibility

No asset re-import is required. Existing account SaveGames created before the crash remain compatible if they contain records. A crash during first account creation normally occurs before the new account can be saved, so retrying Create Account after applying the patch is expected.

## Network model

No external account service is introduced. The only public gameplay port remains the configured Unreal gameplay port, default **UDP 7777**.
