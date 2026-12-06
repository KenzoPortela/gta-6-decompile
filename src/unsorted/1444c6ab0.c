#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444c6ab0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400c2400.h"
#include "unsorted/140350170.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444e1ea0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452247f0.h"

uint64_t sub_1444c6ab0(struct s_1444c6ab0_0 *a1)
{
    struct s_1444c6ab0_32 *v1;
    uint64_t v2, v3;
    struct s_145224ba0_1 *v4;
    uint8_t local_28[16];
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc72f525f537c4e24;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c6ab0_32 *)a1->f0x0_64;
    local_18 = *(uint128_u *)((void *)v1 + 32);
    v2 = v1->f0x10_64;
    v3 = v1->f0x18_64;
    *(uint64_u *)local_28 = v2;
    *(uint64_u *)&local_28[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_145224ba0_1 *)sub_140350170(local_28);
        v1 = (struct s_1444c6ab0_32 *)a1->f0x0_64;
    }
    *(uint128_t *)local_28 = *(uint128_u *)v1;
    sub_1444e4340(local_28, v4, &local_18);
    return sub_144d9dab0(&g_14aad44e0);
}
