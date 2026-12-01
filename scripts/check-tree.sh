#!/bin/sh
set -eu

root=$(CDPATH= cd -- "$(dirname -- "$0")/.." && pwd)
cd "$root"

required='Makefile include/ilacika/device.h include/ilacika/subsystem.h lib/libmini/mini.c lib/libmini/mini.h drivers/subsystem_registry.c samples/mini-test.c samples/device-info.c'

for path in $required; do
    if [ ! -s "$path" ]; then
        printf 'ERROR: missing or empty required file: %s\n' "$path" >&2
        exit 1
    fi
done

printf 'iLacika source tree check passed.\n'
