#!/usr/bin/env fish

set output_path ../patch

cd original

function diff_and_strip_header -a output_name target_name
    git diff $target_name >$output_name.1
    sed -n '/^---/,$p' $output_name.1 >$output_path/$output_name
    rm $output_name.1
    sha256sum $output_path/$output_name
end

diff_and_strip_header PKGBUILD.patch PKGBUILD
diff_and_strip_header remove-hpkp-preload-json.patch security/manager/tools/PreloadedHPKPins.json
diff_and_strip_header remove-hpkp-preload-list.patch security/manager/ssl/StaticHPKPins.h
diff_and_strip_header set-hardcode-rfp-ua.patch toolkit/components/resistfingerprinting/nsRFPService.cpp
diff_and_strip_header set-hardcode-ua.patch netwerk/protocol/http/nsHttpHandler.cpp
diff_and_strip_header custom-pref-init-js.patch modules/libpref/init/all.js
