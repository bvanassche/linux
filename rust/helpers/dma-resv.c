// SPDX-License-Identifier: GPL-2.0

#include <linux/dma-resv.h>

__rust_helper
__must_check int rust_helper_dma_resv_lock(struct dma_resv *obj, struct ww_acquire_ctx *ctx)
	__cond_acquires(0, &obj->lock)
	__cond_acquires(0, &obj->lock.base)
	__must_hold(ctx)
{
	return dma_resv_lock(obj, ctx);
}

__rust_helper void rust_helper_dma_resv_lock_single(struct dma_resv *obj)
	__acquires(&obj->lock)
	__acquires(&obj->lock.base)
{
	dma_resv_lock_single(obj);
}

__rust_helper void rust_helper_dma_resv_unlock(struct dma_resv *obj)
	__releases(&obj->lock)
	__releases(&obj->lock.base)
{
	dma_resv_unlock(obj);
}
