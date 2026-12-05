#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434e97c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1410382a0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1434e8be0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/1451b9ca0.h"

void sub_1434e97c0(struct class_146415300 *a1)
{
    struct s_1434e97c0_32 *v1;
    uint32_t v2, v4;
    struct s_1434e97c0_34 *v3, *v20;
    uint128_t v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23;
    void *v10;
    uint64_t v24;
    uint8_t local_59[1];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1434e97c0_32 *)a1->f0x2f0_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 2) {
        return;
    }
    if ((uint8_t)(v1->f0xfa_8 - 12) > 2) {
        return;
    }
    v2 = *(int8_t *)(sub_144e2a320(v1->f0x9c_32) + 25);
    v3 = (struct s_1434e97c0_34 *)a1->f0x2b8_64;
    v3->f0x18_32 = v2;
    v4 = v3->f0x14_32;
    if (v4 != v2) {
        sub_1434e8be0(a1, &local_58, v1, v4 - v2, local_59);
        *(uint128_t *)a1->f0x2b8_64 = local_58;
        a1->vt->vf135(a1, 0.5f);
    } else {
        v5 = *(uint128_t *)((void *)v1 + 112);
        v6 = *(uint128_t *)&a1->f0x250_32;
        v7 = *(uint128_t *)((void *)v1 + 64);
        v8 = *(uint128_t *)((void *)v1 + 80);
        v9 = *(uint128_t *)((void *)v1 + 96);
        v10 = (void *)a1 + 576;
        *(uint128_t *)&a1->f0x260_32 = v6;
        v11 = a1->f0x254_32;
        v12 = a1->f0x258_32;
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v5);
        v15 = a1->f0x250_32;
        *(uint128_t *)v3 = v6;
        v16 = a1->f0x260_32;
        v17 = a1->f0x264_32;
        v18 = v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v14)));
        v19 = a1->f0x268_32;
        *(uint128_t *)&a1->f0x260_32 = v_fmuladd32x4(v9, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v14)));
        v20 = (struct s_1434e97c0_34 *)a1->f0x2b8_64;
        v21 = v20->f0x0_32;
        v22 = v20->f0x4_32;
        v23 = v20->f0x8_32;
        *(uint128_t *)v20 = v_fmuladd32x4(v9, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v14)));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, *(uint128_u *)v10)) & 7) != 0) {
            *(uint128_t *)v10 = v18;
        }
        v24 = sub_141038460(a1);
        if (v24 != 0) {
            local_48 = *(uint128_t *)v10;
            sub_1451b9ca0(v24 + 48, &local_48);
        }
    }
    return;
}
