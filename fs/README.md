# Filesystem layer

No filesystem driver is implemented here.

The first storage milestone is offline analysis of partition metadata and
read-only inspection of user-provided dumps. Any future write support must be
separately reviewed, disabled by default and tested without risking Android
partitions or user data.
