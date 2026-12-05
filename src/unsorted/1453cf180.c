#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453cf180.h"
#include "unsorted/140007980.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14050ef30.h"
#include "unsorted/1406353b0.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1407b0760.h"
#include "unsorted/140aff870.h"
#include "unsorted/1414a55d0.h"
#include "unsorted/1414ea9b0.h"
#include "unsorted/141998d00.h"
#include "unsorted/141bafcc0.h"
#include "unsorted/141d83340.h"
#include "unsorted/142a8ffe0.h"
#include "unsorted/144fc44c0.h"
#include "unsorted/145eb1860.h"

void sub_1453cf180(void)
{
    struct s_1453cf180_32 *v1;
    int32_t v2, v7, v11;
    uint8_t v3, v4, v5, v8, v9, v10, v25;
    uint32_t v6, v13, v16, v17, v19, v26, v27;
    void *v12, *v14, *v23;
    struct s_1453cf180_34 *v15;
    uint64_t v18, v20, v21;
    bool v22;
    struct s_1453cf180_33 *v24;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(ptr_u *)&g_149e58320;
    local_48 = 0;
    local_44 = 0;
    sub_144fc44c0(&local_48, &local_44, v1->f0xc_32);
    v2 = local_44;
    if (v2 <= (int32_t)local_48) {
        v3 = 1;
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = v2;
        v8 = 1;
        v9 = 0;
        v10 = 0;
        v6 = 0;
        do {
            v11 = v7 - 1;
            v12 = (void *)v1->f0x0_64;
            v13 = (uint32_t)v11 & 0x1ffff;
            if (((v12 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v13 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
            v14 = v12 + v13 * v1->f0x8_32;
            if ((uint8_t)sub_1453cf4e0(v14) != 0) {
                sub_1407b0b60(v14);
                sub_1407ae820(v14);
                v15 = *(ptr_u *)&g_149e58320;
                v16 = ((uint64_t)v14 - v15->f0x0_64) / v15->f0x8_32;
                v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
                v18 = v15->f0x20_64;
                v19 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
                v15->f0x10_32 = v15->f0x10_32 - 1;
                v20 = v19 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v15->f0x28_64 + (v20 << 2)) = ((uint32_t)v18 & 0x1ffff) | (v19 & 0xfffe0000);
                    v21 = v15->f0x20_64;
                    v22 = v18 == v21;
                    v15->f0x20_64 = v22 ? ((v18 & 0xffffffff00000000) | v20) + 0x100000000 : v21;
                    if (v18 != v21) {
                        v18 = v22 ? v18 : v21;
                    } else {
                        break;
                    }
                }
                if (v15->f0x18_64 != 0) {
                    sub_140189080(v15, v14);
                }
            } else {
                v23 = v14 + 880;
                if (*(uint64_u *)v23 != 0) {
                    sub_1453cf390(v14);
                    v24 = *(ptr_u *)v23;
                    v25 = v24->f0x11_8;
                    v26 = v24->f0x1_32;
                    v27 = v26 & 3;
                    v8 = v27 == 0 ? v27 : (uint32_t)v8;
                    v9 = (v26 & 0xc) == 4 ? 1 : (uint32_t)v9;
                    v10 = (v26 & 0x300000) == 0x100000 ? 1 : (uint32_t)v10;
                    v6 = (uint8_t)(v25 - 1) < 9 ? (uint32_t)v25 : v6;
                }
                sub_1453cf450(v14);
            }
        continue_b3:
            v7 = v11;
        } while (v7 > (int32_t)local_48);
        v3 = v8 & 1;
        v4 = v9 & 1;
        v5 = v10 & 1;
    }
    *(uint8_t *)&g_1469797a0 = v3;
    *(uint8_t *)&g_1499fc730 = v4;
    *(uint8_t *)&g_147bd17ac = v5;
    *(uint32_u *)&g_149e58144 = v6;
    return;
}

void sub_1453cf390(struct s_1453cf390_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x3b5_8 << 3) + 880);
    if (v1 == 0) {
        return;
    }
    sub_1453cf3d0(a1, sub_1407ad310(v1)); return;
}

void sub_1453cf3d0(struct s_1453cf3d0_0 *a1, struct s_141998d00_0 *a2)
{
    struct s_141998d00_0 *v1, *v2;

    if (a2 != NULL) {
        v1 = (struct s_141998d00_0 *)a1->f0x370_64;
        if ((void *)v1 != a2) {
            if (a1->f0x3b5_8 == 0) {
                a1->f0x3b5_8 = 1;
                a1->f0x378_64 = (uint64_t)v1;
            }
            sub_141bafcc0(a1, a2, 1); return;
        }
    } else if (a1->f0x3b5_8 == 1) {
        v2 = (struct s_141998d00_0 *)a1->f0x378_64;
        if (v2 != NULL) {
            sub_141bafcc0(a1, v2, 1);
            a1->f0x378_64 = 0;
            a1->f0x3b5_8 = 0;
        }
    }
    return;
}

void sub_1453cf450(struct s_1453cf450_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_1453cf450_32 *v4;
    struct s_1453cf450_33 *v5;
    uint16_t v6;
    uint32_t v7, v8;

    v1 = a1->f0x358_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = (uint64_t)a1 + v2 + 728;
        v4 = *(ptr_u *)v3;
        if (v4 != NULL && v4->f0x28_8 == 0) {
            v5 = (struct s_1453cf450_33 *)v4->f0x0_64;
            if (v5 != NULL) {
                v6 = v5->f0xf_16;
                if (v6 != 0 && (v7 = v4->f0x14_32, v8 = v5->f0xd_16, (v7 < v8 ? 0 : v7 - v8) > v6)) {
                    sub_145eb1860(v4, 0);
                    *(uint64_u *)v3 = 0;
                }
            }
        }
        v2 = v2 + 8;
        if ((uint64_t)((int64_t)v1 << 3) == v2) break;
    }
    return;
}

int8_t sub_1453cf4e0(struct s_1453cf4e0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    uint8_t v3;

    if (ne1_256(or256(or256(concat256_128(v_shuffle64x2((uint128_t)a1->f0xf8_64, (uint128_t)a1->f0x108_64, 0, 2), v_shuffle64x2((uint128_t)a1->f0xd8_64, (uint128_t)a1->f0xe8_64, 0, 2)), concat256_128(v_shuffle64x2((uint128_t)a1->f0x178_64, (uint128_t)a1->f0x188_64, 0, 2), v_shuffle64x2((uint128_t)a1->f0x158_64, (uint128_t)a1->f0x168_64, 0, 2))), or256(concat256_128(v_shuffle64x2((uint128_t)a1->f0x138_64, (uint128_t)a1->f0x148_64, 0, 2), v_shuffle64x2((uint128_t)a1->f0x118_64, (uint128_t)a1->f0x128_64, 0, 2)), concat256_128(v_shuffle64x2((uint128_t)a1->f0x1b8_64, (uint128_t)a1->f0x1c8_64, 0, 2), v_shuffle64x2((uint128_t)a1->f0x198_64, (uint128_t)a1->f0x1a8_64, 0, 2)))), v256(0, 0, 0, 0)) || a1->f0x1d8_64 != 0 || a1->f0x1e8_64 != 0 || a1->f0x3b8_8 != 0 || a1->f0x1f8_64 != 0 || a1->f0x208_64 != 0 || a1->f0x218_64 != 0 || a1->f0x228_64 != 0 || a1->f0x238_64 != 0 || a1->f0x248_64 != 0 || a1->f0x258_64 != 0 || a1->f0x268_64 != 0 || a1->f0x278_64 != 0 || a1->f0x288_64 != 0 || a1->f0x298_64 != 0 || a1->f0x2a8_64 != 0 || a1->f0x2b8_64 != 0) {
        return 0;
    }
    if (a1->f0x2c8_64 == 0) {
        v1 = a1->f0x358_32;
        if (v1 == 0) {
            return 1;
        }
        v2 = 0;
        v3 = 1;
        for (;;) {
            v4 = *(uint64_u *)((void *)a1 + v2 + 728);
            v3 = v4 == 0;
            if (v4 != 0) break;
            if ((uint64_t)(((int64_t)v1 << 3) - 8) == v2) break;
            v2 = v2 + 8;
        }
    } else {
        v3 = 0;
    }
    return v3;
}
