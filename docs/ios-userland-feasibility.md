# iOS user-space feasibility

**Status: unknown / unproven.**

A genuine iOS environment is not just a graphical shell. It depends on Apple's proprietary user-space components, system frameworks, launch services, code-signing and entitlement model, and tightly coupled kernel interfaces.

Research questions:
- What exact iOS 16.5 components are required for a minimal boot?
- What components are available through lawful, authorized means?
- What hardware and kernel interfaces do those components expect?
- How are code signing, entitlements, trust caches and platform security enforced?
- Can the required system services initialize on a non-Apple platform?
- What are the legal restrictions on using, modifying and redistributing any required components?

Do not upload extracted iOS firmware or proprietary system files to this repository. Do not treat a SpringBoard screenshot, UI recreation or Android launcher as evidence of genuine iOS user-space execution.

A successful milestone requires reproducible evidence that genuine system components execute, with provenance and legal review. No such milestone has been reached by this repository yet.
