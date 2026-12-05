#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e429c0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401b2b00.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140963260.h"
#include "unsorted/141a42420.h"
#include "unsorted/144e9e0a0.h"
#include "unsorted/1455c6f10.h"
#include "unsorted/145647140.h"

uint64_t sub_143e429c0(struct s_143e429c0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct s_143e429c0_32 *v1;
    uint64_t v2, v6, v11, v12, v14, v16, v19;
    uint32_t v3, v4, v9, v10, v13, v17;
    bool v5, v15, v21;
    void *v7, *v8;
    uint16_t v18, v20;
    uint8_t local_38[12];

    if (a1->f0x8_32 != 0) {
        v1 = *(ptr_u *)&g_1498cc208;
        v2 = v1->f0x20_32;
        for (;;) {
            if ((uint16_t)v2 == 0xfffe) break;
            v3 = (uint16_t)v2;
            v4 = v1->f0x20_32;
            v5 = (uint32_t)v2 == v4;
            v1->f0x20_32 = v5 ? (uint32_t)(((uint64_t)(uint32_t)v2 & 0xffffffffffff0000) | *(uint16_u *)(v1->f0x0_64 + v1->f0x8_32 * v3)) : v4;
            if ((uint32_t)v2 != v4) {
                v2 = v5 ? v2 : (uint64_t)v4;
            } else {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + (v3 >> 3);
                *(uint8_t *)v6 = *(uint8_t *)v6 | (uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7));
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = v7 + v3 * v1->f0x8_32;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                    a4 = (uint32_t)a4;
                }
                v9 = a1->f0x8_32;
                *(uint64_u *)local_38 = a1->f0x0_64;
                *(uint32_u *)&local_38[8] = v9;
                sub_143e42b70(v8, local_38, (uint8_t)a2, (uint8_t)a3, (uint8_t)a4);
                v10 = *(uint32_u *)&g_1498cc26c;
                v11 = *(uint64_u *)&g_1498cc260;
                v12 = *(uint64_u *)&g_1498cc258;
                if ((~v12 & 0xffff00000000) == 0) {
                    __trap("bp");
                }
                for (;;) {
                    v13 = (uint16_t)(v12 >> 32) * v10;
                    v14 = *(uint64_u *)&g_1498cc258;
                    v15 = v12 == v14;
                    *(uint64_u *)&g_1498cc258 = v15 ? (uint32_t)(v12 + 1) | ((v12 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v11 + v13) << 32) : v14;
                    v12 = v15 ? v12 : v14;
                    if (v15) break;
                    if ((~v12 & 0xffff00000000) == 0) {
                        __trap("bp");
                    }
                }
                v16 = *(uint64_u *)&g_1498cc260;
                v17 = *(uint32_u *)&g_1498cc26c;
                v18 = ((uint32_t)v11 + v13 - (uint32_t)v16) / v17;
                if (v18 == 0xffff) {
                    __trap("bp");
                }
                if (v16 != 0) {
                    *(ptr_u *)(v16 + v17 * v18) = v8;
                }
                v19 = *(uint16_u *)&g_1498cc270;
                for (;;) {
                    *(uint16_u *)(*(uint64_u *)&g_1498cc278 + ((uint64_t)v18 << 1)) = v19;
                    v20 = *(uint16_u *)&g_1498cc270;
                    v21 = (uint16_t)v19 == v20;
                    *(uint16_u *)&g_1498cc270 = v21 ? v18 : v20;
                    if ((uint16_t)v19 == v20) {
                        return (uint64_t)v8;
                    }
                    v19 = v21 ? v19 : (v19 & 0xffffffffffff0000) | v20;
                }
            }
        }
        __trap("bp");
    }
    return 0;
}

struct s_143e42b70_0 *sub_143e42b70(struct s_143e42b70_0 *a1, struct s_143e42b70_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1;
    uint64_t v2, v3, v5, v7, v8, v9;
    void *v4;
    uint32_t v6;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = a5;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_16 = 0x4800;
    a1->f0xe_8 = (a4 << 4) | v1 | 6;
    v2 = (uint64_t)a2->f0x8_32 << 3;
    __chkstk();
    v3 = (uint64_t)&local_28 - ((v2 + 15) & 0xfffffffffffffff0);
    v4 = (void *)a2->f0x0_64;
    sub_140963260(v4, v4 + v2, v3);
    v5 = a2->f0x8_32;
    sub_141a42420(v3, v3 + (v5 << 3), v5);
    v6 = a2->f0x8_32;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = 0;
        v7 = 0;
        do {
            v9 = *(uint64_u *)(v3 + (v8 << 3));
            if (v9 == 0) goto continue_b6;
            if ((uint32_t)v7 == 0 || *(uint64_u *)(v3 + ((uint64_t)(uint32_t)(v7 - 1) << 3)) != v9) {
                *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v7 << 3)) = v9;
                v7 = (uint32_t)v7 + 1;
            }
        continue_b6:
            v8 = v8 + 1;
        } while (v8 < v6);
    }
    a1->f0x8_32 = ((uint32_t)v7 << 18) | ((uint32_t)sub_143e42c80(v3, 0, (uint32_t)v7) & 0x3ffff);
    sub_144e9e0f0(a1, a3);
    return a1;
}

int32_t sub_143e42c80(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v13;
    struct s_143e42c80_32 *v2;
    uint64_t v3, v4, v5, v6, v8, v14, v15, v16, v18, v21, v24, v25;
    bool v7;
    void *v9, *v10, *v11, *v12, *v17, *v20, *v22, *v23;
    uint8_t v19;
    uint8_t local_46[6];

    v1 = a3 - a2;
    if (a3 == a2) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1498cc210;
    v3 = a3;
    v4 = a2;
    v5 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == -2) break;
        v6 = v2->f0x20_64;
        v7 = v5 == v6;
        v2->f0x20_64 = v7 ? *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v5) | (v5 & 0xffffffff00000000) : v6;
        if (v5 == v6) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v8 = v2->f0x28_64 + ((uint32_t)v5 >> 3);
            *(uint8_t *)v8 = *(uint8_t *)v8 | (uint8_t)((uint32_t)1 << ((uint8_t)v5 & 7));
            v9 = (void *)v2->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v2->f0x8_32 * (uint32_t)v5;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v10);
            }
            *(v256_u *)v10 = v256(0, 0, 0, 0);
            v11 = v10 + 38;
            *(uint64_u *)v11 = 0;
            v12 = v10 - *(uint64_u *)&g_1498cc2d8;
            if (v1 > 4) {
                if (v1 > 8) {
                    v13 = (v1 - 4) >> 1;
                    v14 = v13 + a2;
                    v15 = sub_143e42c80(a1, v4, v14);
                    *(uint16_u *)(v10 + 32) = v15;
                    v16 = (uint32_t)(v13 + v4 + 4);
                    v17 = v10 + 36;
                    *(uint8_t *)v17 = (*(uint8_t *)v17 & 0xfc) | ((uint8_t)(v15 >> 16) & 3);
                    v18 = sub_143e42c80(a1, v16, v3);
                    *(uint16_u *)(v10 + 34) = v18;
                    v19 = (uint32_t)v18 >> 14;
                    v4 = v14;
                } else {
                    *(uint16_u *)(v10 + 32) = 0;
                    v20 = v10 + 36;
                    *(uint8_t *)v20 = *(uint8_t *)v20 & 0xfc;
                    v16 = a3 - (v1 >> 1);
                    v21 = sub_143e42c80(a1, v16, v3);
                    *(uint16_u *)(v10 + 34) = v21;
                    v19 = (uint32_t)v21 >> 14;
                }
                v22 = v10 + 36;
                *(uint8_t *)v22 = (*(uint8_t *)v22 & 0xf3) | (v19 & 0xc);
                v3 = v16;
            } else {
                *(uint32_u *)(v10 + 32) = 0;
                v23 = v10 + 36;
                *(uint8_t *)v23 = *(uint8_t *)v23 & 0xf0;
            }
            *(uint32_u *)&local_46[2] = v3;
            if ((uint32_t)v3 > (uint32_t)v4) {
                v24 = 0;
                do {
                    v25 = v24 << 3;
                    *(uint64_u *)(v10 + v25) = *(uint64_u *)(a1 + ((uint64_t)(uint32_t)v4 << 3) + v25);
                    *(uint16_u *)local_46 = 0;
                    sub_1455c6f10(v11, local_46);
                    v24 = v24 + 1;
                    v11 = v11 + 2;
                } while ((uint32_t)v3 - (uint32_t)v4 != (uint32_t)v24);
            }
            *(uint8_t *)(v10 + 37) = *(uint32_u *)&local_46[2] + ~(uint32_t)v4;
            return (uint32_t)((uint64_t)v12 >> 4) * 0xaaaaaaab + 1;
        }
        v5 = v7 ? v5 : v6;
    }
    __trap("bp");
}
