#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444fcea0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/14451bc50.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1444fcea0(struct s_1444fcea0_0 *a1)
{
    struct s_1444fcea0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xab768c90340657c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444fcea0_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    v3 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v1->f0x20_32 != 0);
    v4 = v1->f0x18_32;
    local_28 = *(uint128_u *)((void *)v1 + 8);
    v5 = sub_14451bc50(v1->f0x0_8, &local_28, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v4 != 0), v3, v2 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}
