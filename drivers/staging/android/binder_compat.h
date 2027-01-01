/*
 * Helpers of newer kernels that the binder driver uses and Linux 3.4 lacks.
 *
 * SPDX-License-Identifier: GPL-2.0
 */

#ifndef _LINUX_BINDER_COMPAT_H
#define _LINUX_BINDER_COMPAT_H

#include <linux/compiler.h>
#include <linux/list.h>
#include <linux/mm.h>
#include <linux/sched.h>
#include <linux/types.h>
#include <linux/uidgid.h>

#ifndef READ_ONCE
#define READ_ONCE(x)		ACCESS_ONCE(x)
#endif
#ifndef WRITE_ONCE
#define WRITE_ONCE(x, val)	(ACCESS_ONCE(x) = (val))
#endif

#ifndef list_first_entry_or_null
#define list_first_entry_or_null(ptr, type, member) \
	(!list_empty(ptr) ? list_first_entry(ptr, type, member) : NULL)
#endif

#ifndef PAGE_ALIGNED
#define PAGE_ALIGNED(addr)	IS_ALIGNED((unsigned long)(addr), PAGE_SIZE)
#endif

#ifndef MAX_NICE
#define MAX_NICE		19
#define MIN_NICE		-20
#endif
#ifndef NICE_TO_PRIO
#define NICE_TO_PRIO(nice)	(MAX_RT_PRIO + (nice) + 20)
#define PRIO_TO_NICE(prio)	((prio) - MAX_RT_PRIO - 20)
#endif

static inline long rlimit_to_nice(long prio)
{
	return MAX_NICE - prio + 1;
}

#endif /* _LINUX_BINDER_COMPAT_H */
