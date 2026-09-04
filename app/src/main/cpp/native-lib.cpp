#include <jni.h>
#include <string>
#include <android/log.h>

#include "systems/ios4/ios_4_core.h"
#include "systems/system_loader.h"

extern "C" JNIEXPORT jint
JNI_OnLoad(JavaVM *vm, void *unused) {
    auto eligible_system = golden::systems::System_Loader::get_eligible_device_for_load(3);
    if (eligible_system)
        __android_log_print(ANDROID_LOG_WARN, "golden", "system name %s loaded\n", eligible_system->system_name());
    return JNI_VERSION_1_6;
}

extern "C" JNIEXPORT jstring JNICALL
Java_com_emu_golden_MainActivity_stringFromJNI(JNIEnv* env, jobject /* this */) {
    std::string hello = "Hello from C++";
    return env->NewStringUTF(hello.c_str());
}