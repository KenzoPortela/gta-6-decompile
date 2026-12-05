#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434296b0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14041bc50.h"
#include "unsorted/141ee5670.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/144d95850.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459bc3a0.h"

void sub_1434296b0(void)
{
    struct s_1434296b0_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v11, v16;
    void *v5, *v7, *v19;
    uint64_t v10, v12, v13, v17, v20;
    bool v14;
    struct s_1434296b0_33 *v15;
    struct s_1434296b0_34 *v18;
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[64];

    v1 = *(ptr_u *)&g_149099b08;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0x1ffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b7;
            v7 = v5 + v6 * v1->f0x8_32;
            VCALL(v7, 0)(v7, 0);
            v8 = ((uint64_t)v7 - v1->f0x0_64) / v1->f0x8_32;
            v9 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            v10 = v1->f0x20_64;
            v11 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
            v1->f0x10_32 = v1->f0x10_32 - 1;
            v12 = v11 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v12 << 2)) = ((uint32_t)v10 & 0x1ffff) | (v11 & 0xfffe0000);
                v13 = v1->f0x20_64;
                v14 = v10 == v13;
                v1->f0x20_64 = v14 ? ((v10 & 0xffffffff00000000) | v12) + 0x100000000 : v13;
                if (v10 != v13) {
                    v10 = v14 ? v10 : v13;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, v7);
            }
        continue_b7:
            if (v3 != 1) {
                v3 = v4;
            } else {
                break;
            }
        }
        v1 = *(ptr_u *)&g_149099b08;
        if (v1 == NULL) goto L_b10;
    }
    sub_1421b9400(v1);
    sub_144d9c130(v1);
L_b10:
    v15 = *(ptr_u *)&g_14abcd238;
    *(uint64_u *)&g_149099b08 = 0;
    sub_1401bd1f0(local_88, 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff000001a3;
    v16 = v15->f0x4_32 + 1;
    v17 = 0xffffffffffffff40;
    for (;;) {
        if (v16 == 1) {
            v18 = (void *)v15 + 96;
            break;
        }
        v19 = (void *)v15->f0x8_64;
        v20 = v17 + 192;
        if (*(uint32_u *)(v19 + v17 + 336) == 419) {
            v18 = v19 + v20;
            break;
        }
        v16 = v16 - 1;
        v17 = v20;
    }
    sub_1403c9020(local_88);
    if (v18->f0x94_32 != -1) {
        sub_1434298b0(v18);
    }
    sub_1459bc3a0(&g_1487607e0); return;
}

void sub_1434298b0(void *a1)
{
    sub_144d95850(a1, &g_1487607e0); return;
}
