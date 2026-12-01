# Moto G60 device audit

**Status: not yet audited.** Fill this document using read-only inspection and reliable sources. Redact device identifiers before committing.

## Identity
| Field | Target / observed value | Evidence | Status |
|---|---|---|---|
| Product | Motorola Moto G60 | User-provided target | Provisional |
| Model | XT2135-2 | User-provided target; verify on device | Provisional |
| Codename | hanoip | Research lead; verify | Provisional |
| Firmware | S2RIS32.32-20-9-9-2-3 | User-provided target | Provisional |
| Android build / fingerprint | TBD | Read-only system properties | Unknown |
| Bootloader state | TBD | Device settings / fastboot query | Unknown |
| RAM | Target: at least 6 GB | Verify exact SKU and runtime | Provisional |
| Storage | Target: 128 GB | Verify exact SKU and runtime | Provisional |

## Hardware inventory
| Subsystem | Observed hardware / driver | Test result | Status |
|---|---|---|---|
| SoC / CPU | TBD | TBD | Unknown |
| GPU | TBD | TBD | Unknown |
| Display / panel | TBD | TBD | Unknown |
| Touch controller | TBD | TBD | Unknown |
| Wi-Fi / Bluetooth | TBD | TBD | Unknown |
| Cellular modem | TBD | TBD | Unknown |
| Audio codec / speakers / mic | TBD | TBD | Unknown |
| Cameras | TBD | TBD | Unknown |
| Battery / fuel gauge | TBD | TBD | Unknown |
| Charging / USB | TBD | TBD | Unknown |
| Power / thermal management | TBD | TBD | Unknown |
| Buttons / vibration | TBD | TBD | Unknown |
| Sensors / GPS | TBD | TBD | Unknown |

## Safe collection checklist
- [ ] Confirm model from Android Settings and read-only system properties.
- [ ] Save getprop output after removing serial numbers and other identifiers.
- [ ] Record fastboot product information only if already in fastboot; do not unlock or flash.
- [ ] Record available partition names from a read-only source.
- [ ] Record exact firmware/build identifiers.
- [ ] Commit only sanitized excerpts.

Never publish IMEI, serial number, Wi-Fi MAC address, account identifiers or credentials.
