/* SPDX-License-Identifier: GPL-2.0 */

#ifndef _ASM_RISCV_SPARSEMEM_H
#define _ASM_RISCV_SPARSEMEM_H

#ifdef CONFIG_SPARSEMEM
#ifdef CONFIG_64BIT
#define MAX_PHYSMEM_BITS	56
#else
#define MAX_PHYSMEM_BITS	32
#endif /* CONFIG_64BIT */
#ifdef CONFIG_64BIT
#define SECTION_SIZE_BITS	27
#else
/*
 * 128MB sections cost roughly 1MB of struct page for a single present
 * section, which is prohibitive on small 32-bit systems. Use the smallest
 * section size permitted by MAX_PAGE_ORDER + PAGE_SHIFT.
 */
#define SECTION_SIZE_BITS	22
#endif
#endif /* CONFIG_SPARSEMEM */

#endif /* _ASM_RISCV_SPARSEMEM_H */
