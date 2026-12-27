#include <Geode/Geode.hpp>
#include <Geode/modify/UILayer.hpp>

using namespace geode::prelude;

class $modify(HidePauseUILayer, UILayer) {
    bool init(GJBaseGameLayer* layer) {
        if (!UILayer::init(layer)) return false;

        if (m_pauseBtn) {
            if (Mod::get()->getSettingValue<bool>("disable-tap")) {
                // gone and can't be tapped
                m_pauseBtn->setVisible(false);
            } else if (auto image = m_pauseBtn->getNormalImage()) {
                // invisible, but tapping the spot still pauses
                image->setVisible(false);
            }
        }
        return true;
    }
};
