#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14165e710.h"
#include "unsorted/140005030.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14014d520.h"
#include "unsorted/141046710.h"
#include "unsorted/14165ea60.h"
#include "unsorted/1424e2cc0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/14521f310.h"
#include "unsorted/1452b43a0.h"

void sub_14165e710(struct s_14165e710_0 *a1, struct s_14165e710_1 *a2)
{
    uint32_t v1, v5, v16, v25, v26, v28, v29;
    void *v2, *v3, *v6, *v7, *v8, *v9, *v31, *v32, *v33;
    struct s_14165e710_32 *v4;
    uint128_t v10, v11, v12, v13, v14, v15, v17, v18, v23, v24;
    uint64_t v19, v27, v34;
    v256_t v20, v21, v22, v35, v36, v37;
    struct s_14165e710_34 *v30;
    uint8_t local_108[56];
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];

    if (a1->f0x0_32 != 0) {
        v1 = a2->f0x4_32;
        a2->f0x4_32 = v1 + 1;
        v2 = (void *)a2 + ((uint64_t)v1 << 7);
        v3 = v2 + 16;
        *(uint64_u *)(v2 + 32) = 0x3f8000003f800000;
        *(uint64_u *)(v2 + 40) = 0x3f8000003f800000;
        *(uint64_u *)(v2 + 48) = 0x3f8000003f800000;
        *(uint64_u *)(v2 + 56) = 0x3f8000003f800000;
        *(uint64_u *)(v2 + 64) = 0x3f8000003f800000;
        *(uint64_u *)(v2 + 72) = 0x3f8000003f800000;
        *(uint128_t *)v3 = 0;
        sub_141046710(sub_1452b6870(a1->f0x4_32), v3, 0.0f, 0.0f); return;
    }
    v4 = (struct s_14165e710_32 *)sub_1452b6800(a1->f0x4_32);
    v5 = a2->f0x4_32;
    v6 = (void *)a2 + ((uint64_t)v5 << 7);
    v7 = v6 + 16;
    a2->f0x4_32 = v5 + 1;
    *(uint64_u *)(v6 + 32) = 0x3f8000003f800000;
    *(uint64_u *)(v6 + 40) = 0x3f8000003f800000;
    v8 = v6 + 48;
    *(uint64_u *)v8 = 0x3f8000003f800000;
    *(uint64_u *)(v8 + 8) = 0x3f8000003f800000;
    v9 = v6 + 64;
    *(uint64_u *)v9 = 0x3f8000003f800000;
    *(uint64_u *)(v9 + 8) = 0x3f8000003f800000;
    *(uint128_t *)v7 = 0;
    if ((uint8_t)sub_14165ea60(*(uint32_u *)(v4->f0x20_64 + 92)) != 0) {
        *(uint128_t *)local_a8 = 0;
        sub_1424e2cc0(local_a8, &local_cc, &local_d0);
        v10 = *(uint128_t *)((void *)v4 + 80);
        v11 = *(uint128_t *)((void *)v4 + 112);
        v12 = *(uint32_u *)&local_a8[4];
        v13 = *(uint32_u *)&local_a8[8];
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = *(uint32_u *)local_a8;
        v16 = local_d0;
        v17 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)((void *)v4 + 96), v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)((void *)v4 + 64), v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v11))));
        v18 = local_cc;
        local_c8 = v10;
        local_b8 = v17;
        sub_14521f310(v7, &local_b8, &local_c8, v18, v16, 1);
    } else {
        v19 = sub_144eb4210(v4->f0x9c_32);
        if (v19 == 0) {
            sub_14014d520(v7, v4, 0);
        } else {
            v20 = *(v256_u *)(v19 + 192);
            v21 = *(v256_u *)(v19 + 224);
            v22 = *(v256_u *)(v19 + 256);
            *(v256_u *)(v6 + 112) = *(v256_u *)(v19 + 288);
            *(v256_u *)(v6 + 80) = v22;
            *(v256_u *)v8 = v21;
            *(v256_u *)v7 = v20;
        }
    }
    v23 = *(uint32_u *)&g_147f55f2c;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    *(uint128_t *)v9 = v_fmul32x4(v24, *(uint128_u *)v9);
    sub_144f1c300(v7);
    *(uint64_u *)local_a8 = 6;
    sub_144eb44c0(v4->f0x30_8, v4->f0x9c_32, local_a8);
    v25 = *(uint32_u *)&local_a8[4];
    if (v25 == 0) {
        return;
    }
    v26 = a2->f0x0_32;
    v27 = 0;
    v28 = v24;
    for (;;) {
        v29 = a2->f0x4_32;
        if (v29 == v26) break;
        v30 = *(ptr_u *)(local_108 + v27 + 104);
        if (v30 != NULL) {
            a2->f0x4_32 = v29 + 1;
            v31 = (void *)a2 + 16 + ((uint64_t)v29 << 7);
            *(uint64_u *)(v31 + 16) = 0x3f8000003f800000;
            *(uint64_u *)(v31 + 24) = 0x3f8000003f800000;
            v32 = v31 + 32;
            *(uint64_u *)v32 = 0x3f8000003f800000;
            *(uint64_u *)(v32 + 8) = 0x3f8000003f800000;
            v33 = v31 + 48;
            *(uint64_u *)v33 = 0x3f8000003f800000;
            *(uint64_u *)(v33 + 8) = 0x3f8000003f800000;
            *(uint128_t *)v31 = 0;
            v34 = sub_144eb4210(v30->f0x9c_32);
            if (v34 == 0) {
                sub_14014d520(v31, v30, 0);
                v28 = *(uint32_u *)&g_147f55f2c;
            } else {
                v35 = *(v256_u *)(v34 + 192);
                v36 = *(v256_u *)(v34 + 224);
                v37 = *(v256_u *)(v34 + 256);
                *(v256_u *)(v31 + 96) = *(v256_u *)(v34 + 288);
                *(v256_u *)(v31 + 64) = v37;
                *(v256_u *)v32 = v36;
                *(v256_u *)v31 = v35;
            }
            *(uint128_t *)v33 = v_fmul32x4(v_shuffle32x4((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0), *(uint128_u *)v33);
            sub_144f1c300(v31);
            v26 = a2->f0x0_32;
        }
        v27 = v27 + 8;
        if ((uint64_t)v25 << 3 == v27) break;
    }
    return;
}
