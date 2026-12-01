# iLacika roadmap

This is a research roadmap, not a promise that every milestone is achievable.

## Stage 0 — foundation
- [x] Establish repository and research documentation
- [ ] Verify device identity and firmware evidence
- [ ] Establish source and licensing register

## Stage 1 — read-only device audit
- [ ] Confirm XT2135-2 variant, codename and regional SKU
- [ ] Record Android build fingerprint and firmware version
- [ ] Inventory SoC, GPU, RAM, storage, display and panel
- [ ] Record partition map and boot-chain information from read-only sources
- [ ] Research bootloader unlock requirements and risks

## Stage 2 — feasibility research
- [ ] Study the relevant XNU/Darwin release and ARM64 platform requirements
- [ ] Map boot firmware, kernel handoff and device-tree requirements
- [ ] Inventory required drivers for every hardware subsystem
- [ ] Assess whether the iOS 16.5 user-space requirements are technically and legally viable

## Stage 3 — isolated proof of concept
- [ ] Define a safe emulator or host-side environment
- [ ] Build original diagnostic tools
- [ ] Validate individual hypotheses without flashing the phone
- [ ] Document blockers and stop conditions

## Stage 4 — controlled hardware research
Only proceed after feasibility review, complete backups and a verified recovery route.
- [ ] Boot-chain proof of concept
- [ ] Kernel/platform initialization
- [ ] Display and touch
- [ ] Storage and USB
- [ ] Wi-Fi and Bluetooth
- [ ] Audio, sensors and cameras
- [ ] Cellular, battery, charging and power management
- [ ] GPU acceleration

## Stage 5 — validation
- [ ] Repeatable boot and recovery procedure
- [ ] Security, stability, thermal and charging tests
- [ ] Publish only legally redistributable artifacts

A checklist item is not evidence that a feature works.
