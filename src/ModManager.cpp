#include "ModManager.hpp" 

using namespace geode::prelude;

namespace switcher {

bool ModManager::canUse() const {
    return m_asking.empty();
}

void ModManager::addMod(geode::Mod* mod) {
    m_asking.insert(mod);
}

void ModManager::removeMod(geode::Mod* mod) {
    m_asking.erase(mod);
}

}
