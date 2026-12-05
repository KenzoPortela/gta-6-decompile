#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be2d60.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/1400583f0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fc330.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140f46ee0.h"
#include "unsorted/141ce6690.h"
#include "unsorted/141ce6940.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e525d0.h"
#include "unsorted/14515d910.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145a3ebb0.h"

uint64_t sub_143be2d60(struct s_143be2d60_0 *a1, uint32_t a2, uint128_t a3, float a4, uint8_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v6, *v8, *v10, *v28;
    struct s_143be2d60_33 *v2, *v9;
    uint64_t v3, v7, v13, v14, v15, v18, v19, v22, v23, v25, v26, v29, v30, v32, v33;
    struct s_143be2d60_38 *v4;
    uint32_t v5, v11, v20, v24, v27;
    uint8_t v12;
    float v16;
    struct s_143be2d60_34 *v17;
    uint16_t v21;
    struct s_143be2d60_37 *v31;
    uint8_t local_180[8];
    uint32_t local_174;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[128];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_143be2d60_33 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144e25cf0(v2, a2);
    if ((uint16_t)v3 == 0xffff) {
        v4 = (struct s_143be2d60_38 *)sub_144e525d0(*(uint32_u *)(v1 + 156));
        if (v4 == NULL || v4->f0x92_8 != 1) {
            return 0;
        }
        *(ptr_u *)local_180 = a1;
        v5 = v4->f0x1c_32;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)v4->f0x20_64;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + v7);
            if (v8 == NULL) goto continue_b27;
            v9 = *(ptr_u *)v8;
            if (v9 == NULL) goto continue_b27;
            if ((uint8_t)VCALL(v9, 22)(v9)   == 0) goto continue_b27;
            v2 = *(ptr_u *)v8;
            v3 = sub_144e25cf0(v2, a2);
            if ((uint16_t)v3 != 0xffff) {
                a1 = *(ptr_u *)local_180;
                goto L_b2;
            }
        continue_b27:
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
        return 0;
    }
L_b2:
    if ((uint8_t)sub_144e3f970(v2->f0x170_64, (uint16_t)v3) != 0) {
        return 0;
    }
    v10 = (void *)a7;
    v11 = a6;
    v12 = a5;
    v13 = VCALL(a1, 37)(a1, a2, (uint32_t)v3);
    v14 = *(uint64_u *)&g_146df5b88;
    v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    *(uint64_u *)&g_146df5b88 = v15;
    v16 = (float)(int32_t)((uint32_t)v15 & 0x7fff) * 3.051851e-5f;
    if (*(uint8_t *)(v1 + 48) == 2) {
        v17 = (struct s_143be2d60_34 *)sub_14515d910(*(uint32_u *)(v1 + 156));
        if (v17 != NULL) {
            v18 = sub_140f470c0(v17->f0x94_32, v17->f0x98_64, (uint16_t)v3);
            if ((uint32_t)v18 != -1) {
                *(v256_u *)local_118 = *(v256_u *)v10;
                v19 = sub_145a3ebb0(a1, (uint32_t)v18, a3, v12, v11, local_118);
                return v19;
            }
        }
        if (!(as_f32((uint32_t)a3) > v16) && (uint8_t)v13 == 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4684) != 0) {
                return 0;
            }
        }
    }
    v20 = (int16_t)v3;
    *(uint32_u *)local_180 = v20;
    if (((uint8_t)v13 | (as_f32((uint32_t)a3) > v16)) != 0) {
        v21 = 2112;
    } else {
        VCALL(a1, 38)(a1);
        v21 = 2080;
    }
    v22 = *(uint64_u *)&g_14ab4e7c0;
    v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v23;
    v24 = v12 != 0 ? (uint32_t)((uint64_t)v21 + 8192) : (uint32_t)v21;
    local_160 = 0;
    *(v256_u *)local_138 = *(v256_u *)v10;
    v25 = sub_141ce6690(v11, local_138, &local_160);
    v26 = local_160;
    local_174 = v25;
    *(uint16_u *)&local_f8[20] = 0;
    *(uint128_u *)&local_f8[24] = 0;
    *(uint128_u *)&local_f8[36] = 0;
    *(uint64_u *)&local_f8[52] = 0xffffffff;
    *(uint32_u *)&local_f8[60] = 0xffffffff;
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    local_148 = 0;
    local_158 = 0;
    sub_144e43930(v2, &local_168);
    sub_140c629e0(local_f8, local_168, 0.0f, 0xffffffff00000000, &local_158, &local_148, *(uint32_u *)local_180, v26, (uint16_t)(!(a4 > (float)(int32_t)((uint32_t)v23 & 0x7fffff) * 1.1920929e-7f) ? v24 : v24 | 0x400), 0, 0);
    v27 = local_174;
    local_170 = 0;
    sub_141ce6940(v2, local_f8, v27, &local_170);
    v28 = (void *)local_170;
    if (v28 == NULL) {
        return 0;
    }
    v29 = VCALL(v28, 22)(v28);
    v19 = local_170;
    v30 = (uint8_t)v29 != 0 ? v19 : 0;
    if (v27 != 0 || v30 == 0) {
        return v30;
    }
    v31 = (struct s_143be2d60_37 *)a7;
    v32 = v31->f0x8_64;
    if (v32 == 0) {
        return v19;
    }
    v33 = v31->f0x0_64;
    if (v33 == 0) {
        ((fn_t)v32)(v30);
        return v19;
    }
    ((fn_t)v32)(v33, v30);
    return v19;
}
