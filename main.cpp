#include <Geode/Geode.hpp>

using namespace geode::prelude;

namespace derhack {
    struct FeatureInfo {
        char const* id;
        char const* label;
    };

    // These IDs match the settings declared in mod.json.
    constexpr FeatureInfo FEATURES[] = {
        { "noclip", "Noclip" },
        { "speedhack", "Speedhack" },
        { "fps-bypass", "FPS Bypass" },
        { "tps-bypass", "TPS Bypass" },
        { "show-hitboxes", "Show Hitboxes" },
        { "instant-complete", "Instant Complete" },
        { "practice-music", "Practice Music" },
        { "startpos-switcher", "Startpos Switcher" },
        { "level-edit", "Level Edit" },
        { "copy-hack", "Copy Hack" },
    };

    void logCurrentConfiguration() {
        auto mod = Mod::get();
        int enabled = 0;

        for (auto const& feature : FEATURES) {
            bool value = mod->getSettingValue<bool>(feature.id);
            if (value) ++enabled;
            log::debug("{}: {}", feature.label, value ? "ON" : "OFF");
        }

        log::info("DerHack loaded. {}/{} options enabled.", enabled, std::size(FEATURES));
        log::info("Open Geode -> Mods -> DerHack -> Settings to configure the menu.");
    }
}

$on_mod(Loaded) {
    derhack::logCurrentConfiguration();
}
