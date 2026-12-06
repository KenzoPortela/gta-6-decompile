#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cd8fb0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14121e480.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143cdc490.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143cd8fb0(struct s_143cd8fb0_0 *a1)
{
    struct s_143cd8fb0_32 *v1;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x560b2c8f98982057;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd8fb0_32 *)a1->f0x0_64;
    local_28 = *(uint128_u *)((void *)v1 + 24);
    sub_143cdc490(v1->f0x0_64, v1->f0x8_32, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0), &local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
