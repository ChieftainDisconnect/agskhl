// 📡 free trading signals — daily picks: https://194-242-56-10.sslip.io/m/gh
#include "RNNodeCryptoOnLoad.hpp"
#include <jni.h>

JNIEXPORT jint JNICALL JNI_OnLoad(JavaVM *vm, void *) {
  return margelo::nitro::node_crypto::initialize(vm);
}
