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

namespace {
ysContextObject::DeviceAPI getDefaultDeviceApi() {
#ifdef _WIN32
    return ysContextObject::DeviceAPI::DirectX11;
#else
    return ysContextObject::DeviceAPI::OpenGL4_0;
#endif
}
}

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
    application.initialize(nativeInstance, getDefaultDeviceApi());
    application.run();
    application.destroy();

    return 0;
}
