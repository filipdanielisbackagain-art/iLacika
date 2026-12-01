# ARM64 platform layer

This directory is reserved for ARM64-specific entry code, exception vectors,
CPU setup and platform hand-off code.

No boot protocol or exception-level assumptions are enabled yet. Before adding
assembly or MMU code, record the Moto G60 boot chain, firmware hand-off,
memory map and the exact SoC revision from device-side evidence.

The first executable milestone is a host-side project check, not an ARM64
kernel image.
