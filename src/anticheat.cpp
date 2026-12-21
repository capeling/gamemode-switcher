#define GEODE_DEFINE_EVENT_EXPORTS
#include <Geode/Geode.hpp>

#include <anticheat.hpp>
#include "ModManager.hpp"

using namespace geode::prelude;

namespace switcher::api {

void toggleAnticheat(bool v, Mod* mod) {
    auto& mm = ModManager::get();

    if (!v) {
        mm.removeMod(mod);
        return;
    }

    mm.addMod(mod);
}

}
