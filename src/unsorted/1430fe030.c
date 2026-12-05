#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430fe030.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140bbed00.h"
#include "unsorted/141269f80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14513b900.h"
#include "unsorted/14521f310.h"

int8_t sub_1430fe030(struct s_1430fe030_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    struct s_1430fe030_32 *v1, *v31;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v25, v27, v29;
    void *v13, *v22, *v34;
    uint32_t v16, v20, v26, v32, v35, v36;
    uint64_t v17, v33, v37, v38;
    struct s_1430fe030_33 *v18;
    uint16_t v19;
    bool v21;
    struct s_1430fe030_34 *v23;
    float v24, v28, v30;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[116];

    if (a4 == 0) {
        v1 = (struct s_1430fe030_32 *)a1->f0x8_64;
        v2 = *(uint128_t *)v1;
        v3 = v_fsub32x4(*(uint128_t *)a1->f0x28_64, *(uint128_u *)a1->f0x30_64);
        v4 = *(uint128_u *)*(uint64_u *)a1->f0x20_64;
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, v4), v3), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rcpps(v7);
        v11 = v_fmuladd32x4(v3, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v7) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4);
        v12 = v_fsub32x4(v11, v2);
        v13 = (void *)a1->f0x10_64;
    } else {
        v1 = (struct s_1430fe030_32 *)a1->f0x8_64;
        v11 = *(uint128_t *)a1->f0x0_64;
        v12 = v_fsub32x4(v11, *(uint128_u *)v1);
        v13 = (void *)a1->f0x10_64;
    }
    v14 = v_fmul32x4(v12, v12);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > *(float_u *)v13) {
        return 0;
    }
    v15 = v_fmuladd32x4(*(uint128_t *)a1->f0x18_64, *(uint128_u *)a2, v11);
    if (v1->f0x28_8 == 0) {
        sub_140bbed00(local_d8);
        *(uint32_u *)&local_d8[88] = 0x3fff;
        *(uint128_t *)local_d8 = v15;
        *(uint32_u *)&local_d8[16] = 0x40a00000;
        if ((uint8_t)sub_14513b900(local_d8) != 0) {
            v16 = *(uint32_u *)&local_d8[112];
            v17 = (uint64_t)v16 & 0xffff;
            if (v17 != 0xffff && (uint32_t)v17 <= 4799) {
                v18 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v17 << 3) + 3120);
                if (v18 != NULL) {
                    v19 = v18->f0x8_16;
                    v20 = v16 >> 16;
                    v21 = v18->f0x48_16 != 0;
                    if (v20 < v19 && ((v19 != 0) | v21) != 0) {
                        v22 = (void *)v18->f0x0_64;
                        if (v22 != NULL && (*(uint8_t *)(v22 + (uint64_t)v20 * 52 + 49) & 1) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
        v1 = (struct s_1430fe030_32 *)a1->f0x8_64;
    }
    v23 = (struct s_1430fe030_34 *)sub_141272b70(2, v1->f0x60_64);
    if (v23 == NULL) {
        return 0;
    }
    v23->f0xc_32 = *(uint32_u *)(*(uint64_u *)a1->f0x38_64 + 20);
    *(uint128_t *)((void *)v23 + 64) = *(uint128_u *)*(uint64_u *)a1->f0x38_64;
    *(uint128_t *)((void *)v23 + 240) = v15;
    v24 = *(float_u *)a1->f0x40_64;
    v23->f0xd4_f32 = v24;
    v25 = (uint128_t)as_u32(v24 * -0.5f);
    v23->f0xd0_32 = *(uint32_u *)a1->f0x48_64;
    *(uint128_t *)((void *)v23 + 48) = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)a1->f0x50_64, v15);
    *(uint128_t *)((void *)v23 + 224) = *(uint128_t *)a1->f0x50_64;
    v23->f0x8_32 = a3;
    v23->f0x14_8 = 0;
    v26 = *(uint32_u *)a1->f0x48_64;
    v27 = *(uint32_u *)a1->f0x40_64;
    local_f8 = *(uint128_t *)a1->f0x50_64;
    local_e8 = v15;
    sub_14521f310((void *)v23 + 80, &local_e8, &local_f8, v27, v26, 1);
    sub_14126de50(v23, *(uint64_u *)(a1->f0x8_64 + 96));
    sub_141275220(v23, *(uint64_u *)(a1->f0x8_64 + 96), __noarg);
    v28 = *(float_u *)(a1->f0x8_64 + 28);
    if (v28 >= 0.0f) {
        v29 = (uint128_t)as_u32(v28);
    } else {
        v30 = f32_max_x86(*(float_u *)a2, 4.0f);
        v29 = (uint128_t)as_u32(v30 + v30);
    }
    sub_1412752d0(v23, v29, -0.125f);
    v31 = (struct s_1430fe030_32 *)a1->f0x8_64;
    v32 = v31->f0x44_32;
    if (v32 != v31->f0x40_32) {
        v33 = v32;
        v34 = (void *)v31->f0x48_64;
    } else {
        v35 = (v32 > 1 ? v32 >> 1 : 1) + v32;
        v34 = (void *)sub_144d9c140(8, (uint64_t)v35 << 3);
        v36 = v31->f0x44_32;
        if (v36 != 0) {
            memcpy(v34, v31->f0x48_64, (uint64_t)v36 << 3);
        }
        v37 = v31->f0x48_64;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
        v31->f0x48_64 = (uint64_t)v34;
        v31->f0x40_32 = v35;
        v33 = v31->f0x44_32;
    }
    v38 = (uint32_t)v33;
    v31->f0x44_32 = v33 + 1;
    *(ptr_u *)(v34 + (v38 << 3)) = v23;
    return 1;
}
