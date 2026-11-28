# Neomon NXT 1.1.0 — In-Engine Accounts

This release removes the previous HTTP/token account architecture completely.

Removed:

- HTTP and HTTPServer runtime dependencies;
- `AuthServiceBaseUrl`;
- `EmbeddedAuthPort`;
- embedded web routes/listeners;
- HTTPS account settings;
- session tokens;
- session token validation in travel URLs;
- session signing secrets and environment-variable overrides;
- auth-service health/register/login endpoints.

Replaced with:

- `UNeomonNXTAccountSaveGame`;
- `Saved/SaveGames/NeomonNXT_Accounts.sav` host-owned account storage;
- salted/hashed passwords;
- `ServerAuthenticateAccount` over the existing Unreal player connection;
- no gameplay pawn/HUD until authentication succeeds;
- gameplay RPC guards until authentication succeeds;
- server-side duplicate-account protection;
- normal profile load/spawn after authentication.

The only public network port required by the default Neomon NXT host is the configured Unreal gameplay port (default UDP 7777).
