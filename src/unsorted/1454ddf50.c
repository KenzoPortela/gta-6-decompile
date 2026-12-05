#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454ddf50.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140066af0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/1405902f0.h"
#include "unsorted/1408e9490.h"
#include "unsorted/140c415f0.h"
#include "unsorted/140fac220.h"
#include "unsorted/140fac2b0.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144f514d0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450021b0.h"
#include "unsorted/1450d8ed0.h"

int32_t sub_1454ddf50(struct s_1454ddf50_0 *a1, struct s_1454ddf50_1 *a2, struct s_1454ddf50_2 *a3, float a4, uint32_t a5, uint64_t a6)
{
    uint64_t rsi;
    uint64_t v1;
    float v2;
    uint32_t v3, v12, v14, v16, v17, v18, v19, v22, v28, v29, v31;
    uint128_t v4, v6, v7, v8, v9, v10;
    struct s_1454ddf50_33 *v5;
    void *v11, *v27;
    struct s_1454ddf50_34 *v13;
    struct s_1454ddf50_36 *v15;
    struct s_1454ddf50_37 *v20;
    uint8_t v21, v26;
    struct s_1454ddf50_2 *v23, *v25;
    struct s_1454ddf50_38 *v24;
    struct s_1454ddf50_35 *v30;

    v1 = a6;
    v2 = as_f32(a5);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (a2->f0x156_8 != 1) {
        return v3;
    }
    if (!(a4 >= 0.5f)) {
        return 0;
    }
    v4 = *(uint128_t *)((void *)a2 + 128);
    v5 = *(ptr_u *)(a2->f0x8_64 + 32);
    v6 = v5->f0x44_32;
    v7 = v5->f0x48_32;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v5->f0x40_32;
    v10 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 112), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 80), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v4))));
    if (!(as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)) > v2)) {
        return 0;
    }
    v11 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v12 = *(uint32_u *)(v11 + 156);
    if (sub_144de6230(v12) == 0) {
        if (a3 != NULL && a3->f0x30_8 == 3) {
            a1->f0x270_64 = v1;
            goto L_b8;
        }
        v13 = (struct s_1454ddf50_34 *)sub_144fa4e80(v12);
        if ((a1->f0x308_8 & 8) == 0) {
            if (v13 == NULL) goto L_b7;
            v14 = v13->f0x2e8_32;
            if (v14 == 0x1ffff) goto L_b7;
            v15 = *(ptr_u *)&g_14abb6918;
            v16 = v14 & 0xfffe0000;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
            v18 = ~v17 & v15->f0x30_32;
            v19 = v17 & 0x7fe0000;
            if ((v18 != 0 || v19 != v16) && ((v18 == 0) & (v19 == v16)) != 1) goto L_b7;
            if (v15->f0x0_64 == 0) goto L_b7;
        }
        v20 = (struct s_1454ddf50_37 *)sub_1450da490(v12);
        if (v20 == NULL) {
            sub_140fac220(v11);
        } else if ((uint8_t)sub_140fac2b0(v20->f0x1348_32, v11) == 0) {
            sub_140fac220(v11);
        }
    }
L_b7:
    a1->f0x270_64 = v1;
    if (a3 == NULL) {
        return v3;
    }
L_b8:
    v21 = a3->f0x30_8;
    if (!(((uint32_t)28 >> ((uint32_t)v21 & 0x1f)) & 1)) {
        return v3;
    }
    if (v21 == 3) {
        v22 = a3->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v22) != 0) {
            v23 = a3;
        } else {
            v24 = (struct s_1454ddf50_38 *)sub_144e63d10(v22);
            if (v24 == NULL) {
                return v3;
            }
            v23 = (struct s_1454ddf50_2 *)sub_1450021b0(v24->f0x688_64);
            if (v23 == NULL) {
                return v3;
            }
        }
        v25 = (struct s_1454ddf50_2 *)sub_144f515e0(v23);
        if (v25->f0x30_8 == 2) {
            if ((uint8_t)(v25->f0xfa_8 - 12) <= 2) {
                v26 = 2;
                goto L_b34;
            }
        }
        v27 = (void *)v25->f0x20_64;
        if (v27 == NULL) {
            return v3;
        }
        if ((uint8_t)sub_140c416c0(v27) == 0) {
            return v3;
        }
        v28 = v25->f0x30_32;
        if (!(((uint32_t)28 >> (v28 & 0x1f)) & 1)) {
            return v3;
        }
        v26 = v28;
    L_b34:
        if ((a1->f0x8_64 & 0xfffffffffffffff0) == (uint64_t)a3) {
            return v3;
        }
        v29 = v26;
        a3 = v25;
    } else {
        if ((a1->f0x8_64 & 0xfffffffffffffff0) == (uint64_t)a3) {
            return v3;
        }
        v26 = v21;
        v29 = v21;
    }
    v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3));
    v31 = (uint32_t)(((uint64_t)a3 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
    a1->f0x26c_32 = ((v29 & 0x1f) << 17) | v31 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000);
    return v3;
}
