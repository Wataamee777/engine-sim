#include <jni.h>

extern "C" JNIEXPORT jint JNICALL
Java_com_example_enginesim_MainActivity_nativeEntry(JNIEnv *env, jobject thiz)
{
    (void)env;
    (void)thiz;
    return 0;
}
