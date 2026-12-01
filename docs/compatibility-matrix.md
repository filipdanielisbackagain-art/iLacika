# Hardware compatibility matrix

All entries start as **Unknown** until evidence is recorded. Hardware presence alone does not mean a subsystem is supported.

| Area | Required investigation | Status |
|---|---|---|
| Boot chain / firmware handoff | Boot stages, firmware interfaces, kernel handoff | Unknown |
| XNU kernel | ARM64 platform support and SoC initialization | Unknown |
| CPU | Topology, timers, interrupts, power states | Unknown |
| RAM | Memory map, reserved regions, IOMMU | Unknown |
| Storage | UFS/eMMC controller, partitions, filesystem | Unknown |
| Display | Panel, display controller, display path | Unknown |
| Touchscreen | Controller, input protocol, multitouch | Unknown |
| GPU | Adreno driver availability and graphics API feasibility | Unknown |
| Metal | Apple Metal runtime and driver compatibility | Unknown |
| Wi-Fi | Chipset, firmware, bus and driver feasibility | Unknown |
| Bluetooth | Controller, firmware and transport | Unknown |
| Cellular | Modem, baseband interfaces and radio firmware | Unknown |
| Audio | Codec, DSP, routing, microphones and speakers | Unknown |
| Cameras | Sensors, ISP, camera pipeline and drivers | Unknown |
| Battery | Fuel gauge, battery status and health reporting | Unknown |
| Charging | Charger IC and USB-C charging negotiation | Unknown |
| Power | Regulators, thermal control, suspend/resume | Unknown |
| Buttons / haptics | GPIO/key input and vibrator driver | Unknown |
| Sensors / GPS | Accelerometer, gyroscope, proximity, light and GNSS | Unknown |
| Security | Secure boot, code signing, entitlements and key handling | Unknown |

## Status vocabulary
- **Working** — tested successfully on this exact device and software build.
- **Partial** — some functions tested; limitations listed.
- **Documented** — reliable documentation exists, but not tested here.
- **Blocked** — a known blocker exists.
- **Unknown** — no adequate evidence yet.

GPU acceleration and Metal are separate questions. Vulkan/OpenGL support on Android does not imply Metal support in iOS.
