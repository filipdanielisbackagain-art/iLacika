# Architecture research

## Intended target
The initial study target is an iOS 16.5-based environment on Motorola Moto G60 (XT2135-2 / hanoip). This is a feasibility target, not a claim that iOS can currently run on this device.

## Layers to investigate
1. **Boot firmware and chain of trust** — boot ROM, bootloader stages, verified-boot policy and supported handoff interfaces.
2. **Kernel** — XNU/Darwin requirements, ARM64 platform initialization, memory management, interrupt controllers, timers, IOMMU and platform description.
3. **Hardware drivers** — display, touch, storage, USB, Wi-Fi, Bluetooth, audio, cameras, sensors, modem, battery and power management.
4. **User space** — launch and service model, dynamic loader, system libraries, frameworks, entitlements and code-signing requirements.
5. **System UI** — SpringBoard and other iOS system components belong to Apple's proprietary environment; this repository does not recreate them.

## Critical questions
- Can the target boot chain load a suitable kernel and provide the required boot arguments and memory map?
- Is there a viable and lawful path to required iOS user-space components?
- Are compatible drivers and firmware available for each essential subsystem?
- Can security, signing, entitlement and framework requirements be met?
- Is there a documented recovery path if an experiment fails?

## Non-goals
- Pretending an Android launcher is iOS.
- Claiming Metal support because the phone has a Qualcomm GPU.
- Assuming Android vendor blobs or Linux drivers are binary-compatible with XNU.
- Redistributing proprietary Apple software or bypassing licensing and signing protections.
