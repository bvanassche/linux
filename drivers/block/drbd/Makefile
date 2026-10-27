# SPDX-License-Identifier: GPL-2.0-only

# DRBD uses Sparse-only __acquires(local)/__releases(local) refcount
# annotations, dynamic multi-resource lock loops, and conditional
# cross-function locking across most translation units.
CONTEXT_ANALYSIS := n

drbd-y := drbd_buildtag.o drbd_bitmap.o drbd_proc.o
drbd-y += drbd_worker.o drbd_receiver.o drbd_req.o drbd_actlog.o
drbd-y += drbd_main.o drbd_strings.o drbd_nl.o
drbd-y += drbd_interval.o drbd_state.o
drbd-y += drbd_nl_gen.o
drbd-$(CONFIG_DEBUG_FS) += drbd_debugfs.o

obj-$(CONFIG_BLK_DEV_DRBD)     += drbd.o
