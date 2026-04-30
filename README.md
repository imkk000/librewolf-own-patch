# Librewolf Own Patcher

## Why?

I want to remove HPKPins built-in from binary, and hard code my own user-agent to prevent leaked UA.

## Patch Files

- Patch UA: `netwerk/protocol/http/nsHttpHandler.cpp`
- Patch ResistFingerprint UA: `toolkit/components/resistfingerprinting/nsRFPService.cpp`
- Patch HPKP: `security/manager/ssl/StaticHPKPins.h`
- Patch HPKP: `security/manager/tools/PreloadedHPKPins.json`
- Patch PKGBUILD: `PKGBUILD`
