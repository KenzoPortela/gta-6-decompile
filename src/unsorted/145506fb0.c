#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145506fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400bffd0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140250850.h"
#include "unsorted/140681530.h"
#include "unsorted/1406815b0.h"
#include "unsorted/140e77600.h"
#include "unsorted/141279dc0.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/144fbd980.h"
#include "unsorted/1452f0710.h"

void sub_145506fb0(void *a1, struct s_145506fb0_1 *a2)
{
    struct s_145506fb0_32 *v1;
    uint64_t v2, v3, v4, v16;
    uint8_t v5;
    void *v6, *v7, *v23;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v17, v18, v20;
    struct s_144fbdf60_0 *v15;
    float v19;
    uint32_t v21, v22;
    uint8_t local_e8[44];

    v1 = *(ptr_u *)&g_14924f9a0;
    if (v1->f0x30_32 == 2048) {
        *(uint16_u *)a1 = 0xfffe;
        return;
    }
    v2 = 0x4fe96;
    v3 = 192;
    for (;;) {
        v4 = v1->f0x20_64 + v2;
        v5 = *(uint8_t *)v4;
        *(uint8_t *)v4 = v5 == 0 ? 1 : v5;
        if ((uint8_t)-v5 == 0) break;
        if (v3 == 2047) {
            *(uint16_u *)a1 = 0xfffe;
            return;
        }
        v2 = v2 + 1696;
        v3 = v3 + 1;
    }
    v1->f0x30_32 = v1->f0x30_32 + 1;
    *(uint16_u *)a1 = v3;
    v6 = (void *)(v1->f0x20_64 + (uint64_t)(uint16_t)v3 * 1696);
    sub_1406815b0(v6);
    v7 = v6 + 672;
    sub_141279dc0(v7, a2->f0x9c_32);
    v8 = a2->f0x40_32;
    v9 = a2->f0x48_32;
    v10 = a2->f0x50_32;
    v11 = a2->f0x54_32;
    v12 = a2->f0x58_32;
    v13 = a2->f0x60_32;
    v14 = a2->f0x68_32;
    v15 = (struct s_144fbdf60_0 *)sub_144fbbe70(a2->f0x9c_32);
    if (v15 != NULL) {
        sub_144fbdf60(v15, local_e8);
        v11 = *(uint32_u *)&local_e8[20];
        v10 = *(uint32_u *)&local_e8[16];
        v13 = *(uint32_u *)&local_e8[32];
        v8 = *(uint32_u *)local_e8;
        v12 = *(uint32_u *)&local_e8[24];
        v14 = *(uint32_u *)&local_e8[40];
        v9 = *(uint32_u *)&local_e8[8];
    }
    v16 = *(uint64_u *)atan2f;
    v17 = ((fn_t)v16)(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v11);
    v18 = ((fn_t)v16)(v13, v8);
    v19 = -1.0f + f32_max_x86(as_f32((uint32_t)v12 ^ 0x80000000), as_f32((uint32_t)v12));
    *(uint32_u *)(v6 + 1280) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), v18, v17);
    v20 = ((fn_t)v16)(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v14);
    if (v19 >= 0.0f) {
        v21 = 0;
    } else {
        v21 = v20;
    }
    *(uint32_u *)(v6 + 1284) = v21;
    if (!(as_f32((uint32_t)v12) > -1.0f)) {
        v22 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v12))) {
        v22 = 0x3fc90fdb;
    } else {
        v22 = (uint32_t)as_u128(asinf(v12));
    }
    *(uint32_u *)(v6 + 1288) = v22;
    *(uint32_u *)(v6 + 1292) = v14;
    sub_1452f1170(v6 + 32, v7);
    sub_1452f1180(v6);
    sub_140e778e0(v6, a2);
    v23 = v6 + 1665;
    *(uint8_t *)v23 = *(uint8_t *)v23 | 1;
    sub_140681530(*(uint64_u *)&g_14924f9a0 + 32, v6);
    return;
}
