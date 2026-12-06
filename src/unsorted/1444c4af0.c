#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444c4af0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444ea700.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/14526e340.h"

uint64_t sub_1444c4af0(struct s_1444c4af0_0 *a1)
{
    struct s_1444c4af0_32 *v1;
    uint32_t v2, v3, v5;
    uint128_t v4;
    uint64_t v6, v7;
    struct s_1450caf90_0 *v8;
    uint8_t local_58[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x204c99396c7344d9;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c4af0_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x30_32;
    v4 = v1->f0x28_32;
    v5 = v1->f0x20_32;
    v6 = v1->f0x10_64;
    v7 = v1->f0x18_64;
    *(uint64_u *)local_58 = v6;
    *(uint64_u *)&local_58[8] = v7;
    if (v6 == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_1450caf90_0 *)sub_14526e340(local_58);
        v1 = (struct s_1444c4af0_32 *)a1->f0x0_64;
    }
    *(uint128_t *)local_58 = *(uint128_u *)v1;
    sub_1444ea700(local_58, v8, v5 != 0, v4, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
