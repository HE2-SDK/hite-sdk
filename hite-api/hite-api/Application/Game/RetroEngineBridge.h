#pragma once

namespace app::game{
    class RetroEngineBridge : public hh::game::GameObject, public hh::game::GameStepListener, public retroengine::RetroEngineListener {
    public:
        class Renderable : public hh::gfnd::Renderable {
        public:
            RetroEngineBridge* bridge;

            virtual void Render(const hh::gfnd::RenderableParameter* renderableParameter) override;
        };

        enum class RetroEngineGameId : unsigned char {
            SONIC_1,
            SONIC_2,
            SONIC_3K,
            SONIC_CD
        };

        struct Sound {
            hh::snd::SoundHandle soundHandle;
            int unk1;
        };

        hh::fnd::Reference<Renderable> renderable;
        hh::snd::SoundHandle currentSound;
        hh::snd::SoundHandle music;
        float musicVolume;
        int dword26C;
        int soundCount;
        csl::ut::InplaceMoveArray<Sound, 64> sounds;
        char byte498;
        RetroEngineGameId gameId;
        short word49A;
        short word49C;
        int qword4A0;
        int qword4A4;
        char qword4A8;
        char qword4A9;
        char qword4AA;
        char qword4AB;
        char qword4AC;
        char qword4AD;
        char qword4AE;
        char qword4AF;
        int64_t qword4B0;
        int dword4B8;

        RetroEngineBridge(csl::fnd::IAllocator* allocator);

		virtual bool ProcessMessage(hh::fnd::Message& message) override;
        virtual void AddCallback(hh::game::GameManager* gameManager) override;
		virtual void RemoveCallback(hh::game::GameManager* gameManager) override;
		virtual void Update(hh::fnd::UpdatingPhase phase, const hh::fnd::SUpdateInfo& updateInfo) override;

        virtual void REB_UnkFunc0();
        virtual void REB_UnkFunc1() {}
        virtual int REB_UnkFunc2() { return 0; }
        virtual int REB_UnkFunc3() { return 0; }
        virtual int REB_UnkFunc4() { return 0; }
        virtual int REB_UnkFunc5() { return 1; }
        virtual void REB_UnkFunc6() {}
        virtual void REB_UnkFunc7(char a2);
        virtual void REB_UnkFunc8() {}
        virtual void REB_UnkFunc9() {}
        virtual void REB_UnkFunc10() {}
        virtual int64_t REB_UnkFunc11() { return 0; }
        virtual void REB_UnkFunc12() {}
        virtual void REB_UnkFunc13() {}
        virtual int REB_UnkFunc14() { return 0; }
        virtual int REB_UnkFunc15() { return 0; }
        virtual int REB_UnkFunc16() { return 0; }
        virtual void REB_UnkFunc17() {}
        virtual void Render(const hh::gfnd::RenderableParameter* renderableParameter) {}

        virtual void StopAllSounds() override;
        virtual void PauseCurrentSound() override;
        virtual void REL_UnkFunc3() override;
        virtual int PlayCue(const char* cueFileName) override;
        virtual void StopCue(const char* cueFileName) override;
        virtual bool IsCuePlaying(const char* cueFileName) override;
        virtual void SetMusicVolume(float volume) override;
        virtual int REL_UnkFunc9() override;
        virtual void REL_UnkFunc10() override;
        virtual bool REL_UnkFunc11(int* a2, int* a3) override;
        virtual void REL_UnkFunc12() override;
        virtual void REL_UnkFunc13() override;
        virtual int REL_UnkFunc17() override;
        virtual int REL_UnkFunc18() override;
    };

    class RetroEngineHUDRenderer : public GOCSurfRideTexture {
    public:
        virtual void* GetRuntimeTypeInfo() const override;

        GOCOMPONENT_CLASS_DECLARATION(RetroEngineHUDRenderer)

        static RetroEngineHUDRenderer* instance;
        inline RetroEngineHUDRenderer* GetInstance() {
            return RESOLVE_STATIC_VARIABLE(instance);
        }
    };

    class RetroEngineV5uBridge : public RetroEngineBridge, public hh::gfx::RenderManager::Listener {
    public:
        hh::game::GOCInput* gocInputs[2];
        unsigned int textureIdx;
        hh::needle::intrusive_ptr<hh::needle::Texture> textures[2];
        hh::needle::intrusive_ptr<hh::needle::Texture> textureView;
        hh::needle::intrusive_ptr<hh::needle::RenderTarget> renderTarget;
        hh::fnd::Reference<hh::gfnd::ResTexture> mainResTex;
        retroengine::RetroEngineBase* retroEngine; //retroengine::RetroEngineV5u
        hh::fnd::Handle<ui::UIGameFame> uiGameFrame;
        hh::fnd::Reference<hh::gfnd::ResTexture> uiResTex;
        hh::fnd::Handle<RetroEngineHUDRenderer> hudRenderer;

        GAMEOBJECT_CLASS_DECLARATION(RetroEngineV5uBridge);

        virtual bool ProcessMessage(hh::fnd::Message& message) override;
        virtual void AddCallback(hh::game::GameManager* gameManager) override;
		virtual void RemoveCallback(hh::game::GameManager* gameManager) override;
		virtual void Update(hh::fnd::UpdatingPhase phase, const hh::fnd::SUpdateInfo& updateInfo) override;

        virtual void REB_UnkFunc0() override;
        virtual void REB_UnkFunc1() override;
        virtual int REB_UnkFunc2() override;
        virtual int REB_UnkFunc3() override;
        virtual int REB_UnkFunc4() override;
        virtual int REB_UnkFunc5() override;
        virtual void REB_UnkFunc6() override;
        virtual void REB_UnkFunc7(char a2) override;
        virtual void REB_UnkFunc8() override;
        virtual void REB_UnkFunc9() override;
        virtual void REB_UnkFunc10() override;
        virtual int64_t REB_UnkFunc11() override;
        virtual void REB_UnkFunc12() override;
        virtual void REB_UnkFunc13() override;
        virtual int REB_UnkFunc14() override;
        virtual int REB_UnkFunc15() override;
        virtual int REB_UnkFunc16() override;
        virtual void REB_UnkFunc17() override;

        virtual void REL_UnkFunc19() override;
        
        virtual void RML_UnkFunc0(int64_t a2) override;
    };
}
