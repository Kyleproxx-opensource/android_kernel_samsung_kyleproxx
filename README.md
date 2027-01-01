# Linux 3.4 kernel for Samsung GT-S7582/GT-S7580 (kyleprods/kylepro), Android 13 Tiramisu

This branch, `lineage-20.0`, is for **Android 13 (Tiramisu)** and is work in progress. The one
for Android 8.1 (Oreo) is `lineage-15.1`, the one for Android 7.1 (Nougat) is `cm-14.1`.

Configuration: `bcm21664_hawaii_ss_kyleprods_rev00_lineage_defconfig`, for both phones.

What Android 8.1 needed on top of `cm-14.1`:
  - binder for `hwbinder` and `vndbinder`, with the 64 bit interface
  - ambient capabilities
  - network rules and sockets that know the app (UID)
  - a newer sdcardfs with its own rights for each mount, for the shared storage
  - FunctionFS in the Android USB driver, for adb
  - `androidboot.mode=charger` when the phone only charges

Many of these changes come from
https://github.com/Swastik-Private/android_kernel_samsung_kyleproxx, with their original authors.
The release notes of Linux itself are in `README`.
