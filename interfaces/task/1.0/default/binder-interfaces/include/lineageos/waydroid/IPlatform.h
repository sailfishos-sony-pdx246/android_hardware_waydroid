#ifndef AIDL_GENERATED_LINEAGEOS_WAYDROID_I_PLATFORM_H_
#define AIDL_GENERATED_LINEAGEOS_WAYDROID_I_PLATFORM_H_

#include <binder/IBinder.h>
#include <binder/IInterface.h>
#include <binder/Status.h>
#include <utils/String16.h>
#include <utils/StrongPointer.h>

namespace lineageos {

namespace waydroid {

class IPlatform : public ::android::IInterface {
public:
  DECLARE_META_INTERFACE(Platform)
  virtual ::android::binder::Status getAppName(const ::android::String16& packageName, ::android::String16* _aidl_return) = 0;
  // taskExists(int taskId), transaction 13: whether the task has an activity, or is one of the
  // recent apps that Android's recents screen shows (the Sailfish OS port's WayDroidService)
  virtual ::android::binder::Status taskExists(int32_t taskId, bool* _aidl_return) = 0;
};  // class IPlatform

class IPlatformDefault : public IPlatform {
public:
  ::android::IBinder* onAsBinder() override;
  ::android::binder::Status getAppName(const ::android::String16& packageName, ::android::String16* _aidl_return) override;
  ::android::binder::Status taskExists(int32_t taskId, bool* _aidl_return) override;

};

}  // namespace waydroid

}  // namespace lineageos

#endif  // AIDL_GENERATED_LINEAGEOS_WAYDROID_I_PLATFORM_H_
