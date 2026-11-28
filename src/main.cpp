#include <Geode/Geode.hpp>
#include <Geode/modify/PlayerObject.hpp>

using namespace geode::prelude;

class $modify(WaveIgnoresGravityPlayer, PlayerObject) {
    void update(float dt) {
        bool masked = m_isDart
            && m_isUpsideDown
            && Mod::get()->getSettingValue<bool>("enabled");

        if (masked) m_isUpsideDown = false;

        PlayerObject::update(dt);

        if (masked && m_isDart && !m_isUpsideDown) {
            m_isUpsideDown = true;
        }
    }
};
