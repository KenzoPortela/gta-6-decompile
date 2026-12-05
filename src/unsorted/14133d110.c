#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14133d110.h"
#include "unsorted/140007980.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14004c030.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140ee7830.h"
#include "unsorted/14111ba00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145335670.h"

uint64_t sub_14133d110(struct s_14133d200_1 *a1, uint64_t a2, uint64_t a3)
{
    return sub_14133d120(a1, 0, (a3 & 0xffffffffffffff00) | 3, 2);
}

uint64_t sub_14133d120(struct s_14133d200_1 *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    struct s_14133d120_32 *v1;

    v1 = *(ptr_u *)&g_149ab1468;
    if (v1->f0xc_32 != v1->f0x10_32) {
        return sub_14133d140(a1, a2, a3, a4);
    }
    return 0;
}

struct s_14133d200_0 *sub_14133d140(struct s_14133d200_1 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    struct s_14133d140_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct s_14133d200_0 *v8;

    v1 = *(ptr_u *)&g_149ab1468;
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
            }
            sub_14133d200(v8, a1, a2, a3, a4);
            sub_14133d370(v8);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct s_14133d200_0 *sub_14133d200(struct s_14133d200_0 *a1, struct s_14133d200_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v6;
    void *v2, *v4, *v7, *v9;
    uint64_t v3, v8;
    uint8_t v5;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;

    a1->f0x0_64 = a2->f0x8_64;
    *(uint128_u *)&a1->f0x8_32 = 0;
    v1 = a2->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x18_64;
        v3 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, v3);
        a1->f0x10_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x8_32 = v1;
        if (v1 != 2) {
            memcpy(v4, v2, v3);
        } else {
            *(uint128_u *)v4 = *(uint128_u *)v2;
        }
        a1->f0xc_32 = v1;
    }
    *(uint128_u *)&a1->f0x18_32 = 0;
    v5 = a5;
    v6 = a2->f0x24_32;
    if (v6 != 0) {
        v7 = (void *)a2->f0x28_64;
        v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        v9 = (void *)sub_144d9c140(8, v8);
        a1->f0x20_64 = (uint64_t)v9;
        if (v9 == NULL) {
            __trap("bp");
        }
        a1->f0x18_32 = v6;
        memcpy(v9, v7, v8);
        a1->f0x1c_32 = v6;
    }
    a1->f0x28_64 = a3;
    a1->f0x30_8 = a4;
    a1->f0x31_8 = v5;
    a1->f0x32_8 = a2->f0x1_8;
    a1->f0x33_8 = a2->f0x0_8;
    a1->f0x34_16 = 0;
    if (a1->f0x0_64 == 0) {
        sub_140ee7830(&local_68, a4, v5);
        local_78 = local_68;
        sub_145335670(&local_78, &local_80);
        a1->f0x0_64 = local_80;
    }
    return a1;
}

void sub_14133d370(void *a1)
{
    uint64_t v1, v14, v24;
    uint8_t v2;
    uint32_t v3, v5, v6, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    void *v4, *v7;
    uint128_t v8;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint64_u *)a1;
    if (sub_14057b270(v1) != 0) {
        return;
    }
    v2 = (uint8_t)v1 & 0x7f;
    v3 = *(uint32_u *)&g_1499fef40;
    if (v3 == 0) {
        __trap("bp");
    }
    v4 = *(ptr_u *)&g_1499fef48;
    v5 = v3 - 1;
    v6 = ((uint32_t)v1 >> 7) & v5;
    for (;;) {
        v7 = v4 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                v11 = ctz32(v10);
                if (*(uint64_u *)(v7 + 16 + (v11 << 4)) == v1) {
                    v12 = v3 << 4;
                    v13 = v11 | (v6 << 4);
                    if (v13 == v12) {
                        return;
                    }
                    v14 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v14 >> 4) * 272 + ((uint32_t)v14 & 0xf)))) {
                            return;
                        }
                        if (v12 - 1 != (uint32_t)v14) {
                            v14 = (uint32_t)(v14 + 1);
                        } else {
                            break;
                        }
                    }
                    return;
                }
                v15 = (v10 - 1) & v10;
                if (v15 == 0) break;
                v10 = v15;
            }
        }
        v16 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        if (v16 == 0) goto continue_14133d4ee;
        v17 = *(uint32_u *)&g_1499fef44;
        if (v17 == v3 * 1392 / 100) break;
        v18 = ctz32(v16);
        v19 = v3 << 4;
        v20 = (v6 << 4) | v18;
        *(uint8_t *)(v7 + v18) = v2;
        *(uint32_u *)&g_1499fef44 = v17 + 1;
        if (v20 == v19) {
            v21 = v19;
        } else {
            v22 = v20;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) {
                    v21 = v22;
                    goto L_b11;
                }
                v23 = v22 + 1;
                v22 = v23;
            } while (v19 != v22);
            v21 = v19;
        }
    L_b11:
        v24 = ((v21 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v21 >> 4) * 272);
        *(uint64_u *)(v24 + 16) = v1;
        *(ptr_u *)(v24 + 24) = a1;
        return;
    continue_14133d4ee:
        v6 = (v6 + 1) & v5;
    }
    __trap("bp");
}
