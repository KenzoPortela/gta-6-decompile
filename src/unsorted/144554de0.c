#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144554de0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14010e990.h"
#include "unsorted/140302820.h"
#include "unsorted/140372fb0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1408bd0c0.h"
#include "unsorted/140947d60.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/140bbf880.h"
#include "unsorted/140c96470.h"
#include "unsorted/140f1c7d0.h"
#include "unsorted/141ac2e00.h"
#include "unsorted/141c74370.h"
#include "unsorted/14208ec30.h"
#include "unsorted/142449ce0.h"
#include "unsorted/14244c0b0.h"
#include "unsorted/14244c0c0.h"
#include "unsorted/144ebbf10.h"
#include "unsorted/1455db8cc.h"

void sub_144554de0(struct s_144554de0_0 *a1, struct s_144554de0_1 *a2, struct s_144554de0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_14208ec30_0 *v1;
    void *v2, *v17, *v27;
    float v3, v6, v7, v9, v10, v11, v12, v13, v14;
    uint32_t v4, v5, v8, v16, v26;
    struct s_144554de0_34 *v15;
    uint64_t v18, v19, v22, v25, v28, v29, v30, v33, v36;
    struct s_144554de0_36 *v20;
    struct s_144554de0_38 *v21, *v24;
    uint16_t v23, v34;
    struct s_144554de0_40 *v31;
    struct s_144554de0_42 *v32, *v35;
    uint8_t v37, v38;
    uint32_t local_80;
    uint32_t local_7c;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14208ec30_0 *)sub_144ebbf10(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = (void *)a1 + 3968;
    } else {
        v2 = (void *)a1 + (int64_t)(int32_t)sub_14208ec30(v1, a4) * 144 + 3492;
    }
    v3 = *(float_u *)v2;
    if (*(float_u *)(g_149e2f020 + ((uint64_t)*(uint8_t *)&g_149e2f02c << 2)) > v3) {
        return;
    }
    v4 = *(uint32_u *)&g_14abbef40;
    if (*(float_u *)(g_149e2f000 + ((uint64_t)*(uint8_t *)&g_149e2f00c << 2)) > v3) {
        if (*(int32_u *)&g_149e2f0a8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_149e2f0a8);
            if (*(uint32_u *)&g_149e2f0a8 == -1) {
                v5 = *(uint32_u *)(g_149e2efe0 + ((uint64_t)*(uint8_t *)&g_149e2efec << 2));
                v6 = *(float_u *)(g_149e2f000 + ((uint64_t)*(uint8_t *)&g_149e2f00c << 2));
                v7 = *(float_u *)(g_149e2f010 + ((uint64_t)*(uint8_t *)&g_149e2f01c << 2));
                v8 = *(uint32_u *)(g_149e2eff0 + ((uint64_t)*(uint8_t *)&g_149e2effc << 2));
                *(uint32_u *)&g_149e2f088 = 0;
                *(uint32_u *)&g_149e2f08c = v8;
                *(float_u *)&g_149e2f094 = v7;
                *(uint32_u *)&g_149e2f098 = v5;
                *(float_u *)&g_149e2f0a0 = v6;
                v9 = v6 - v7;
                *(uint32_u *)&g_149e2f0a4 = 0;
                *(uint32_u *)&g_149e2f090 = (uint32_t)-(int32_t)(0.0f < v7) & as_u32(1.0f / v7);
                *(uint32_u *)&g_149e2f09c = (uint32_t)-(int32_t)(0.0f < v9) & as_u32(1.0f / v9);
                sub_1455db934(&g_149e2f0a8);
            }
        }
        v10 = v3 - *(float_u *)&g_149e2f088;
        v11 = *(float_u *)&g_149e2f08c;
        v12 = *(float_u *)&g_149e2f098;
        v13 = *(float_u *)&g_149e2f0a4;
        v14 = v3 - *(float_u *)&g_149e2f094;
        if (v4 < (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 - *(float_u *)&g_149e2f0a0), (uint128_t)as_u32(v13), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), (uint128_t)as_u32(f32_fma(v14 * *(float_u *)&g_149e2f09c, v13 - v12, v12)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), (uint128_t)as_u32(f32_fma(v10 * *(float_u *)&g_149e2f090, v12 - v11, v11)), (uint128_t)as_u32(v11)))))) + a1->f0x14dc_32) {
            return;
        }
    }
    a1->f0x14dc_32 = v4;
    if ((uint32_t)a4 == 0) {
        return;
    }
    v15 = (struct s_144554de0_34 *)sub_140f1c7d0(&g_14a98d8e0, 0);
    if (v15 == NULL) {
        return;
    }
    v16 = a7;
    v17 = (void *)a6;
    sub_140947d60(v15, a2, 1);
    *(uint128_t *)v15 = *(uint128_t *)v17;
    v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a4 << 4);
    if (*(uint16_u *)(v18 + 8) != (uint16_t)(a4 >> 16)) {
        v19 = 0;
    } else {
        v20 = *(ptr_u *)v18;
        if (v20 == NULL) {
            v19 = 0;
        } else {
            v21 = *(ptr_u *)(v20->f0x8_64 + 32);
            if (v21 == NULL) {
                v19 = 0;
            } else if ((((uint16_t)(a4 >> 32) == 0xfffe) | (v21->f0x10_8 != 6)) != 0) {
                v22 = a4 >> 48;
                v19 = VCALL(v21, 9)(v21, v22 == 0xffff ? 0 : (uint32_t)v22);
            } else {
                v23 = (uint16_t)sub_1403dc2f0(v20, a4 >> 32);
                if (v23 == 0xffff) {
                    v19 = 0;
                } else if (v23 >= v21->f0x9a_16) {
                    v19 = 0;
                } else {
                    v24 = *(ptr_u *)(v21->f0x70_64 + ((uint64_t)v23 << 3));
                    if (v24 == NULL) {
                        v19 = 0;
                    } else {
                        v25 = a4 >> 48;
                        v19 = VCALL(v24, 9)(v24, v25 == 0xffff ? 0 : (uint32_t)v25);
                    }
                }
            }
        }
    }
    sub_14244c0c0(v15, v19, 0);
    sub_141c74370(v15, a4);
    sub_140302820(&local_7c, a4);
    v26 = local_7c;
    sub_14244c0b0(v15, v26);
    v15->f0x28_64 = sub_1409d71c0(a2, v26);
    v15->f0x5c_8 = v15->f0x5c_8 & 0xf9;
    v27 = (void *)v15 + 256;
    v15->f0xf0_32 = v16;
    sub_140947d60(v27, a3, 1);
    v28 = a5;
    *(uint128_t *)v27 = *(uint128_t *)a6;
    v29 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v28 << 4);
    if (*(uint16_u *)(v29 + 8) != (uint16_t)(v28 >> 16)) {
        v30 = 0;
    } else {
        v31 = *(ptr_u *)v29;
        if (v31 == NULL) {
            v30 = 0;
        } else {
            v32 = *(ptr_u *)(v31->f0x8_64 + 32);
            if (v32 == NULL) {
                v30 = 0;
            } else if ((((uint16_t)(v28 >> 32) == 0xfffe) | (v32->f0x10_8 != 6)) != 0) {
                v33 = v28 >> 48;
                v30 = VCALL(v32, 9)(v32, v33 == 0xffff ? 0 : (uint32_t)v33);
            } else {
                v34 = (uint16_t)sub_1403dc2f0(v31, v28 >> 32);
                if (v34 == 0xffff) {
                    v30 = 0;
                } else if (v34 >= v32->f0x9a_16) {
                    v30 = 0;
                } else {
                    v35 = *(ptr_u *)(v32->f0x70_64 + ((uint64_t)v34 << 3));
                    if (v35 == NULL) {
                        v30 = 0;
                    } else {
                        v36 = v28 >> 48;
                        v30 = VCALL(v35, 9)(v35, v36 == 0xffff ? 0 : (uint32_t)v36);
                    }
                }
            }
        }
    }
    sub_14244c0c0(v27, v30, 0);
    sub_141c74370(v27, v28);
    v15->f0x1f0_32 = v16;
    if (a3 != NULL) {
        v37 = a3->f0x30_8;
        if (v37 != 2) {
            v38 = v37;
        } else {
            sub_140302820(&local_80, v28);
            sub_14244c0b0(v27, local_80);
            v15->f0x128_64 = 0;
            v38 = a3->f0x30_8;
        }
        if ((uint8_t)(v38 - 3) <= 1) {
            sub_144555300(a1);
        }
    }
    v15->f0x15c_32 = (v15->f0x15c_32 & 0xfffffff9) | 2;
    sub_142449ce0(v15, 3);
    sub_140bbf880(v15, v16, 0.0, 0.0, 0, 0x3f800000, 0);
    return;
}

void sub_144555300(struct s_144555300_0 *a1)
{
    a1->f0x14d4_32 = (uint32_t)f32_to_i64_trunc(*(float_u *)(g_149e2efd0 + ((uint64_t)*(uint8_t *)&g_149e2efdc << 2))) + *(uint32_u *)&g_14abbef40;
    return;
}
