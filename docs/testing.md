# Testing policy

Every result must identify the exact device variant, firmware/build, test method, expected result, observed result and evidence location.

## Test categories
- Device identity and read-only inventory
- Boot-chain and recovery feasibility
- Kernel/platform initialization (only in a controlled proof of concept)
- Display and touch
- Storage and USB
- Wi-Fi and Bluetooth
- Audio and microphones
- Camera and sensors
- Cellular connectivity
- Battery, charging, thermal behaviour and suspend/resume
- Security and stability

## Result template
Copy this into a dated file under tests/results/:

    Date:
    Device model / variant:
    Firmware / build:
    Test:
    Purpose:
    Procedure:
    Expected:
    Observed:
    Result: PASS / PARTIAL / FAIL / NOT RUN
    Logs (sanitized):
    Known limitations:
    Reviewer:

A successful test on another phone does not establish compatibility on XT2135-2.
