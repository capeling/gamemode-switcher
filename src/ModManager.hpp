#pragma once

#include <Geode/Geode.hpp>

#include "singleton.hpp"

namespace switcher {

class ModManager : public SingletonBase<ModManager> {
public:
    bool canUse() const;

    void addMod(geode::Mod* mod);
    void removeMod(geode::Mod* mod);

private:
    std::unordered_set<geode::Mod*> m_asking;
};

}
