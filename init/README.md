# Early initialization

This directory will contain early boot and service initialization only after
the ARM64 entry path, memory ownership and kernel execution environment are
defined.

The current host-side checks do not boot a kernel and must not be confused
with an init system.
