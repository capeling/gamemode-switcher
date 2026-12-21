#include <Geode/modify/PauseLayer.hpp>

#include <ui/SwitcherPopup.hpp>
#include "ModManager.hpp"

using namespace geode::prelude;

namespace switcher {

struct HookPauseLayer : Modify<HookPauseLayer, PauseLayer> {
    void customSetup() {
        PauseLayer::customSetup();

        auto rightMenu = typeinfo_cast<CCMenu*>(m_mainLayer->getChildByID("right-button-menu"));
        if(!rightMenu) {
            log::error("right-button-menu not found!");
            return;
        }

        bool can = ModManager::get().canUse();

        auto spr = can ? CCSprite::createWithSpriteFrameName("GJ_editModeBtn_001.png") : CCSpriteGrayscale::createWithSpriteFrameName("GJ_editModeBtn_001.png");
        spr->setScale(0.575f);

        auto button = Button::createWithNode(spr, [can](auto) {
            if (can)
                switcher::SwitcherPopup::create()->show();
        });

        button->setEnabled(can);
        button->setID("gamemode-editor-button"_spr);
        rightMenu->addChild(button);

        rightMenu->updateLayout();
    }
};

}
