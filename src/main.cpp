#include "../include/engine_sim_application.h"

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#endif

int main(int argc, char *argv[]) {
    (void)argc;
    (void)argv;

#ifdef _WIN32
    HINSTANCE instance = GetModuleHandle(nullptr);
    void *nativeInstance = &instance;
#else
    void *nativeInstance = nullptr;
#endif

    EngineSimApplication application;
    application.initialize(nativeInstance, ysContextObject::DeviceAPI::DirectX11);
    application.run();
    application.destroy();

    return 0;
}
