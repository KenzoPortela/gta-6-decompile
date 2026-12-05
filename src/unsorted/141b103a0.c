#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b103a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1406f0740.h"
#include "unsorted/141b10230.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1452327c0.h"
#include "unsorted/1452327e0.h"
#include "unsorted/145387f50.h"
#include "unsorted/145388040.h"
#include "unsorted/145647140.h"

void sub_141b103a0(struct s_141b103a0_0 *a1, struct s_141b103a0_1 *a2, uint8_t a3)
{
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v8, v9, v11, v12, v13, v18, v22, v26;
    uint32_t v2, v10, v17, v20, v25, v28;
    struct s_141b103a0_32 *v3, *v6, *v21, *v24;
    bool v4;
    struct s_141b103a0_34 *v5;
    struct s_141b103a0_33 *v7, *v23;
    uint64_t v14, v15, v16;
    struct s_141b103a0_35 *v19;
    struct s_141b103a0_36 *v27;
    uint8_t local_62c8[40];
    uint64_t local_62a0;
    uint128_t local_6298;
    uint128_t local_6288;
    uint8_t local_6278[24];
    uint8_t local_6260[24];
    uint8_t local_6248[25096];

    __chkstk();
    v1 = (a2->f0x18_8 & 0xf0) + 1;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    a2->f0x18_8 = v1;
    v3 = (struct s_141b103a0_32 *)a2->f0x0_64;
    v4 = v3 == NULL;
    if (v4) {
        if (a3 == 0) {
            return;
        }
        v5 = (struct s_141b103a0_34 *)sub_1450fb340(a1->f0x270_32);
    } else {
        v6 = v3;
        do {
            v7 = (struct s_141b103a0_33 *)v6->f0x0_64;
            if (v7->f0x60_64 != 0) {
                v8 = 0;
            } else {
                v8 = (v7->f0xb4_8 & 4) == 0;
            }
            v9 = ((uint8_t)v2 & 0xfe) | (v8 & (uint8_t)v2);
            a2->f0x18_8 = v9;
            v10 = v7->f0x60_64 != 0 ? 2 : (uint32_t)((uint8_t)v2 & 2);
            v11 = (v9 & 0xfd) | (uint8_t)v10;
            a2->f0x18_8 = v11;
            v12 = (v11 & 0xfb) | (uint8_t)(v7->f0xa0_f32 > 0.0f ? 4 : (uint32_t)((uint8_t)v2 & 4));
            a2->f0x18_8 = v12;
            v13 = (v12 & 0xf7) | (uint8_t)(v7->f0x78_32 != 0 ? 8 : (uint32_t)((uint8_t)v2 & 8));
            v2 = ((uint64_t)v2 & 0xffffffffffffff00) | v13;
            a2->f0x18_8 = v13;
            v6 = (struct s_141b103a0_32 *)v6->f0x8_64;
            rdi = v10;
        } while (v6 != NULL);
        if (a3 == 0) {
            return;
        }
        v5 = (struct s_141b103a0_34 *)sub_1450fb340(a1->f0x270_32);
        if ((uint8_t)v10 != 0) {
            return;
        }
    }
    v14 = 0;
    do {
        v15 = (uint64_t)local_62c8 + v14;
        sub_145387f50(v15 + 128);
        sub_145387f50(v15 + 176);
        sub_145387f50(v15 + 224);
        sub_145387f50(v15 + 272);
        sub_145387f50(v15 + 320);
        sub_145387f50(v15 + 368);
        sub_145387f50(v15 + 416);
        sub_145387f50(v15 + 464);
        sub_145387f50(v15 + 512);
        sub_145387f50(v15 + 560);
        sub_145387f50(v15 + 608);
        sub_145387f50(v15 + 656);
        sub_145387f50(v15 + 704);
        sub_145387f50(v15 + 752);
        sub_145387f50(v15 + 800);
        sub_145387f50(v15 + 848);
        *(uint32_u *)(v15 + 896) = 0;
        v14 = v14 + 784;
    } while (v14 != 0x6200);
    local_62a0 = 0;
    if (v4) {
        v16 = 0;
        a2->f0x18_8 = ((uint8_t)v2 & 0xfa) + 1;
    } else {
        local_6288 = *(uint128_t *)(v3->f0x0_64 + 208);
        sub_145388040(&local_6288, (void *)a1 + 48, local_6248, &local_62a0, 0);
        v16 = local_62a0;
        if (v16 != 0) {
            if (v5 == NULL) {
                v17 = 0x1ffff;
            } else {
                v18 = v5->f0x30_8;
                v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3));
                v20 = (uint32_t)(((uint64_t)v5 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                v17 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)local_6260 = v17;
            *(uint32_u *)&local_6260[4] = 0;
            *(ptr_u *)&local_6260[8] = a1;
            *(uint64_u *)&local_6260[16] = (int32_t)((uint32_t)((v16 - (uint64_t)local_6248) >> 4) * 0x1a1f58d1 + 1);
            sub_1452327c0(sub_1452327e0(local_6260), 1);
        }
        v21 = (struct s_141b103a0_32 *)a2->f0x0_64;
        if (v21 == NULL) {
            v22 = a2->f0x18_8;
            a2->f0x18_8 = (v22 & 0xfa) + 1;
        } else {
            do {
                v23 = (struct s_141b103a0_33 *)v21->f0x0_64;
                v23->f0xb4_8 = v23->f0xb4_8 | 4;
                sub_141b10230(v23);
                v23->f0xa0_32 = 0;
                v21 = (struct s_141b103a0_32 *)v21->f0x8_64;
            } while (v21 != NULL);
            v24 = (struct s_141b103a0_32 *)a2->f0x0_64;
            a2->f0x18_8 = (a2->f0x18_8 & 0xfa) + 1;
            if (v24 != NULL) {
                local_6298 = *(uint128_t *)(v24->f0x0_64 + 208);
                sub_145388040(&local_6298, (void *)a1 + 304, local_6248, &local_62a0, 0);
                v16 = local_62a0;
            }
        }
    }
    if (v16 == 0) {
        return;
    }
    if (v5 == NULL) {
        v25 = 0x1ffff;
    } else {
        v26 = v5->f0x30_8;
        v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3));
        v28 = (uint32_t)(((uint64_t)v5 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
        v25 = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)local_6278 = v25;
    *(uint32_u *)&local_6278[4] = 0;
    *(ptr_u *)&local_6278[8] = a1;
    *(uint64_u *)&local_6278[16] = (int32_t)((uint32_t)((v16 - (uint64_t)local_6248) >> 4) * 0x1a1f58d1 + 33);
    sub_1452327c0(sub_1452327e0(local_6278), 1);
    return;
}
