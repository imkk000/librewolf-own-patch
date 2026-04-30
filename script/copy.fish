#!/usr/bin/env fish

set source_path ../librewolf-origin/
set path $source_path/librewolf-150.0.1-1
set output original

cp $source_path/PKGBUILD $output
cp $path/security/manager/tools/PreloadedHPKPins.json $output/security/manager/tools/PreloadedHPKPins.json
cp $path/security/manager/ssl/StaticHPKPins.h $output/security/manager/ssl/StaticHPKPins.h
cp $path/toolkit/components/resistfingerprinting/nsRFPService.cpp $output/toolkit/components/resistfingerprinting/nsRFPService.cpp
cp $path/netwerk/protocol/http/nsHttpHandler.cpp $output/netwerk/protocol/http/nsHttpHandler.cpp
cp $path/modules/libpref/init/all.js $output/modules/libpref/init/all.js
