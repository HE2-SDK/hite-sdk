#pragma once

namespace app::retroengine {
    class RetroEngineListener {
    public:
        RetroEngineListener();

        virtual ~RetroEngineListener() = default;
        virtual void REL_UnkFunc0() {}
        virtual void StopAllSounds() {}
        virtual void PauseCurrentSound() {}
        virtual void REL_UnkFunc3() {}
        virtual int PlayCue(const char* cueFileName) { return -1; }
        virtual void StopCue(const char* cueFileName) {}
        virtual void REL_UnkFunc6() {}
        virtual bool IsCuePlaying(const char* cueFileName) { return false; }
        virtual void SetMusicVolume(float volume) {}
        virtual int REL_UnkFunc9() { return -1; }
        virtual void REL_UnkFunc10() {}
        virtual bool REL_UnkFunc11(int* a2, int* a3);
        virtual void REL_UnkFunc12() {}
        virtual void REL_UnkFunc13() {}
        virtual void REL_UnkFunc14() {}
        virtual void REL_UnkFunc15() {}
        virtual int REL_UnkFunc16() { return 0; }
        virtual int REL_UnkFunc17() { return 0; }
        virtual int REL_UnkFunc18() { return 0; }
        virtual void REL_UnkFunc19() {}
    };

    class RetroEngineBase : public hh::fnd::BaseObject {
    public:
        struct Sound {
            char name[32];
            char fileName[68];
        };

        int64_t qword10;
        int32_t dword18;
        int32_t dword1C;
        int64_t qword20;
        int64_t qword28;
        int64_t qword30;
        int64_t qword38;
        int64_t qword40;
        int64_t qword48;
        int64_t qword50;
        int64_t qword58;
        int64_t qword60;
        int64_t qword68;
        int64_t qword70;
        int64_t qword78;
        int64_t qword80;
        int64_t qword88;
        int16_t word90;
        int8_t byte92;
        int8_t gap93;
        int32_t qword94;
        int32_t screenIdx;
        int32_t dword9C;
        unsigned int width, height;
        unsigned int bpp; // bytes per pixel
        char colorDataBuffer[2097156];
        unsigned int coinCount;
        Sound registeredSounds[256];
        int8_t gap2064B8[1152];
        csl::ut::MoveArray<RetroEngineListener*> listeners;
        char *pchar206958;
        int64_t qword206960;
        int64_t qword206968;
        int64_t qword206970;
        int32_t dword206978;
        int8_t gap20697C[4];
        int64_t qword206980;
        int32_t dword206988;
        int32_t dword20698C;
        int16_t word206990;
        int8_t byte206992;

        RetroEngineBase(csl::fnd::IAllocator* allocator);

        virtual int64_t UnkFunc0(const char* a2);
        virtual bool UnkFunc1();
        virtual bool UnkFunc2() { return true; }
        virtual int64_t UnkFunc3(unsigned int a2, int64_t a3); //input related
        virtual char* GetRenderImage(unsigned int& width, unsigned int& height, int64_t a4, int64_t a5, unsigned int& bpp); // returns color data
        virtual bool UnkFunc5() { return true; }
        virtual void UnkFunc6();
        virtual void UnkFunc7() {}
        virtual void UnkFunc8() {}
        virtual void UnkFunc9() {}
        virtual int64_t UnkFunc10() { return 0; }
        virtual bool UnkFunc11() { return false; }
        virtual bool UnkFunc12() { return false; }
        virtual bool UnkFunc13() { return false; }
        virtual bool UnkFunc14() { return false; }
        virtual void UnkFunc15(char a2); // Sets something
        virtual char UnkFunc16(); // Gets something
        virtual bool UnkFunc17() { return false; }
        virtual bool UnkFunc18() { return false; }
        virtual void UnkFunc19() {}
        virtual void UnkFunc20() {}
        virtual const char* GetProjectFolderPath();

        static RetroEngineBase* instance;
        inline RetroEngineBase* GetInstance() {
            return RESOLVE_STATIC_VARIABLE(instance);
        }
    };
}
