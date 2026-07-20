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

<<<<<<< HEAD
namespace {
ysContextObject::DeviceAPI getDefaultDeviceApi() {
#ifdef _WIN32
=======
#if defined(_WIN32)
#include <windows.h>
#endif

namespace {
ysContextObject::DeviceAPI getDefaultDeviceApi()
{
#if defined(__ANDROID__)
#if defined(ENGINE_SIM_USE_VULKAN)
    return ysContextObject::DeviceAPI::Vulkan;
#elif defined(ENGINE_SIM_USE_OPENGL_ES)
    return ysContextObject::DeviceAPI::OpenGL_ES;
#else
    return ysContextObject::DeviceAPI::OpenGL_ES;
#endif
#elif defined(_WIN32)
>>>>>>> fcce7c7 (a)
    return ysContextObject::DeviceAPI::DirectX11;
#else
    return ysContextObject::DeviceAPI::OpenGL4_0;
#endif
}
}

<<<<<<< HEAD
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
=======
#if defined(_WIN32)
int WINAPI WinMain(
    _In_ HINSTANCE hInstance,
    _In_opt_ HINSTANCE hPrevInstance,
    _In_ LPSTR lpCmdLine,
    _In_ int nCmdShow)
{
    (void)nCmdShow;
    (void)lpCmdLine;
    (void)hPrevInstance;

    EngineSimApplication application;
    application.initialize((void *)&hInstance, getDefaultDeviceApi());
>>>>>>> fcce7c7 (a)
    application.run();
    application.destroy();

    return 0;
}
#else
int main(int argc, char *argv[])
{
    (void)argc;
    (void)argv;

    EngineSimApplication application;
    application.initialize(nullptr, getDefaultDeviceApi());
    application.run();
    application.destroy();

    return 0;
}
#endif
