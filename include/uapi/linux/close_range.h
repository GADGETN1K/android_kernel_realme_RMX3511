/* SPDX-License-Identifier: GPL-2.0 WITH Linux-syscall-note */
#ifndef _UAPI_LINUX_CLOSE_RANGE_H
#define _UAPI_LINUX_CLOSE_RANGE_H

/*
 * Close all file descriptors in the range fd..max_fd inclusive.
 *
 * If CLOSE_RANGE_UNSHARE is specified, unshare the file descriptor table
 * before closing the range.
 */
#define CLOSE_RANGE_UNSHARE	(1 << 1)
/* Set the FD_CLOEXEC bit instead of closing the file descriptors */
#define CLOSE_RANGE_CLOEXEC	(1 << 2)

#endif /* _UAPI_LINUX_CLOSE_RANGE_H */
