#pragma once

namespace app::gfx{
    class GOCRenderTexture2d : public hh::game::GOComponent {
    public:
        class Listener {
        public:
            virtual ~Listener() = default;
            virtual void Render(const hh::gfnd::RenderableParameter* renderableParameter) = 0;
        };

        class Renderable : public hh::gfnd::Renderable {
        public:
            GOCRenderTexture2d* goc;

            virtual void Render(const hh::gfnd::RenderableParameter* renderableParameter) override;
        };

        struct Description {
            int updatePriority;
            int64_t unk0;
            const char* name;
            char unk3;
            unsigned int width;
            unsigned int height;
            int unk6;
        };

        Listener* listener;
        csl::ut::VariableString name;
        char unk3;
        unsigned int width, height;
        int unk6;
        char unk7;
        char unk7b;
        int64_t unk8;
        hh::needle::RenderTarget* renderTarget;
        hh::needle::Texture* texture;

        GOCOMPONENT_CLASS_DECLARATION(GOCRenderTexture2d)

        virtual void* GetRuntimeTypeInfo() const override;
		virtual void OnGOCEvent(GOCEvent event, hh::game::GameObject& ownerGameObject, void* data) override;
        void Setup(const Description& desc);
    };
}
