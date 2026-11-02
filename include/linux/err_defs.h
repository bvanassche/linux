/* SPDX-License-Identifier: GPL-2.0 */
#ifndef _LINUX_ERR_DEFS_H
#define _LINUX_ERR_DEFS_H

/*
 * Kernel pointers have redundant information, so we can use a
 * scheme where we can return either an error code or a normal
 * pointer with the same return value.
 *
 * This should be a per-architecture thing, to allow different
 * error and pointer decisions.
 */
#define MAX_ERRNO	4095

#endif /* _LINUX_ERR_DEFS_H */
