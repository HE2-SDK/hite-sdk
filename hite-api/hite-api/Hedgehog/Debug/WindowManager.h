#pragma once

namespace hh::dbg {
    class WindowManager : public fnd::BaseObject {
    public:
        void* control;
        void* form;

        inline WindowManager(csl::fnd::IAllocator* allocator) : fnd::BaseObject{ allocator } { }

        void* WM_CreateWindow(const char* windowName);

        static WindowManager* instance;
    };
}
