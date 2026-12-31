#include <Geode/Geode.hpp>
#include <Geode/modify/PlayLayer.hpp>

using namespace geode::prelude;

class $modify(PlayLayer) {
    void destroyPlayer(PlayerObject* player, GameObject* object) {
        // античит-шип игры пропускаем как обычно
        if (object == m_anticheatSpike || !Mod::get()->getSettingValue<bool>("enabled")) {
            PlayLayer::destroyPlayer(player, object);
        }
    }
};
