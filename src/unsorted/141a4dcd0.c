#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a4dcd0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140095710.h"
#include "unsorted/14010a570.h"
#include "unsorted/1401134d0.h"
#include "unsorted/14031a940.h"
#include "unsorted/1413a1590.h"
#include "unsorted/144e4ae00.h"
#include "unsorted/145007150.h"
#include "unsorted/1451d7080.h"
#include "unsorted/145647140.h"

void sub_141a4dcd0(struct s_141a4dce0_0 *a1, void *a2, struct s_141a4dce0_2 *a3)
{
    sub_141a4dce0(a1, a2, a3); return;
}

uint64_t sub_141a4dce0(struct s_141a4dce0_0 *a1, void *a2, struct s_141a4dce0_2 *a3)
{
    uint8_t v1, v5, v7;
    uint64_t v2, v3, v4;
    struct s_141a4dce0_33 *v6;
    struct s_1413a15a0_2 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27;
    uint32_t v26;
    uint8_t local_228[32];
    uint8_t local_208[256];
    uint8_t local_108[72];
    uint8_t local_c0[10];
    uint128_t local_a8;
    uint128_t local_98;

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
    v8 = (struct s_1413a15a0_2 *)sub_1451d7080(v7, v6, local_208);
    v9 = *(uint128_t *)((void *)a3 + 80);
    v10 = *(uint128_t *)((void *)a3 + 128);
    v11 = *(uint128_t *)((void *)a3 + 96);
    v12 = *(uint128_t *)((void *)a3 + 112);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v10);
    __chkstk();
    v15 = *(uint128_t *)(a2 + 16);
    v16 = *(uint128_t *)a2;
    v17 = v_shuffle32x4(v9, v12, 0, 4, 1, 5);
    v18 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
    *(uint64_u *)local_c0 = 0xffffffff00000000;
    *(uint16_u *)&local_c0[8] = 0xffff;
    v19 = v_shuffle32x4(v_shuffle32x4(v9, v12, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v20 = v_shuffle32x4(v17, v18, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v17, v18, 2, 6, 3, 7);
    v22 = v_fsub32x4(v15, v14);
    v23 = v_fsub32x4(v16, v14);
    v24 = (uint32_t)v22;
    v25 = (uint32_t)v23;
    *(uint128_t *)local_228 = v_fmuladd32x4(v19, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
    *(uint128_t *)&local_228[16] = v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v20)));
    v26 = a3->f0x10_32;
    *(uint128_t *)local_108 = v9;
    *(uint128_t *)&local_108[16] = v11;
    *(uint128_t *)&local_108[32] = v12;
    *(uint128_t *)&local_108[48] = v14;
    *(ptr_u *)&local_108[64] = a3;
    sub_14031bc70(local_c0, v26);
    v27 = *(uint128_t *)((void *)v8 + 32);
    local_98 = *(uint128_t *)((void *)v8 + 48);
    local_a8 = v27;
    v2 = sub_145007150(local_228, &local_a8, &local_98);
    if ((uint8_t)v2 == 0) {
        v2 = sub_1413a1590(a1, local_228, v8, local_108);
    }
    return v2;
}
