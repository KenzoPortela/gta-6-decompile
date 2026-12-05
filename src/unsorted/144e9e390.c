#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e9e390.h"
#include "unsorted/140005030.h"
#include "unsorted/1400065c0.h"
#include "unsorted/144f048e0.h"
#include "unsorted/1453d2170.h"

void sub_144e9e390(void *a1, uint32_t a2, int32_t a3)
{
    uint64_t v1, v19, v20, v21, v30, v41, v42;
    struct s_144e9e390_32 *v2;
    struct s_144e9e390_33 *v3;
    struct s_144e9e390_34 *v4;
    uint32_t v5, v8, v10, v14, v15, v18, v22, v24, v27, v33;
    uint8_t v6;
    void *v7, *v9, *v16, *v17, *v28, *v29;
    uint16_t v11, v25;
    bool v12;
    uint128_t v13, v23, v26, v31, v32, v34, v35, v36, v37, v38, v39, v40;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if (a3 < 0) {
        return;
    }
    if ((int32_t)VCALL(a1, 15)(a1)   <= a3) {
        return;
    }
    v1 = (uint32_t)a3;
    v2 = (struct s_144e9e390_32 *)VCALL(a1, 3)(a1, v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144e9e390_33 *)sub_144f0eb80(v2->f0x0_32, a2);
    if (v3 == NULL) {
        return;
    }
    VCALL(a1, 5)(a1, local_118, v1);
    v4 = (struct s_144e9e390_34 *)v3->f0x80_64;
    v5 = v2->f0x4_32;
    v6 = v3->f0x10_32;
    local_11c = a3;
    v7 = (void *)v4->f0x10_64;
    v8 = v5 & 0xf;
    v9 = *(ptr_u *)(v7 + ((v5 >> 13) & 0x7f0));
    *(ptr_u *)&local_118[24] = v7;
    v10 = v5 >> 4;
    v11 = *(uint16_u *)(v9 + ((uint64_t)(v10 & 0x1fff) << 1));
    v12 = (v6 & 1) == 0;
    if (v12) {
        v13 = *(uint128_t *)(v3->f0x78_64 + ((uint32_t)v11 << 4));
        v14 = 0xfffff556;
    } else {
        v15 = (((uint32_t)v11 >> 1) * 0xc00d) >> 26;
        v16 = *(ptr_u *)(*(uint64_u *)(v3->f0x70_64 + 16) + (v15 << 4));
        if (v16 == NULL) {
            v13 = *(uint128_t *)(v3->f0x78_64 + ((uint32_t)v11 << 4));
            v14 = 0xfffff556;
        } else {
            v17 = v16 + (uint64_t)(v11 + v15 * 0xfffff556) * 6;
            v13 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v17, *(uint16_u *)(v17 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v3 + 96)), *(uint128_u *)v3->f0xe0_64);
            v14 = 0xfffff556;
        }
    }
    if (v8 != 0) {
        v18 = v10 & 0xfffff;
        v19 = v18;
        v20 = 1;
        v21 = (uint64_t)(v18 << 2) * 3;
        v22 = v5;
        v23 = *(uint128_t *)local_118;
        for (;;) {
            v24 = ((uint32_t)v20 == v8 ? 0 : (uint32_t)v20) + v18;
            v25 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_118[24] + (v24 >> 13 << 4)) + ((uint64_t)(v24 & 0x1fff) << 1));
            if (v12) {
                v26 = *(uint128_t *)(v3->f0x78_64 + ((uint32_t)v25 << 4));
            } else {
                v27 = (((uint32_t)v25 >> 1) * 0xc00d) >> 26;
                v28 = *(ptr_u *)(*(uint64_u *)(v3->f0x70_64 + 16) + (v27 << 4));
                if (v28 == NULL) {
                    v26 = *(uint128_t *)(v3->f0x78_64 + ((uint32_t)v25 << 4));
                } else {
                    v29 = v28 + (uint64_t)(v25 + v27 * v14) * 6;
                    v26 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v29, *(uint16_u *)(v29 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v3 + 96)), *(uint128_u *)v3->f0xe0_64);
                }
            }
            v30 = *(uint64_u *)(*(uint64_u *)(v3->f0x88_64 + 16) + (((uint32_t)v19 / 1365) << 4)) + (v21 - v19 / 1365 * 0x3ffc);
            if (*(uint32_u *)v30 != -1 && (*(uint8_t *)(v30 + 8) & 8) == 0) goto continue_b14;
            v31 = *(uint128_t *)local_118;
            v32 = v_fsub32x4(v26, v13);
            local_120 = v22;
            local_f8 = v13;
            local_e8 = v32;
            local_d8 = v31;
            if (1.0000001e-6f > as_f32((uint32_t)sub_1453d2850(&local_f8, &local_e8, &local_d8))) {
                v33 = local_120;
                v34 = v_shuffle32x4(v32, v32, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
                v35 = v_shuffle32x4(v_shuffle32x4(v34, v32, 0, 4, 1, 5), v34, 0, 1, -1, 4);
                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                if (as_f32((uint32_t)v38) > 0.0001f) {
                    v39 = rsqrtps(v38);
                    v40 = v_fadd32x4(v_fcmp_olt32x4(0, v38) & v_fmul32x4(v_fmul32x4(v35, u128(0x3b03126f3b03126f, 0x3b03126f3b03126f)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39)), v23);
                    local_b8 = v40;
                    v41 = sub_144f0dea0(v3, &local_b8, v33, 0.0f);
                    v22 = local_120;
                    if ((uint8_t)v41 == 0) {
                        v14 = 0xfffff556;
                        goto continue_b14;
                    }
                    *(uint128_t *)local_118 = v40;
                    v14 = 0xfffff556;
                    v23 = v40;
                    goto continue_b14;
                }
                v22 = v33;
            } else {
                v22 = local_120;
            }
            v14 = 0xfffff556;
        continue_b14:
            if ((uint32_t)(-v8 + v20 + 1) != 1) {
                v19 = v19 + 1;
                v13 = v26;
                v20 = (uint32_t)v20 + 1;
                v21 = v21 + 12;
            } else {
                break;
            }
        }
    }
    v42 = local_11c;
    local_c8 = *(uint128_t *)local_118;
    VCALL(a1, 7)(a1, v42, &local_c8);
    return;
}
