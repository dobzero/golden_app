#include <jni.h>
#include <string>
#include <android/log.h>

#include "devices/device_loader.h"
extern "C" JNIEXPORT jint
JNI_OnLoad(JavaVM *vm, void *unused) {
    auto device = golden::devices::DeviceLoader::get_eligible_device_for_load(3);
    __android_log_print(ANDROID_LOG_WARN, "GOLDEN", "loaded device named: %s\n", device->device_name());
    return JNI_VERSION_1_6;
}

extern "C" JNIEXPORT jstring JNICALL
Java_com_emu_golden_MainActivity_stringFromJNI(JNIEnv* env, jobject /* this */) {
    std::string hello = "Hello from C++";
    return env->NewStringUTF(hello.c_str());
}