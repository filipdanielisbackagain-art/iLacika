#!/usr/bin/env bash
# Read-only Android device inventory helper for iLacika.
# This script does not unlock, root, flash, erase, or modify the connected phone.
set -euo pipefail

command -v adb >/dev/null 2>&1 || {
  echo "ERROR: adb was not found. Install Android platform-tools first." >&2
  exit 1
}

state="$(adb get-state 2>/dev/null || true)"
if [[ "$state" != "device" ]]; then
  echo "ERROR: No authorized Android device found."
  echo "Connect the phone, enable USB debugging, and approve the computer."
  exit 1
fi

echo "=== iLacika read-only device audit ==="
echo "Date (host): $(date -Iseconds)"
echo
echo "=== Identity and software ==="
for key in \
  ro.product.manufacturer \
  ro.product.model \
  ro.product.device \
  ro.product.name \
  ro.product.board \
  ro.hardware \
  ro.boot.hardware \
  ro.soc.model \
  ro.build.id \
  ro.build.display.id \
  ro.build.version.release \
  ro.build.version.sdk \
  ro.build.fingerprint \
  ro.product.cpu.abi \
  ro.product.cpu.abilist; do
  value="$(adb shell getprop "$key" 2>/dev/null | tr -d '\r')"
  printf '%-32s %s\n' "$key" "${value:-<empty>}"
done

echo
echo "=== Memory ==="
adb shell cat /proc/meminfo 2>/dev/null | head -n 8 | tr -d '\r' || true

echo
echo "=== Storage (read-only filesystem report) ==="
adb shell df -h /data /storage/emulated/0 2>/dev/null | tr -d '\r' || true

echo
echo "=== Display ==="
adb shell wm size 2>/dev/null | tr -d '\r' || true
adb shell wm density 2>/dev/null | tr -d '\r' || true

echo
echo "=== Battery snapshot ==="
adb shell dumpsys battery 2>/dev/null | tr -d '\r' || true

echo
echo "=== End of audit ==="
echo "Review output before sharing. Do not publish serial numbers, IMEIs, MAC addresses, or account data."
