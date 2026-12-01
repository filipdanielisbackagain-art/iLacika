# Hardware drivers

There are currently no Moto G60 hardware drivers in this directory.

A driver is not considered implemented because a directory or symbol exists.
Each driver must include:
- the exact hardware block and compatible string it supports;
- register/interrupt/power details from verified device sources;
- initialization and teardown paths;
- bounds/error handling and a test plan;
- provenance and license information.

Do not copy HakiOS driver files blindly or enable an unverified driver.
