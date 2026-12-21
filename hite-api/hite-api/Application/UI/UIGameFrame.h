#pragma once

namespace app::ui {
    class UIGameFame : public hh::game::GameObject {
    public:
        enum class Type : unsigned int {
            SD,
            HD,
            ONE_P,
            TWO_P
        };

        struct Description {
            Type type;
        };

        Type type;
        hh::ui::LayerController* screenSizeController;

        GAMEOBJECT_CLASS_DECLARATION(UIGameFame)

		virtual void AddCallback(hh::game::GameManager* gameManager) override;
        void UpdateController();
        void Setup(const Description& desc);
        void SetTexture(hh::gfnd::ResTexture* texture);
    };
}
