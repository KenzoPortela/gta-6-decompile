#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ba9a20.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140095710.h"
#include "unsorted/140103c40.h"
#include "unsorted/14010a570.h"
#include "unsorted/1401134d0.h"
#include "unsorted/14031a940.h"
#include "unsorted/1414f08c0.h"
#include "unsorted/1415c30b0.h"
#include "unsorted/144e4ae00.h"
#include "unsorted/1451d7080.h"
#include "unsorted/145647140.h"

void sub_141ba9a20(struct s_141ba9a30_0 *a1, struct s_141ba9a30_1 *a2, struct s_141ba9a30_2 *a3)
{
    sub_141ba9a30(a1, a2, a3); return;
}

uint64_t sub_141ba9a30(struct s_141ba9a30_0 *a1, struct s_141ba9a30_1 *a2, struct s_141ba9a30_2 *a3)
{
    uint8_t v1, v5, v7;
    uint64_t v2, v3, v4;
    struct s_141ba9a30_33 *v6;
    struct s_1415c30c0_2 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32;
    uint32_t v33;
    uint8_t local_248[80];
    uint8_t local_1f8[256];
    uint8_t local_f8[72];
    uint8_t local_b0[10];

    if (a3->f0x38_64 == 0) {
        v1 = 1;
    } else {
        v1 = (a3->f0x1c_8 & 8) == 0;
    }
    v2 = sub_144e4ae00(a1, a3, a1->f0x492_8);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    if (a1->f0x48e_8 == 1) {
        v3 = a1->f0x430_64;
        v4 = a1->f0x438_64;
        if (v3 == 0) {
            v2 = ((fn_t)v4)(a3);
        } else {
            v2 = ((fn_t)v4)(v3, a3);
        }
        if ((uint8_t)v2 == 0) {
            return v2;
        }
    }
    v5 = a1->f0x493_8 ^ 1;
    v2 = (v2 & 0xffffffffffffff00) | v5;
    if ((v1 | v5) != 1 || (a1->f0x494_8 == 1 && (a3->f0x19_8 & 0x10) != 0)) {
        return v2;
    }
    v6 = *(ptr_u *)(a3->f0x8_64 + 32);
    if (v6->f0x10_8 != 6 || v6->f0x88_64 == 0) {
        v2 = a3->f0xf8_64;
        if ((a1->f0x480_64 & v2) != 0) {
            return v2;
        }
    }
    v7 = *(uint8_t *)(sub_14010a570(a1) + 31);
    v8 = (struct s_1415c30c0_2 *)sub_1451d7080(v7, v6, local_1f8);
    v9 = *(uint128_t *)((void *)a3 + 80);
    v10 = *(uint128_t *)((void *)a3 + 128);
    v11 = *(uint128_t *)((void *)a3 + 96);
    v12 = *(uint128_t *)((void *)a3 + 112);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v10);
    __chkstk();
    v15 = v_shuffle32x4(v9, v12, 0, 4, 1, 5);
    v16 = v_fsub32x4(*(uint128_t *)((void *)a2 + 64), v14);
    v17 = v_fsub32x4(*(uint128_t *)((void *)a2 + 48), v14);
    v18 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
    v19 = v_shuffle32x4(v_shuffle32x4(v9, v12, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v20 = v_shuffle32x4(v15, v18, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v15, v18, 2, 6, 3, 7);
    v22 = (uint32_t)v16;
    v23 = (uint32_t)v17;
    *(uint128_t *)&local_248[48] = v_fmuladd32x4(v19, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v20)));
    *(uint128_t *)&local_248[64] = v_fmuladd32x4(v19, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v20)));
    v24 = a2->f0x0_32;
    v25 = a2->f0x4_32;
    v26 = a2->f0x8_32;
    v27 = a2->f0x18_32;
    v28 = a2->f0x28_32;
    v29 = a2->f0x10_32;
    v30 = a2->f0x14_32;
    v31 = a2->f0x20_32;
    v32 = a2->f0x24_32;
    *(uint128_t *)local_248 = v_fmuladd32x4(v19, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v20)));
    *(uint64_u *)local_b0 = 0xffffffff00000000;
    *(uint16_u *)&local_b0[8] = 0xffff;
    *(uint128_t *)&local_248[16] = v_fmuladd32x4(v19, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v20)));
    *(uint128_t *)&local_248[32] = v_fmuladd32x4(v19, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v20)));
    v33 = a3->f0x10_32;
    *(uint128_t *)local_f8 = v9;
    *(uint128_t *)&local_f8[16] = v11;
    *(uint128_t *)&local_f8[32] = v12;
    *(uint128_t *)&local_f8[48] = v14;
    *(ptr_u *)&local_f8[64] = a3;
    sub_14031bc70(local_b0, v33);
    v2 = sub_1415c30b0(a1, local_248, v8, local_f8);
    return v2;
}
