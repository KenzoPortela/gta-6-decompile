#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141550970.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14010fb80.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1408afd00.h"
#include "unsorted/14139f5f0.h"
#include "unsorted/141551060.h"
#include "unsorted/144f39a00.h"
#include "unsorted/14534bdb0.h"
#include "unsorted/1455060a0.h"
#include "unsorted/1455db8cc.h"

void sub_141550970(struct s_141550970_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v11, v19, v20, v24;
    struct s_141550970_35 *v2;
    uint64_t v8, v15, v17, v21, v26, v27, v29;
    struct s_141550970_33 *v10;
    struct s_141550970_34 *v12;
    struct s_141550970_36 *v13;
    bool v14, v16, v22;
    struct s_141550970_37 *v18;
    struct s_141550970_38 *v23;
    struct s_1408b0940_1 *v25;
    struct s_141550970_39 *v28;

    v1 = a1->f0x458_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = v1 & 0xfffe0000;
        v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        v6 = ~v5 & v2->f0x30_32;
        v7 = v5 & 0x7fe0000;
        if ((v6 != 0 || v7 != v4) && ((v6 == 0) & (v7 == v4)) != 1) {
            v8 = 0;
        } else {
            v8 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v8 = 0;
    }
    if (v8 == (uint64_t)a2) {
        v9 = v1;
    } else {
        if (a2 == NULL) {
            v9 = 0x1ffff;
        } else {
            v10 = *(ptr_u *)&g_14abb6918;
            v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        }
        a1->f0x458_32 = v9;
    }
    v12 = (struct s_141550970_34 *)a1->f0x10_64;
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_141550970_36 *)a1->f0x440_64;
    v14 = v13 != NULL;
    if (v14) {
        v15 = sub_14534beb0(v13);
    } else {
        v15 = 0;
    }
    v16 = v9 == 0x1ffff;
    if (v16) {
        v17 = 0;
    } else {
        v18 = *(ptr_u *)&g_14abb6918;
        v19 = v9 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0) {
            v17 = 0;
        } else if ((v20 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v17 = 0;
        } else {
            v17 = v19 * v18->f0x8_32 + v18->f0x0_64;
        }
    }
    if (v15 == v17) {
        return;
    }
    v21 = a1->f0x820_64;
    v22 = v12 == a2;
    if ((uint8_t)v22 != (uint8_t)(((uint32_t)v21 >> 21) & 1)) {
        a1->f0x820_64 = ((uint32_t)v22 << 21) | (v21 & 0xffffffffffdfffff);
    }
    if (!v16) {
        v23 = *(ptr_u *)&g_14abb6918;
        v24 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
        if ((~v24 & v23->f0x30_32) == 0 && (v24 & 0x7fe0000) == (v9 & 0xfffe0000) && !v22 && v23->f0x0_64 != 0) {
            v25 = (struct s_1408b0940_1 *)sub_144f3a220(v9);
            if (v13 == NULL) {
                v13 = (struct s_141550970_36 *)sub_141551060();
                if (v13 != NULL) {
                    v13->f0x0_64 = 0xffffffffffffffff;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        v13->f0x8_32 = 0;
                    }
                    v13->f0xc_64 = 0x1ffff0001ffff;
                    v13->f0x14_32 = 0x1ffff;
                    v13->f0x18_8 = v13->f0x18_8 & 0xfc;
                }
                a1->f0x440_64 = (uint64_t)v13;
            }
            sub_14048b180(v13, v25, v12->f0x9c_32, 9);
            v26 = a1->f0x820_64;
            if ((v26 >> 20) & 1) {
                return;
            }
            v27 = v26 | 0x100000;
            a1->f0x820_64 = v27;
            return;
        }
    }
    if (v14) {
        sub_14048aae0(v13);
        v28 = *(ptr_u *)&g_14a02df88;
        sub_1455060a0(v28, v13);
        if (v28->f0x18_64 != 0) {
            sub_140189080(v28, v13);
        }
    }
    a1->f0x440_64 = 0;
    v29 = a1->f0x820_64;
    if ((v29 >> 20) & 1) {
        v27 = v29 & 0xffffffffffefffff;
        a1->f0x820_64 = v27;
    }
    return;
}
