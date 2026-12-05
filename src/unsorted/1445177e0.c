#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445177e0.h"
#include "unsorted/1400546e0.h"

void sub_1445177e0(void *a1, uint32_t a2)
{
    *(uint128_t *)a1 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02d000 + 40) + (uint64_t)a2 * 144 + 120))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    return;
}
