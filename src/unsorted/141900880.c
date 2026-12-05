#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141900880.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14026a8d0.h"
#include "unsorted/14037f220.h"
#include "unsorted/14059e840.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/141900c20.h"
#include "unsorted/141900c70.h"
#include "unsorted/1440d8ae0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1457db220.h"
#include "unsorted/1457db3c0.h"
#include "unsorted/145908ca0.h"

void sub_141900880(void *a1, struct s_1457db3c0_1 *a2, void *a3, struct s_1457db560_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141900880_33 *v1;
    void *v2, *v5, *v7, *v11, *v27;
    struct s_141900880_34 *v3;
    uint32_t v4, v30;
    uint128_t v6, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v31, v32, v33,
        v34, v36;
    uint64_t v10, v12, v29;
    uint16_t v26;
    struct s_141900880_35 *v28;
    struct s_1440de860_1 *v35;
    struct s_141900880_36 *v37;
    uint8_t local_15e;
    uint8_t local_15d[21];
    uint128_t local_148;
    uint8_t local_138[12];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = (struct s_141900880_33 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        if (((v1->f0x38_32 & 0x200) | (v1->f0x10_32 & 0x200000)) != 0) {
            return;
        }
    }
    v2 = (void *)a7;
    sub_1457db3c0(a1, a2, a3, a4, v2);
    if (*(uint8_t *)v2 != 0) {
        return;
    }
    v3 = (struct s_141900880_34 *)a5;
    v4 = v3->f0x10_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a6;
    local_128 = 0;
    *(uint8_t *)local_15d = 0;
    sub_1457db220(*(uint32_u *)(*(uint64_u *)a1 + 156), local_d8, &local_128, local_15d);
    v6 = *(uint128_t *)a2;
    *(ptr_u *)&local_15d[13] = a2;
    *(uint32_u *)&local_15d[1] = 0xffffffff;
    *(uint64_u *)&local_15d[5] = 0;
    v7 = a3 + 48;
    v8 = v_fsub32x4(v6, *(uint128_u *)v7);
    v9 = v_fmul32x4(v8, v8);
    v10 = 0;
    for (;;) {
        v11 = (void *)v3->f0x0_64;
        v12 = v3->f0x8_64 + v10;
        v13 = *(uint128_t *)(v11 + 48);
        v14 = *(uint128_t *)(v11 + 96);
        v15 = *(uint32_u *)(v12 + 48);
        v16 = *(uint128_t *)(v11 + 64);
        v17 = *(uint32_u *)(v12 + 56);
        v18 = *(uint128_t *)(v11 + 80);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v12 + 62),   &v19);
        v20 = (uint32_t)v19;
        v21 = v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v14)));
        v22 = v_fsub32x4(v21, *(uint128_u *)v7);
        v23 = v_fmul32x4(v22, v22);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) goto continue_b8;
        if (*(uint32_u *)(v12 + 32) == 0) goto continue_b8;
        v24 = *(uint32_u *)(v12 + 44);
        v25 = *(uint32_u *)(v12 + 52);
        v26 = *(uint16_u *)(v12 + 60);
        v27 = (void *)(*(uint64_u *)v5 + v10);
        if ((uint8_t)sub_141900c70(a1, v27) == 0) goto continue_b8;
        v28 = (struct s_141900880_35 *)sub_140aaaec0(*(uint32_u *)(v27 + 32));
        if ((uint8_t)sub_141900c20(v28, 1) == 0) goto continue_b8;
        if (v28 == NULL || v28->f0x30_8 != 2) {
            local_148 = 0;
            v28 = NULL;
            v29 = 0xffffffff;
        } else {
            if ((uint64_t)v28 == sub_14026a8d0(*(uint64_u *)a1, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1)) goto continue_b8;
            local_148 = 0;
            if ((uint64_t)v28 != *(uint64_u *)&local_15d[5]) {
                v30 = (uint32_t)sub_14590b150(*(uint64_u *)a1, v28);
                *(ptr_u *)&local_15d[5] = v28;
                *(uint32_u *)&local_15d[1] = v30;
                v29 = v30;
            } else {
                v29 = *(uint32_u *)&local_15d[1];
            }
        }
        local_e8 = v21;
        __unknown("unlifted vcvtph2ps",   v26,   &v31);
        v32 = (uint32_t)v31;
        local_f8 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v18, v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v16, v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v13, v14)));
        if ((uint8_t)sub_1440de280(*(uint64_u *)a1, &local_148, v28, v29, &local_f8, &local_e8) == 0) goto continue_b8;
        v33 = local_128;
        v34 = local_148;
        v35 = *(ptr_u *)&local_15d[13];
        local_15e = 0;
        local_108 = v33;
        local_118 = v34;
        if ((uint8_t)sub_1440de5d0(a1, v35, a3, &local_118, &local_108, &local_15e, local_138) != 0) {
            v36 = *(uint32_u *)&local_138[8];
            v37 = *(ptr_u *)&local_15d[13];
            *(uint128_t *)((void *)v37 + 16) = v_shuffle32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), local_148, 4, 5, 2, 3);
            v37->f0x50_16 = 137;
            return;
        }
        if (local_15e != 0) {
            return;
        }
    continue_b8:
        v10 = v10 + 64;
        if ((uint64_t)v4 << 6 == v10) {
            return;
        }
    }
}
