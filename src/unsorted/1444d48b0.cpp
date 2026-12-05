#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d48b0.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1405c6480.h"
#include "unsorted/1418b5bc0.h"
#include "unsorted/141a5f680.h"
#include "unsorted/1431c7fd0.h"
#include "unsorted/1438d0770.h"
#include "unsorted/1444d2180.h"

void sub_1444d48b0(void *a1, struct s_1444d48b0_1 *a2, uint128_t a3, uint8_t a4)
{
    uint128_t xmm3;
    float v1;
    uint64_t v2, v3, v5, v6, v7, v9;
    struct s_1444d48b0_32 *v4;
    bool v8;
    void *v10, *v11, *v12, *v13, *v14;
    uint128_t local_68;
    uint8_t local_58[12];
    uint128_t local_48;
    uint128_t local_38;

    v1 = as_f32((uint32_t)a3) + -40000.0f;
    if (0.1f >= f32_max_x86(as_f32((uint32_t)(insert128(a3, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        a3 = insert128(xmm3, as_u32((float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.00019175345f), 0, 32);
    }
    local_68 = *(uint128_t *)&g_14a954e40;
    if (a2 != NULL && (int32_t)a2->f0xc_32 >= 1) {
        *(uint64_u *)local_58 = a2->f0x8_64;
        *(uint32_u *)&local_58[8] = a2->f0x10_32;
        sub_1431c7fd0(((struct s_140341340_1 *)(&local_38)), ((struct s_1403bc1c0_2 *)(local_58)));
        local_68 = local_38;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = v4->f0x20_64;
        v8 = v5 == v7;
        v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
        if (v5 == v7) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v9 = v4->f0x28_64 + v6;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
            v10 = (void *)v4->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v11);
            }
            ((struct class_14651ad40 *)((struct class_14651ad40 *)v11))->ctor(((struct s_14040bfb0_1 *)(&local_68)), a3, 1, 0x3f000000, 1, 0);
            if ((a4 & 1) != 0) {
                sub_1438d0770(((struct class_14651ad40 *)(v11)));
            }
            if ((a4 & 2) != 0) {
                v12 = ((char *)(v11)) + 681;
                *(uint8_t *)v12 = *(uint8_t *)v12 | 0x80;
            }
            if ((a4 & 4) != 0) {
                v13 = ((char *)(v11)) + 682;
                *(uint8_t *)v13 = *(uint8_t *)v13 | 4;
            }
            if ((a4 & 8) != 0) {
                v14 = ((char *)(v11)) + 682;
                *(uint8_t *)v14 = *(uint8_t *)v14 | 8;
            }
            local_48 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v11)), 253, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v5 = v8 ? v5 : v7;
    }
    __trap("bp");
}
