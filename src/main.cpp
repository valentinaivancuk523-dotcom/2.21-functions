#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(Preview221MenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init())
            return false;

        auto mapBtn = CCMenuItemSpriteExtra::create(
            ButtonSprite::create("The Map", "goldFont.fnt", "GJ_button_01.png", 0.65f),
            this,
            menu_selector(Preview221MenuLayer::onTheMap)
        );
        auto versusBtn = CCMenuItemSpriteExtra::create(
            ButtonSprite::create("Versus", "goldFont.fnt", "GJ_button_02.png", 0.65f),
            this,
            menu_selector(Preview221MenuLayer::onVersus)
        );

        auto menu = CCMenu::create();
        menu->addChild(mapBtn);
        menu->addChild(versusBtn);
        menu->alignItemsHorizontallyWithPadding(12.f);
        menu->setPosition({ CCDirector::get()->getWinSize().width / 2.f, 82.f });
        this->addChild(menu, 10);

        return true;
    }

    void onTheMap(CCObject*) {
        FLAlertLayer::create(
            "2.21: The Map",
            "Hub for user-created Platformer levels, Demon Towers, shops, chests, and secrets.",
            "OK"
        )->show();
    }

    void onVersus(CCObject*) {
        FLAlertLayer::create(
            "2.21: Versus Mode",
            "Competitive leaderboard challenges on selected levels (1v1 or team-based).",
            "OK"
        )->show();
    }
};
