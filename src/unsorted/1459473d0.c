#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459473d0.h"
#include "unsorted/144cb4890.h"
#include "unsorted/144cb49a0.h"

void sub_1459473d0(void *a1, struct s_1459473d0_1 *a2)
{
    sub_1459473e0(a2->f0x40_64, *(uint8_t *)a1); return;
}

void sub_1459473e0(struct s_1459473e0_0 *a1, uint8_t a2)
{
    a1->f0xba4_32 = (a1->f0xba4_32 & 0xfffffffd) + ((uint64_t)a2 << 1);
    return;
}
