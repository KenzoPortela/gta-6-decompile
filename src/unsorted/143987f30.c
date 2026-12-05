#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143987f30.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14010fb80.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1408afd00.h"
#include "unsorted/144f20050.h"
#include "unsorted/1452a2ca0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_143987f30(struct s_143988040_0 *a1, struct s_1408b0940_1 *a2, void *a3, void *a4)
{
    struct s_14048ab40_0 *v1;
    struct s_143987f30_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8;
    bool v9;
    uint32_t local_3c;

    v1 = *(ptr_u *)a3;
    if (v1 != NULL) {
        sub_14048aae0(v1);
        v2 = *(ptr_u *)&g_14a02df88;
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
        v6 = v2->f0x20_64;
        v2->f0x10_32 = v2->f0x10_32 - 1;
        v7 = v5 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
            v8 = v2->f0x20_64;
            v9 = v6 == v8;
            v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
            if (v6 != v8) {
                v6 = v9 ? v6 : v8;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    *(uint64_u *)a3 = 0;
    local_3c = *(uint32_u *)a4;
    return sub_143988040(a1, a2, a3, &local_3c);
}

int8_t sub_143988040(struct s_143988040_0 *a1, struct s_1408b0940_1 *a2, void *a3, void *a4)
{
    uint64_t v1, v4, v5, v6, v8, v13, v14, v15, v17;
    struct s_1408b0940_0 *v2, *v11;
    struct s_143988040_33 *v3;
    bool v7, v16;
    void *v9, *v10, *v18, *v19;
    struct s_143988040_36 *v12;

    v1 = sub_144f20050(a1->f0x9c_32);
    if (v1 == 0) {
        return v1 != 0;
    }
    v2 = *(ptr_u *)a3;
    if (v2 == NULL) {
        v3 = *(ptr_u *)&g_14a02df88;
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = v3->f0x20_64;
            v7 = v4 == v6;
            v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
            if (v4 == v6) {
                v3->f0x10_32 = v3->f0x10_32 + 1;
                v8 = v3->f0x28_64 + v5;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
                v9 = (void *)v3->f0x0_64;
                if (v9 == NULL) break;
                v2 = v9 + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v2);
                }
                *(uint64_u *)v2 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)((void *)v2 + 8) = 0;
                }
                *(uint64_u *)((void *)v2 + 12) = 0x1ffff0001ffff;
                *(uint32_u *)((void *)v2 + 20) = 0x1ffff;
                v10 = (void *)v2 + 24;
                *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfc;
                *(ptr_u *)a3 = v2;
                goto L_b14;
            }
            v4 = v7 ? v4 : v6;
        }
        __trap("bp");
    }
L_b14:
    sub_1452a2ca0(v2, a4);
    v11 = *(ptr_u *)a3;
    if (v11 != NULL) {
        sub_14048b180(v11, a2, a1->f0x9c_32, 14);
        return v1 != 0;
    }
    v12 = *(ptr_u *)&g_14a02df88;
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = v12->f0x20_64;
        v16 = v13 == v15;
        v12->f0x20_64 = v16 ? (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000) : v15;
        if (v13 == v15) {
            v12->f0x10_32 = v12->f0x10_32 + 1;
            v17 = v12->f0x28_64 + v14;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v12->f0x30_32;
            v18 = (void *)v12->f0x0_64;
            if (v18 == NULL) break;
            v11 = v18 + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v11);
            }
            *(uint64_u *)v11 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)((void *)v11 + 8) = 0;
            }
            *(uint64_u *)((void *)v11 + 12) = 0x1ffff0001ffff;
            *(uint32_u *)((void *)v11 + 20) = 0x1ffff;
            v19 = (void *)v11 + 24;
            *(uint8_t *)v19 = *(uint8_t *)v19 & 0xfc;
            *(ptr_u *)a3 = v11;
            sub_14048b180(v11, a2, a1->f0x9c_32, 14);
            return v1 != 0;
        }
        v13 = v16 ? v13 : v15;
    }
    __trap("bp");
}
