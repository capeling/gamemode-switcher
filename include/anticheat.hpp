#pragma once

#include <Geode/loader/Event.hpp>
#include <Geode/loader/Dispatch.hpp>
#include <Geode/loader/EventExport.hpp>
#include <Geode/loader/Mod.hpp>

#define MY_MOD_ID "capeling.gamemode-switcher"

namespace switcher::api {

GEODE_EVENT_EXPORT(void, toggleAnticheat, (bool v, geode::Mod* mod = geode::Mod::get()), (v, mod));

};
