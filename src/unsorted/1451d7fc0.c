#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d7fc0.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140064010.h"
#include "unsorted/14031c8d0.h"
#include "unsorted/14034efb0.h"
#include "unsorted/1408e1390.h"
#include "unsorted/140ef42e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/1451d81f0.h"
#include "unsorted/1451d8210.h"

void sub_1451d7fc0(struct s_1451d7fc0_0 *a1, void *a2, uint64_t a3)
{
    struct s_1451d7fc0_32 *v1;
    uint16_t v2, v19;
    struct s_1451d7fc0_33 *v3, *v17, *v20, *v33;
    uint32_t v4, v5, v6, v7, v21, v22, v27, v28;
    struct s_1451d7fc0_34 *v8;
    uint8_t v9;
    uint128_t v10, v11, v12, v25, v26;
    uint64_t v13, v14, v16, v29, v30, v32;
    struct s_1451d81f0_0 *v15, *v31;
    struct s_1451d7fc0_36 *v18;
    void *v23;
    v256_t v24;
    uint64_t local_90;
    uint8_t local_88[64];

    local_90 = a3;
    v1 = (struct s_1451d7fc0_32 *)sub_140ef42e0(a2);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = (struct s_1451d7fc0_33 *)a1->f0x30_64;
            v4 = v3->f0x0_32;
            v5 = v3->f0x4_32;
            v6 = v4 - v5;
            v7 = v2 < v6 ? (uint32_t)v2 : v6;
            v8 = (struct s_1451d7fc0_34 *)local_90;
            v9 = v8->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v9, v8->f0x9c_32, local_88) == 0) {
                v10 = 0;
            } else {
                v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_88 << 4));
            }
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) && v4 != v5) {
                v13 = 0;
                v14 = 0;
                do {
                    v15 = (struct s_1451d81f0_0 *)a1->f0x38_64;
                    if ((uint8_t)sub_1451d81f0(v15) == 0) {
                        return;
                    }
                    v16 = local_90;
                    v17 = (struct s_1451d7fc0_33 *)a1->f0x30_64;
                    *(uint64_u *)local_88 = v1->f0x0_64 + v13;
                    *(uint64_u *)&local_88[8] = v16;
                    *(ptr_u *)&local_88[16] = a2;
                    *(uint32_u *)&local_88[24] = v14;
                    *(uint16_u *)&local_88[28] = 0;
                    *(ptr_u *)&local_88[32] = v15;
                    sub_1451d8210(v17, local_88);
                    v14 = v14 + 1;
                    v13 = v13 + 160;
                } while (v7 + (v7 == 0) != v14);
            }
        }
    }
    v18 = (struct s_1451d7fc0_36 *)sub_1408e1630(a2);
    if (v18 == NULL) {
        return;
    }
    v19 = v18->f0x8_16;
    if (v19 == 0) {
        return;
    }
    v20 = (struct s_1451d7fc0_33 *)a1->f0x30_64;
    v21 = v20->f0x0_32;
    v22 = v20->f0x4_32;
    v23 = (void *)local_90;
    v24 = *(v256_u *)(v23 + 64);
    *(v256_u *)&local_88[16] = *(v256_u *)(v23 + 80);
    *(v256_u *)local_88 = v24;
    v25 = *(uint128_t *)(v23 + 112);
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25);
    if ((uint32_t)sub_144edb5f0(local_88, 0.0) != 1) {
        return;
    }
    v27 = v21 - v22;
    if (v21 == v22) {
        return;
    }
    v28 = v19 < v27 ? (uint32_t)v19 : v27;
    v29 = 0;
    v30 = 0;
    do {
        v31 = (struct s_1451d81f0_0 *)a1->f0x38_64;
        if ((uint8_t)sub_1451d81f0(v31) == 0) {
            return;
        }
        v32 = local_90;
        v33 = (struct s_1451d7fc0_33 *)a1->f0x30_64;
        *(uint64_u *)local_88 = v18->f0x0_64 + v29;
        *(uint64_u *)&local_88[8] = v32;
        *(ptr_u *)&local_88[16] = a2;
        *(uint32_u *)&local_88[24] = v30;
        *(uint16_u *)&local_88[28] = 256;
        *(ptr_u *)&local_88[32] = v31;
        sub_1451d8210(v33, local_88);
        v30 = v30 + 1;
        v29 = v29 + 160;
    } while (v28 + (v28 == 0) != v30);
    return;
}
