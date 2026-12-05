#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b0f660.h"
#include "unsorted/140003c10.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/140054850.h"
#include "unsorted/1400f7520.h"
#include "unsorted/14043b580.h"
#include "unsorted/1407d7f30.h"
#include "unsorted/1407d8140.h"
#include "unsorted/1407d81a0.h"
#include "unsorted/1452febe0.h"
#include "unsorted/145761eb0.h"

struct s_141b0f7e0_0 *sub_141b0f660(struct s_141b0f660_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141b0f660_32 *v1;
    uint64_t v2, v3, v4, v6, v12, v15;
    bool v5;
    void *v7, *v13, *v16;
    struct s_141b0f7e0_0 *v8;
    struct s_141b0f660_33 *v9;
    uint16_t v10;
    uint32_t v11, v14;
    uint64_t local_30;
    uint64_t local_28;

    v1 = *(ptr_u *)&g_1474558f8;
    if (v1->f0xc_32 == v1->f0x10_32) {
        __trap("bp");
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
                a3 = (uint32_t)a3;
            }
            sub_141b0f7e0(v8, a2, a3);
            v9 = *(ptr_u *)&g_1474558f8;
            local_30 = (uint64_t)v8;
            v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
            v11 = a1->f0x4_32;
            if (v11 == a1->f0x0_32) {
                sub_1452febe0(a1, (v11 > 1 ? v11 >> 1 : 1) + v11);
                v12 = a1->f0x4_32;
            } else {
                v12 = v11;
            }
            v13 = (void *)a1->f0x8_64;
            a1->f0x4_32 = v12 + 1;
            *(uint16_u *)(v13 + ((uint64_t)(uint32_t)v12 << 1)) = v10;
            v14 = a1->f0x14_32;
            if (v14 == a1->f0x10_32) {
                sub_145761eb0((void *)a1 + 16, (v14 > 1 ? v14 >> 1 : 1) + v14);
                v15 = a1->f0x14_32;
            } else {
                v15 = v14;
            }
            v16 = (void *)a1->f0x18_64;
            a1->f0x14_32 = v15 + 1;
            *(ptr_u *)(v16 + ((uint64_t)(uint32_t)v15 << 3)) = v8;
            local_28 = sub_1400f7520(*(uint8_t *)((void *)v8 + 16), *(uint64_u *)((void *)v8 + 56));
            sub_1407d81a0((void *)a1 + 80, &local_28, &local_30);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct s_141b0f7e0_0 *sub_141b0f7e0(struct s_141b0f7e0_0 *a1, uint64_t a2, uint16_t a3)
{
    *(uint128_t *)a1 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    sub_1407d8140(a1, a2, 2, a3);
    return a1;
}
