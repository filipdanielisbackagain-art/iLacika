# Wi-Fi research — Motorola Moto G60 (hanoip)

**Status:** hardware identification advanced; native XNU driver not implemented.

This directory is a research record and implementation plan. It is not a working Wi-Fi driver.

## Evidence collected

### On the handset

- Android exposes an active `wlan0` network interface.
- The vendor module list contains `qca_cld3_wlan.ko`.
- Android reports `cnss-daemon` and `wificond` running.
- The vendor Wi-Fi configuration includes `WCNSS_qcom_cfg.ini`.

These facts establish a Qualcomm WLAN software stack, but the module filename and configuration file alone do not identify the silicon.

### Motorola kernel/device-tree evidence

Reference source: [Motorola SM6150 kernel](https://github.com/motorola-sm6150-devs/kernel_motorola_sm6150/tree/lineage-20).

- The hanoip base DTS includes `sdmmagpie-moto-base.dtsi`, which includes the SoC-level `sdmmagpie.dtsi`.
- `sdmmagpie.dtsi` defines a Bluetooth node named `bt_wcn3990` with compatible string `qca,wcn3990`.
- The same SoC DTS defines an `icnss` WLAN platform node with compatible string `qcom,icnss`, copy-engine interrupts, WLAN MSA memory and power-supply references.
- The hanoip Android `modules.load` list includes `qca_cld3_wlan.ko`.
- The kernel source contains Qualcomm `qcacld-3.0` and `qca-wifi-host-cmn` trees.

Together, this is strong evidence that the target uses a Qualcomm WCN3990-family integrated Wi-Fi/Bluetooth solution with an ICNSS WLAN path. The exact board-level WLAN identity and driver/firmware configuration still need confirmation from the matching device build and vendor files.

The generic `sa6155-cnss.dtsi` file is not included by the inspected hanoip overlay, so its example chip IDs must not be treated as the Moto G60's IDs.

Useful references:
- [hanoip common overlay](https://github.com/motorola-sm6150-devs/kernel_motorola_sm6150/blob/lineage-20/arch/arm64/boot/dts/qcom/sdmmagpie-hanoip-common-overlay.dtsi)
- [sdmmagpie SoC DTS](https://github.com/motorola-sm6150-devs/kernel_motorola_sm6150/blob/lineage-20/arch/arm64/boot/dts/qcom/sdmmagpie.dtsi)
- [hanoip module list](https://github.com/motorola-sm6150-devs/device_motorola_hanoip/blob/lineage-20/modules.load)
- [WCN3990 WLAN device-tree binding](https://android.googlesource.com/kernel/msm/%2B/ef85d528056e472b667607601cc6a7f7cccb82b1/Documentation/devicetree/bindings/net/wireless/qcom%2Cwcn3990-wifi.txt)

## Native iLacika work required

1. Confirm the exact WLAN target and transport from the matching hanoip device tree, kernel configuration and vendor firmware metadata.
2. Document power rails, reset/enable sequencing, memory regions, DMA/IOMMU setup and copy-engine interrupts.
3. Identify the required firmware and calibration/regulatory assets. Do not commit proprietary firmware blobs.
4. Study the Qualcomm host/firmware protocol and define a native XNU driver boundary.
5. Implement and test a native driver and network-interface integration in stages.

**Important:** `qca_cld3_wlan.ko` is a Linux kernel module. It cannot simply be loaded into XNU. The Linux source is a hardware/protocol reference, not a ready-made iLacika driver.

No Wi-Fi driver, firmware loader, scanning, association or internet connectivity is implemented yet.
