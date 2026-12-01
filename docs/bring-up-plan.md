# Bring-up plan

This plan is gated. Do not move to device flashing simply because a stage is listed here.

## Gate A — identity and backup
- Verify XT2135-2 and codename from reliable sources.
- Confirm exact firmware baseline and partition layout.
- Understand bootloader unlock consequences and data-loss risks.
- Ensure a tested stock restore package and complete backups exist.

## Gate B — technical feasibility
- Document boot chain and kernel handoff.
- Identify the exact XNU release and supported platform assumptions.
- Establish whether required user-space components can be obtained and used lawfully.
- Map each critical hardware subsystem to a plausible driver strategy.
- Stop if essential components have no credible path.

## Gate C — isolated proof of concept
- Prefer emulation, static analysis and host-side tests.
- Keep diagnostics read-only.
- Do not use a daily-driver phone as the first test target for unverified boot code.

## Gate D — controlled hardware experiments
Proceed only after feasibility review, backups and a verified recovery route. Each experiment needs a written hypothesis, rollback plan and success criteria.

## Stop conditions
Stop and reassess if device identity is uncertain, backups are incomplete, an image's provenance is unknown, the boot chain is misunderstood, or a proposed step requires unauthorized proprietary material or bypassing security protections.
