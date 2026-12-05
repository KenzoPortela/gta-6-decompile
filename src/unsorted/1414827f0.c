#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414827f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001c6c0.h"
#include "unsorted/140052c00.h"
#include "unsorted/1403099a0.h"
#include "unsorted/14030a5f0.h"
#include "unsorted/14031ef90.h"
#include "unsorted/14050e550.h"
#include "unsorted/1405780c0.h"
#include "unsorted/14112d920.h"
#include "unsorted/1411c5d30.h"
#include "unsorted/1414eb7c0.h"
#include "unsorted/14199c0b0.h"
#include "unsorted/141dc9fb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f68150.h"
#include "unsorted/144f857b0.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145761f20.h"
#include "unsorted/145761f60.h"

void sub_1414827f0(struct class_1465b6020 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v20;
    bool v7;
    uint64_t v8, v10, v11, v19, v21;
    uint16_t v9, v15, v16;
    void *v12;
    struct s_1414827f0_32 *v13;
    int64_t v14, v17;
    int32_t v18, v22, v23;
    uint8_t local_78[32];
    uint128_t local_58;

    *(uint64_u *)&local_78[16] = 0;
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[24] = 0x3f800000;
    if (a1->f0x344_32 != a1->f0x348_32) {
        for (;;) {
            v1 = a1->f0x340_32;
            v2 = v1 - 1;
            do {
                v3 = a1->f0x344_32;
                v4 = v3 + 1;
                v5 = *(uint32_u *)(a1->f0x350_64 + ((uint64_t)(v3 & v2) << 2));
                if (v5 != v4) continue;
                v6 = a1->f0x344_32;
                v7 = v3 == v6;
                a1->f0x344_32 = v7 ? v4 : v6;
                if (v3 == v6) {
                    v8 = (uint32_t)(v7 ? (uint64_t)v3 : (uint64_t)v6) & v2;
                    *(v256_u *)local_78 = *(v256_u *)(a1->f0x358_64 + (v8 << 5));
                    *(uint32_u *)(a1->f0x350_64 + (v8 << 2)) = v3 + v1;
                    sub_141482e00(a1, local_78);
                    break;
                }
            } while (v4 <= v5);
            if (a1->f0x344_32 == a1->f0x348_32) break;
        }
    }
    if ((uint8_t)sub_144f862f0() != 0) {
        sub_141482d20(a1); return;
    }
    v9 = a1->f0x338_16;
    if (v9 == 0) {
        return;
    }
    v10 = a1->f0x330_64 + 28;
    v11 = 0;
    do {
        v12 = (void *)(v10 + v11);
        v13 = *(ptr_u *)(v12 - 12);
        if (v13 != NULL) {
            local_58 = *(uint128_t *)(v12 - 28);
            v13->f0x30_32 = (uint32_t)sub_141482a10(a1, *(uint32_u *)(v12 - 4), *(uint32_u *)v12, &local_58);
        }
        v11 = v11 + 32;
    } while ((uint32_t)v9 << 5 != v11);
    v14 = v9;
    v15 = (uint64_t)v9 - 1;
    v16 = v9;
    for (;;) {
        v17 = v14 - 1;
        if (*(uint64_u *)(a1->f0x330_64 + (v17 << 5) + 16) == 0) {
            v18 = (uint32_t)v16 - 1;
            if (v18 > (uint16_t)v17) {
                v19 = (uint64_t)((uint32_t)v15 << 5) + 56;
                v20 = v15;
                for (;;) {
                    v21 = a1->f0x330_64 + v19;
                    *(uint128_t *)(v21 - 56) = *(uint128_t *)(v21 - 24);
                    sub_14199c0b0(v21 - 40, *(uint64_u *)(v21 - 8));
                    v22 = v20 + 1;
                    *(uint64_u *)(v21 - 32) = *(uint64_u *)v21;
                    v23 = (uint32_t)a1->f0x338_16 - 1;
                    if (v23 <= v22) {
                        v16 = v23;
                        break;
                    }
                    v19 = v19 + 32;
                    v20 = v22;
                }
            } else {
                v16 = v18;
            }
            a1->f0x338_16 = v16;
        }
        if (v14 < 2) break;
        v14 = v17;
        v15 = (uint32_t)v15 - 1;
    }
    return;
}

float sub_141482a10(struct class_1465b6020 *a1, uint128_t a2, float a3, void *a4)
{
    struct s_141482a10_32 *v1;
    uint128_t v2, v3, v8, v9, v10, v11, v12, v13, v19;
    void *v4;
    uint32_t v5, v6;
    float v7, v14, v15, v16, v17, v18, v21;
    struct s_141482a10_33 *v20;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_141482a10_32 *)a1->f0x270_64;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)((void *)a1 + 80);
    v4 = (void *)a1->f0x928_64;
    v5 = v1->f0x1ac_32;
    v6 = v1->f0x1b0_32;
    if (v4 == NULL) {
        v7 = 1.0f;
    } else {
        v8 = *(uint128_t *)(v4 + 112);
        local_78 = v_sub16x8(v3, v8);
        v9 = v_shuffle32x4(v_fsub32x4(v3, v8), local_78, 0, 1, 2, 7);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        v16 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32)));
        v17 = v16 / v1->f0x1cc_f32;
        if (!(v17 >= 1.0f)) {
            v7 = 1.0f;
        } else {
            v18 = as_f32(rsqrtss(as_u32(v17)));
            v7 = v18 * -0.5f * f32_fma(v18, v17 * v18, -3.0f);
        }
    }
    local_58 = v3;
    local_68 = v2;
    v19 = sub_141482bb0(&local_58, v5, v6, a2, a3, &local_68);
    v20 = (struct s_141482a10_33 *)sub_144f68150();
    v21 = v1->f0x1d0_f32;
    return v7 * as_f32((uint32_t)v19) * f32_fma(v1->f0x1d4_f32 - v21, v20->f0x7c_f32, v21);
}

float sub_141482bb0(void *a1, float a2, float a3, float a4, uint32_t a5, uint64_t a6)
{
    uint128_t v1, v3, v4, v5, v6, v7;
    float v2, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = *(uint128_t *)a1;
    v2 = a3 * as_f32(a5);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a6);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32(rsqrtss((uint32_t)v7));
    v9 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v7, as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * as_f32((uint32_t)v7), 0.5f), v8, v8) * as_f32((uint32_t)v7)), 0, 32)));
    v10 = v2 - a2;
    if (!(v10 >= 1e-6f)) {
        if (v9 >= v2) {
            v11 = 0.5f;
        } else {
            v11 = -0.5f;
        }
    } else {
        v12 = (v9 - a2) / v10;
        if (0.0f > v12) {
            v11 = -0.5f;
        } else {
            v13 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v12), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v12), 0, 32)));
            if (v13 > 0.0f) {
                if (!(1.0f > v13)) {
                    v11 = -0.5f;
                } else {
                    v11 = as_f32((uint32_t)as_u128(cosf(v13 * 3.1415927f))) * 0.5f;
                }
            } else {
                v11 = 0.5f;
            }
        }
    }
    v14 = 0.5f - v11;
    if (v14 > 0.0f) {
        if (!(1.0f > v14)) {
            v15 = 0.0f;
        } else {
            v15 = as_f32((uint32_t)as_u128(cosf(v14 * 1.5707964f)));
        }
    } else {
        v15 = 1.0f;
    }
    return (1.0f - v15) * a4;
}

void sub_141482d20(struct class_1465b6020 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v7;
    struct s_1414eb7c0_0 *v3;
    void *v5, *v6;
    struct s_1450cb0e0_0 *v8;

    v1 = a1->f0x338_16;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a1->f0x330_64 + v2 + 16);
            if (v3 != NULL) {
                sub_1414eb7c0(v3);
                sub_14199c0b0(a1->f0x330_64 + v2 + 16, 0);
            }
            v2 = v2 + 32;
            if ((uint32_t)v1 << 5 == v2) break;
        }
    }
    v4 = a1->f0x33a_16;
    v5 = (void *)a1->f0x330_64;
    if (v4 != 0) {
        v6 = v5 + 16;
        v7 = (uint32_t)v4 << 5;
        for (;;) {
            v8 = *(ptr_u *)v6;
            if (v8 != NULL) {
                sub_1450cb0e0(v8, v6);
            }
            *(uint64_u *)v6 = 0;
            if (v7 == 32) break;
            v6 = v6 + 32;
            v7 = v7 - 32;
        }
    }
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x330_64 = 0;
    a1->f0x338_32 = 0;
    return;
}

void sub_141482e00(struct class_1465b6020 *a1, struct s_141482e00_1 *a2)
{
    struct s_141482e00_32 *v1;
    uint128_t v2, v7, v9, v20;
    uint32_t v3, v4, v5, v6, v10, v16, v24;
    float v8, v15, v19, v21;
    struct s_145761f60_1 *v11;
    uint16_t v12, v27, v35;
    void *v13, *v14, *v23, *v37, *v38;
    uint64_t v17, v22, v28, v30, v36;
    struct s_141482e00_34 *v18;
    int32_t v25, v26, v29, v31, v32;
    struct s_141dc9fb0_0 *v33;
    struct s_141482e00_33 *v34;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_141482e00_32 *)a1->f0x270_64;
    v2 = *(uint128_t *)a2;
    v3 = a2->f0x18_32;
    v4 = a2->f0x14_32;
    v5 = v1->f0x1ac_32;
    v6 = v1->f0x1b0_32;
    local_a8 = *(uint128_t *)((void *)a1 + 80);
    local_b8 = v2;
    v7 = sub_141482bb0(&local_a8, v5, v6, v4, v3, &local_b8);
    v8 = f32_min_x86(as_f32((uint32_t)v7) * v1->f0x1c0_f32, v1->f0x1c8_f32);
    if (v8 >= 1e-6f) {
        sub_14112d920(v1->f0x1b8_32, v8, 0);
    }
    if (*(uint8_t *)&g_14a9450db != 1) {
        return;
    }
    local_98 = *(uint128_t *)a2;
    v9 = sub_141482a10(a1, a2->f0x14_32, a2->f0x18_32, &local_98);
    if (1e-6f > as_f32((uint32_t)v9)) {
        return;
    }
    v10 = a2->f0x10_32;
    if (v10 == 0) {
        return;
    }
    v11 = (struct s_145761f60_1 *)sub_1411c5ea0(v10, *(uint64_u *)&g_146d43058);
    if (v11 == NULL) {
        return;
    }
    v12 = a1->f0x338_16;
    if (*(uint32_u *)(a1->f0x270_64 + 436) == v12) {
        if (v12 == 0) {
            return;
        }
        v13 = (void *)a1->f0x330_64;
        local_c0 = (uint64_t)&a1->f0x330_64;
        local_c8 = (uint64_t)v13;
        v14 = v13 + 16;
        v15 = as_f32((uint32_t)v9);
        v16 = 0xffffffff;
        v17 = 0;
        do {
            v18 = *(ptr_u *)v14;
            if (v18 == NULL) {
                v16 = v17;
                break;
            }
            v19 = v18->f0x38_f32;
            v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v19), (uint128_t)v18->f0x30_32, (uint128_t)as_u32(v19));
            v21 = as_f32((uint32_t)v20) * as_f32((uint32_t)sub_145761f20(v18->f0x20_64));
            v16 = !(v21 >= v15) ? (uint32_t)v17 : v16;
            v17 = v17 + 1;
            v14 = v14 + 32;
            v15 = f32_min_x86(v15, v21);
        } while (v12 != v17);
        if ((int32_t)v16 < 0) {
            return;
        }
        v22 = (uint64_t)v16 << 5;
        v23 = *(ptr_u *)(local_c8 + v22 + 16);
        if (v23 == NULL) {
            v24 = v12;
        } else {
            VCALL(v23, 0)(v23, 1);
            sub_14199c0b0(a1->f0x330_64 + v22 + 16, 0);
            v24 = a1->f0x338_16;
        }
        v25 = (uint16_t)v16;
        v26 = v24 - 1;
        if (v26 <= v25) {
            v27 = v26;
        } else {
            v28 = (uint64_t)(uint32_t)(v25 << 5) + 56;
            v29 = (uint16_t)v16;
            do {
                v30 = a1->f0x330_64 + v28;
                *(uint128_t *)(v30 - 56) = *(uint128_t *)(v30 - 24);
                sub_14199c0b0(v30 - 40, *(uint64_u *)(v30 - 8));
                v31 = v29 + 1;
                *(uint64_u *)(v30 - 32) = *(uint64_u *)v30;
                v32 = (uint32_t)a1->f0x338_16 - 1;
                v28 = v28 + 32;
                v29 = v31;
            } while (v32 > v29);
            v27 = v32;
        }
        v33 = (struct s_141dc9fb0_0 *)local_c0;
        a1->f0x338_16 = v27;
    } else {
        v33 = (void *)a1 + 816;
    }
    v34 = (struct s_141482e00_33 *)sub_145761f60(sub_145073c10(), v11, 1.0f, 1, 0);
    if (v34 != NULL) {
        v34->f0x30_32 = v9;
        v35 = a1->f0x338_16;
        if (v35 == a1->f0x33a_16) {
            sub_141dc9fb0(v33, (uint64_t)v35 + 16, v35);
            v36 = a1->f0x338_16;
        } else {
            v36 = v35;
        }
        v37 = (void *)a1->f0x330_64;
        a1->f0x338_16 = v36 + 1;
        v38 = v37 + ((uint32_t)(uint16_t)v36 << 5);
        sub_14199c0b0(v38 + 16, v34);
        *(uint64_u *)(v38 + 24) = a2->f0x14_64;
        *(uint128_t *)v38 = *(uint128_t *)a2;
    }
    return;
}
