#pragma once

namespace app::game{
    class GOCSurfRideTexture : public hh::game::GOComponent, public gfx::GOCRenderTexture2d::Listener, public hh::ui::TextObjectUpdaterListener {
    public:
        struct Description {
            char unk0;
            int updatePriority;
        };

        csl::ut::InplaceMoveArray<hh::fnd::Handle<hh::ui::GOCSprite>, 8> gocSprites;
        int updatePriority;
        char byteCC;
        unsigned int width, height;
        csl::ut::MoveArray<int64_t> qwordD8;
        hh::fnd::Handle<gfx::GOCRenderTexture2d> gocRenderTexture;
        int64_t qword100;
        int dword108;
        char byte10C;

        virtual void* GetRuntimeTypeInfo() const override;
		virtual void Update(hh::fnd::UpdatingPhase phase, const hh::fnd::SUpdateInfo& updateInfo) override;
        virtual void Render(const hh::gfnd::RenderableParameter* renderableParameter) override;
        virtual void TOUL_UnkFunc2() override;
        void Setup(const Description& desc);
        void Setup(unsigned int width, unsigned int height, const char* name);
        void UpdateUI(float deltaTime);
        hh::needle::intrusive_ptr<hh::needle::Texture> GetTexture() const;

        GOCSurfRideTexture(csl::fnd::IAllocator* allocator);
        GOCOMPONENT_CLASS_DECLARATION_INLINE_GETCLASS(GOCSurfRideTexture)
    };
}
