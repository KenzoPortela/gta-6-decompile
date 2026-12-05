#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141474ef0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14006a390.h"
#include "unsorted/141475310.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_141474ef0(uint64_t a1, struct s_141474ef0_1 *a2, struct s_141474ef0_2 *a3)
{
    uint32_t v1, v6, v14, v15, v26, v33, v37, v41, v42, v45;
    uint64_t v2, v9, v18, v34, v35, v36;
    void *v3, *v8, *v13, *v38, *v39;
    struct s_141474ef0_33 *v4;
    uint16_t v5;
    uint8_t v7, v11, v12, v16, v43;
    struct s_141474ef0_34 *v10;
    float v17, v19, v20, v32, v40, v44;
    uint128_t v21, v22, v23, v24, v25, v27, v28, v29, v30, v31;
    uint32_t local_60;
    uint32_t local_5c;

    if (a3->f0x58_8 != 1) {
        return 0;
    }
    v1 = a3->f0x0_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = *(ptr_u *)(v3 + (v2 << 3) + 3120);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x8_16;
    v6 = v1 >> 16;
    v7 = v4->f0x48_16 != 0;
    if (v6 >= v5) {
        return 0;
    }
    if (((v5 != 0) | v7) == 0) {
        return 0;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    if (a3->f0x54_16 == 0xffff) {
        v9 = a3->f0x8_64;
        v10 = (struct s_141474ef0_34 *)a2->f0x10_64;
        v11 = 1;
        v12 = (int8_t)v9 > -1;
        v13 = (void *)a3 + 8;
    } else {
        v10 = (struct s_141474ef0_34 *)a2->f0x10_64;
        v14 = a3->f0x54_32;
        v9 = a3->f0x8_64;
        v15 = v10->f0x14_32;
        v16 = (int8_t)v9 > -1;
        if (((v14 == v15) & v16) == 1) {
            a3->f0x30_32 = 0x3dcccccd;
            goto L_b29;
        }
        v11 = v14 != v15;
        v12 = v16;
        v13 = (void *)a3 + 8;
    }
    v17 = a2->f0x18_f32;
    if (v17 != 0.0f) {
        v18 = sub_144eb5520(v3, a2->f0x8_64, v10);
        if (v18 != 0) {
            v19 = v17 + (float)(int32_t)(uint32_t)*(uint8_t *)(v18 + 28);
            a2->f0x1c_f32 = v19;
            if (((uint8_t)v9 & 4) == 0) {
                if (a3->f0x50_8 == 1) {
                    if (*(uint8_t *)(v18 + 26) != 0) goto L_b17;
                } else if (*(uint8_t *)(v18 + 27) != 0) goto L_b17;
                v20 = v19 + 100.0f;
                a2->f0x1c_f32 = v20;
            }
        }
    } else {
        v18 = (uint64_t)v8 + (uint64_t)v6 * 52;
        v21 = v_shuffle32x4(v_fsub32x4(*(uint128_u *)v10, *(uint128_u *)v18), 0, 0, 1, 6, 3);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
        a2->f0x1c_32 = v26;
        if (as_f32(v26) > 1e-6f) {
            v27 = v26;
            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            v29 = rcpps(v28);
            v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v21);
        }
        v30 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)((void *)a3 + 64)), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if (-0.2f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))) {
            v18 = ((uint8_t)v9 & 2) == 0;
            v32 = as_f32(v26) + *(float_u *)(g_14616bc88 + (v18 << 2));
            a2->f0x1c_f32 = v32;
        }
    }
L_b17:
    if (((v11 | v12) & 1) == 0) {
        a2->f0x1c_f32 = a2->f0x1c_f32 + 1000.0f;
    }
    if ((int32_t)v9 < 0) {
        if (v10->f0x2c_8 == 0) {
            return a3->f0x30_f32 > a2->f0x1c_f32;
        }
        v33 = 0;
        do {
            if (((uint8_t)v9 & 4) != 0) {
                v34 = v10->f0x14_16;
                v35 = (int16_t)v10->f0x26_16 + v33;
            } else {
                v34 = v10->f0x14_16;
                v35 = (int16_t)v10->f0x26_16 + v33;
                v36 = (v35 << 5) + *(uint64_u *)(*(uint64_u *)(v3 + (v34 << 3) + 3120) + 16);
                if (a3->f0x50_8 != 1) {
                    if (*(uint8_t *)(v36 + 27) == 0) goto continue_b45;
                } else if (*(uint8_t *)(v36 + 26) == 0) goto continue_b45;
            }
            v37 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v3 + (v34 << 3) + 3120) + 16) + (v35 << 5) + 4);
            v38 = *(ptr_u *)(v3 + ((uint64_t)(uint16_t)v37 << 3) + 3120);
            if (v38 == NULL) goto continue_b45;
            v39 = *(ptr_u *)v38;
            if (v39 == NULL) goto continue_b45;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(uint64_u *)v13;
                v3 = *(ptr_u *)&g_14a9e88c0;
            }
            local_60 = a3->f0x10_32;
            if ((uint8_t)sub_141475310(v39 + (uint64_t)(v37 >> 16) * 52, v9, &local_60) == 0) goto continue_b45;
            v40 = a2->f0x1c_f32;
            if (a3->f0x30_f32 > v40) {
                v41 = as_u32(v40);
                a3->f0x30_32 = v41;
                goto L_b29;
            }
        continue_b45:
            v10 = (struct s_141474ef0_34 *)a2->f0x10_64;
            v42 = v33 + 1;
            v43 = v10->f0x2c_8;
            v33 = v42;
        } while (v33 < v43);
        v18 = v43;
        return a3->f0x30_f32 > a2->f0x1c_f32;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = (struct s_141474ef0_34 *)a2->f0x10_64;
        v9 = *(uint64_u *)v13;
    }
    local_5c = a3->f0x10_32;
    v18 = sub_141475310(v10, v9, &local_5c);
    if ((uint8_t)v18 == 0) {
        return a3->f0x30_f32 > a2->f0x1c_f32;
    }
    v44 = a2->f0x1c_f32;
    if (!(a3->f0x30_f32 > v44)) {
        return a3->f0x30_f32 > a2->f0x1c_f32;
    }
    v45 = as_u32(v44);
    a3->f0x30_32 = v45;
L_b29:
    a3->f0x2c_32 = *(uint32_u *)(a2->f0x8_64 + 20);
    a3->f0x28_32 = *(uint32_u *)(a2->f0x10_64 + 20);
    return 0;
}
