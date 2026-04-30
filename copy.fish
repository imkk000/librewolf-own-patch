#!/usr/bin/env fish

cp ../librewolf-origin/PKGBUILD .

set path ../librewolf-origin/librewolf-150.0.1-1
cp $path/security/manager/tools/PreloadedHPKPins.json security/manager/tools/PreloadedHPKPins.json
cp $path/security/manager/ssl/StaticHPKPins.h security/manager/ssl/StaticHPKPins.h
cp $path/toolkit/components/resistfingerprinting/nsRFPService.cpp toolkit/components/resistfingerprinting/nsRFPService.cpp
cp $path/netwerk/protocol/http/nsHttpHandler.cpp netwerk/protocol/http/nsHttpHandler.cpp
cp $path/modules/libpref/init/all.js modules/libpref/init/all.js
