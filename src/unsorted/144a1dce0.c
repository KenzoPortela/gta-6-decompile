#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a1dce0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1431a4a50.h"

void sub_144a1dce0(struct s_144a1dce0_0 *a1, struct s_1431a4a50_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1;

    a1->f0x69_8 = 1;
    a1->f0x6c_32 = 0xaba63700;
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x60_32 = v1;
    sub_1431a4a50((void *)a1 + 72, a2, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)v1 * 0.001f), 0, 32)); return;
}
