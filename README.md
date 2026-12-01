# iLacika

**Experimental native iOS-on-Moto-G60 port research.**

iLacika investigates whether an iOS 16.5-based environment can be brought up on the **Motorola Moto G60 (XT2135-2, codename hanoip)**. The project is currently in the research and device-audit stage. It is not a bootable operating system, and no successful iOS boot on this device is claimed.

> **Reality check:** Apple's iOS, user space, frameworks, drivers and signing/boot chain are proprietary. Porting to unrelated Qualcomm hardware is a major reverse-engineering and compatibility challenge. This repository contains original research notes, audit tools and integration planning only. It does not redistribute Apple firmware, proprietary binaries, leaked source code or signing material.

## Target device

| Item | Target |
|---|---|
| Manufacturer / model | Motorola Moto G60 |
| Model variant | XT2135-2 |
| Device codename | hanoip (verify against exact device) |
| Firmware baseline | S2RIS32.32-20-9-9-2-3 |
| RAM target | At least 6 GB |
| Storage target | 128 GB |
| SoC / GPU | To be verified from the actual device and trusted documentation |
| Initial research baseline | iOS 16.5 |

RAM and storage describe the intended handset configuration; they are not build-host requirements. Record actual device properties in docs/device-audit.md before making compatibility decisions.

## Goals
- Establish an accurate hardware and firmware inventory for XT2135-2.
- Study the boot chain, partition layout, secure boot constraints and available bootloader-unlock path.
- Research XNU/Darwin compatibility requirements without assuming Android kernel drivers can be reused directly.
- Inventory display, touchscreen, GPU, Wi-Fi, Bluetooth, cellular, audio, cameras, sensors, USB, charging, battery and power management.
- Track every finding with a source, confidence level and reproducible test.
- Keep proprietary Apple components out of this repository unless use and redistribution are explicitly authorized.

## Repository map
- docs/ — architecture, device audit, compatibility matrix, bring-up plan, testing and legal notes.
- research/ — source-backed research notes.
- tools/ — host-side, read-only device inventory helpers.
- device/hanoip/ — device-specific notes and future original configuration.
- kernel/ — kernel/XNU research notes; no kernel source is vendored here.
- hardware/ — subsystem inventory and driver research.
- tests/ — test plans and result templates.
- logs/ — dated, sanitized research logs.

Git does not track empty directories, so placeholder files are used where needed.

## Current status
**Stage 0 — repository and research scaffold.** No bootloader, kernel, iOS user space, device drivers, installer, image or flashable package has been produced. See ROADMAP.md and docs/compatibility-matrix.md.

## Safety
Do not flash experimental images or alter partitions based on this repository. Do not unlock, erase, relock or flash a daily-use phone without understanding the risks, having verified backups and a recovery path. Never publish personal identifiers, serial numbers, IMEIs, Wi-Fi credentials, tokens or private logs.

## Contributing
See CONTRIBUTING.md. Research claims must include sources and be labelled verified, provisional or unknown.

## Disclaimer
iLacika is independent and is not affiliated with, endorsed by or sponsored by Apple or Motorola. iOS and Apple trademarks belong to Apple. Motorola and Moto G60 are trademarks of their respective owners.
