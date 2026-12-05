#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439d14c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/140007c20.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002e3c0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140053760.h"
#include "unsorted/140053b00.h"
#include "unsorted/140053b90.h"
#include "unsorted/140057970.h"
#include "unsorted/1400583f0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14006afe0.h"
#include "unsorted/14006dc20.h"
#include "unsorted/1400720b0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140086d80.h"
#include "unsorted/1400b2470.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f9dc0.h"
#include "unsorted/140104030.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14010a0b0.h"
#include "unsorted/140113370.h"
#include "unsorted/140134770.h"
#include "unsorted/1401348f0.h"
#include "unsorted/140134920.h"
#include "unsorted/140134970.h"
#include "unsorted/1401399d0.h"
#include "unsorted/14013a5d0.h"
#include "unsorted/1401784d0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1401bd830.h"
#include "unsorted/1401f1940.h"
#include "unsorted/1401f4640.h"
#include "unsorted/140275110.h"
#include "unsorted/1402e3800.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1404ed900.h"
#include "unsorted/1405e6f70.h"
#include "unsorted/1406a8870.h"
#include "unsorted/140735990.h"
#include "unsorted/1408be9b0.h"
#include "unsorted/140958e70.h"
#include "unsorted/140975c10.h"
#include "unsorted/140b59e40.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/140b6ec80.h"
#include "unsorted/140c8f730.h"
#include "unsorted/140cba630.h"
#include "unsorted/140cdbe10.h"
#include "unsorted/140d6a300.h"
#include "unsorted/140dde1e0.h"
#include "unsorted/140e067c0.h"
#include "unsorted/140f163e0.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/140fd82c0.h"
#include "unsorted/14105fdb0.h"
#include "unsorted/14140f340.h"
#include "unsorted/1414b0d60.h"
#include "unsorted/1415dd550.h"
#include "unsorted/1416dfc50.h"
#include "unsorted/141824010.h"
#include "unsorted/14202d630.h"
#include "unsorted/14206aec0.h"
#include "unsorted/142475780.h"
#include "unsorted/142493550.h"
#include "unsorted/142945600.h"
#include "unsorted/14334f100.h"
#include "unsorted/1439c6120.h"
#include "unsorted/1439c8950.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144de8620.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/144e9ce90.h"
#include "unsorted/144ea5b80.h"
#include "unsorted/144f60190.h"
#include "unsorted/144f84b90.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fab510.h"
#include "unsorted/144faf600.h"
#include "unsorted/144fb0780.h"
#include "unsorted/144fcc320.h"
#include "unsorted/145026220.h"
#include "unsorted/145038660.h"
#include "unsorted/14515d910.h"
#include "unsorted/1452151f0.h"
#include "unsorted/1452f8e30.h"
#include "unsorted/1453ab5a0.h"
#include "unsorted/1454ea160.h"
#include "unsorted/1455af510.h"
#include "unsorted/1455c2e50.h"
#include "unsorted/1456fa530.h"
#include "unsorted/1456fdce0.h"
#include "unsorted/145b407c0.h"
#include "unsorted/145b6c070.h"
#include "unsorted/145d9b040.h"

uint64_t sub_1439d14c0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (a2 >> 21) & 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & ((a1 & 0x2002) != 0));
}

int8_t sub_1439d14e0(uint64_t a1)
{
    return !((a1 >> 32) & 1);
}

int8_t sub_1439d14f0(struct s_1439d14f0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    struct s_1439d14f0_32 *v2;
    uint8_t v29;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint128_t *)a2;
    for (;;) {
        v2 = (struct s_1439d14f0_32 *)a1->f0x0_64;
        if (v2->f0x78_32 == 0 && (v3 = v_fsub32x4(v1, *(uint128_u *)((void *)v2 + 16)), v4 = v2->f0x1c_32, v5 = *(uint128_t *)((void *)v2 + 32), v6 = *(uint128_t *)((void *)v2 + 48), v7 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7), v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v10 = rsqrtps(v9), v11 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v12 = v_fmul32x4(v11, v3), v13 = v_select32x4(v_fcmp_olt32x4(v12, 0), v6, v5), v14 = v2->f0x9c_32, v15 = v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v4, v4, 0, 0, 0, 0)), v_shuffle32x4(v14, v14, 0, 0, 0, 0)), v16 = rcpps(v13), v17 = v_fmul32x4(v_fcmp_une32x4(v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v15), v12), v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7), v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v21 = rsqrtps(v20), v22 = v_fmul32x4(v_fmul32x4(v17, v15), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21)), v23 = rcpps(v15), v24 = v_fmul32x4(v_fcmp_une32x4(v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v22, 0), v6, v5), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23)), v22), v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7), v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v28 = rsqrtps(v27), (v_fcmp_ugt32x4(v_fmul32x4(v11, v9) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) break;
        a1 = (struct s_1439d14f0_0 *)a1->f0x8_64;
        if (a1 == NULL) {
            return 0;
        }
    }
    v29 = 1;
    if (a3 == NULL) {
        return v29;
    }
    *(ptr_u *)a3 = v2;
    return v29;
}

float sub_1439d1740(struct s_1439d1740_0 *a1)
{
    float v1, v2;

    v1 = a1->f0xe4_f32;
    v2 = f32_min_x86(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32))), (float)(int32_t)(uint32_t)a1->f0xc3_8 * 0.003921569f);
    a1->f0xc3_8 = f32_to_i32_trunc(f32_fma(v2, 255.0f, 0.5f));
    return v2;
}

int32_t sub_1439d17a0(struct s_1439d17a0_0 *a1, fn_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1439d17a0_32 *v2;
    void *v3, *v5;
    struct s_1439d17a0_33 *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (struct s_1439d17a0_32 *)a1->f0x8_64;
    if (v2 != NULL) {
        if ((uint8_t)a2(v2->f0x0_64)   == 0) {
        L_b15:
            return 0;
        }
        if ((uint8_t)a2(v2->f0x8_64)   == 0) {
            return 0;
        }
        if ((uint8_t)a2(v2->f0x10_64)   == 0) {
            return 0;
        }
        if ((uint8_t)a2(v2->f0x18_64)   == 0) {
            return 0;
        }
        if ((uint8_t)a2(v2->f0x20_64)   == 0) {
            return 0;
        }
        if ((uint8_t)a2(v2->f0x28_64)   == 0) {
            return 0;
        }
    }
    v3 = (void *)a1->f0x10_64;
    if (v3 != NULL) {
        if ((uint8_t)a2(*(uint64_u *)v3)   == 0) {
            return 0;
        }
    }
    v4 = (struct s_1439d17a0_33 *)a1->f0x20_64;
    if (v4 != NULL) {
        if ((uint8_t)a2(v4->f0x0_64)   == 0) {
            return 0;
        }
        if ((uint8_t)a2(v4->f0x8_64)   == 0) {
            return 0;
        }
    }
    v5 = (void *)a1->f0x18_64;
    if (v5 != NULL) {
        if ((uint8_t)a2(*(uint64_u *)v5)   == 0) goto L_b15;
    }
    return v1;
}

uint128_t sub_1439d1850(struct s_1439d1850_0 *a1, void *a2, float a3, uint8_t a4)
{
    float v1, v2, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27;
    uint128_t v3, v4, v5, v6, v7, v8, v9;

    v1 = a1->f0xf0_f32;
    if (v1 != 0.0f) {
        v2 = a1->f0xd0_f32;
        v3 = *(uint128_t *)a2;
        if (v2 != -1.0f && a1->f0xd4_f32 >= v2 - a1->f0xdc_f32) {
            return v3;
        }
        v4 = v_fsub32x4(v3, *(uint128_u *)((void *)a1 + 112));
        v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)((void *)a1 + 144) ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)((void *)a1 + 128)), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v5, 0, 2, 4, 6), v_shuffle32x4(v6, v5, 1, 3, 5, 7));
        v8 = *(uint128_t *)((void *)a1 + 176);
        v9 = rcpps(v8);
        *(uint128_t *)((void *)a1 + 272) = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v10 = a1->f0xec_f32;
        if (1.0f > v10) {
            if (!(a3 > 0.0f)) {
                v11 = f32_fma(as_f32((uint32_t)as_u128(cosf(v10 * 1.5707964f))), v1, v10);
                v12 = as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11)));
                a1->f0xec_f32 = v12;
            } else {
                v13 = a1->f0x138_f32;
                if (v13 > 0.0f) {
                    v14 = a3 + a1->f0x134_f32;
                    v15 = v14 / v13;
                    a1->f0x134_f32 = f32_min_x86(v14, v13);
                    v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15)));
                    v17 = f32_min_x86(1.0f, f32_max_x86(v16 * v16 * f32_fma(v16, -2.0f, 3.0f), 1.1920929e-7f));
                    a1->f0xec_f32 = v17;
                } else {
                    v18 = f32_fma(as_f32((uint32_t)as_u128(cosf(v10 * 1.5707964f))), v1, v10);
                    v19 = as_f32((uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18)));
                    a1->f0xec_f32 = v19;
                }
            }
        }
        if (!(a3 > 0.0f)) {
            v20 = a1->f0x140_f32;
            v21 = f32_min_x86(v20, a1->f0x144_f32 + a1->f0xf4_f32);
            v3 = (uint128_t)as_u32(v20);
        } else {
            v22 = a1->f0x14c_f32;
            if (v22 > 0.0f) {
                v23 = a3 + a1->f0x148_f32;
                v24 = v23 / v22;
                a1->f0x148_f32 = f32_min_x86(v23, v22);
                v25 = a1->f0x140_f32;
                v26 = as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(v25, v24))) / v25;
                v21 = f32_max_x86(v26 * v26 * f32_fma(v26, -2.0f, 3.0f), 1.1920929e-7f);
                v3 = (uint128_t)as_u32(v25);
            } else {
                v27 = a1->f0x140_f32;
                v21 = f32_min_x86(v27, a1->f0x144_f32 + a1->f0xf4_f32);
                v3 = (uint128_t)as_u32(v27);
            }
        }
        a1->f0x144_f32 = v21;
        if (a4 != 0) {
            a1->f0x144_32 = v3;
            a1->f0xec_32 = 0x3f800000;
        }
        a1->f0x150_32 = *(uint32_u *)&g_14abbef40;
    } else {
        a1->f0xf4_32 = 0;
        v3 = 0;
    }
    return v3;
}

void sub_1439d1ae0(struct s_1439d1ae0_0 *a1)
{
    struct s_1439d1ae0_32 *v1;
    float v2;

    v1 = (struct s_1439d1ae0_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = a1->f0x154_f32 + v1->f0x8_f32;
        a1->f0x154_f32 = v2;
        a1->f0x154_f32 = f32_min_x86(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32))), v1->f0x10_f32);
        a1->f0x25d_8 = a1->f0x25d_8 | 1;
    }
    return;
}

int8_t sub_1439d1b30(void *a1)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3;
    void *v4;
    uint8_t v5;

    v1 = *(uint32_u *)&g_14a49c3b4;
    if (v1 != 0) {
        v2 = *(uint128_t *)a1;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, *(uint128_u *)&g_14a49c3e0) & v_fcmp_ole32x4(*(uint128_t *)&g_14a49c3d0, v2)) & 7) == 0) {
            return 1;
        }
        v3 = 0;
        v4 = (void *)&g_14a49c410;
        for (;;) {
            if ((uint64_t)v1 - 1 == v3) {
                v3 = v1;
                break;
            }
            v3 = v3 + 1;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, *(uint128_u *)v4) & v_fcmp_ole32x4(*(uint128_t *)(v4 - 16), v2)) & 7) == 0) break;
            v4 = v4 + 48;
        }
        v5 = v3 < v1;
    } else {
        v5 = 0;
    }
    return v5;
}

void sub_1439d1bc0(struct s_1439d1bc0_0 *a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint8_t a12, uint32_t a13, uint32_t a14)
{
    uint32_t v1, v9, v10, v11, v13, v27;
    uint64_t v2, v3, v15, v20, v21, v22, v24;
    bool v4;
    void *v5, *v6;
    float v7, v8, v25, v26;
    uint8_t v12, v23;
    struct s_1439d1bc0_32 *v14;
    struct s_1439d1bc0_33 *v16;
    v256_t v17;
    uint128_t v18, v19;
    struct s_14095b900_0 *v28;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint8_t local_1d8[297];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint32_u *)&g_14ab3cc7c;
    local_1e0 = a2;
    local_1dc = as_u32(a4);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)&g_14ab3cc80;
        v3 = v1;
        while (*(uint32_u *)v2 != a3) {
            if (v3 == 1) {
                v2 = 0;
                break;
            }
            v2 = v2 + 24;
            v3 = v3 - 1;
        }
    }
    v4 = v2 == 0;
    if (*(uint8_t *)(g_14ab83a12 + ((uint64_t)v4 ^ 5)) != 0) {
        return;
    }
    v5 = (void *)a11;
    v6 = (void *)a10;
    local_98 = *(uint128_t *)a9;
    local_a8 = *(uint128_t *)v5;
    local_88 = *(uint128_t *)v6;
    sub_1439d2010(a1->f0x50_64, a1->f0x58_16, &local_88, &local_1e0, &local_98, &local_a8, &a5, &local_1dc);
    v7 = as_f32(local_1dc);
    if (0.0f >= v7) {
        return;
    }
    v8 = as_f32(a5);
    if (0.0f >= v8) {
        return;
    }
    v9 = a13;
    v10 = a6;
    v11 = local_1e0;
    v12 = v4 ^ 5;
    if (v11 == 0) {
        v13 = 0;
    } else {
        v14 = *(ptr_u *)&g_14a9b33c0;
        v15 = v14->f0x10_64 & a8;
        if (v15 >= v14->f0x18_32) {
            v15 = 0;
        }
        v16 = (struct s_1439d1bc0_33 *)sub_140f73f60(v11, *(uint32_u *)(v14->f0x20_64 + v14->f0x1c_32 * v15 + 64));
        if (v16 == NULL) {
            v13 = v11;
        } else {
            v13 = v16->f0x0_32;
            v10 = v16->f0x8_32;
        }
    }
    v17 = *(v256_t *)&g_146175ea0;
    *(uint64_u *)&local_1d8[4] = 0x1ffff00000000;
    *(uint128_t *)&local_1d8[16] = 0;
    *(uint16_u *)&local_1d8[33] = 0;
    *(uint64_u *)&local_1d8[48] = 0xffffffffffffffff;
    *(uint64_u *)&local_1d8[56] = 0xffffffff00000000;
    *(uint16_u *)&local_1d8[164] = 0xffff;
    *(v256_u *)&local_1d8[168] = v17;
    *(uint64_u *)&local_1d8[204] = 0xbf80000000000000;
    *(uint32_u *)&local_1d8[212] = 0x3f800000;
    *(uint128_u *)&local_1d8[216] = 0;
    *(uint64_u *)&local_1d8[232] = 0;
    *(uint64_u *)&local_1d8[240] = 0x3f8000003e4ccccd;
    *(uint64_u *)&local_1d8[248] = 0x3f80000040a00000;
    *(uint64_u *)&local_1d8[256] = 0x3f8000003f19999a;
    *(uint16_u *)&local_1d8[264] = 0;
    *(uint64_u *)&local_1d8[268] = 0xffffffffffffffff;
    *(uint64_u *)&local_1d8[276] = 0xffffffff;
    *(uint16_u *)&local_1d8[284] = 257;
    *(uint32_u *)&local_1d8[286] = 0;
    *(uint16_u *)&local_1d8[290] = 0;
    *(uint8_t *)&local_1d8[292] = 1;
    *(uint32_u *)&local_1d8[293] = 0;
    *(uint32_u *)local_1d8 = v13;
    *(uint8_t *)&local_1d8[32] = v12;
    *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[96] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_1d8[64] = local_98;
    *(uint128_t *)&local_1d8[112] = *(uint128_t *)v6;
    *(uint128_t *)&local_1d8[80] = local_a8;
    v18 = *(uint128_t *)&local_1d8[80];
    v19 = *(uint128_t *)&local_1d8[112];
    *(uint128_t *)&local_1d8[96] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7)), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_shuffle32x4(v18, v18, 2, 0, 5, 7)));
    v20 = sub_140f73f40(v12);
    v21 = *(uint64_u *)&g_14ab4e7c0;
    v22 = (uint16_t)a8;
    *(uint128_t *)&local_1d8[128] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v8), 0, 4, 2, 3), (uint128_t)*(uint32_u *)v20, 0, 1, 4, 3), (uint128_t)as_u32(v7), 0, 1, 2, 4);
    *(uint64_u *)&local_1d8[40] = v22;
    v23 = a12;
    *(uint32_u *)&local_1d8[160] = v10;
    v24 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
    *(uint8_t *)&local_1d8[280] = v23;
    *(uint32_u *)&local_1d8[192] = a1->f0x34_32;
    *(uint32_u *)&local_1d8[180] = v9;
    v25 = a1->f0x3c_f32;
    v26 = a1->f0x40_f32;
    *(uint64_u *)&g_14ab4e7c0 = v24;
    *(float_u *)&local_1d8[196] = f32_fma((float)(int32_t)((uint32_t)v24 & 0x7fffff), (v26 - v25) * 1.1920929e-7f, v25);
    *(uint32_u *)&local_1d8[200] = 0x3f800000;
    *(uint32_u *)&local_1d8[204] = a1->f0x38_32;
    if (v4) {
        v27 = a14;
    } else {
        v27 = *(uint32_u *)(v2 + 4);
    }
    v28 = (struct s_14095b900_0 *)a7;
    *(uint32_u *)&local_1d8[208] = v27;
    *(uint64_u *)&local_1d8[24] = v2;
    *(uint8_t *)&local_1d8[288] = 1;
    sub_140f770d0(local_1d8, v28);
    return;
}

int32_t sub_1439d2010(void *a1, uint16_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rbx;
    void *v1, *v2, *v3, *v4, *v9;
    uint32_t v5, v44;
    uint64_t v6, v21;
    float v7, v8, v20, v22, v23, v28;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v24, v25, v26, v27, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    if (a2 == 0) {
        v5 = 0;
    } else {
        v6 = (uint32_t)a2 - 1;
        v7 = *(float_u *)v3;
        v8 = *(float_u *)v4;
        v9 = a1 + v6 + (v6 * 9 + v6 * 18);
        v10 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a3, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v14 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13);
        v15 = rsqrtps(v14);
        v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
        v17 = v_fmul32x4(v12, v12);
        v18 = v_fmuladd32x4(v_fmul32x4(v17, v17), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v19 = v_select32x4(v12, v_fmuladd32x4(v_fneg32x4(v18), v16, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v16, v18));
        v20 = as_f32((uint32_t)v19) * 57.295776f;
        v21 = a2;
        for (;;) {
            v22 = *(float_u *)(a1 + 4);
            if (!(v20 > v22)) goto continue_1439d21a5;
            v23 = *(float_u *)(a1 + 8);
            if (v23 >= v20) {
                v24 = (uint128_t)as_u32(v22);
                v25 = (uint128_t)as_u32(v23);
                v9 = a1;
                break;
            }
        continue_1439d21a5:
            if (v21 == 1) {
                if (v22 >= v20 || v9 == NULL) {
                    return 0;
                }
                v24 = *(uint32_u *)(v9 + 4);
                v25 = *(uint32_u *)(v9 + 8);
                rbx = 0;
                break;
            }
            a1 = a1 + 28;
            v21 = v21 - 1;
        }
        v26 = sub_144e8f130(insert128(v19, as_u32(v20), 0, 32), v24, v25);
        v5 = (rbx & 0xffffffffffffff00) | 1;
        v27 = sub_1454ea160(v26, *(uint32_u *)(v9 + 12), *(uint32_u *)(v9 + 16), 1);
        v28 = v8 * as_f32((uint32_t)sub_1454ea160(v26, *(uint32_u *)(v9 + 20), *(uint32_u *)(v9 + 24), 1));
        *(float_u *)v3 = v7 * as_f32((uint32_t)v27);
        *(float_u *)v4 = v28;
        v29 = *(uint128_t *)a3;
        v30 = (uint64_t)v29;
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
        v36 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 1, 3)), v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_shuffle32x4(v29, v29, 1, 2, 0, 3)));
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        v41 = v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40));
        *(uint128_t *)v2 = v41;
        v42 = *(uint128_t *)a3;
        v43 = (uint128_t)as_u32((*(float_u *)v3 - v7) * 0.5f);
        *(uint128_t *)v1 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7)), v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_shuffle32x4(v42, v42, 2, 0, 5, 7))), v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)v1);
        v44 = *(uint32_u *)v9;
        if (v44 != 0) {
            *(uint32_u *)a4 = v44;
        }
    }
    return v5;
}

int32_t sub_1439d2330(uint8_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint32_t a15, uint64_t a16)
{
    uint32_t v1, v2, v3, v4, v5, v8;
    uint8_t v6, v9, v10, v11;
    uint64_t v7;
    uint128_t v12;
    uint32_t local_c8;
    uint32_t local_c0;
    uint128_t local_b8;
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_98;
    uint8_t local_90;
    uint32_t local_88;
    uint8_t local_80;
    uint8_t local_78;
    uint32_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a15;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = a11;
    v7 = a16;
    v8 = a10;
    v9 = a12;
    v10 = a13;
    v11 = a14;
    local_48 = *(uint128_t *)a5;
    v12 = *(uint128_t *)a4;
    local_58 = *(uint128_t *)a3;
    local_68 = v12;
    local_a8 = v1;
    local_78 = 0;
    local_80 = 0;
    local_90 = 0;
    local_98 = 0;
    local_a0 = v7;
    local_b8 = 0;
    local_c0 = 0;
    local_70 = 0xffffffff;
    local_88 = 0xbf800000;
    local_c8 = 0x41700000;
    return sub_140b6e2c0(a1, a2, &local_58, &local_68, &local_48, v2, v3, v4, v5, 0, 0x3f800000, 0x3f800000, 0, v8, v6, v9, 0, 1, v10, v11, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8), __unset(stack_100));
}

void sub_1439d24d0(void)
{
    uint32_t v1, v2;
    int32_t v3;

    v1 = *(uint32_u *)&g_14ab839c8;
    if (v1 != 0) {
        *(uint32_u *)&g_14ab839c8 = v1 - 1;
        v2 = *(uint32_u *)&g_14ab839c4;
        v3 = v2 != 31 ? v2 + 1 : 0;
        *(uint32_u *)&g_14ab839c4 = v3;
        sub_1410607a0(g_14ab7f9c0 + ((int64_t)v3 << 9)); return;
    }
    return;
}

void sub_1439d2510(uint8_t a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a5;
    *(uint8_t *)&g_14ab839d8 = 1;
    *(uint8_t *)&g_14ab839d9 = a1;
    v2 = *(uint64_u *)&g_14909eb00;
    *(uint32_u *)&g_14ab839dc = a2;
    *(uint32_u *)&g_14ab839e4 = a3;
    *(float_u *)&g_14ab839e8 = a4;
    *(uint32_u *)&g_14ab839e0 = v1;
    *(uint64_u *)&g_14909eb00 = v2 + 1;
    v3 = *(uint32_u *)&g_149587500;
    *(ptr_u *)&g_14ab839d0 = (void *)&g_14ab7f9c0 + v2;
    *(uint8_t *)&g_14ab839ec = (uint8_t)sub_1400f9dc0(a2, v3);
    return;
}

void sub_1439d2580(void *a1, float a2)
{
    uint32_t v1, v3, v5, v8, v10;
    uint64_t v2, v16, v19, v21, v23, v26, v30;
    uint8_t v4, v6, v7;
    int32_t v9, v15;
    v256_t v11, v12, v13, v14, v17, v18;
    uint16_t v20, v24, v25, v27, v29, v31;
    struct s_1400b2470_0 *v22;
    struct s_1400b2470_0 *v28;
    uint8_t local_228[76];
    uint8_t local_1d8[120];
    uint8_t local_158[148];

    v1 = *(uint32_u *)&g_14ab839e0;
    *(uint64_u *)&local_228[64] = 0x3f80000000000000;
    sub_140b6df90(local_1d8);
    v2 = *(uint64_u *)&g_14ab839d0;
    *(uint32_u *)&local_158[24] = 0;
    v3 = *(uint32_u *)&g_14ab839e8;
    *(uint128_u *)&local_158[8] = 0;
    *(uint64_u *)&local_158[28] = 0x3f8000003f800000;
    *(uint64_u *)&local_158[36] = 0x4040000040400000;
    *(uint8_t *)&local_158[44] = 255;
    *(uint64_u *)&local_158[48] = 0x1ffff0001ffff;
    *(uint64_u *)&local_158[56] = 0xffffffff00000000;
    *(uint64_u *)&local_158[64] = 0;
    *(uint64_u *)&local_158[96] = 0;
    *(uint32_u *)&local_158[144] = 0xffffffff;
    v4 = *(uint8_t *)&local_158[45];
    *(uint64_u *)local_228 = v2;
    v5 = *(uint32_u *)&g_14ab839e4;
    v6 = *(uint8_t *)&g_14ab839ec;
    *(uint128_t *)&local_228[32] = *(uint128_t *)a1;
    *(uint32_u *)&local_228[72] = (f32_to_i32_trunc((float)(int32_t)(v1 >> 24) * a2) << 24) | (v1 & 0xffffff);
    *(uint32_u *)&local_228[8] = v5;
    v7 = *(uint8_t *)&g_14ab839d9;
    *(uint64_u *)&local_228[48] = 0;
    *(uint64_u *)&local_228[56] = 0x3f800000;
    *(uint8_t *)&local_228[12] = v7;
    v8 = *(uint32_u *)&g_14ab839dc;
    *(uint32_u *)&local_228[64] = v3;
    *(uint32_u *)&local_228[16] = v8;
    *(uint8_t *)&local_158[45] = (v4 & 0x18) | 0x24;
    if (v6 != 1) {
        sub_1410607a0(local_228);
    } else {
        v9 = *(uint32_u *)&g_14ab839c8;
        if (v9 <= 31) {
            v10 = *(uint32_u *)&g_14ab839c0;
            v11 = *(v256_u *)local_1d8;
            v12 = *(v256_u *)&local_1d8[82];
            v13 = *(v256_u *)&local_228[32];
            v14 = *(v256_u *)local_228;
            v15 = v10 != 31 ? v10 + 1 : 0;
            v16 = (int64_t)v15 << 9;
            *(v256_u *)(g_14ab7f9ec + v16) = *(v256_u *)&local_228[44];
            *(v256_u *)(g_14ab7f9e0 + v16) = v13;
            v17 = *(v256_u *)&local_1d8[32];
            v18 = *(v256_u *)&local_1d8[64];
            v19 = v16 + (uint64_t)g_14ab7f9c0;
            *(v256_u *)v19 = v14;
            *(v256_u *)(g_14ab7fa10 + v16) = v11;
            *(v256_u *)(g_14ab7fa50 + v16) = v18;
            *(v256_u *)(g_14ab7fa30 + v16) = v17;
            *(v256_u *)(g_14ab7fa62 + v16) = v12;
            if (v19 != (uint64_t)local_228) {
                v20 = *(uint16_u *)&local_1d8[114];
                if (v20 <= 8963) {
                    v21 = ((uint64_t)v20 << 1) + (uint64_t)g_149e4a210;
                    *(uint16_u *)v21 = *(uint16_u *)v21 + 1;
                }
                v22 = (struct s_1400b2470_0 *)sub_144fab510();
                v23 = v16 + (uint64_t)g_14ab7fa82;
                v24 = *(uint16_u *)v23;
                if (v24 > 8963) {
                    v25 = v20;
                } else {
                    v26 = ((uint64_t)v24 << 1) + (uint64_t)g_149e4a210;
                    v27 = *(uint16_u *)v26;
                    *(uint16_u *)v26 = v27 - 1;
                    if (v27 != 1) {
                        v25 = v20;
                    } else {
                        sub_1400b2470(v22, v24);
                        v25 = *(uint16_u *)&local_1d8[114];
                    }
                }
                *(uint16_u *)v23 = v25;
            }
            *(uint32_u *)(g_14ab7fa84 + v16) = *(uint32_u *)&local_1d8[116];
            memcpy((void *)&g_14ab7fa90 + v16, local_158, 304);
            *(uint32_u *)&g_14ab839c0 = v15;
            *(uint32_u *)&g_14ab839c8 = v9 + 1;
        }
    }
    v28 = (struct s_1400b2470_0 *)sub_144fab510();
    v29 = *(uint16_u *)&local_1d8[114];
    if (v29 <= 8963) {
        v30 = ((uint64_t)v29 << 1) + (uint64_t)g_149e4a210;
        v31 = *(uint16_u *)v30;
        *(uint16_u *)v30 = v31 - 1;
        if (v31 == 1) {
            sub_1400b2470(v28, v29);
        }
    }
    return;
}

void sub_1439d2810(void)
{
    *(uint8_t *)&g_14ab839d8 = 0;
    return;
}

int8_t sub_1439d2820(uint8_t a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = a2;
    v2 = (v1 << 2) + (uint64_t)g_14ab83a34;
    v3 = *(uint32_u *)v2;
    if (((v3 != 0) & (v3 != a3)) == 0) {
        *(uint8_t *)(g_14ab83a12 + v1) = a1;
        *(uint32_u *)v2 = a3;
    }
    return a2;
}

void sub_1439d2860(uint32_t a1)
{
    if (*(uint32_u *)&g_14ab83a34 == a1) {
        *(uint8_t *)&g_14ab83a12 = 0;
        *(uint32_u *)&g_14ab83a34 = 0;
    }
    if (*(uint32_u *)&g_14ab83a38 == a1) {
        *(uint8_t *)&g_14ab83a13 = 0;
        *(uint32_u *)&g_14ab83a38 = 0;
    }
    if (*(uint32_u *)&g_14ab83a3c == a1) {
        *(uint8_t *)&g_14ab83a14 = 0;
        *(uint32_u *)&g_14ab83a3c = 0;
    }
    if (*(uint32_u *)&g_14ab83a40 == a1) {
        *(uint8_t *)&g_14ab83a15 = 0;
        *(uint32_u *)&g_14ab83a40 = 0;
    }
    if (*(uint32_u *)&g_14ab83a44 == a1) {
        *(uint8_t *)&g_14ab83a16 = 0;
        *(uint32_u *)&g_14ab83a44 = 0;
    }
    if (*(uint32_u *)&g_14ab83a48 == a1) {
        *(uint8_t *)&g_14ab83a17 = 0;
        *(uint32_u *)&g_14ab83a48 = 0;
    }
    if (*(uint32_u *)&g_14ab83a4c == a1) {
        *(uint8_t *)&g_14ab83a18 = 0;
        *(uint32_u *)&g_14ab83a4c = 0;
    }
    if (*(uint32_u *)&g_14ab83a50 == a1) {
        *(uint8_t *)&g_14ab83a19 = 0;
        *(uint32_u *)&g_14ab83a50 = 0;
    }
    if (*(uint32_u *)&g_14ab83a54 == a1) {
        *(uint8_t *)&g_14ab83a1a = 0;
        *(uint32_u *)&g_14ab83a54 = 0;
    }
    if (*(uint32_u *)&g_14ab83a58 == a1) {
        *(uint8_t *)&g_14ab83a1b = 0;
        *(uint32_u *)&g_14ab83a58 = 0;
    }
    if (*(uint32_u *)&g_14ab83a5c == a1) {
        *(uint8_t *)&g_14ab83a1c = 0;
        *(uint32_u *)&g_14ab83a5c = 0;
    }
    if (*(uint32_u *)&g_14ab83a60 == a1) {
        *(uint8_t *)&g_14ab83a1d = 0;
        *(uint32_u *)&g_14ab83a60 = 0;
    }
    if (*(uint32_u *)&g_14ab83a64 == a1) {
        *(uint8_t *)&g_14ab83a1e = 0;
        *(uint32_u *)&g_14ab83a64 = 0;
    }
    if (*(uint32_u *)&g_14ab83a68 == a1) {
        *(uint8_t *)&g_14ab83a1f = 0;
        *(uint32_u *)&g_14ab83a68 = 0;
    }
    if (*(uint32_u *)&g_14ab83a6c == a1) {
        *(uint8_t *)&g_14ab83a20 = 0;
        *(uint32_u *)&g_14ab83a6c = 0;
    }
    if (*(uint32_u *)&g_14ab83a70 == a1) {
        *(uint8_t *)&g_14ab83a21 = 0;
        *(uint32_u *)&g_14ab83a70 = 0;
    }
    if (*(uint32_u *)&g_14ab83a74 == a1) {
        *(uint8_t *)&g_14ab83a22 = 0;
        *(uint32_u *)&g_14ab83a74 = 0;
    }
    if (*(uint32_u *)&g_14ab83a78 == a1) {
        *(uint8_t *)&g_14ab83a23 = 0;
        *(uint32_u *)&g_14ab83a78 = 0;
    }
    if (*(uint32_u *)&g_14ab83a7c == a1) {
        *(uint8_t *)&g_14ab83a24 = 0;
        *(uint32_u *)&g_14ab83a7c = 0;
    }
    if (*(uint32_u *)&g_14ab83a80 == a1) {
        *(uint8_t *)&g_14ab83a25 = 0;
        *(uint32_u *)&g_14ab83a80 = 0;
    }
    if (*(uint32_u *)&g_14ab83a84 == a1) {
        *(uint8_t *)&g_14ab83a26 = 0;
        *(uint32_u *)&g_14ab83a84 = 0;
    }
    if (*(uint32_u *)&g_14ab83a88 == a1) {
        *(uint8_t *)&g_14ab83a27 = 0;
        *(uint32_u *)&g_14ab83a88 = 0;
    }
    if (*(uint32_u *)&g_14ab83a8c == a1) {
        *(uint8_t *)&g_14ab83a28 = 0;
        *(uint32_u *)&g_14ab83a8c = 0;
    }
    if (*(uint32_u *)&g_14ab83a90 == a1) {
        *(uint8_t *)&g_14ab83a29 = 0;
        *(uint32_u *)&g_14ab83a90 = 0;
    }
    if (*(uint32_u *)&g_14ab83a94 == a1) {
        *(uint8_t *)&g_14ab83a2a = 0;
        *(uint32_u *)&g_14ab83a94 = 0;
    }
    if (*(uint32_u *)&g_14ab83a98 == a1) {
        *(uint8_t *)&g_14ab83a2b = 0;
        *(uint32_u *)&g_14ab83a98 = 0;
    }
    if (*(uint32_u *)&g_14ab83a9c == a1) {
        *(uint8_t *)&g_14ab83a2c = 0;
        *(uint32_u *)&g_14ab83a9c = 0;
    }
    if (*(uint32_u *)&g_14ab83aa0 == a1) {
        *(uint8_t *)&g_14ab83a2d = 0;
        *(uint32_u *)&g_14ab83aa0 = 0;
    }
    if (*(uint32_u *)&g_14ab83aa4 == a1) {
        *(uint8_t *)&g_14ab83a2e = 0;
        *(uint32_u *)&g_14ab83aa4 = 0;
    }
    if (*(uint32_u *)&g_14ab83aa8 == a1) {
        *(uint8_t *)&g_14ab83a2f = 0;
        *(uint32_u *)&g_14ab83aa8 = 0;
    }
    if (*(uint32_u *)&g_14ab83aac == a1) {
        *(uint8_t *)&g_14ab83a30 = 0;
        *(uint32_u *)&g_14ab83aac = 0;
    }
    if (*(uint32_u *)&g_14ab83a08 == a1) {
        *(uint8_t *)&g_14ab83a0c = 0;
        *(uint32_u *)&g_14ab83a08 = 0;
    }
    return;
}

void sub_1439d2cb0(struct s_1439d2cb0_0 *a1, void *a2, struct s_1439d2cb0_2 *a3)
{
    uint128_t v1, v4;
    uint64_t v2, v3, v7;
    v256_t v5;
    uint8_t v6;

    v1 = *(uint128_t *)((void *)a3 + 112);
    v2 = a3->f0x60_64;
    v3 = a3->f0x68_64;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = *(v256_u *)((void *)a3 + 64);
    a1->f0x20_64 = v2;
    a1->f0x28_64 = v3;
    *(v256_u *)a1 = v5;
    *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v1);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) == 0) {
        v6 = 1;
    } else {
        v7 = sub_144de6230(a3->f0x9c_32);
        v6 = v7 == 0;
    }
    *(uint8_t *)a2 = v6;
    return;
}

void sub_1439d2d30(struct s_140735990_0 *a1, struct s_1453ab5a0_3 *a2)
{
    uint8_t local_2[1];
    uint8_t local_1[1];

    sub_1453ab5a0(a1, local_1, local_2, a2);
    return;
}

int8_t sub_1439d2d50(struct s_1439d2d50_0 *a1)
{
    struct s_1439d2d50_32 *v1;
    struct s_1439d2d50_33 *v2;

    if (a1->f0x30_8 == 2) {
        v1 = (struct s_1439d2d50_32 *)sub_144e258f0(a1);
        if (v1 != NULL) {
            v2 = (struct s_1439d2d50_33 *)v1->f0x1a8_64;
            return (v2->f0x18_64 != 0) & (v2->f0xd8_16 != 0xffff);
        }
    }
    return 0;
}

void sub_1439d2d90(void)
{
    uint128_t xmm11;
    uint128_t xmm7;
    struct s_1439d2d90_32 *v1;
    uint32_t v2, v7, v14, v16, v23, v24, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v58, v60, v73,
        v74, v84, v85, v88, v89, v90, v92, v94, v95, v96, v97, v98, v99, v120, v122, v131, v132, v141,
        v142, v145, v146, v147, v149, v151, v152, v153, v154, v155, v156, v177, v179, v191, v193, v202,
        v203, v206, v207, v208, v210, v212, v213, v214, v215, v216, v217, v238, v240, v253, v254, v266,
        v267, v270, v271, v272, v274, v276, v278, v279, v280, v281, v282, v303, v305, v317, v319, v329,
        v330, v333, v334, v335, v337, v339, v340, v341, v342, v343, v344, v365, v367, v378, v379, v384,
        v385, v387, v388, v390, v393, v395, v396, v397, v400, v402, v403, v404, v407, v409, v410, v411,
        v414, v416, v417, v435, v436, v439, v440, v441, v443, v445, v446, v447, v448, v449, v450, v471,
        v473, v487, v488, v525, v527, v530, v532, v533, v541, v544, v546, v547, v548, v551, v553, v555,
        v556, v564, v565, v568, v569, v570, v571, v573, v575, v576, v577, v578, v579, v600, v602, v611,
        v612, v614, v617, v621;
    uint64_t v3, v6, v10, v12, v15, v17, v18, v19, v20, v21, v25, v31, v44, v48, v49, v52, v54, v55, v61,
        v62, v68, v69, v72, v75, v76, v77, v78, v79, v80, v82, v86, v91, v93, v106, v110, v111, v114,
        v116, v117, v123, v124, v130, v133, v134, v135, v136, v137, v139, v143, v148, v150, v163, v167,
        v168, v171, v173, v174, v180, v181, v187, v188, v192, v194, v195, v196, v197, v198, v200, v204,
        v209, v211, v224, v228, v229, v232, v234, v235, v241, v242, v248, v249, v252, v255, v258, v260,
        v262, v264, v268, v273, v275, v277, v289, v293, v294, v297, v299, v300, v306, v307, v313, v316,
        v318, v320, v321, v322, v324, v325, v327, v331, v336, v338, v351, v355, v356, v359, v361, v362,
        v368, v369, v377, v380, v381, v382, v383, v386, v389, v391, v392, v394, v398, v399, v401, v405,
        v406, v408, v412, v413, v415, v431, v433, v437, v442, v444, v457, v461, v462, v465, v467, v468,
        v474, v475, v481, v482, v486, v490, v491, v495, v506, v508, v512, v515, v516, v524, v526, v528,
        v529, v531, v537, v542, v543, v545, v549, v550, v552, v554, v557, v558, v559, v560, v562, v566,
        v572, v574, v586, v590, v591, v594, v596, v597, v603, v604, v609, v613, v618, v619;
    struct s_1439d2d90_33 *v4;
    void *v5, *v8, *v11, *v26, *v45, *v63, *v70, *v87, *v107, *v125, *v144, *v164, *v182, *v189, *v205,
        *v225, *v243, *v250, *v256, *v257, *v259, *v261, *v269, *v290, *v308, *v323, *v332, *v352, *v370,
        *v375, *v376, *v420, *v430, *v438, *v458, *v476, *v483, *v484, *v489, *v492, *v493, *v496, *v499,
        *v500, *v501, *v502, *v504, *v505, *v507, *v514, *v534, *v536, *v538, *v540, *v567, *v587, *v605,
        *v610, *v615, *v616, *v620;
    uint16_t v9, v67, v129, v186, v247, v312, v374, v480, v494, v497, v498, v503, v535, v539;
    struct s_1439d2d90_34 *v13, *v38, *v59;
    bool v22, v65, v83, v127, v140, v184, v201, v245, v265, v310, v328, v372, v434, v478, v563, v607,
        v623;
    v256_t v39, v40, v41, v43, v46, v47, v51, v53, v56, v57, v101, v102, v103, v105, v108, v109, v113,
        v115, v118, v119, v158, v159, v160, v162, v165, v166, v170, v172, v175, v176, v219, v220, v221,
        v223, v226, v227, v231, v233, v236, v237, v284, v285, v286, v288, v291, v292, v296, v298, v301,
        v302, v346, v347, v348, v350, v353, v354, v358, v360, v363, v364, v452, v453, v454, v456, v459,
        v460, v464, v466, v469, v470, v509, v510, v511, v513, v517, v518, v519, v520, v521, v523, v581,
        v582, v583, v585, v588, v589, v593, v595, v598, v599;
    uint128_t v42, v50, v104, v112, v161, v169, v222, v230, v287, v295, v349, v357, v418, v419, v455,
        v463, v485, v522, v584, v592;
    int32_t v64, v66, v126, v128, v183, v185, v244, v246, v309, v311, v371, v373, v477, v479, v606, v608,
        v622, v624;
    struct s_140e067c0_0 *v71;
    struct s_1439d2d90_36 *v81, *v100, *v121;
    struct s_1439d2d90_35 *v138, *v157, *v178;
    struct s_140e067c0_0 *v190;
    struct s_1439d2d90_37 *v199, *v218, *v239;
    struct s_140e067c0_0 *v251;
    struct s_1439d2d90_38 *v263, *v283, *v304;
    struct s_140e067c0_0 *v314, *v315;
    struct s_1439d2d90_40 *v326, *v345, *v366;
    uint8_t v421, v424, v425, v426, v427, v428, v429;
    float v422, v423;
    struct s_1439d2d90_39 *v432, *v451, *v472;
    struct s_1439d2d90_41 *v561, *v580, *v601;
    uint64_t local_220;
    uint8_t local_218[32];
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[32];
    uint8_t local_1b8[96];
    uint8_t local_158[32];
    uint8_t local_138[12];
    uint8_t local_128[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_138, 0, 0);
    *(uint64_u *)&local_128[13] = 0;
    *(uint64_u *)&local_128[8] = 0;
    *(uint32_u *)&local_128[21] = 1;
    *(uint8_t *)&local_128[25] = 1;
    *(uint64_u *)&local_128[28] = 0;
    *(uint64_u *)&local_128[40] = 0;
    *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[64] = v256(0, 0, 0, 0);
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(uint64_u *)local_128 = 0xffffffff000000f5;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 245) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_138);
    if (v4->f0x94_32 == -1) {
        return;
    }
    *(uint64_u *)&local_1b8[8] = 0;
    *(uint32_u *)&local_1b8[16] = 0;
    *(uint8_t *)local_1b8 = 1;
    *(uint64_u *)&local_1b8[32] = 0;
    *(uint32_u *)&local_1b8[40] = 0;
    *(uint8_t *)&local_1b8[24] = 1;
    *(uint64_u *)&local_1b8[56] = 0;
    *(uint32_u *)&local_1b8[64] = 0;
    *(uint8_t *)&local_1b8[48] = 1;
    *(uint64_u *)&local_1b8[80] = 0;
    *(uint32_u *)&local_1b8[88] = 0;
    *(uint8_t *)&local_1b8[72] = 1;
    *(uint64_u *)&local_158[8] = 0;
    *(uint32_u *)&local_158[16] = 0;
    *(uint8_t *)local_158 = 1;
    *(uint64_u *)local_138 = 0;
    *(uint32_u *)&local_138[8] = 0;
    *(uint8_t *)&local_158[24] = 1;
    *(uint64_u *)&local_128[8] = 0;
    *(uint32_u *)&local_128[16] = 0;
    *(uint8_t *)local_128 = 1;
    *(uint64_u *)&local_128[32] = 0;
    *(uint32_u *)&local_128[40] = 0;
    *(uint8_t *)&local_128[24] = 1;
    *(uint128_u *)&local_128[48] = 0;
    sub_145b6c070(v4, local_1b8);
    v7 = *(uint32_u *)&local_128[52];
    *(uint32_u *)&g_14ab3cc7c = 0;
    if (v7 != 0) {
        v8 = *(ptr_u *)&local_128[56];
        sub_145d9b040(v7);
        memcpy(*(uint64_u *)&g_14ab3cc80, v8, ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4));
        *(uint32_u *)&g_14ab3cc7c = v7;
    }
    v9 = *(uint16_u *)&local_1b8[64];
    v10 = (uint64_t)((uint32_t)v9 << 4) * 3;
    v11 = (void *)sub_144f97130(v10);
    if (((v11 == NULL) | (v9 == 0)) == 0) {
        memset(v11, 0, (v10 - 48) / 48 * 48 + 48);
        *(ptr_u *)&g_14ab3cc98 = v11;
    } else {
        *(ptr_u *)&g_14ab3cc98 = v11;
        if (v9 == 0) goto L_b11;
    }
    v12 = *(uint32_u *)&g_14ab3cc18;
    v13 = *(ptr_u *)&g_14ab3cc20;
    xmm7 = v_eq32x4(xmm7, xmm7);
    *(v256_u *)local_218 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v14 = 0;
    v15 = (uint64_t)&local_1b8[48];
    v16 = 0;
    do {
        v17 = v15 + 8;
        v18 = (uint64_t)v14 * 56;
        v19 = *(uint64_u *)v17 + v18;
        v20 = *(uint64_u *)&g_14ab3cc98 + (uint64_t)v16 * 48;
        *(uint64_u *)v20 = *(uint64_u *)(v19 + 8);
        *(uint64_u *)(v20 + 8) = *(uint64_u *)(v19 + 16);
        *(uint64_u *)(v20 + 16) = *(uint64_u *)(v19 + 24);
        *(uint64_u *)(v20 + 24) = *(uint64_u *)(v19 + 32);
        *(uint64_u *)(v20 + 32) = *(uint64_u *)(v19 + 40);
        *(uint64_u *)(v20 + 40) = *(uint64_u *)(v19 + 48);
        v21 = v18 + *(uint64_u *)v17;
        for (;;) {
            v22 = (uint32_t)v12 == 0;
            if (!v22) {
                v23 = *(uint32_u *)v21;
                v24 = v12 - 1;
                v25 = v23 & v24;
                v26 = (void *)v13 + (v25 << 4);
                v27 = *(uint32_u *)v26;
                if (v27 != v23) {
                    v28 = v27;
                    while (v28 != 0) {
                        v25 = (uint32_t)(((uint64_t)v26 - (uint64_t)v13 + 16) >> 4) & v24;
                        v26 = (void *)v13 + (v25 << 4);
                        v29 = *(uint32_u *)v26;
                        if (v29 == v23) goto L_b51;
                        v28 = v29;
                    }
                    if (*(uint32_u *)&g_14ab3cc1c == (uint32_t)v12 * 75 / 100) goto L_b23;
                    *(uint32_u *)v26 = v23;
                    *(uint32_u *)&g_14ab3cc1c = *(uint32_u *)&g_14ab3cc1c + 1;
                    v13 = *(ptr_u *)&g_14ab3cc20;
                    v30 = *(uint32_u *)&g_14ab3cc18;
                    v31 = (uint64_t)v26 - (uint64_t)v13;
                    v32 = v31 >> 4;
                    if (v30 != (uint32_t)(v31 >> 4)) {
                        for (;;) {
                            if (*(uint32_u *)((void *)v13 + ((uint64_t)v32 << 4)) != 0) break;
                            v33 = v32 + 1;
                            if (v30 == v33) {
                                v32 = v30;
                                break;
                            }
                            v32 = v33;
                        }
                    }
                    *(uint64_u *)((void *)v13 + ((uint64_t)v32 << 4) + 8) = v20;
                    v12 = v30;
                    break;
                }
            L_b51:
                v34 = v12;
                v35 = v25;
                for (;;) {
                    if (v34 == v35) goto break_b54;
                    if (*(uint32_u *)((void *)v13 + ((uint64_t)(uint32_t)v25 << 4)) != 0) goto break_b54;
                    v34 = v24;
                    v35 = v25;
                    v25 = (uint32_t)(v25 + 1);
                }
            }
        L_b23:
            v36 = v12 << 1;
            v37 = v36 < 33 ? 32 : v36;
            v38 = (struct s_1439d2d90_34 *)sub_144d9c140(8, (uint64_t)v37 << 4);
            v39 = *(v256_u *)local_218;
            *(ptr_u *)&g_14ab3cc20 = v38;
            *(uint32_u *)&g_14ab3cc18 = v37;
            v40 = zext256_64((uint64_t)v37 - 1);
            v41 = v_shuffle64x4(v40, v40, 0, 0, 0, 0);
            v42 = trunc128_256(v41) ^ u128(0x8000000000000000, 0x8000000000000000);
            v43 = xor256(v39, v41);
            v44 = 0;
            v45 = (void *)v38 + 112;
            do {
                v46 = v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0);
                v47 = or256(v46, v256(0x3, 0x2, 0x1, 0x0));
                v48 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v47) ^ u128(0x8000000000000000, 0x8000000000000000), v42));
                v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ xmm7);
                if (((uint8_t)v49 & 1) != 0) {
                    *(uint32_u *)(v45 - 112) = 0;
                }
                if (((uint8_t)(v49 >> 16) & 1) != 0) {
                    *(uint32_u *)(v45 - 96) = 0;
                }
                v50 = v_truncsats32to16x8(zext256_128(v42));
                v51 = concat256_128(v50, v_truncsats32to16x8(v_sgt64x4(xor256(v39, v47), v43)));
                v52 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128) ^ xmm7);
                if (((uint8_t)v52 & 1) != 0) {
                    *(uint32_u *)(v45 - 80) = 0;
                }
                if (((uint8_t)(v52 >> 16) & 1) != 0) {
                    *(uint32_u *)(v45 - 64) = 0;
                }
                v53 = or256(v46, v256(0x7, 0x6, 0x5, 0x4));
                v54 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v53) ^ u128(0x8000000000000000, 0x8000000000000000), v42));
                v55 = v_truncsats32to16x4((((uint128_t)v54 << 64) | v54) ^ xmm7);
                if (((uint8_t)(v55 >> 32) & 1) != 0) {
                    *(uint32_u *)(v45 - 48) = 0;
                }
                if (((uint8_t)(v55 >> 48) & 1) != 0) {
                    *(uint32_u *)(v45 - 32) = 0;
                }
                v56 = v_sgt64x4(xor256(v39, v53), v43);
                v57 = concat256_128(v_truncsats32to16x8(v56), v50);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                    *(uint32_u *)(v45 - 16) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v56, v56, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                    *(uint32_u *)v45 = 0;
                }
                v44 = v44 + 8;
                v45 = v45 + 128;
            } while ((((uint64_t)v37 + 7) & 0x1fffffff8) != v44);
            if (!v22) {
                v58 = v37 - 1;
                v59 = v13;
                do {
                    v60 = v59->f0x0_32;
                    if (v60 == 0) goto continue_1439d33d2;
                    v61 = v58 & v60;
                    for (;;) {
                        v62 = v61 << 4;
                        v63 = (void *)v38 + v62;
                        if (*(uint32_u *)v63 == 0) break;
                        v61 = (uint32_t)((v62 + ((uint64_t)v38 + 16) - (uint64_t)v38) >> 4) & v58;
                    }
                    *(uint32_u *)v63 = v60;
                    *(uint64_u *)(v63 + 8) = v59->f0x8_64;
                    v59->f0x0_32 = 0;
                continue_1439d33d2:
                    v59 = (void *)v59 + 16;
                } while ((uint64_t)v59 != ((uint64_t)(uint32_t)v12 << 4) + (uint64_t)v13);
            }
            if (v13 == NULL) {
                v13 = v38;
                v12 = v37;
            } else {
                sub_144d9c130(v13);
                v13 = *(ptr_u *)&g_14ab3cc20;
                v12 = *(uint32_u *)&g_14ab3cc18;
            }
        }
    break_b54:
        v64 = v14 + 1;
        v65 = v64 >= *(uint16_u *)(v15 + 16);
        v66 = v65 ? 0 : v64;
        v15 = v65 ? 0 : v15;
        v14 = v66;
        v16 = v16 + 1;
    } while (((v15 != 0) | (v14 != 0)) != 0);
L_b11:
    v67 = *(uint16_u *)&local_1b8[88];
    v68 = (uint32_t)v67 << 6;
    v69 = sub_144f97130(v68 | 8);
    if (v69 != 0) {
        v70 = (void *)(v69 + 8);
        *(uint64_u *)v69 = v67;
        if (v67 == 0) {
            *(ptr_u *)&g_14ab3cca0 = v70;
            goto L_b66;
        }
        v71 = (struct s_140e067c0_0 *)(v69 + 16);
        do {
            *(uint64_u *)((void *)v71 - 8) = 0;
            sub_140e067c0(v71);
            v71 = (void *)v71 + 64;
            v68 = v68 - 64;
        } while (v68 != 0);
    } else {
        v70 = NULL;
    }
    *(ptr_u *)&g_14ab3cca0 = v70;
    if (v67 != 0) {
        xmm7 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)local_218 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v72 = (uint64_t)&local_1b8[72];
        v73 = 0;
        v74 = 0;
        do {
            v75 = v72 + 8;
            v76 = v73;
            v77 = (v76 << 3) + (v76 << 6);
            v78 = *(uint64_u *)v75 + v77;
            v79 = *(uint64_u *)&g_14ab3cca0 + ((uint64_t)v74 << 6);
            *(uint64_u *)(v79 + 48) = *(uint64_u *)(v78 + 8);
            *(uint64_u *)v79 = *(uint64_u *)(v78 + 16);
            *(uint64_u *)(v79 + 40) = *(uint64_u *)(v78 + 24);
            *(uint64_u *)(v79 + 56) = *(uint64_u *)(v78 + 32);
            sub_141824010(v79 + 8, v78 + 40);
            v80 = v77 + *(uint64_u *)v75;
            for (;;) {
                v81 = *(ptr_u *)&g_14ab3cc30;
                v82 = *(uint32_u *)&g_14ab3cc28;
                for (;;) {
                    v83 = (uint32_t)v82 == 0;
                    if (!v83) {
                        v84 = *(uint32_u *)v80;
                        v85 = v82 - 1;
                        v86 = v84 & v85;
                        v87 = (void *)v81 + (v86 << 4);
                        v88 = *(uint32_u *)v87;
                        if (v88 != v84) {
                            v89 = v88;
                            while (v89 != 0) {
                                v86 = (uint32_t)(((uint64_t)v87 - (uint64_t)v81 + 16) >> 4) & v85;
                                v87 = (void *)v81 + (v86 << 4);
                                v90 = *(uint32_u *)v87;
                                if (v90 == v84) goto L_b157;
                                v89 = v90;
                            }
                            if (*(uint32_u *)&g_14ab3cc2c == (uint32_t)v82 * 75 / 100) goto L_b129;
                            *(uint32_u *)v87 = v84;
                            *(uint32_u *)&g_14ab3cc2c = *(uint32_u *)&g_14ab3cc2c + 1;
                            v91 = *(uint64_u *)&g_14ab3cc30;
                            v92 = *(uint32_u *)&g_14ab3cc28;
                            v93 = (uint64_t)v87 - v91;
                            v94 = v93 >> 4;
                            if (v92 != (uint32_t)(v93 >> 4)) {
                                for (;;) {
                                    if (*(uint32_u *)(v91 + ((uint64_t)v94 << 4)) != 0) break;
                                    v95 = v94 + 1;
                                    if (v92 == v95) {
                                        v94 = v92;
                                        break;
                                    }
                                    v94 = v95;
                                }
                            }
                            *(uint64_u *)(v91 + ((uint64_t)v94 << 4) + 8) = v79;
                            goto break_b160;
                        }
                    L_b157:
                        v96 = v82;
                        v97 = v86;
                        for (;;) {
                            if (v96 == v97) goto break_b160;
                            if (*(uint32_u *)((void *)v81 + ((uint64_t)(uint32_t)v86 << 4)) != 0) goto break_b160;
                            v96 = v85;
                            v97 = v86;
                            v86 = (uint32_t)(v86 + 1);
                        }
                    }
                L_b129:
                    v98 = v82 << 1;
                    v99 = v98 < 33 ? 32 : v98;
                    v100 = (struct s_1439d2d90_36 *)sub_144d9c140(8, (uint64_t)v99 << 4);
                    v101 = *(v256_u *)local_218;
                    *(ptr_u *)&g_14ab3cc30 = v100;
                    *(uint32_u *)&g_14ab3cc28 = v99;
                    v102 = zext256_64((uint64_t)v99 - 1);
                    v103 = v_shuffle64x4(v102, v102, 0, 0, 0, 0);
                    v104 = trunc128_256(v103) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v105 = xor256(v101, v103);
                    v106 = 0;
                    v107 = (void *)v100 + 112;
                    do {
                        v108 = v_shuffle64x4(zext256_64(v106), zext256_64(v106), 0, 0, 0, 0);
                        v109 = or256(v108, v256(0x3, 0x2, 0x1, 0x0));
                        v110 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v109) ^ u128(0x8000000000000000, 0x8000000000000000), v104));
                        v111 = v_truncsats32to16x4((((uint128_t)v110 << 64) | v110) ^ xmm7);
                        if (((uint8_t)v111 & 1) != 0) {
                            *(uint32_u *)(v107 - 112) = 0;
                        }
                        if (((uint8_t)(v111 >> 16) & 1) != 0) {
                            *(uint32_u *)(v107 - 96) = 0;
                        }
                        v112 = v_truncsats32to16x8(zext256_128(v104));
                        v113 = concat256_128(v112, v_truncsats32to16x8(v_sgt64x4(xor256(v101, v109), v105)));
                        v114 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 128) ^ xmm7);
                        if (((uint8_t)v114 & 1) != 0) {
                            *(uint32_u *)(v107 - 80) = 0;
                        }
                        if (((uint8_t)(v114 >> 16) & 1) != 0) {
                            *(uint32_u *)(v107 - 64) = 0;
                        }
                        v115 = or256(v108, v256(0x7, 0x6, 0x5, 0x4));
                        v116 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v115) ^ u128(0x8000000000000000, 0x8000000000000000), v104));
                        v117 = v_truncsats32to16x4((((uint128_t)v116 << 64) | v116) ^ xmm7);
                        if (((uint8_t)(v117 >> 32) & 1) != 0) {
                            *(uint32_u *)(v107 - 48) = 0;
                        }
                        if (((uint8_t)(v117 >> 48) & 1) != 0) {
                            *(uint32_u *)(v107 - 32) = 0;
                        }
                        v118 = v_sgt64x4(xor256(v101, v115), v105);
                        v119 = concat256_128(v_truncsats32to16x8(v118), v112);
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                            *(uint32_u *)(v107 - 16) = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v118, v118, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                            *(uint32_u *)v107 = 0;
                        }
                        v106 = v106 + 8;
                        v107 = v107 + 128;
                    } while ((((uint64_t)v99 + 7) & 0x1fffffff8) != v106);
                    if (v83) goto continue_b155;
                    v120 = v99 - 1;
                    v121 = v81;
                    do {
                        v122 = v121->f0x0_32;
                        if (v122 == 0) goto continue_1439d3c82;
                        v123 = v120 & v122;
                        for (;;) {
                            v124 = v123 << 4;
                            v125 = (void *)v100 + v124;
                            if (*(uint32_u *)v125 == 0) break;
                            v123 = (uint32_t)((v124 + ((uint64_t)v100 + 16) - (uint64_t)v100) >> 4) & v120;
                        }
                        *(uint32_u *)v125 = v122;
                        *(uint64_u *)(v125 + 8) = v121->f0x8_64;
                        v121->f0x0_32 = 0;
                    continue_1439d3c82:
                        v121 = (void *)v121 + 16;
                    } while ((uint64_t)v121 != ((uint64_t)(uint32_t)v82 << 4) + (uint64_t)v81);
                continue_b155:
                    if (v81 == NULL) {
                        v81 = v100;
                        v82 = v99;
                    } else {
                        break;
                    }
                }
                sub_144d9c130(v81);
            }
        break_b160:
            v126 = v73 + 1;
            v127 = v126 >= *(uint16_u *)(v72 + 16);
            v128 = v127 ? 0 : v126;
            v72 = v127 ? 0 : v72;
            v73 = v128;
            v74 = v74 + 1;
        } while (((v72 != 0) | (v73 != 0)) != 0);
    }
L_b66:
    v129 = *(uint16_u *)&local_158[16];
    *(uint64_u *)&g_14ab3cca8 = sub_144f97130((uint64_t)((uint32_t)v129 << 4) * 3);
    if (v129 != 0) {
        xmm7 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)local_218 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v130 = (uint64_t)local_158;
        v131 = 0;
        v132 = 0;
        do {
            v133 = v130 + 8;
            v134 = (uint64_t)v131 << 6;
            v135 = *(uint64_u *)v133 + v134;
            v136 = *(uint64_u *)&g_14ab3cca8 + (uint64_t)v132 * 48;
            *(uint8_t *)(v136 + 32) = *(uint8_t *)(v135 + 16);
            *(uint8_t *)(v136 + 33) = *(uint8_t *)(v135 + 17);
            *(uint128_t *)(v136 + 16) = *(uint128_t *)(v135 + 32);
            v137 = v134 + *(uint64_u *)v133;
            for (;;) {
                v138 = *(ptr_u *)&g_14ab3cc40;
                v139 = *(uint32_u *)&g_14ab3cc38;
                for (;;) {
                    v140 = (uint32_t)v139 == 0;
                    if (!v140) {
                        v141 = *(uint32_u *)v137;
                        v142 = v139 - 1;
                        v143 = v141 & v142;
                        v144 = (void *)v138 + (v143 << 4);
                        v145 = *(uint32_u *)v144;
                        if (v145 != v141) {
                            v146 = v145;
                            while (v146 != 0) {
                                v143 = (uint32_t)(((uint64_t)v144 - (uint64_t)v138 + 16) >> 4) & v142;
                                v144 = (void *)v138 + (v143 << 4);
                                v147 = *(uint32_u *)v144;
                                if (v147 == v141) goto L_b107;
                                v146 = v147;
                            }
                            if (*(uint32_u *)&g_14ab3cc3c == (uint32_t)v139 * 75 / 100) goto L_b79;
                            *(uint32_u *)v144 = v141;
                            *(uint32_u *)&g_14ab3cc3c = *(uint32_u *)&g_14ab3cc3c + 1;
                            v148 = *(uint64_u *)&g_14ab3cc40;
                            v149 = *(uint32_u *)&g_14ab3cc38;
                            v150 = (uint64_t)v144 - v148;
                            v151 = v150 >> 4;
                            if (v149 != (uint32_t)(v150 >> 4)) {
                                for (;;) {
                                    if (*(uint32_u *)(v148 + ((uint64_t)v151 << 4)) != 0) break;
                                    v152 = v151 + 1;
                                    if (v149 == v152) {
                                        v151 = v149;
                                        break;
                                    }
                                    v151 = v152;
                                }
                            }
                            *(uint64_u *)(v148 + ((uint64_t)v151 << 4) + 8) = v136;
                            goto break_b110;
                        }
                    L_b107:
                        v153 = v139;
                        v154 = v143;
                        for (;;) {
                            if (v153 == v154) goto break_b110;
                            if (*(uint32_u *)((void *)v138 + ((uint64_t)(uint32_t)v143 << 4)) != 0) goto break_b110;
                            v153 = v142;
                            v154 = v143;
                            v143 = (uint32_t)(v143 + 1);
                        }
                    }
                L_b79:
                    v155 = v139 << 1;
                    v156 = v155 < 33 ? 32 : v155;
                    v157 = (struct s_1439d2d90_35 *)sub_144d9c140(8, (uint64_t)v156 << 4);
                    v158 = *(v256_u *)local_218;
                    *(ptr_u *)&g_14ab3cc40 = v157;
                    *(uint32_u *)&g_14ab3cc38 = v156;
                    v159 = zext256_64((uint64_t)v156 - 1);
                    v160 = v_shuffle64x4(v159, v159, 0, 0, 0, 0);
                    v161 = trunc128_256(v160) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v162 = xor256(v158, v160);
                    v163 = 0;
                    v164 = (void *)v157 + 112;
                    do {
                        v165 = v_shuffle64x4(zext256_64(v163), zext256_64(v163), 0, 0, 0, 0);
                        v166 = or256(v165, v256(0x3, 0x2, 0x1, 0x0));
                        v167 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v166) ^ u128(0x8000000000000000, 0x8000000000000000), v161));
                        v168 = v_truncsats32to16x4((((uint128_t)v167 << 64) | v167) ^ xmm7);
                        if (((uint8_t)v168 & 1) != 0) {
                            *(uint32_u *)(v164 - 112) = 0;
                        }
                        if (((uint8_t)(v168 >> 16) & 1) != 0) {
                            *(uint32_u *)(v164 - 96) = 0;
                        }
                        v169 = v_truncsats32to16x8(zext256_128(v161));
                        v170 = concat256_128(v169, v_truncsats32to16x8(v_sgt64x4(xor256(v158, v166), v162)));
                        v171 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v170, v170, 0, 2, 1, 3), 128) ^ xmm7);
                        if (((uint8_t)v171 & 1) != 0) {
                            *(uint32_u *)(v164 - 80) = 0;
                        }
                        if (((uint8_t)(v171 >> 16) & 1) != 0) {
                            *(uint32_u *)(v164 - 64) = 0;
                        }
                        v172 = or256(v165, v256(0x7, 0x6, 0x5, 0x4));
                        v173 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v172) ^ u128(0x8000000000000000, 0x8000000000000000), v161));
                        v174 = v_truncsats32to16x4((((uint128_t)v173 << 64) | v173) ^ xmm7);
                        if (((uint8_t)(v174 >> 32) & 1) != 0) {
                            *(uint32_u *)(v164 - 48) = 0;
                        }
                        if (((uint8_t)(v174 >> 48) & 1) != 0) {
                            *(uint32_u *)(v164 - 32) = 0;
                        }
                        v175 = v_sgt64x4(xor256(v158, v172), v162);
                        v176 = concat256_128(v_truncsats32to16x8(v175), v169);
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v176, v176, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                            *(uint32_u *)(v164 - 16) = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v175, v175, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                            *(uint32_u *)v164 = 0;
                        }
                        v163 = v163 + 8;
                        v164 = v164 + 128;
                    } while ((((uint64_t)v156 + 7) & 0x1fffffff8) != v163);
                    if (v140) goto continue_b105;
                    v177 = v156 - 1;
                    v178 = v138;
                    do {
                        v179 = v178->f0x0_32;
                        if (v179 == 0) goto continue_1439d3862;
                        v180 = v177 & v179;
                        for (;;) {
                            v181 = v180 << 4;
                            v182 = (void *)v157 + v181;
                            if (*(uint32_u *)v182 == 0) break;
                            v180 = (uint32_t)((v181 + ((uint64_t)v157 + 16) - (uint64_t)v157) >> 4) & v177;
                        }
                        *(uint32_u *)v182 = v179;
                        *(uint64_u *)(v182 + 8) = v178->f0x8_64;
                        v178->f0x0_32 = 0;
                    continue_1439d3862:
                        v178 = (void *)v178 + 16;
                    } while ((uint64_t)v178 != ((uint64_t)(uint32_t)v139 << 4) + (uint64_t)v138);
                continue_b105:
                    if (v138 == NULL) {
                        v138 = v157;
                        v139 = v156;
                    } else {
                        break;
                    }
                }
                sub_144d9c130(v138);
            }
        break_b110:
            v183 = v131 + 1;
            v184 = v183 >= *(uint16_u *)(v130 + 16);
            v185 = v184 ? 0 : v183;
            v130 = v184 ? 0 : v130;
            v131 = v185;
            v132 = v132 + 1;
        } while (((v130 != 0) | (v131 != 0)) != 0);
    }
    v186 = *(uint16_u *)&local_138[8];
    v187 = (uint64_t)((uint32_t)v186 << 4) * 3;
    v188 = sub_144f97130(v187 + 8);
    if (v188 != 0) {
        v189 = (void *)(v188 + 8);
        *(uint64_u *)v188 = v186;
        if (v186 == 0) {
            *(ptr_u *)&g_14ab3ccb0 = v189;
            goto L_b170;
        }
        v190 = (struct s_140e067c0_0 *)(v188 + 24);
        do {
            *(uint64_u *)((void *)v190 - 16) = 0;
            sub_140e067c0(v190);
            v190 = (void *)v190 + 48;
            v187 = v187 - 48;
        } while (v187 != 0);
    } else {
        v189 = NULL;
    }
    *(ptr_u *)&g_14ab3ccb0 = v189;
    if (v186 != 0) {
        xmm7 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)local_218 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v191 = 0;
        v192 = (uint64_t)&local_158[24];
        v193 = 0;
        do {
            v194 = v192 + 8;
            v195 = (uint64_t)v191 * 56;
            v196 = *(uint64_u *)v194 + v195;
            v197 = *(uint64_u *)&g_14ab3ccb0 + (uint64_t)v193 * 48;
            *(uint64_u *)v197 = *(uint64_u *)(v196 + 8);
            *(uint64_u *)(v197 + 8) = *(uint64_u *)(v196 + 16);
            sub_141824010(v197 + 16, v196 + 24);
            v198 = v195 + *(uint64_u *)v194;
            for (;;) {
                v199 = *(ptr_u *)&g_14ab3cc50;
                v200 = *(uint32_u *)&g_14ab3cc48;
                for (;;) {
                    v201 = (uint32_t)v200 == 0;
                    if (!v201) {
                        v202 = *(uint32_u *)v198;
                        v203 = v200 - 1;
                        v204 = v202 & v203;
                        v205 = (void *)v199 + (v204 << 4);
                        v206 = *(uint32_u *)v205;
                        if (v206 != v202) {
                            v207 = v206;
                            while (v207 != 0) {
                                v204 = (uint32_t)(((uint64_t)v205 - (uint64_t)v199 + 16) >> 4) & v203;
                                v205 = (void *)v199 + (v204 << 4);
                                v208 = *(uint32_u *)v205;
                                if (v208 == v202) goto L_b212;
                                v207 = v208;
                            }
                            if (*(uint32_u *)&g_14ab3cc4c == (uint32_t)v200 * 75 / 100) goto L_b184;
                            *(uint32_u *)v205 = v202;
                            *(uint32_u *)&g_14ab3cc4c = *(uint32_u *)&g_14ab3cc4c + 1;
                            v209 = *(uint64_u *)&g_14ab3cc50;
                            v210 = *(uint32_u *)&g_14ab3cc48;
                            v211 = (uint64_t)v205 - v209;
                            v212 = v211 >> 4;
                            if (v210 != (uint32_t)(v211 >> 4)) {
                                for (;;) {
                                    if (*(uint32_u *)(v209 + ((uint64_t)v212 << 4)) != 0) break;
                                    v213 = v212 + 1;
                                    if (v210 == v213) {
                                        v212 = v210;
                                        break;
                                    }
                                    v212 = v213;
                                }
                            }
                            *(uint64_u *)(v209 + ((uint64_t)v212 << 4) + 8) = v197;
                            goto break_b215;
                        }
                    L_b212:
                        v214 = v200;
                        v215 = v204;
                        for (;;) {
                            if (v214 == v215) goto break_b215;
                            if (*(uint32_u *)((void *)v199 + ((uint64_t)(uint32_t)v204 << 4)) != 0) goto break_b215;
                            v214 = v203;
                            v215 = v204;
                            v204 = (uint32_t)(v204 + 1);
                        }
                    }
                L_b184:
                    v216 = v200 << 1;
                    v217 = v216 < 33 ? 32 : v216;
                    v218 = (struct s_1439d2d90_37 *)sub_144d9c140(8, (uint64_t)v217 << 4);
                    v219 = *(v256_u *)local_218;
                    *(ptr_u *)&g_14ab3cc50 = v218;
                    *(uint32_u *)&g_14ab3cc48 = v217;
                    v220 = zext256_64((uint64_t)v217 - 1);
                    v221 = v_shuffle64x4(v220, v220, 0, 0, 0, 0);
                    v222 = trunc128_256(v221) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v223 = xor256(v219, v221);
                    v224 = 0;
                    v225 = (void *)v218 + 112;
                    do {
                        v226 = v_shuffle64x4(zext256_64(v224), zext256_64(v224), 0, 0, 0, 0);
                        v227 = or256(v226, v256(0x3, 0x2, 0x1, 0x0));
                        v228 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v227) ^ u128(0x8000000000000000, 0x8000000000000000), v222));
                        v229 = v_truncsats32to16x4((((uint128_t)v228 << 64) | v228) ^ xmm7);
                        if (((uint8_t)v229 & 1) != 0) {
                            *(uint32_u *)(v225 - 112) = 0;
                        }
                        if (((uint8_t)(v229 >> 16) & 1) != 0) {
                            *(uint32_u *)(v225 - 96) = 0;
                        }
                        v230 = v_truncsats32to16x8(zext256_128(v222));
                        v231 = concat256_128(v230, v_truncsats32to16x8(v_sgt64x4(xor256(v219, v227), v223)));
                        v232 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v231, v231, 0, 2, 1, 3), 128) ^ xmm7);
                        if (((uint8_t)v232 & 1) != 0) {
                            *(uint32_u *)(v225 - 80) = 0;
                        }
                        if (((uint8_t)(v232 >> 16) & 1) != 0) {
                            *(uint32_u *)(v225 - 64) = 0;
                        }
                        v233 = or256(v226, v256(0x7, 0x6, 0x5, 0x4));
                        v234 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v233) ^ u128(0x8000000000000000, 0x8000000000000000), v222));
                        v235 = v_truncsats32to16x4((((uint128_t)v234 << 64) | v234) ^ xmm7);
                        if (((uint8_t)(v235 >> 32) & 1) != 0) {
                            *(uint32_u *)(v225 - 48) = 0;
                        }
                        if (((uint8_t)(v235 >> 48) & 1) != 0) {
                            *(uint32_u *)(v225 - 32) = 0;
                        }
                        v236 = v_sgt64x4(xor256(v219, v233), v223);
                        v237 = concat256_128(v_truncsats32to16x8(v236), v230);
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v237, v237, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                            *(uint32_u *)(v225 - 16) = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v236, v236, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                            *(uint32_u *)v225 = 0;
                        }
                        v224 = v224 + 8;
                        v225 = v225 + 128;
                    } while ((((uint64_t)v217 + 7) & 0x1fffffff8) != v224);
                    if (v201) goto continue_b210;
                    v238 = v217 - 1;
                    v239 = v199;
                    do {
                        v240 = v239->f0x0_32;
                        if (v240 == 0) goto continue_1439d40e8;
                        v241 = v238 & v240;
                        for (;;) {
                            v242 = v241 << 4;
                            v243 = (void *)v218 + v242;
                            if (*(uint32_u *)v243 == 0) break;
                            v241 = (uint32_t)((v242 + ((uint64_t)v218 + 16) - (uint64_t)v218) >> 4) & v238;
                        }
                        *(uint32_u *)v243 = v240;
                        *(uint64_u *)(v243 + 8) = v239->f0x8_64;
                        v239->f0x0_32 = 0;
                    continue_1439d40e8:
                        v239 = (void *)v239 + 16;
                    } while ((uint64_t)v239 != ((uint64_t)(uint32_t)v200 << 4) + (uint64_t)v199);
                continue_b210:
                    if (v199 == NULL) {
                        v199 = v218;
                        v200 = v217;
                    } else {
                        break;
                    }
                }
                sub_144d9c130(v199);
            }
        break_b215:
            v244 = v191 + 1;
            v245 = v244 >= *(uint16_u *)(v192 + 16);
            v246 = v245 ? 0 : v244;
            v192 = v245 ? 0 : v192;
            v191 = v246;
            v193 = v193 + 1;
        } while (((v192 != 0) | (v191 != 0)) != 0);
    }
L_b170:
    v247 = *(uint16_u *)&local_128[16];
    v248 = (uint64_t)v247 * 240;
    v249 = sub_144f97130(v248 + 16);
    if (v249 != 0) {
        v250 = (void *)(v249 + 16);
        *(uint64_u *)v249 = v247;
        if (v247 == 0) {
            *(ptr_u *)&g_14ab3ccb8 = v250;
            goto L_b225;
        }
        v251 = (struct s_140e067c0_0 *)(v249 + 64);
        do {
            *(uint128_u *)((void *)v251 - 48) = 0;
            sub_140e067c0((void *)v251 - 32);
            sub_140e067c0(v251);
            sub_140e067c0((void *)v251 + 32);
            v251 = (void *)v251 + 240;
            v248 = v248 - 240;
        } while (v248 != 0);
    } else {
        v250 = NULL;
    }
    *(ptr_u *)&g_14ab3ccb8 = v250;
    if (v247 != 0) {
        xmm7 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)local_218 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v252 = (uint64_t)local_128;
        v253 = 0;
        v254 = 0;
        do {
            v255 = v252 + 8;
            v256 = *(ptr_u *)v255;
            v257 = *(ptr_u *)&g_14ab3ccb8;
            v258 = (uint64_t)v253 << 8;
            *(uint32_u *)local_1d8 = v254 + 1;
            v259 = v256 + v258;
            v260 = *(uint64_u *)(v259 + 16);
            v261 = v257 + (uint64_t)v254 * 240;
            local_220 = (uint64_t)v261;
            *(uint64_u *)v261 = v260;
            *(uint64_u *)(v261 + 8) = *(uint64_u *)(v259 + 24);
            sub_141824010(v261 + 16, v259 + 32);
            sub_141824010(v261 + 48, v259 + 64);
            *(uint128_t *)(v261 + 112) = *(uint128_t *)(v259 + 112);
            *(uint128_t *)(v261 + 128) = *(uint128_t *)(v259 + 128);
            *(uint128_t *)(v261 + 144) = *(uint128_t *)(v259 + 144);
            *(uint128_t *)(v261 + 160) = *(uint128_t *)(v259 + 160);
            *(uint128_t *)(v261 + 176) = *(uint128_t *)(v259 + 176);
            *(uint128_t *)(v261 + 192) = *(uint128_t *)(v259 + 192);
            *(uint64_u *)(v261 + 208) = *(uint64_u *)(v259 + 96);
            *(uint8_t *)(v261 + 224) = *(uint8_t *)(v259 + 208);
            sub_141824010(v261 + 80, v259 + 216);
            *(uint64_u *)(v261 + 216) = *(uint64_u *)(v259 + 248);
            v262 = v258 + *(uint64_u *)v255;
            for (;;) {
                v263 = *(ptr_u *)&g_14ab3cc60;
                v264 = *(uint32_u *)&g_14ab3cc58;
                for (;;) {
                    v265 = (uint32_t)v264 == 0;
                    if (!v265) {
                        v266 = *(uint32_u *)v262;
                        v267 = v264 - 1;
                        v268 = v266 & v267;
                        v269 = (void *)v263 + (v268 << 4);
                        v270 = *(uint32_u *)v269;
                        if (v270 != v266) {
                            v271 = v270;
                            while (v271 != 0) {
                                v268 = (uint32_t)(((uint64_t)v269 - (uint64_t)v263 + 16) >> 4) & v267;
                                v269 = (void *)v263 + (v268 << 4);
                                v272 = *(uint32_u *)v269;
                                if (v272 == v266) goto L_b267;
                                v271 = v272;
                            }
                            if (*(uint32_u *)&g_14ab3cc5c == (uint32_t)v264 * 75 / 100) goto L_b239;
                            *(uint32_u *)v269 = v266;
                            *(uint32_u *)&g_14ab3cc5c = *(uint32_u *)&g_14ab3cc5c + 1;
                            v273 = *(uint64_u *)&g_14ab3cc60;
                            v274 = *(uint32_u *)&g_14ab3cc58;
                            v275 = (uint64_t)v269 - v273;
                            v276 = v275 >> 4;
                            if (v274 != (uint32_t)(v275 >> 4)) {
                                v254 = *(uint32_u *)local_1d8;
                                v277 = local_220;
                                for (;;) {
                                    if (*(uint32_u *)(v273 + ((uint64_t)v276 << 4)) != 0) break;
                                    v278 = v276 + 1;
                                    if (v274 == v278) {
                                        v276 = v274;
                                        break;
                                    }
                                    v276 = v278;
                                }
                            } else {
                                v277 = local_220;
                                v254 = *(uint32_u *)local_1d8;
                            }
                            *(uint64_u *)(v273 + ((uint64_t)v276 << 4) + 8) = v277;
                            goto break_b270;
                        }
                    L_b267:
                        v254 = *(uint32_u *)local_1d8;
                        v279 = v264;
                        v280 = v268;
                        for (;;) {
                            if (v279 == v280) goto break_b270;
                            if (*(uint32_u *)((void *)v263 + ((uint64_t)(uint32_t)v268 << 4)) != 0) goto break_b270;
                            v279 = v267;
                            v280 = v268;
                            v268 = (uint32_t)(v268 + 1);
                        }
                    }
                L_b239:
                    v281 = v264 << 1;
                    v282 = v281 < 33 ? 32 : v281;
                    v283 = (struct s_1439d2d90_38 *)sub_144d9c140(8, (uint64_t)v282 << 4);
                    v284 = *(v256_u *)local_218;
                    *(ptr_u *)&g_14ab3cc60 = v283;
                    *(uint32_u *)&g_14ab3cc58 = v282;
                    v285 = zext256_64((uint64_t)v282 - 1);
                    v286 = v_shuffle64x4(v285, v285, 0, 0, 0, 0);
                    v287 = trunc128_256(v286) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v288 = xor256(v284, v286);
                    v289 = 0;
                    v290 = (void *)v283 + 112;
                    do {
                        v291 = v_shuffle64x4(zext256_64(v289), zext256_64(v289), 0, 0, 0, 0);
                        v292 = or256(v291, v256(0x3, 0x2, 0x1, 0x0));
                        v293 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v292) ^ u128(0x8000000000000000, 0x8000000000000000), v287));
                        v294 = v_truncsats32to16x4((((uint128_t)v293 << 64) | v293) ^ xmm7);
                        if (((uint8_t)v294 & 1) != 0) {
                            *(uint32_u *)(v290 - 112) = 0;
                        }
                        if (((uint8_t)(v294 >> 16) & 1) != 0) {
                            *(uint32_u *)(v290 - 96) = 0;
                        }
                        v295 = v_truncsats32to16x8(zext256_128(v287));
                        v296 = concat256_128(v295, v_truncsats32to16x8(v_sgt64x4(xor256(v284, v292), v288)));
                        v297 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v296, v296, 0, 2, 1, 3), 128) ^ xmm7);
                        if (((uint8_t)v297 & 1) != 0) {
                            *(uint32_u *)(v290 - 80) = 0;
                        }
                        if (((uint8_t)(v297 >> 16) & 1) != 0) {
                            *(uint32_u *)(v290 - 64) = 0;
                        }
                        v298 = or256(v291, v256(0x7, 0x6, 0x5, 0x4));
                        v299 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v298) ^ u128(0x8000000000000000, 0x8000000000000000), v287));
                        v300 = v_truncsats32to16x4((((uint128_t)v299 << 64) | v299) ^ xmm7);
                        if (((uint8_t)(v300 >> 32) & 1) != 0) {
                            *(uint32_u *)(v290 - 48) = 0;
                        }
                        if (((uint8_t)(v300 >> 48) & 1) != 0) {
                            *(uint32_u *)(v290 - 32) = 0;
                        }
                        v301 = v_sgt64x4(xor256(v284, v298), v288);
                        v302 = concat256_128(v_truncsats32to16x8(v301), v295);
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v302, v302, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                            *(uint32_u *)(v290 - 16) = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v301, v301, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                            *(uint32_u *)v290 = 0;
                        }
                        v289 = v289 + 8;
                        v290 = v290 + 128;
                    } while ((((uint64_t)v282 + 7) & 0x1fffffff8) != v289);
                    if (v265) goto continue_b265;
                    v303 = v282 - 1;
                    v304 = v263;
                    do {
                        v305 = v304->f0x0_32;
                        if (v305 == 0) goto continue_1439d45fc;
                        v306 = v303 & v305;
                        for (;;) {
                            v307 = v306 << 4;
                            v308 = (void *)v283 + v307;
                            if (*(uint32_u *)v308 == 0) break;
                            v306 = (uint32_t)((v307 + ((uint64_t)v283 + 16) - (uint64_t)v283) >> 4) & v303;
                        }
                        *(uint32_u *)v308 = v305;
                        *(uint64_u *)(v308 + 8) = v304->f0x8_64;
                        v304->f0x0_32 = 0;
                    continue_1439d45fc:
                        v304 = (void *)v304 + 16;
                    } while ((uint64_t)v304 != ((uint64_t)(uint32_t)v264 << 4) + (uint64_t)v263);
                continue_b265:
                    if (v263 == NULL) {
                        v263 = v283;
                        v264 = v282;
                    } else {
                        break;
                    }
                }
                sub_144d9c130(v263);
            }
        break_b270:
            v309 = v253 + 1;
            v310 = v309 >= *(uint16_u *)(v252 + 16);
            v311 = v310 ? 0 : v309;
            v252 = v310 ? 0 : v252;
            v253 = v311;
        } while (((v252 != 0) | (v253 != 0)) != 0);
    }
L_b225:
    v312 = *(uint16_u *)&local_128[40];
    v313 = sub_144f97130((uint64_t)v312 * 40 + 8);
    if (v313 != 0) {
        *(uint64_u *)v313 = v312;
        v314 = (struct s_140e067c0_0 *)(v313 + 8);
        if (v312 == 0) {
            *(ptr_u *)&g_14ab3ccc0 = v314;
            goto L_b282;
        }
        v315 = v314;
        v316 = ((uint64_t)v312 << 3) + ((uint64_t)v312 << 5);
        do {
            sub_140e067c0(v315);
            v315 = (void *)v315 + 40;
            v316 = v316 - 40;
        } while (v316 != 0);
    } else {
        v314 = NULL;
    }
    *(ptr_u *)&g_14ab3ccc0 = v314;
    if (v312 != 0) {
        xmm7 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)local_218 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v317 = 0;
        v318 = (uint64_t)&local_128[24];
        v319 = 0;
        do {
            v320 = v317;
            v321 = v318 + 8;
            v322 = (v320 << 4) + (v320 << 5);
            v323 = (void *)(*(uint64_u *)&g_14ab3ccc0 + (uint64_t)v319 * 40);
            v324 = *(uint64_u *)v321 + v322;
            sub_141824010(v323, v324 + 8);
            *(uint64_u *)(v323 + 32) = *(uint64_u *)(v324 + 40);
            v325 = v322 + *(uint64_u *)v321;
            for (;;) {
                v326 = *(ptr_u *)&g_14ab3cc70;
                v327 = *(uint32_u *)&g_14ab3cc68;
                for (;;) {
                    v328 = (uint32_t)v327 == 0;
                    if (!v328) {
                        v329 = *(uint32_u *)v325;
                        v330 = v327 - 1;
                        v331 = v329 & v330;
                        v332 = (void *)v326 + (v331 << 4);
                        v333 = *(uint32_u *)v332;
                        if (v333 != v329) {
                            v334 = v333;
                            while (v334 != 0) {
                                v331 = (uint32_t)(((uint64_t)v332 - (uint64_t)v326 + 16) >> 4) & v330;
                                v332 = (void *)v326 + (v331 << 4);
                                v335 = *(uint32_u *)v332;
                                if (v335 == v329) goto L_b412;
                                v334 = v335;
                            }
                            if (*(uint32_u *)&g_14ab3cc6c == (uint32_t)v327 * 75 / 100) goto L_b384;
                            *(uint32_u *)v332 = v329;
                            *(uint32_u *)&g_14ab3cc6c = *(uint32_u *)&g_14ab3cc6c + 1;
                            v336 = *(uint64_u *)&g_14ab3cc70;
                            v337 = *(uint32_u *)&g_14ab3cc68;
                            v338 = (uint64_t)v332 - v336;
                            v339 = v338 >> 4;
                            if (v337 != (uint32_t)(v338 >> 4)) {
                                for (;;) {
                                    if (*(uint32_u *)(v336 + ((uint64_t)v339 << 4)) != 0) break;
                                    v340 = v339 + 1;
                                    if (v337 == v340) {
                                        v339 = v337;
                                        break;
                                    }
                                    v339 = v340;
                                }
                            }
                            *(ptr_u *)(v336 + ((uint64_t)v339 << 4) + 8) = v323;
                            goto break_b415;
                        }
                    L_b412:
                        v341 = v327;
                        v342 = v331;
                        for (;;) {
                            if (v341 == v342) goto break_b415;
                            if (*(uint32_u *)((void *)v326 + ((uint64_t)(uint32_t)v331 << 4)) != 0) goto break_b415;
                            v341 = v330;
                            v342 = v331;
                            v331 = (uint32_t)(v331 + 1);
                        }
                    }
                L_b384:
                    v343 = v327 << 1;
                    v344 = v343 < 33 ? 32 : v343;
                    v345 = (struct s_1439d2d90_40 *)sub_144d9c140(8, (uint64_t)v344 << 4);
                    v346 = *(v256_u *)local_218;
                    *(ptr_u *)&g_14ab3cc70 = v345;
                    *(uint32_u *)&g_14ab3cc68 = v344;
                    v347 = zext256_64((uint64_t)v344 - 1);
                    v348 = v_shuffle64x4(v347, v347, 0, 0, 0, 0);
                    v349 = trunc128_256(v348) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v350 = xor256(v346, v348);
                    v351 = 0;
                    v352 = (void *)v345 + 112;
                    do {
                        v353 = v_shuffle64x4(zext256_64(v351), zext256_64(v351), 0, 0, 0, 0);
                        v354 = or256(v353, v256(0x3, 0x2, 0x1, 0x0));
                        v355 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v354) ^ u128(0x8000000000000000, 0x8000000000000000), v349));
                        v356 = v_truncsats32to16x4((((uint128_t)v355 << 64) | v355) ^ xmm7);
                        if (((uint8_t)v356 & 1) != 0) {
                            *(uint32_u *)(v352 - 112) = 0;
                        }
                        if (((uint8_t)(v356 >> 16) & 1) != 0) {
                            *(uint32_u *)(v352 - 96) = 0;
                        }
                        v357 = v_truncsats32to16x8(zext256_128(v349));
                        v358 = concat256_128(v357, v_truncsats32to16x8(v_sgt64x4(xor256(v346, v354), v350)));
                        v359 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v358, v358, 0, 2, 1, 3), 128) ^ xmm7);
                        if (((uint8_t)v359 & 1) != 0) {
                            *(uint32_u *)(v352 - 80) = 0;
                        }
                        if (((uint8_t)(v359 >> 16) & 1) != 0) {
                            *(uint32_u *)(v352 - 64) = 0;
                        }
                        v360 = or256(v353, v256(0x7, 0x6, 0x5, 0x4));
                        v361 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v360) ^ u128(0x8000000000000000, 0x8000000000000000), v349));
                        v362 = v_truncsats32to16x4((((uint128_t)v361 << 64) | v361) ^ xmm7);
                        if (((uint8_t)(v362 >> 32) & 1) != 0) {
                            *(uint32_u *)(v352 - 48) = 0;
                        }
                        if (((uint8_t)(v362 >> 48) & 1) != 0) {
                            *(uint32_u *)(v352 - 32) = 0;
                        }
                        v363 = v_sgt64x4(xor256(v346, v360), v350);
                        v364 = concat256_128(v_truncsats32to16x8(v363), v357);
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v364, v364, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                            *(uint32_u *)(v352 - 16) = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v363, v363, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                            *(uint32_u *)v352 = 0;
                        }
                        v351 = v351 + 8;
                        v352 = v352 + 128;
                    } while ((((uint64_t)v344 + 7) & 0x1fffffff8) != v351);
                    if (v328) goto continue_b410;
                    v365 = v344 - 1;
                    v366 = v326;
                    do {
                        v367 = v366->f0x0_32;
                        if (v367 == 0) goto continue_1439d52ad;
                        v368 = v365 & v367;
                        for (;;) {
                            v369 = v368 << 4;
                            v370 = (void *)v345 + v369;
                            if (*(uint32_u *)v370 == 0) break;
                            v368 = (uint32_t)((v369 + ((uint64_t)v345 + 16) - (uint64_t)v345) >> 4) & v365;
                        }
                        *(uint32_u *)v370 = v367;
                        *(uint64_u *)(v370 + 8) = v366->f0x8_64;
                        v366->f0x0_32 = 0;
                    continue_1439d52ad:
                        v366 = (void *)v366 + 16;
                    } while ((uint64_t)v366 != ((uint64_t)(uint32_t)v327 << 4) + (uint64_t)v326);
                continue_b410:
                    if (v326 == NULL) {
                        v326 = v345;
                        v327 = v344;
                    } else {
                        break;
                    }
                }
                sub_144d9c130(v326);
            }
        break_b415:
            v371 = v317 + 1;
            v372 = v371 >= *(uint16_u *)(v318 + 16);
            v373 = v372 ? 0 : v371;
            v318 = v372 ? 0 : v318;
            v317 = v373;
            v319 = v319 + 1;
        } while (((v318 != 0) | (v317 != 0)) != 0);
    }
L_b282:
    v374 = *(uint16_u *)&local_1b8[40];
    v375 = (void *)sub_144f97130((uint64_t)((uint32_t)v374 << 5) * 5);
    if (((v375 == NULL) | (v374 == 0)) == 0) {
        v376 = v375;
        do {
            *(uint32_u *)v376 = 0;
            *(uint32_u *)(v376 + 48) = 0;
            *(uint32_u *)(v376 + 148) = 0;
            v376 = v376 + 160;
        } while ((uint64_t)v376 != (uint64_t)v375 + ((uint32_t)((uint64_t)v374 * 5) << 5));
    }
    *(ptr_u *)&g_14ab3cc90 = v375;
    if (v374 != 0) {
        xmm11 = v_eq32x4(xmm11, xmm11);
        *(v256_u *)local_218 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v377 = (uint64_t)&local_1b8[24];
        v378 = 0;
        v379 = 0;
        do {
            v380 = v377 + 8;
            v381 = *(uint64_u *)&g_14ab3cc20;
            v382 = (uint64_t)v378 * 160;
            v383 = *(uint64_u *)v380 + v382;
            v384 = *(uint32_u *)(v383 + 16);
            v385 = *(uint32_u *)&g_14ab3cc18 - 1;
            v386 = v384 & v385;
            v387 = *(uint32_u *)(v381 + (v386 << 4));
            if (((v387 == v384) | (v387 == 0)) == 0) {
                do {
                    v386 = (uint32_t)(((v386 << 4) + (v381 + 16) - v381) >> 4) & v385;
                    v388 = *(uint32_u *)(v381 + (v386 << 4));
                } while (v388 != 0 && v388 != v384);
            }
            v389 = (uint64_t)v379 * 160 + *(uint64_u *)&g_14ab3cc90;
            *(uint64_u *)(v389 + 8) = *(uint64_u *)(v381 + (v386 << 4) + 8);
            *(uint32_u *)v389 = *(uint32_u *)v383;
            v390 = *(uint32_u *)(v383 + 20);
            if (v390 == 0) {
                v391 = 0;
            } else {
                v392 = *(uint64_u *)&g_14ab3cc30;
                v393 = *(uint32_u *)&g_14ab3cc28 - 1;
                v394 = v393 & v390;
                v395 = *(uint32_u *)(v392 + (v394 << 4));
                if (v395 != 0 && v395 != v390) {
                    do {
                        v394 = (uint32_t)(((v394 << 4) + (v392 + 16) - v392) >> 4) & v393;
                        v396 = *(uint32_u *)(v392 + (v394 << 4));
                    } while (v396 != 0 && v396 != v390);
                }
                v391 = *(uint64_u *)(v392 + (v394 << 4) + 8);
            }
            *(uint64_u *)(v389 + 16) = v391;
            v397 = *(uint32_u *)(v383 + 24);
            if (v397 == 0) {
                v398 = 0;
            } else {
                v399 = *(uint64_u *)&g_14ab3cc50;
                v400 = *(uint32_u *)&g_14ab3cc48 - 1;
                v401 = v400 & v397;
                v402 = *(uint32_u *)(v399 + (v401 << 4));
                if (v402 != 0 && v402 != v397) {
                    do {
                        v401 = (uint32_t)(((v401 << 4) + (v399 + 16) - v399) >> 4) & v400;
                        v403 = *(uint32_u *)(v399 + (v401 << 4));
                    } while (v403 != 0 && v403 != v397);
                }
                v398 = *(uint64_u *)(v399 + (v401 << 4) + 8);
            }
            *(uint64_u *)(v389 + 24) = v398;
            v404 = *(uint32_u *)(v383 + 28);
            if (v404 == 0) {
                v405 = 0;
            } else {
                v406 = *(uint64_u *)&g_14ab3cc60;
                v407 = *(uint32_u *)&g_14ab3cc58 - 1;
                v408 = v407 & v404;
                v409 = *(uint32_u *)(v406 + (v408 << 4));
                if (v409 != 0 && v409 != v404) {
                    do {
                        v408 = (uint32_t)(((v408 << 4) + (v406 + 16) - v406) >> 4) & v407;
                        v410 = *(uint32_u *)(v406 + (v408 << 4));
                    } while (v410 != 0 && v410 != v404);
                }
                v405 = *(uint64_u *)(v406 + (v408 << 4) + 8);
            }
            *(uint64_u *)(v389 + 32) = v405;
            v411 = *(uint32_u *)(v383 + 32);
            if (v411 == 0) {
                v412 = 0;
            } else {
                v413 = *(uint64_u *)&g_14ab3cc70;
                v414 = *(uint32_u *)&g_14ab3cc68 - 1;
                v415 = v414 & v411;
                v416 = *(uint32_u *)(v413 + (v415 << 4));
                if (v416 != 0 && v416 != v411) {
                    do {
                        v415 = (uint32_t)(((v415 << 4) + (v413 + 16) - v413) >> 4) & v414;
                        v417 = *(uint32_u *)(v413 + (v415 << 4));
                    } while (v417 != 0 && v417 != v411);
                }
                v412 = *(uint64_u *)(v413 + (v415 << 4) + 8);
            }
            *(uint64_u *)(v389 + 40) = v412;
            *(uint32_u *)(v389 + 48) = *(uint32_u *)(v383 + 36);
            *(uint128_t *)(v389 + 64) = *(uint128_t *)(v383 + 128);
            v418 = *(uint128_u *)(v383 + 44);
            v419 = v_shuffle32x4(v418, v418, 1, 2, 3, 0);
            *(uint128_t *)(v389 + 80) = v_fcmp_uge32x4(v419, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v419);
            *(uint128_t *)(v389 + 96) = *(uint128_u *)(v383 + 60);
            *(uint32_u *)(v389 + 112) = *(uint8_t *)(v383 + 40);
            *(uint32_u *)(v389 + 116) = *(uint32_u *)(v383 + 80);
            v420 = (void *)(v389 + 153);
            v421 = (*(uint8_t *)v420 & 0xfe) | *(uint8_t *)(v383 + 76);
            *(uint8_t *)v420 = v421;
            v422 = *(float_u *)(v383 + 84);
            *(uint32_u *)(v389 + 120) = (uint32_t)~(int32_t)-(int32_t)(v422 < 0.0f) & as_u32(f32_min_x86(1.0f, v422));
            *(uint64_u *)(v389 + 124) = *(uint64_u *)(v383 + 92);
            *(uint8_t *)(v389 + 152) = *(uint8_t *)(v383 + 100);
            *(uint32_u *)(v389 + 148) = *(uint32_u *)(v383 + 144);
            v423 = *(float_u *)(v383 + 88);
            *(uint32_u *)(v389 + 144) = (uint32_t)~(int32_t)-(int32_t)(v423 < 0.0f) & as_u32(f32_min_x86(1.0f, v423));
            v424 = (v421 & 0xfd) | (*(uint8_t *)(v383 + 101) << 1);
            *(uint8_t *)v420 = v424;
            v425 = (v424 & 0xfb) | (*(uint8_t *)(v383 + 102) << 2);
            *(uint8_t *)v420 = v425;
            v426 = (v425 & 0xf7) | (*(uint8_t *)(v383 + 103) << 3);
            *(uint8_t *)v420 = v426;
            v427 = (v426 & 0xef) | (*(uint8_t *)(v383 + 104) << 4);
            *(uint8_t *)v420 = v427;
            v428 = (v427 & 0xdf) | (*(uint8_t *)(v383 + 105) << 5);
            *(uint8_t *)v420 = v428;
            v429 = (v428 & 0xbf) | (*(uint8_t *)(v383 + 106) << 6);
            *(uint8_t *)v420 = v429;
            v430 = (void *)(v389 + 154);
            *(uint8_t *)v430 = (*(uint8_t *)v430 & 0xfe) | *(uint8_t *)(v383 + 108);
            *(uint8_t *)v420 = (v429 & 0x7f) | (*(uint8_t *)(v383 + 107) << 7);
            *(uint64_u *)(v389 + 132) = *(uint64_u *)(v383 + 112);
            *(uint32_u *)(v389 + 140) = *(uint32_u *)(v383 + 120);
            v431 = v382 + *(uint64_u *)v380;
            for (;;) {
                v432 = *(ptr_u *)&g_14ab3cc10;
                v433 = *(uint32_u *)&g_14ab3cc08;
                for (;;) {
                    v434 = (uint32_t)v433 == 0;
                    if (!v434) {
                        v435 = *(uint32_u *)v431;
                        v436 = v433 - 1;
                        v437 = v435 & v436;
                        v438 = (void *)v432 + (v437 << 4);
                        v439 = *(uint32_u *)v438;
                        if (v439 != v435) {
                            v440 = v439;
                            while (v440 != 0) {
                                v437 = (uint32_t)(((uint64_t)v438 - (uint64_t)v432 + 16) >> 4) & v436;
                                v438 = (void *)v432 + (v437 << 4);
                                v441 = *(uint32_u *)v438;
                                if (v441 == v435) goto L_b362;
                                v440 = v441;
                            }
                            if (*(uint32_u *)&g_14ab3cc0c == (uint32_t)v433 * 75 / 100) goto L_b334;
                            *(uint32_u *)v438 = v435;
                            *(uint32_u *)&g_14ab3cc0c = *(uint32_u *)&g_14ab3cc0c + 1;
                            v442 = *(uint64_u *)&g_14ab3cc10;
                            v443 = *(uint32_u *)&g_14ab3cc08;
                            v444 = (uint64_t)v438 - v442;
                            v445 = v444 >> 4;
                            if (v443 != (uint32_t)(v444 >> 4)) {
                                for (;;) {
                                    if (*(uint32_u *)(v442 + ((uint64_t)v445 << 4)) != 0) break;
                                    v446 = v445 + 1;
                                    if (v443 == v446) {
                                        v445 = v443;
                                        break;
                                    }
                                    v445 = v446;
                                }
                            }
                            *(uint64_u *)(v442 + ((uint64_t)v445 << 4) + 8) = v389;
                            goto break_b365;
                        }
                    L_b362:
                        v447 = v433;
                        v448 = v437;
                        for (;;) {
                            if (v447 == v448) goto break_b365;
                            if (*(uint32_u *)((void *)v432 + ((uint64_t)(uint32_t)v437 << 4)) != 0) goto break_b365;
                            v447 = v436;
                            v448 = v437;
                            v437 = (uint32_t)(v437 + 1);
                        }
                    }
                L_b334:
                    v449 = v433 << 1;
                    v450 = v449 < 33 ? 32 : v449;
                    v451 = (struct s_1439d2d90_39 *)sub_144d9c140(8, (uint64_t)v450 << 4);
                    v452 = *(v256_u *)local_218;
                    *(ptr_u *)&g_14ab3cc10 = v451;
                    *(uint32_u *)&g_14ab3cc08 = v450;
                    v453 = zext256_64((uint64_t)v450 - 1);
                    v454 = v_shuffle64x4(v453, v453, 0, 0, 0, 0);
                    v455 = trunc128_256(v454) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v456 = xor256(v452, v454);
                    v457 = 0;
                    v458 = (void *)v451 + 112;
                    do {
                        v459 = v_shuffle64x4(zext256_64(v457), zext256_64(v457), 0, 0, 0, 0);
                        v460 = or256(v459, v256(0x3, 0x2, 0x1, 0x0));
                        v461 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v460) ^ u128(0x8000000000000000, 0x8000000000000000), v455));
                        v462 = v_truncsats32to16x4((((uint128_t)v461 << 64) | v461) ^ xmm11);
                        if (((uint8_t)v462 & 1) != 0) {
                            *(uint32_u *)(v458 - 112) = 0;
                        }
                        if (((uint8_t)(v462 >> 16) & 1) != 0) {
                            *(uint32_u *)(v458 - 96) = 0;
                        }
                        v463 = v_truncsats32to16x8(v454);
                        v464 = concat256_128(v463, v_truncsats32to16x8(v_sgt64x4(xor256(v452, v460), v456)));
                        v465 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v464, v464, 0, 2, 1, 3), 128) ^ xmm11);
                        if (((uint8_t)v465 & 1) != 0) {
                            *(uint32_u *)(v458 - 80) = 0;
                        }
                        if (((uint8_t)(v465 >> 16) & 1) != 0) {
                            *(uint32_u *)(v458 - 64) = 0;
                        }
                        v466 = or256(v459, v256(0x7, 0x6, 0x5, 0x4));
                        v467 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v466) ^ u128(0x8000000000000000, 0x8000000000000000), v455));
                        v468 = v_truncsats32to16x4(xmm11 ^ (((uint128_t)v467 << 64) | v467));
                        if (((uint8_t)(v468 >> 32) & 1) != 0) {
                            *(uint32_u *)(v458 - 48) = 0;
                        }
                        if (((uint8_t)(v468 >> 48) & 1) != 0) {
                            *(uint32_u *)(v458 - 32) = 0;
                        }
                        v469 = v_sgt64x4(xor256(v452, v466), v456);
                        v470 = concat256_128(v_truncsats32to16x8(v469), v463);
                        if (((uint8_t)(v_truncsats32to16x4(xmm11 ^ extract128_256(v_shuffle64x4(v470, v470, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                            *(uint32_u *)(v458 - 16) = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(xmm11 ^ extract128_256(v_shuffle16x16(v469, v469, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                            *(uint32_u *)v458 = 0;
                        }
                        v457 = v457 + 8;
                        v458 = v458 + 128;
                    } while ((((uint64_t)v450 + 7) & 0x1fffffff8) != v457);
                    if (v434) goto continue_b360;
                    v471 = v450 - 1;
                    v472 = v432;
                    do {
                        v473 = v472->f0x0_32;
                        if (v473 == 0) goto continue_1439d4e9e;
                        v474 = v471 & v473;
                        for (;;) {
                            v475 = v474 << 4;
                            v476 = (void *)v451 + v475;
                            if (*(uint32_u *)v476 == 0) break;
                            v474 = (uint32_t)((v475 + ((uint64_t)v451 + 16) - (uint64_t)v451) >> 4) & v471;
                        }
                        *(uint32_u *)v476 = v473;
                        *(uint64_u *)(v476 + 8) = v472->f0x8_64;
                        v472->f0x0_32 = 0;
                    continue_1439d4e9e:
                        v472 = (void *)v472 + 16;
                    } while ((uint64_t)v472 != ((uint64_t)(uint32_t)v433 << 4) + (uint64_t)v432);
                continue_b360:
                    if (v432 == NULL) {
                        v432 = v451;
                        v433 = v450;
                    } else {
                        break;
                    }
                }
                sub_144d9c130(v432);
            }
        break_b365:
            v477 = v378 + 1;
            v478 = v477 >= *(uint16_u *)(v377 + 16);
            v479 = v478 ? 0 : v477;
            v377 = v478 ? 0 : v377;
            v378 = v479;
            v379 = v379 + 1;
        } while (((v377 != 0) | (v378 != 0)) != 0);
        xmm7 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v480 = *(uint16_u *)&local_1b8[16];
    v481 = (uint64_t)v480 * 56;
    v482 = sub_144f97130(v481 + 8);
    if (v482 != 0) {
        *(uint64_u *)v482 = v480;
        v483 = (void *)(v482 + 8);
        if (v480 == 0) {
            *(ptr_u *)&g_14ab3cc88 = v483;
            goto L_b425;
        }
        v484 = v483;
        do {
            *(uint32_u *)v484 = 0;
            *(uint64_u *)(v484 + 8) = 0;
            *(uint32_u *)(v484 + 16) = 0;
            *(uint64_u *)(v484 + 24) = 0;
            *(uint32_u *)(v484 + 32) = 0;
            v484 = v484 + 56;
        } while ((uint64_t)v484 != v481 + (uint64_t)v483);
    } else {
        v483 = NULL;
    }
    *(ptr_u *)&g_14ab3cc88 = v483;
    if (v480 != 0) {
        v485 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)local_1d8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v486 = (uint64_t)local_1b8;
        v487 = 0;
        v488 = 0;
        do {
            v489 = *(ptr_u *)(v486 + 8);
            v490 = v487;
            local_220 = v486;
            *(uint32_u *)local_218 = v488;
            v491 = v490 << 5;
            local_1e0 = v491;
            v492 = v489 + v491;
            v493 = v492 + 16;
            v494 = *(uint16_u *)v493;
            v495 = *(uint64_u *)&g_14ab3cc88 + (uint64_t)v488 * 56;
            v496 = (void *)(v495 + 18);
            if (*(uint16_u *)v496 >= v494) {
                v497 = v494;
            } else {
                v498 = *(uint16_u *)(v495 + 16);
                v499 = (void *)(v495 + 8);
                v500 = *(ptr_u *)v499;
                v501 = (void *)sub_144d9c140(8, (uint32_t)v494 << 3);
                memcpy(v501, v500, (uint32_t)v498 << 3);
                if (v500 != NULL) {
                    sub_144d9c130(v500);
                }
                *(uint16_u *)v496 = v494;
                *(ptr_u *)v499 = v501;
                v497 = *(uint16_u *)v493;
            }
            v502 = (void *)(v495 + 34);
            if (*(uint16_u *)v502 < v497) {
                local_1f0 = v490;
                v503 = *(uint16_u *)(v495 + 32);
                v504 = (void *)(v495 + 24);
                v505 = *(ptr_u *)v504;
                v506 = (uint64_t)v497 << 2;
                v507 = (void *)sub_144d9c140(4, v506);
                v508 = (uint64_t)v503 << 2;
                local_1e8 = (uint64_t)v505;
                memcpy(v507, v505, v508);
                v509 = *(v256_u *)local_1d8;
                v510 = concat256_128(__clobbered_ymm11h, xmm11);
                v511 = v_eq32x8(v510, v510);
                if (v503 != v497) {
                    v512 = v506 - v508 - 4;
                    v513 = or256(v509, v_lshr64x4(v_shuffle64x4(zext256_64(v512), zext256_64(v512), 0, 0, 0, 0), 2));
                    v514 = v507 + v508;
                    v515 = 0;
                    do {
                        v516 = v515 + 8;
                        v517 = v_shuffle64x4(zext256_64(v515), zext256_64(v515), 0, 0, 0, 0);
                        v518 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v514 + 24), (uint128_t)((uint64_t)v514 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v514 + 16), (uint128_t)((uint64_t)v514 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v514 + 8), (uint128_t)((uint64_t)v514 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v514, (uint128_t)((uint64_t)v514 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v519 = xor256(v511, v_shuffle64x4(v518, v518, 0, 2, 1, 3));
                        v520 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v509, or256(v517, v256(0x7, 0x6, 0x5, 0x4))), v513)), v_truncsats32to16x8(v_sgt64x4(xor256(v509, or256(v517, v256(0x3, 0x2, 0x1, 0x0))), v513)));
                        v521 = xor256(v511, v_shuffle64x4(v520, v520, 0, 2, 1, 3));
                        v522 = (((uint128_t)v_truncsats32to16x4(extract128_256(v521, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v521))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v519, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v519)));
                        v523 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v522, v522, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v514,   trunc128_256(v523),   0,   extract128_256(v523, 128),   0);
                        v514 = v514 + 32;
                        v515 = v516;
                    } while ((((v512 >> 2) + 8) & 0xfffffffffffffff8) != v515);
                }
                v524 = local_1e8;
                if (v524 != 0) {
                    sub_144d9c130(v524);
                }
                *(uint16_u *)v502 = v497;
                *(ptr_u *)v504 = v507;
                v497 = *(uint16_u *)v493;
                v490 = local_1f0;
                xmm11 = trunc128_256(v511);
            }
            v525 = *(uint32_u *)local_218;
            if (v497 != 0) {
                v526 = *(uint64_u *)&g_14ab3cc10;
                v527 = *(uint32_u *)&g_14ab3cc08 - 1;
                v528 = 0;
                do {
                    v529 = *(uint64_u *)(v492 + 8) + (v528 << 3);
                    v530 = *(uint32_u *)v529;
                    v531 = v530 & v527;
                    v532 = *(uint32_u *)(v526 + (v531 << 4));
                    if (((v532 == v530) | (v532 == 0)) != 0) goto continue_b451;
                    do {
                        v531 = v527 & (uint32_t)(((v531 << 4) + (v526 + 16) - v526) >> 4);
                        v533 = *(uint32_u *)(v526 + (v531 << 4));
                    } while (v533 != 0 && v533 != v530);
                continue_b451:
                    v534 = (void *)(v495 + 16);
                    v535 = *(uint16_u *)v534;
                    v536 = *(ptr_u *)(v495 + 8);
                    v537 = *(uint64_u *)(v526 + (v531 << 4) + 8);
                    *(uint16_u *)v534 = v535 + 1;
                    *(uint64_u *)(v536 + ((uint64_t)v535 << 3)) = v537;
                    v538 = (void *)(v495 + 32);
                    v539 = *(uint16_u *)v538;
                    v540 = *(ptr_u *)(v495 + 24);
                    *(uint16_u *)v538 = v539 + 1;
                    v528 = v528 + 1;
                    *(uint32_u *)(v540 + ((uint64_t)v539 << 2)) = *(uint32_u *)(v529 + 4);
                } while (v528 < *(uint16_u *)v493);
            }
            v541 = *(uint32_u *)(v492 + 24);
            if (v541 == 0) {
                v542 = 0;
            } else {
                v543 = *(uint64_u *)&g_14ab3cc40;
                v544 = *(uint32_u *)&g_14ab3cc38 - 1;
                v545 = v544 & v541;
                v546 = *(uint32_u *)(v543 + (v545 << 4));
                if (v546 != 0 && v546 != v541) {
                    do {
                        v545 = (uint32_t)(((v545 << 4) + (v543 + 16) - v543) >> 4) & v544;
                        v547 = *(uint32_u *)(v543 + (v545 << 4));
                    } while (v547 != 0 && v547 != v541);
                }
                v542 = *(uint64_u *)(v543 + (v545 << 4) + 8);
            }
            *(uint64_u *)(v495 + 40) = v542;
            v548 = *(uint32_u *)(v492 + 28);
            if (v548 == 0) {
                v549 = 0;
                v550 = local_220;
                v551 = 32;
            } else {
                v552 = *(uint64_u *)&g_14ab3cc40;
                v553 = *(uint32_u *)&g_14ab3cc38 - 1;
                v554 = v553 & v548;
                v555 = *(uint32_u *)(v552 + (v554 << 4));
                if (v555 == 0 || v555 == v548) {
                    v550 = local_220;
                } else {
                    v550 = local_220;
                    for (;;) {
                        v554 = (uint32_t)(((v554 << 4) + (v552 + 16) - v552) >> 4) & v553;
                        v556 = *(uint32_u *)(v552 + (v554 << 4));
                        if (v556 == 0) break;
                        if (v556 == v548) break;
                    }
                }
                v549 = *(uint64_u *)(v552 + (v554 << 4) + 8);
                v551 = 32;
            }
            *(uint64_u *)(v495 + 48) = v549;
            v557 = local_1e0;
            v558 = v550 + 8;
            v559 = *(uint64_u *)v558;
            *(uint32_u *)local_218 = v525 + 1;
            *(uint32_u *)v495 = *(uint32_u *)(v559 + v557);
            v560 = v557 + *(uint64_u *)v558;
            for (;;) {
                v561 = *(ptr_u *)&g_14ab3cc00;
                v562 = *(uint32_u *)&g_14ab3cbf8;
                for (;;) {
                    v563 = (uint32_t)v562 == 0;
                    if (!v563) {
                        v564 = *(uint32_u *)v560;
                        v565 = v562 - 1;
                        v566 = v564 & v565;
                        v567 = (void *)v561 + (v566 << 4);
                        v568 = *(uint32_u *)v567;
                        if (v568 != v564) {
                            v569 = v568;
                            while (v569 != 0) {
                                v566 = (uint32_t)(((uint64_t)v567 - (uint64_t)v561 + 16) >> 4) & v565;
                                v567 = (void *)v561 + (v566 << 4);
                                v570 = *(uint32_u *)v567;
                                if (v570 == v564) goto L_b507;
                                v569 = v570;
                            }
                            v571 = *(uint32_u *)&g_14ab3cbfc;
                            if (v571 == (uint32_t)v562 * 75 / 100) goto L_b479;
                            *(uint32_u *)v567 = v564;
                            v572 = (uint64_t)v567 - (uint64_t)v561;
                            *(uint32_u *)&g_14ab3cbfc = v571 + 1;
                            if ((uint32_t)v562 != (uint32_t)(v572 >> 4)) {
                                v488 = *(uint32_u *)local_218;
                                v573 = v572 >> 4;
                                for (;;) {
                                    v574 = v573;
                                    if (*(uint32_u *)((void *)v561 + (v574 << 4)) != 0) break;
                                    v575 = v573 + 1;
                                    if ((uint32_t)v562 == v575) goto L_b519;
                                    v573 = v575;
                                }
                                v562 = v574;
                            } else {
                                v488 = *(uint32_u *)local_218;
                            }
                        L_b519:
                            *(uint64_u *)((void *)v561 + ((uint64_t)(uint32_t)v562 << 4) + 8) = v495;
                            goto break_b510;
                        }
                    L_b507:
                        v488 = *(uint32_u *)local_218;
                        v576 = v562;
                        v577 = v566;
                        for (;;) {
                            if (v576 == v577) goto break_b510;
                            if (*(uint32_u *)((void *)v561 + ((uint64_t)(uint32_t)v566 << 4)) != 0) goto break_b510;
                            v576 = v565;
                            v577 = v566;
                            v566 = (uint32_t)(v566 + 1);
                        }
                    }
                L_b479:
                    v578 = v562 << 1;
                    v579 = v578 < 33 ? v551 : v578;
                    v580 = (struct s_1439d2d90_41 *)sub_144d9c140(8, (uint64_t)v579 << 4);
                    v581 = *(v256_u *)local_1d8;
                    *(ptr_u *)&g_14ab3cc00 = v580;
                    *(uint32_u *)&g_14ab3cbf8 = v579;
                    v582 = zext256_64((uint64_t)v579 - 1);
                    v583 = v_shuffle64x4(v582, v582, 0, 0, 0, 0);
                    v584 = trunc128_256(v583) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v585 = xor256(v581, v583);
                    v586 = 0;
                    v587 = (void *)v580 + 112;
                    do {
                        v588 = v_shuffle64x4(zext256_64(v586), zext256_64(v586), 0, 0, 0, 0);
                        v589 = or256(v588, v256(0x3, 0x2, 0x1, 0x0));
                        v590 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v589) ^ u128(0x8000000000000000, 0x8000000000000000), v584));
                        v591 = v_truncsats32to16x4((((uint128_t)v590 << 64) | v590) ^ v485);
                        if (((uint8_t)v591 & 1) != 0) {
                            *(uint32_u *)(v587 - 112) = 0;
                        }
                        if (((uint8_t)(v591 >> 16) & 1) != 0) {
                            *(uint32_u *)(v587 - 96) = 0;
                        }
                        v592 = v_truncsats32to16x8(v583);
                        v593 = concat256_128(v592, v_truncsats32to16x8(v_sgt64x4(xor256(v581, v589), v585)));
                        v594 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v593, v593, 0, 2, 1, 3), 128) ^ v485);
                        if (((uint8_t)v594 & 1) != 0) {
                            *(uint32_u *)(v587 - 80) = 0;
                        }
                        if (((uint8_t)(v594 >> 16) & 1) != 0) {
                            *(uint32_u *)(v587 - 64) = 0;
                        }
                        v595 = or256(v588, v256(0x7, 0x6, 0x5, 0x4));
                        v596 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v595) ^ u128(0x8000000000000000, 0x8000000000000000), v584));
                        v597 = v_truncsats32to16x4((((uint128_t)v596 << 64) | v596) ^ v485);
                        if (((uint8_t)(v597 >> 32) & 1) != 0) {
                            *(uint32_u *)(v587 - 48) = 0;
                        }
                        if (((uint8_t)(v597 >> 48) & 1) != 0) {
                            *(uint32_u *)(v587 - 32) = 0;
                        }
                        v598 = v_sgt64x4(xor256(v581, v595), v585);
                        v599 = concat256_128(v_truncsats32to16x8(v598), v592);
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v599, v599, 0, 2, 1, 3), 128) ^ v485) >> 32) & 1) != 0) {
                            *(uint32_u *)(v587 - 16) = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v598, v598, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v485) >> 48) & 1) != 0) {
                            *(uint32_u *)v587 = 0;
                        }
                        v586 = v586 + 8;
                        v587 = v587 + 128;
                    } while ((((uint64_t)v579 + 7) & 0x1fffffff8) != v586);
                    if (v563) goto continue_b505;
                    v600 = v579 - 1;
                    v601 = v561;
                    do {
                        v602 = v601->f0x0_32;
                        if (v602 == 0) goto continue_1439d5b64;
                        v603 = v600 & v602;
                        for (;;) {
                            v604 = v603 << 4;
                            v605 = (void *)v580 + v604;
                            if (*(uint32_u *)v605 == 0) break;
                            v603 = (uint32_t)((v604 + ((uint64_t)v580 + 16) - (uint64_t)v580) >> 4) & v600;
                        }
                        *(uint32_u *)v605 = v602;
                        *(uint64_u *)(v605 + 8) = v601->f0x8_64;
                        v601->f0x0_32 = 0;
                    continue_1439d5b64:
                        v601 = (void *)v601 + 16;
                    } while ((uint64_t)v601 != ((uint64_t)(uint32_t)v562 << 4) + (uint64_t)v561);
                continue_b505:
                    if (v561 == NULL) {
                        v561 = v580;
                        v562 = v579;
                        xmm11 = trunc128_256(v581);
                    } else {
                        break;
                    }
                }
                sub_144d9c130(v561);
                xmm11 = trunc128_256(v581);
            }
        break_b510:
            v606 = (uint32_t)v490 + 1;
            v607 = v606 >= *(uint16_u *)(v550 + 16);
            v608 = v607 ? 0 : v606;
            v486 = v607 ? 0 : v550;
            v487 = v608;
        } while (((v486 != 0) | (v487 != 0)) != 0);
    }
L_b425:
    if (*(uint16_u *)&local_158[16] == 0) {
        sub_145b407c0(local_1b8);
        return;
    }
    v609 = *(uint64_u *)&g_14ab3cc00;
    v610 = *(ptr_u *)&g_14ab3cca8;
    v611 = *(uint32_u *)&g_14ab3cbf8 - 1;
    v612 = 0;
    v613 = (uint64_t)local_158;
    v614 = 0;
    do {
        v615 = *(ptr_u *)(v613 + 8);
        v616 = v610 + (uint64_t)v612 * 48;
        *(uint64_u *)v616 = 0;
        v617 = *(uint32_u *)(v615 + ((uint64_t)v614 << 6) + 48);
        if (v617 == 0) goto continue_1439d5430;
        v618 = v611 & v617;
        for (;;) {
            v619 = v618 << 4;
            v620 = (void *)(v609 + v619);
            v621 = *(uint32_u *)v620;
            if (v621 == 0 || v621 == v617) break;
            v618 = v611 & (uint32_t)((v619 + (v609 + 16) - v609) >> 4);
        }
        *(uint64_u *)v616 = *(uint64_u *)(v620 + 8);
    continue_1439d5430:
        v622 = v614 + 1;
        v623 = v622 >= *(uint16_u *)(v613 + 16);
        v624 = v623 ? 0 : v622;
        v613 = v623 ? 0 : v613;
        v612 = v612 + 1;
        v614 = v624;
    } while (((v613 != 0) | (v614 != 0)) != 0);
    sub_145b407c0(local_1b8);
    return;
}

void sub_1439d5c30(void)
{
    uint64_t v1, v4, v5, v6, v9, v10, v13, v15, v18, v19, v20, v23, v24, v26, v27;
    void *v2, *v3, *v7, *v8, *v11, *v12, *v16, *v17, *v21, *v22, *v25, *v29, *v33, *v37, *v41, *v45, *v49,
        *v53, *v57;
    struct s_144fb0780_0 *v14;
    uint32_t v28, v30, v31, v32, v34, v35, v36, v38, v39, v40, v42, v43, v44, v46, v47, v48, v50, v51,
        v52, v54, v55, v56, v58, v59;

    v1 = *(uint64_u *)&g_14ab3cc98;
    if (v1 != 0) {
        sub_144d9c130(v1);
        *(uint64_u *)&g_14ab3cc98 = 0;
    }
    v2 = *(ptr_u *)&g_14ab3cca0;
    if (v2 != NULL) {
        v3 = v2 - 8;
        v4 = *(uint64_u *)v3;
        if (v4 != 0) {
            v5 = v4 << 6;
            do {
                sub_144fb0780(v2 - 56 + v5);
                v5 = v5 - 64;
            } while (v5 != 0);
        }
        sub_140108890(v3);
        *(uint64_u *)&g_14ab3cca0 = 0;
    }
    v6 = *(uint64_u *)&g_14ab3cca8;
    if (v6 != 0) {
        sub_144d9c130(v6);
        *(uint64_u *)&g_14ab3cca8 = 0;
    }
    v7 = *(ptr_u *)&g_14ab3ccb0;
    if (v7 != NULL) {
        v8 = v7 - 8;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            v10 = (v9 << 4) + (v9 << 5);
            do {
                sub_144fb0780(v7 - 32 + v10);
                v10 = v10 - 48;
            } while (v10 != 0);
        }
        sub_140108890(v8);
        *(uint64_u *)&g_14ab3ccb0 = 0;
    }
    v11 = *(ptr_u *)&g_14ab3ccb8;
    if (v11 != NULL) {
        v12 = v11 - 16;
        v13 = *(uint64_u *)v12;
        if (v13 != 0) {
            v14 = v11 + v13 * 240 - 224;
            v15 = v13 * 0xffffffffffffff10;
            do {
                sub_144fb0780((void *)v14 + 64);
                sub_144fb0780((void *)v14 + 32);
                sub_144fb0780(v14);
                v14 = (void *)v14 - 240;
                v15 = v15 + 240;
            } while (v15 != 0);
        }
        sub_140108890(v12);
        *(uint64_u *)&g_14ab3ccb8 = 0;
    }
    v16 = *(ptr_u *)&g_14ab3ccc0;
    if (v16 != NULL) {
        v17 = v16 - 8;
        v18 = *(uint64_u *)v17;
        if (v18 != 0) {
            v19 = (v18 << 3) + (v18 << 5);
            do {
                sub_144fb0780(v16 - 40 + v19);
                v19 = v19 - 40;
            } while (v19 != 0);
        }
        sub_140108890(v17);
        *(uint64_u *)&g_14ab3ccc0 = 0;
    }
    v20 = *(uint64_u *)&g_14ab3cc90;
    if (v20 != 0) {
        sub_144d9c130(v20);
        *(uint64_u *)&g_14ab3cc90 = 0;
    }
    v21 = *(ptr_u *)&g_14ab3cc88;
    if (v21 != NULL) {
        v22 = v21 - 8;
        v23 = *(uint64_u *)v22;
        if (v23 != 0) {
            v24 = v23 * 56;
            do {
                v25 = v21 + v24;
                if (*(uint16_u *)(v25 - 22) != 0) {
                    v26 = *(uint64_u *)(v25 - 32);
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                }
                if (*(uint16_u *)(v25 - 38) == 0) goto continue_b35;
                v27 = *(uint64_u *)(v25 - 48);
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
            continue_b35:
                v24 = v24 - 56;
            } while (v24 != 0);
        }
        sub_140108890(v22);
        *(uint64_u *)&g_14ab3cc88 = 0;
    }
    v28 = *(uint32_u *)&g_14ab3cbfc;
    v29 = *(ptr_u *)&g_14ab3cc00;
    v30 = v28;
    while (v30 != 0) {
        if (*(uint32_u *)v29 != 0) {
            v31 = v30 - 1;
            *(uint32_u *)v29 = 0;
            *(uint32_u *)&g_14ab3cbfc = v31;
            v30 = v31;
        }
        v29 = v29 + 16;
    }
    v32 = *(uint32_u *)&g_14ab3cc0c;
    v33 = *(ptr_u *)&g_14ab3cc10;
    v34 = v32;
    while (v34 != 0) {
        if (*(uint32_u *)v33 != 0) {
            v35 = v34 - 1;
            *(uint32_u *)v33 = 0;
            *(uint32_u *)&g_14ab3cc0c = v35;
            v34 = v35;
        }
        v33 = v33 + 16;
    }
    v36 = *(uint32_u *)&g_14ab3cc1c;
    v37 = *(ptr_u *)&g_14ab3cc20;
    v38 = v36;
    while (v38 != 0) {
        if (*(uint32_u *)v37 != 0) {
            v39 = v38 - 1;
            *(uint32_u *)v37 = 0;
            *(uint32_u *)&g_14ab3cc1c = v39;
            v38 = v39;
        }
        v37 = v37 + 16;
    }
    v40 = *(uint32_u *)&g_14ab3cc2c;
    v41 = *(ptr_u *)&g_14ab3cc30;
    v42 = v40;
    while (v42 != 0) {
        if (*(uint32_u *)v41 != 0) {
            v43 = v42 - 1;
            *(uint32_u *)v41 = 0;
            *(uint32_u *)&g_14ab3cc2c = v43;
            v42 = v43;
        }
        v41 = v41 + 16;
    }
    v44 = *(uint32_u *)&g_14ab3cc3c;
    v45 = *(ptr_u *)&g_14ab3cc40;
    v46 = v44;
    while (v46 != 0) {
        if (*(uint32_u *)v45 != 0) {
            v47 = v46 - 1;
            *(uint32_u *)v45 = 0;
            *(uint32_u *)&g_14ab3cc3c = v47;
            v46 = v47;
        }
        v45 = v45 + 16;
    }
    v48 = *(uint32_u *)&g_14ab3cc4c;
    v49 = *(ptr_u *)&g_14ab3cc50;
    v50 = v48;
    while (v50 != 0) {
        if (*(uint32_u *)v49 != 0) {
            v51 = v50 - 1;
            *(uint32_u *)v49 = 0;
            *(uint32_u *)&g_14ab3cc4c = v51;
            v50 = v51;
        }
        v49 = v49 + 16;
    }
    v52 = *(uint32_u *)&g_14ab3cc6c;
    v53 = *(ptr_u *)&g_14ab3cc70;
    v54 = v52;
    while (v54 != 0) {
        if (*(uint32_u *)v53 != 0) {
            v55 = v54 - 1;
            *(uint32_u *)v53 = 0;
            *(uint32_u *)&g_14ab3cc6c = v55;
            v54 = v55;
        }
        v53 = v53 + 16;
    }
    v56 = *(uint32_u *)&g_14ab3cc5c;
    if (v56 == 0) {
        return;
    }
    v57 = *(ptr_u *)&g_14ab3cc60;
    v58 = v56;
    do {
        if (*(uint32_u *)v57 != 0) {
            v59 = v58 - 1;
            *(uint32_u *)v57 = 0;
            *(uint32_u *)&g_14ab3cc5c = v59;
            v58 = v59;
        }
        v57 = v57 + 16;
    } while (v58 != 0);
    return;
}

void sub_1439d5fa0(uint32_t a1)
{
    sub_1439d5fd0(a1, sub_1439d5fb0); return;
}

int8_t sub_1439d5fb0(uint64_t a1)
{
    if (a1 != 0) {
        sub_1433551d0(a1);
    }
    return 1;
}

int32_t sub_1439d5fd0(uint32_t a1, uint64_t a2)
{
    uint64_t rbx;
    uint32_t v1, v3, v6, v10;
    uint64_t v2, v4, v5, v9, v12;
    uint8_t v7, v8;
    struct s_1439d5fd0_32 *v11;

    v1 = *(uint32_u *)&g_14ab3cbf8;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return v2;
    }
    v3 = v1 - 1;
    v4 = *(uint64_u *)&g_14ab3cc00;
    v5 = v3 & a1;
    v6 = *(uint32_u *)(v4 + (v5 << 4));
    v7 = v6 != 0;
    if (((v6 != a1) & v7) != 1) {
        v8 = v7;
    } else {
        do {
            v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
            v9 = v5 << 4;
            v10 = *(uint32_u *)(v4 + v9);
            v8 = v10 != 0;
        } while (v10 != 0 && v10 != a1);
    }
    if (v8 == 0) {
        return v2;
    }
    v11 = *(ptr_u *)(v4 + (v5 << 4) + 8);
    if (v11 != NULL) {
        if (v11->f0x10_16 != 0) {
            v12 = 0;
            do {
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_1439d17a0(*(uint64_u *)(v11->f0x8_64 + (v12 << 3)), a2));
                v12 = v12 + 1;
            } while (v12 < v11->f0x10_16);
        }
    }
    return v2;
}

void sub_1439d60b0(uint32_t a1)
{
    sub_1439d5fd0(a1, sub_1439d60c0); return;
}

int8_t sub_1439d60c0(uint64_t a1)
{
    if (a1 != 0) {
        sub_143355320(a1);
    }
    return 1;
}

int32_t sub_1439d60e0(uint32_t a1)
{
    return sub_1439d5fd0(a1, sub_1439d60f0);
}

int8_t sub_1439d60f0(uint64_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == 0) {
        v1 = 1;
    } else {
        v2 = sub_140134770(a1, 0);
        v1 = v2 != 0;
    }
    return v1;
}

void sub_1439d6110(void)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7, v14, v17, v20, v26;
    uint32_t v8, v12;
    struct s_1439d6110_39 *v9;
    uint16_t v10;
    struct s_1439d6110_40 *v11;
    uint64_t v13, v16, v19, v22, v25, v27, v30;
    struct s_1439d6110_41 *v15;
    struct s_1439d6110_42 *v18;
    struct s_1439d6110_43 *v21;
    struct s_1439d6110_44 *v23;
    struct s_1439d6110_45 *v24;
    struct s_1439d6110_46 *v28;
    struct s_1439d6110_47 *v29;
    struct s_1439d6110_48 *v31;
    uint8_t local_60[32];

    v1 = *(uint8_t *)(*(uint64_u *)&g_149188688 + 19);
    v2 = *(uint8_t *)(*(uint64_u *)&g_149188690 + 19);
    v3 = *(uint8_t *)(*(uint64_u *)&g_149188680 + 19);
    v4 = *(uint8_t *)(*(uint64_u *)&g_149188698 + 19);
    v5 = *(uint8_t *)(*(uint64_u *)&g_1491886a0 + 19);
    v6 = *(uint8_t *)(*(uint64_u *)&g_1491886a8 + 19);
    v7 = *(uint8_t *)(sub_1452159a0() + 19);
    sub_14140f340(local_60);
    v8 = *(uint32_u *)&g_14a49c32e;
    *(uint8_t *)&local_60[20] = *(uint8_t *)&g_149c3d7e4;
    *(uint32_u *)&local_60[16] = v8;
    v9 = *(ptr_u *)&g_14a49c308;
    *(uint8_t *)&local_60[23] = v3;
    *(uint8_t *)&local_60[24] = v1;
    *(uint8_t *)&local_60[25] = v2;
    *(uint8_t *)&local_60[26] = v4;
    *(uint8_t *)&local_60[27] = v5;
    *(uint8_t *)&local_60[28] = v6;
    *(uint16_u *)&local_60[29] = 0;
    *(uint8_t *)&local_60[31] = v7;
    *(uint64_u *)local_60 = *(uint64_u *)(v9->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v9->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14a49c312 << 2)) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_60);
    v10 = *(uint16_u *)&g_14a49c316;
    v11 = *(ptr_u *)&g_14a49c308;
    v12 = *(uint8_t *)&g_14a49c31b;
    *(uint64_u *)&local_60[8] = *(uint64_u *)&g_14a49c338;
    v13 = v12 << 2;
    *(uint16_u *)&local_60[18] = v10;
    *(uint64_u *)local_60 = *(uint64_u *)(v11->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v11->f0xc68_64 + v13) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_60);
    v14 = *(uint8_t *)&g_14a49c31a;
    v15 = *(ptr_u *)&g_14a49c308;
    *(uint16_u *)&local_60[18] = *(uint16_u *)&g_14a49c318;
    *(uint8_t *)&local_60[20] = v14;
    *(uint64_u *)local_60 = *(uint64_u *)(v15->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v15->f0xc68_64 + v13) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_60);
    *(uint16_u *)&local_60[18] = *(uint16_u *)&g_14909ebc0;
    v16 = sub_14010a0b0();
    v17 = *(uint8_t *)&g_149c3d7e4;
    v18 = *(ptr_u *)&g_14a49c308;
    *(uint16_u *)&local_60[16] = v16;
    v19 = *(uint8_t *)&g_14a49c31c;
    *(uint8_t *)&local_60[20] = v17;
    *(uint8_t *)&local_60[23] = 10;
    *(uint32_u *)&local_60[24] = 0;
    *(uint32_u *)&local_60[27] = 0;
    *(uint8_t *)&local_60[31] = 20;
    *(uint64_u *)local_60 = *(uint64_u *)(v18->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v18->f0xc68_64 + (v19 << 2)) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_60);
    v20 = *(uint8_t *)&g_14a9583d8;
    v21 = *(ptr_u *)&g_14a49c308;
    *(uint64_u *)&local_60[8] = 0;
    v22 = *(uint8_t *)&g_14a49c310;
    *(uint8_t *)&local_60[20] = v20;
    *(uint64_u *)local_60 = *(uint64_u *)(v21->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v21->f0xc68_64 + (v22 << 2)) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_60);
    v23 = *(ptr_u *)&g_14a49c308;
    *(uint64_u *)local_60 = *(uint64_u *)(v23->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v23->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14a49c313 << 2)) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_60);
    v24 = *(ptr_u *)&g_14a49c308;
    *(uint64_u *)local_60 = *(uint64_u *)(v24->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v24->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14a49c314 << 2)) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_60);
    *(uint16_u *)&local_60[23] = 0x3d29;
    *(uint8_t *)&local_60[25] = 61;
    *(uint32_u *)&local_60[26] = 0;
    *(uint16_u *)&local_60[30] = 5120;
    v25 = sub_1455af510();
    v26 = *(uint8_t *)&g_149c3d7e4;
    v27 = *(uint64_u *)&g_14a49c338;
    v28 = *(ptr_u *)&g_14a49c308;
    *(uint16_u *)&local_60[16] = v25;
    *(uint8_t *)&local_60[20] = v26;
    *(uint64_u *)&local_60[8] = v27;
    *(uint64_u *)local_60 = *(uint64_u *)(v28->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v28->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14a49c31d << 2)) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_60);
    v29 = *(ptr_u *)&g_14a49c308;
    v30 = *(uint8_t *)&g_14a49c311;
    *(uint8_t *)&local_60[20] = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)&local_60[8] = 0;
    *(uint64_u *)local_60 = *(uint64_u *)(v29->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v29->f0xc68_64 + (v30 << 2)) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_60);
    v31 = *(ptr_u *)&g_14a49c308;
    *(uint64_u *)local_60 = *(uint64_u *)(v31->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v31->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14a49c315 << 2)) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_60);
    return;
}

void sub_1439d6450(uint32_t a1)
{
    struct s_1439d6450_32 *rsi;
    int32_t v1, v20, v32;
    int64_t v2, v21;
    uint64_t v3, v10, v14, v23, v34, v36, v48, v50, v51, v53, v56, v58, v60, v63, v65, v75;
    struct s_1439d6450_35 *v4;
    struct s_1439d6450_36 *v5;
    uint32_t v6, v16, v17, v19, v22, v25, v26, v27, v28, v29, v30, v31, v39, v40, v41, v42, v43, v44,
        v55, v62, v64;
    struct class_1461d17f0 *v7;
    struct class_1463dde30 *v8;
    uint16_t v9, v11, v13, v15, v35, v37, v38, v49, v54, v59, v61;
    struct class_1463dde30 *v12;
    void *v18, *v46;
    struct s_1439d6450_37 *v24;
    struct class_1463dde30 *v33;
    bool v45;
    struct class_1463dde30 *v47;
    struct class_1463dde30 *v52;
    struct class_1463dde30 *v57;
    struct s_1439d6450_33 *v66;
    struct s_144faf600_0 *v67;
    struct s_144faf600_0 *v68;
    struct s_144faf600_0 *v69;
    struct s_1439d6450_34 *v70;
    struct s_144faf600_0 *v71;
    struct s_144faf600_0 *v72;
    struct s_144faf600_0 *v73;
    struct class_1461d17f0 *v74;

    if (a1 == 8) {
        v1 = *(uint32_u *)&g_14a3b85cc - 1;
        if (v1 >= 0) {
            v2 = (uint64_t)(uint32_t)v1 + 1;
            for (;;) {
                v3 = v2 << 3;
                v4 = *(ptr_u *)(*(uint64_u *)&g_14a3b85d0 + v3 - 8);
                v5 = (struct s_1439d6450_36 *)v4->f0x1a8_64;
                rsi = (struct s_1439d6450_32 *)v4->f0x190_64;
                if (v5->f0x0_32 != 0) {
                    v6 = v5->f0x0_32;
                    v5->f0x0_32 = v6 + 0x80000000;
                    if (v6 != 0) {
                        sub_1401784d0(v5->f0x8_64);
                    }
                    v5->f0x0_32 = 0;
                }
                sub_140f163e0(v4);
                if (rsi != NULL) {
                    v7 = *(ptr_u *)&g_14a3b85c0;
                    v8 = (struct class_1463dde30 *)sub_144fab510();
                    v9 = rsi->f0x420_16;
                    if (v9 < 8964) {
                        v10 = ((uint64_t)v9 << 1) + (uint64_t)g_149e4a210;
                        v11 = *(uint16_u *)v10;
                        *(uint16_u *)v10 = v11 - 1;
                        if (v11 == 1) {
                            sub_1400b2470(v8, v9);
                        }
                    }
                    rsi->f0x420_16 = 0xffff;
                    rsi->f0x390_64 = 32;
                    v12 = (struct class_1463dde30 *)sub_144fab510();
                    v13 = rsi->f0x144_16;
                    if (v13 < 8964) {
                        v14 = ((uint64_t)v13 << 1) + (uint64_t)g_149e4a210;
                        v15 = *(uint16_u *)v14;
                        *(uint16_u *)v14 = v15 - 1;
                        if (v15 == 1) {
                            sub_1400b2470(v12, v13);
                        }
                    }
                    rsi->f0x144_16 = 0xffff;
                    sub_144ea5b80(v7, rsi);
                }
                v16 = *(uint32_u *)&g_14a3b85cc;
                if ((uint32_t)v2 == v16) {
                    v17 = v2;
                } else {
                    v18 = *(ptr_u *)&g_14a3b85d0;
                    *(uint64_u *)(v18 + v3 - 8) = *(uint64_u *)(v18 + ((uint64_t)(v16 - 1) << 3));
                    v17 = *(uint32_u *)&g_14a3b85cc;
                }
                *(uint32_u *)&g_14a3b85cc = v17 - 1;
                if (v2 > 1) {
                    v2 = v2 - 1;
                } else {
                    break;
                }
            }
        }
        v19 = *(uint32_u *)&g_14a3be43c;
        v20 = v19 - 1;
        if (v20 >= 0) {
            v21 = (uint32_t)v20;
            v22 = v19;
            for (;;) {
                v23 = (v21 << 3) + (uint64_t)g_14a3be440;
                v24 = *(ptr_u *)v23;
                v24->f0x4_32 = 0x1ffff;
                v24->f0x8_64 = 0;
                v24->f0x10_32 = 0xffffffff;
                v24->f0xa0_32 = 0;
                v24->f0xa4_8 = 255;
                v24->f0xa8_64 = 0;
                v24->f0xb0_8 = v24->f0xb0_8 & 0xc0;
                v25 = *(uint32_u *)&g_14a3b9614;
                *(uint32_u *)&g_14a3b9614 = v25 + 1;
                *(ptr_u *)(g_14a3b9618 + ((uint64_t)v25 << 3)) = v24;
                v26 = *(uint32_u *)&g_14a3be43c;
                v27 = v26 - 1;
                if (v22 != v26) {
                    *(uint64_u *)v23 = *(uint64_u *)(g_14a3be440 + ((uint64_t)v27 << 3));
                }
                *(uint32_u *)&g_14a3be43c = v27;
                if (v21 > 0) {
                    v21 = v21 - 1;
                    v22 = v22 - 1;
                } else {
                    break;
                }
            }
        }
        v28 = *(uint32_u *)&g_14a42f268;
        if (v28 != 0) {
            v29 = *(uint32_u *)&g_14a42f264;
            v30 = v28;
            do {
                v31 = v30 - 1;
                *(uint32_u *)&g_14a42f268 = v31;
                v32 = v29 == 1023 ? 0 : v29 + 1;
                *(uint32_u *)&g_14a42f264 = v32;
                v33 = (struct class_1463dde30 *)sub_144fab510();
                v34 = (int64_t)v32 * 432 + (uint64_t)g_14a3c3394;
                v35 = *(uint16_u *)v34;
                if (v35 > 8963) {
                    v30 = v31;
                    v29 = v32;
                    goto continue_b55;
                }
                v36 = ((uint64_t)v35 << 1) + (uint64_t)g_149e4a210;
                v37 = *(uint16_u *)v36;
                *(uint16_u *)v36 = v37 - 1;
                if (v37 != 1) {
                    v30 = v31;
                    v29 = v32;
                } else {
                    sub_1400b2470(v33, v35);
                    v30 = *(uint32_u *)&g_14a42f268;
                    v29 = *(uint32_u *)&g_14a42f264;
                }
            continue_b55:
                *(uint16_u *)v34 = 0xffff;
            } while (v30 != 0);
            rsi = (struct s_1439d6450_32 *)&g_14a21b760;
        }
        if (*(uint32_u *)&g_14a42f270 != 0) {
            if (*(uint32_u *)&g_14a42f274 != *(uint32_u *)&g_14a42f278) {
                v38 = 0xffff;
                do {
                    v39 = *(uint32_u *)&g_14a42f270;
                    v40 = v39 - 1;
                    for (;;) {
                        v41 = *(uint32_u *)&g_14a42f274;
                        v42 = v41 + 1;
                        v43 = *(uint32_u *)(*(uint64_u *)&g_14a42f280 + ((uint64_t)(v41 & v40) << 2));
                        if (v43 != v42) goto continue_1439d68b5;
                        v44 = *(uint32_u *)&g_14a42f274;
                        v45 = v41 == v44;
                        *(uint32_u *)&g_14a42f274 = v45 ? v42 : v44;
                        if (!v45) goto continue_1439d68b5;
                        v46 = *(ptr_u *)&g_14a42f288;
                        v47 = (struct class_1463dde30 *)sub_144fab510();
                        if (v38 < 8964) {
                            v48 = ((uint64_t)v38 << 1) + (uint64_t)g_149e4a210;
                            v49 = *(uint16_u *)v48;
                            *(uint16_u *)v48 = v49 - 1;
                            if (v49 == 1) {
                                sub_1400b2470(v47, v38);
                            }
                        }
                        v50 = (uint32_t)(v45 ? (uint64_t)v41 : (uint64_t)v44) & v40;
                        v51 = (uint64_t)v46 + v50 * 432 + 308;
                        v38 = *(uint16_u *)v51;
                        *(uint16_u *)v51 = 0xffff;
                        *(uint32_u *)(*(uint64_u *)&g_14a42f280 + (v50 << 2)) = v41 + v39;
                        break;
                    continue_1439d68b5:
                        if (v42 > v43) break;
                    }
                } while (*(uint32_u *)&g_14a42f274 != *(uint32_u *)&g_14a42f278);
                v52 = (struct class_1463dde30 *)sub_144fab510();
                if (v38 <= 8963) {
                    v53 = ((uint64_t)v38 << 1) + (uint64_t)g_149e4a210;
                    v54 = *(uint16_u *)v53;
                    *(uint16_u *)v53 = v54 - 1;
                    if (v54 == 1) {
                        sub_1400b2470(v52, v38);
                    }
                }
            }
        }
        v55 = *(uint32_u *)&g_14a226be4;
        if (v55 != 0) {
            v56 = 0;
            do {
                v57 = (struct class_1463dde30 *)sub_144fab510();
                v58 = v56 + (uint64_t)g_14a226e50;
                v59 = *(uint16_u *)v58;
                if (v59 >= 8964) goto continue_b75;
                v60 = ((uint64_t)v59 << 1) + (uint64_t)g_149e4a210;
                v61 = *(uint16_u *)v60;
                *(uint16_u *)v60 = v61 - 1;
                if (v61 == 1) {
                    sub_1400b2470(v57, v59);
                }
            continue_b75:
                *(uint16_u *)v58 = 0xffff;
                *(uint64_u *)(g_14a226dc0 + v56) = 32;
                v56 = v56 + 656;
            } while ((uint64_t)v55 * 656 != v56);
        }
        *(uint64_u *)&g_14a226be0 = 2500;
        *(uint64_u *)&g_14a3b7230 = 2500;
        sub_1439d5c30();
        *(uint64_u *)&g_14a21b7a0 = 128;
    } else {
        if (a1 != 1) {
            return;
        }
        v62 = *(uint32_u *)&g_14a3b9614;
        if (v62 != 0) {
            v63 = 0;
            v64 = v62;
            do {
                v65 = *(uint64_u *)(g_14a3b9618 + (v63 << 3));
                if (v65 != 0) {
                    sub_144d9c130(v65);
                    v64 = *(uint32_u *)&g_14a3b9614;
                }
                v63 = v63 + 1;
            } while (v63 < v64);
        }
        *(uint64_u *)&g_14a3b9610 = 2500;
        sub_1456ff980(*(uint16_u *)&g_14a49c32e);
        sub_142475780(*(uint16_u *)&g_14a49c330);
        sub_144faf600(*(uint64_u *)&g_14a21b770);
        sub_144faf600(*(uint64_u *)&g_14a21b778);
        *(uint128_t *)&g_14a21b770 = 0;
        v66 = *(ptr_u *)&g_14a21b780;
        if (v66 != NULL) {
            v67 = (struct s_144faf600_0 *)v66->f0x0_64;
            if (v67 != NULL) {
                sub_144faf600(v67);
                v66->f0x0_64 = 0;
            }
            v68 = (struct s_144faf600_0 *)v66->f0x8_64;
            if (v68 != NULL) {
                sub_144faf600(v68);
                v66->f0x8_64 = 0;
            }
            v69 = (struct s_144faf600_0 *)v66->f0x10_64;
            if (v69 != NULL) {
                sub_144faf600(v69);
                v66->f0x10_64 = 0;
            }
            sub_142495980(v66);
            sub_144d9c130(v66);
            *(uint64_u *)&g_14a21b780 = 0;
        }
        v70 = *(ptr_u *)&g_14a21ffb0;
        if (v70 != NULL) {
            v71 = (struct s_144faf600_0 *)v70->f0x0_64;
            if (v71 != NULL) {
                sub_144faf600(v71);
                v70->f0x0_64 = 0;
            }
            v72 = (struct s_144faf600_0 *)v70->f0x8_64;
            if (v72 != NULL) {
                sub_144faf600(v72);
                v70->f0x8_64 = 0;
            }
            v73 = (struct s_144faf600_0 *)v70->f0x10_64;
            if (v73 != NULL) {
                sub_144faf600(v73);
                v70->f0x10_64 = 0;
            }
            sub_142495980(v70);
            sub_144d9c130(v70);
            *(uint64_u *)&g_14a21ffb0 = 0;
        }
        v74 = *(ptr_u *)&g_14a3b85c0;
        if (v74 != NULL) {
            v74->vt->vf0_deleting_dtor(v74, 1);
            *(uint64_u *)&g_14a3b85c0 = 0;
        }
        v75 = *(uint64_u *)&g_14a21b788;
        if (v75 != 0) {
            sub_144d9c130(v75);
            *(uint64_u *)&g_14a21b788 = 0;
        }
    }
    return;
}

int8_t sub_1439d69e0(struct s_1439d69e0_0 *a1, struct s_1439d69e0_1 *a2)
{
    struct s_1439d69e0_32 *v1;
    float v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;

    v1 = (struct s_1439d69e0_32 *)a1->f0x20_64;
    if (v1 != NULL && a1->f0xfc_8 == 5 && a1->f0x8_64 == a2->f0x0_64) {
        if ((a1->f0x25c_8 & 1) == 0) {
            v2 = v1->f0x14_f32 * 0.5f;
            v3 = v_shuffle32x4(*(uint128_t *)((void *)a2 + 80), (uint128_t)as_u32(v2 * f32_max_x86(a2->f0x110_f32, a2->f0x114_f32)), 0, 1, 2, 4);
            v4 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 112), (uint128_t)as_u32(v2 * f32_max_x86(a1->f0xb0_f32, a1->f0xb4_f32)), 0, 1, 2, 4);
            v5 = v_fsub32x4(v3, v4);
            v6 = v_fadd32x4(v4, v3);
            v7 = v_fmul32x4(v6, v6);
            v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                sub_1439d1ae0(a1);
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_1439d6ab0(uint64_t a1, uint64_t a2, struct s_1439d6ab0_2 *a3)
{
    return a3->f0x50_64;
}

int32_t sub_1439d6ac0(uint64_t a1, struct s_1439d6ac0_1 *a2, uint64_t a3)
{
    struct s_1439d6ac0_32 *v1;
    struct s_1439d6ac0_33 *v2;
    uint64_t v3;

    v1 = (struct s_1439d6ac0_32 *)a2->f0x190_64;
    if (v1 == NULL || (v1->f0x1be_8 & 0x10) == 0) {
        return sub_1439d14e0(a3);
    }
    v2 = *(ptr_u *)&g_14a9b33c0;
    v3 = (uint16_t)a3;
    if (v3 == v2->f0x148_64 || v3 == v2->f0x128_64 || v3 == v2->f0x158_64 || v3 == v2->f0x168_64 || v3 == v2->f0x138_64 || v3 == v2->f0x118_64) {
        return 0;
    }
    return sub_1439d14e0(a3);
}

void sub_1439d6b30(uint64_t a1, uint64_t a2, struct s_14294db10_0 *a3)
{
    sub_14294db10(a3); return;
}

void sub_1439d6b40(uint64_t a1, uint32_t a2, uint32_t a3)
{
    sub_1439d14c0(a2, a3); return;
}

void sub_1439d6b50(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_14a49c294;
    v2 = (uint64_t)v1 << 2;
    if (v1 != 0) {
        v3 = 0;
        do {
            if (*(uint32_u *)(g_14a49c298 + v3) == a1) {
                return;
            }
            v3 = v3 + 4;
        } while (v2 != v3);
    }
    if (v1 == *(uint32_u *)&g_14a49c290) {
        return;
    }
    *(uint32_u *)&g_14a49c294 = v1 + 1;
    *(uint32_u *)(g_14a49c298 + v2) = a1;
    return;
}

void sub_1439d6ba0(uint32_t a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_14a49c294;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = (v2 << 2) + (uint64_t)g_14a49c298;
        if (*(uint32_u *)v3 == a1) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return;
        }
    }
    v4 = v1 - 1;
    if (v4 != (uint32_t)v2) {
        *(uint32_u *)v3 = *(uint32_u *)(g_14a49c298 + ((uint64_t)v4 << 2));
    }
    *(uint32_u *)&g_14a49c294 = v4;
    return;
}

void sub_1439d6bf0(struct s_1439d6bf0_0 *a1, struct s_1439d6bf0_1 *a2)
{
    struct s_1439d6bf0_32 *v1;
    int32_t v2, v11, v13;
    v256_t v3;
    uint8_t v4;
    struct s_1439d6bf0_33 *v5;
    uint32_t v6;
    uint128_t v7, v8, v9, v10, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32;
    void *v12;
    uint64_t v15;
    uint8_t local_1d8[297];
    uint8_t local_a8[64];

    v1 = (struct s_1439d6bf0_32 *)VCALL(a1, 21)(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x68_32;
    if ((int32_t)v1->f0x1d4_32 <= v2) {
        return;
    }
    *(uint128_t *)&local_1d8[16] = 0;
    *(uint16_u *)&local_1d8[33] = 0;
    *(uint128_u *)&local_1d8[40] = v_eq32x4(__clobbered_xmm1, __clobbered_xmm1);
    *(uint64_u *)&local_1d8[56] = 0xffffffff00000000;
    *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
    v3 = *(v256_t *)&g_146175ea0;
    *(uint16_u *)&local_1d8[164] = 0xffff;
    *(v256_u *)&local_1d8[168] = v3;
    *(uint64_u *)&local_1d8[200] = 0x3f800000;
    *(uint64_u *)&local_1d8[208] = 0x3f800000bf800000;
    *(uint128_u *)&local_1d8[216] = 0;
    *(uint64_u *)&local_1d8[232] = 0;
    *(uint64_u *)&local_1d8[240] = 0x3f8000003e4ccccd;
    *(uint64_u *)&local_1d8[248] = 0x3f80000040a00000;
    *(uint64_u *)&local_1d8[256] = 0x3f8000003f19999a;
    *(uint16_u *)&local_1d8[264] = 0;
    *(uint64_u *)&local_1d8[268] = 0xffffffffffffffff;
    *(uint64_u *)&local_1d8[276] = 0xffffffff;
    *(uint16_u *)&local_1d8[284] = 257;
    *(uint16_u *)&local_1d8[290] = 0;
    *(uint32_u *)&local_1d8[286] = 0;
    *(uint8_t *)&local_1d8[292] = 1;
    *(uint32_u *)&local_1d8[293] = 0;
    v4 = a1->f0x30_8;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1d8[8] = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    *(uint64_u *)local_1d8 = a2->f0x0_64;
    *(uint8_t *)&local_1d8[32] = a2->f0x60_8;
    *(uint32_u *)&local_1d8[160] = a2->f0x64_32;
    *(uint128_t *)&local_1d8[128] = *(uint128_t *)((void *)a2 + 80);
    *(uint32_u *)&local_1d8[268] = v2;
    *(uint8_t *)&local_1d8[282] = 1;
    v7 = *(uint128_t *)((void *)a2 + 16);
    v8 = *(uint128_t *)((void *)a2 + 32);
    v9 = *(uint128_t *)((void *)a2 + 48);
    v10 = *(uint128_t *)((void *)a2 + 64);
    v11 = v1->f0x1d0_32;
    if (v2 >= v11) {
        v12 = (void *)v1 + 416;
        v13 = v2 - v11;
    } else {
        v12 = (void *)(v1->f0x18_64 + 48);
        v13 = v2;
    }
    v14 = (uint32_t)v7;
    v15 = *(uint64_u *)v12 + ((int64_t)v13 << 6);
    v16 = *(uint128_t *)v15;
    v17 = *(uint128_t *)(v15 + 16);
    v18 = *(uint128_t *)(v15 + 32);
    v19 = v_fmuladd32x4(v18, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(v15 + 48))));
    v20 = (uint32_t)v8;
    v21 = v_fmuladd32x4(v18, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v16, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
    v22 = (uint32_t)v9;
    v23 = (uint32_t)v10;
    v24 = v_fmuladd32x4(v18, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v16, v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
    v25 = v_fmuladd32x4(v18, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v16, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
    sub_145026220(v1, (uint32_t)v2, local_a8);
    v26 = *(uint128_t *)local_a8;
    v27 = (uint32_t)v19;
    v28 = *(uint128_t *)&local_a8[16];
    v29 = *(uint128_t *)&local_a8[32];
    v30 = (uint32_t)v25;
    *(uint128_t *)&local_1d8[64] = v_fmuladd32x4(v29, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)&local_a8[48])));
    v31 = (uint32_t)v21;
    *(uint128_t *)&local_1d8[80] = v_fmuladd32x4(v29, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
    v32 = (uint32_t)v24;
    *(uint128_t *)&local_1d8[96] = v_fmuladd32x4(v29, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    *(uint128_t *)&local_1d8[112] = v_fmuladd32x4(v29, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
    if (a2->f0x60_8 == 25) {
        *(uint8_t *)&local_1d8[291] = 1;
    }
    sub_140f770d0(local_1d8, 0);
    return;
}

void sub_1439d6fa0(struct s_1439d6fa0_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint8_t v2;
    struct s_1439d6fa0_32 *v3;
    v256_t v4, v5, v6, v10, v11, v12, v13;
    uint64_t v7;
    uint8_t local_84[124];

    v1 = *(uint32_u *)&g_14a21b7a4;
    if (v1 != *(uint32_u *)&g_14a21b7a0) {
        v2 = a1->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = *(v256_u *)a2;
        v5 = *(v256_u *)(a2 + 32);
        v6 = *(v256_u *)(a2 + 80);
        v7 = (uint64_t)v1 * 144;
        v8 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
        *(v256_u *)&local_84[76] = *(v256_u *)(a2 + 64);
        *(v256_u *)&local_84[12] = v4;
        *(v256_u *)&local_84[44] = v5;
        *(v256_u *)&local_84[92] = v6;
        v10 = *(v256_u *)local_84;
        v11 = *(v256_u *)&local_84[32];
        v12 = *(v256_u *)&local_84[64];
        v13 = *(v256_u *)&local_84[92];
        *(uint32_u *)&g_14a21b7a4 = v1 + 1;
        *(uint32_u *)(g_14a21b7b0 + v7) = ((v9 << 5) & 0xffc00000) | ((((uint32_t)v2 & 0x1f) << 17) | v8);
        *(v256_u *)(g_14a21b7f4 + v7) = v12;
        *(v256_u *)(g_14a21b7b4 + v7) = v10;
        *(v256_u *)(g_14a21b7d4 + v7) = v11;
        *(v256_u *)(g_14a21b810 + v7) = v13;
        *(uint32_u *)(g_14a21b830 + v7) = 0;
    }
    return;
}

void sub_1439d70a0(void)
{
    uint32_t v1, v5, v7, v11, v12, v18, v19;
    int32_t v2;
    float v3, v14;
    void *v4, *v6, *v13;
    uint64_t v8;
    struct s_1439d70a0_33 *v9;
    struct s_1439d70a0_32 *v10;
    struct s_1439d70a0_34 *v15;
    struct s_1439d70a0_35 *v16;
    struct s_1439d70a0_36 *v17;

    v1 = *(uint32_u *)&g_14a21b7a4;
    v2 = v1 - 1;
    if (v2 <= -1) {
        return;
    }
    v3 = *(float_u *)&g_14abbef4c;
    v4 = (void *)(((uint64_t)(uint32_t)v2 << 4) + ((uint64_t)(uint32_t)v2 << 7));
    v5 = v1;
    for (;;) {
        v6 = (void *)g_14a21b7b0 + (uint64_t)v4;
        v7 = *(uint32_u *)v6;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 != 0x1ffff) {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v9 == NULL) {
                v10 = NULL;
            } else {
                v11 = v9->f0x30_32;
                v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                v10 = (struct s_1439d70a0_32 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) != 0 ? 0 : v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64);
            }
        } else {
            v10 = NULL;
        }
        v13 = (void *)g_14a21b830 + (uint64_t)v4;
        v14 = *(float_u *)v13;
        if (!(v14 > 5.0f)) {
            *(float_u *)v13 = v14 + v3;
            if (v10 != NULL) {
                if (v10->f0x30_8 == 2) {
                    v15 = (struct s_1439d70a0_34 *)v10->f0x28_64;
                    if (v15 == NULL) goto L_b9;
                    v16 = (struct s_1439d70a0_35 *)sub_144e34680(v10->f0x9c_32);
                    if (v16 == NULL) goto L_b9;
                    v17 = (struct s_1439d70a0_36 *)v16->f0x10_64;
                    if (v17 == NULL || ((int32_t)v17->f0xc4_32 >= 2 && (int32_t)v17->f0xbc_32 > 1)) goto L_b9;
                    if ((uint32_t)sub_1452f8e30(v15->f0x854_32, v15->f0xb14_16, 0) == 0) goto L_b9;
                    if ((uint8_t)sub_145038660(v17) == 0) goto L_b9;
                }
                sub_1439d6bf0(v10, (void *)&g_14a21b7c0 + (uint64_t)v4);
            }
        }
        v18 = *(uint32_u *)&g_14a21b7a4;
        v19 = v18 - 1;
        if (v5 == v18) {
            *(uint32_u *)&g_14a21b7a4 = v19;
        } else {
            memcpy(v6, g_14a21b7b0 + (uint64_t)v19 * 144, 144);
            *(uint32_u *)&g_14a21b7a4 = v19;
        }
    L_b9:
        if (v4 == NULL) break;
        v4 = v4 - 144;
        v5 = v5 - 1;
    }
    return;
}

void sub_1439d7280(void)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3, v9, v13;
    struct s_1439d7280_32 *v4;
    struct s_1439d7280_33 *v5;
    struct s_144ea5b80_0 *v6;
    struct s_1400b2470_0 *v7;
    uint16_t v8, v10, v12, v14;
    struct s_1400b2470_0 *v11;
    uint32_t v15, v16;
    void *v17;

    v1 = *(uint32_u *)&g_14a3b85cc - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(*(uint64_u *)&g_14a3b85d0 + v3 - 8);
        if (v4->f0x1b4_32 != 1) goto continue_b12;
        v5 = (struct s_1439d7280_33 *)v4->f0x190_64;
        if (v4->f0x1b8_32 == 2) {
            sub_1439d73b0(v5);
        }
        sub_140f163e0(v4);
        if (v5 != NULL) {
            v6 = *(ptr_u *)&g_14a3b85c0;
            v7 = (struct s_1400b2470_0 *)sub_144fab510();
            v8 = v5->f0x420_16;
            if (v8 < 8964) {
                v9 = ((uint64_t)v8 << 1) + (uint64_t)g_149e4a210;
                v10 = *(uint16_u *)v9;
                *(uint16_u *)v9 = v10 - 1;
                if (v10 == 1) {
                    sub_1400b2470(v7, v8);
                }
            }
            v5->f0x420_16 = 0xffff;
            v5->f0x390_64 = 32;
            v11 = (struct s_1400b2470_0 *)sub_144fab510();
            v12 = v5->f0x144_16;
            if (v12 < 8964) {
                v13 = ((uint64_t)v12 << 1) + (uint64_t)g_149e4a210;
                v14 = *(uint16_u *)v13;
                *(uint16_u *)v13 = v14 - 1;
                if (v14 == 1) {
                    sub_1400b2470(v11, v12);
                }
            }
            v5->f0x144_16 = 0xffff;
            sub_144ea5b80(v6, v5);
        }
        v15 = *(uint32_u *)&g_14a3b85cc;
        if ((uint32_t)v2 == v15) {
            v16 = v2;
        } else {
            v17 = *(ptr_u *)&g_14a3b85d0;
            *(uint64_u *)(v17 + v3 - 8) = *(uint64_u *)(v17 + ((uint64_t)(v15 - 1) << 3));
            v16 = *(uint32_u *)&g_14a3b85cc;
        }
        *(uint32_u *)&g_14a3b85cc = v16 - 1;
    continue_b12:
        if (v2 > 1) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_1439d73b0(struct s_1439d73b0_0 *a1)
{
    uint32_t v1, v15, v18, v19, v20, v21, v25, v28, v30, v31, v32, v33, v35, v45, v46, v47, v48, v49,
        v50, v52, v53, v54, v60, v62, v64, v65, v80, v81, v83, v84, v85, v86, v125, v126, v127, v128,
        v129, v136, v138, v140, v141, v142, v143, v155, v156, v158, v159, v160, v161, v162, v163, v172,
        v174, v175, v176, v177, v178, v179, v199, v217, v220, v221, v230, v231, v232, v233, v234, v237,
        v238, v240, v241, v242, v243, v244, v245;
    void *v2, *v9, *v22, *v23, *v37, *v58, *v61, *v87, *v91, *v144, *v165, *v200, *v222, *v246;
    uint16_t v3, v235, v247, v262, v264, v266;
    uint64_t v4, v16, v36, v44, v66, v93, v130, v164, v180, v218, v225, v249, v253, v255, v256, v261,
        v265;
    uint8_t v5, v7, v10, v13, v26, v27, v34, v215, v216, v229, v236;
    v256_t v6, v12, v40, v67, v132, v135, v152, v153, v250, v251, v252, v254, v257, v258, v259;
    struct s_1439d73b0_32 *v8;
    uint128_t v11, v38, v39, v41, v42, v43, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v131, v133,
        v134, v137, v145, v146, v147, v148, v149, v150, v151, v154, v166, v167, v168, v169, v170, v171,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214;
    struct s_140fd82c0_1 *v14, *v239;
    struct s_1439d73b0_33 *v17;
    struct s_1439d73b0_34 *v24;
    struct s_1439d73b0_35 *v29;
    struct s_1439d73b0_37 *v51;
    struct s_140134920_0 *v55;
    int8_t v56;
    struct s_1401348f0_0 *v57;
    struct s_1439d73b0_39 *v59;
    struct s_1439d73b0_40 *v63;
    struct s_1439d73b0_41 *v82;
    struct s_1439d73b0_42 *v88;
    int32_t v89, v90, v92;
    struct s_1439d73b0_44 *v139;
    struct s_1439d73b0_46 *v157;
    struct s_1439d73b0_36 *v173;
    struct s_1439d73b0_47 *v219;
    struct s_1439d73b0_48 *v223;
    struct s_144e25940_0 *v224;
    struct s_1439d73b0_49 *v226;
    struct s_1439d73b0_50 *v227;
    struct s_144e9d260_0 *v228;
    bool v248;
    struct s_1400b2470_0 *v260;
    struct s_1400b2470_0 *v263;
    uint8_t local_528[144];
    uint8_t local_498[136];
    uint8_t local_410[258];
    uint8_t local_308[64];
    uint8_t local_1f8[80];
    uint8_t local_1a8[192];

    v1 = a1->f0x28_32;
    *(uint64_u *)&local_498[128] = 0xfffffffffffcffff;
    *(uint16_u *)local_410 = 0xffff;
    *(uint128_u *)&local_410[4] = 0;
    *(uint32_u *)&local_410[20] = 0;
    *(uint64_u *)&local_410[24] = 0xbf800000;
    *(uint32_u *)&local_410[32] = 0x41700000;
    *(uint16_u *)&local_410[36] = 0;
    *(uint64_u *)&local_410[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_410[48] = 0xbf80000000000000;
    *(uint32_u *)&local_410[56] = 0x3f800000;
    *(uint8_t *)&local_410[60] = 255;
    *(uint128_u *)&local_410[64] = 0;
    *(uint64_u *)&local_410[80] = 0;
    *(uint64_u *)&local_410[88] = 0x3f8000003e4ccccd;
    *(uint64_u *)&local_410[96] = 0x3f80000040a00000;
    *(uint64_u *)&local_410[104] = 0x3f8000003f19999a;
    *(uint16_u *)&local_410[112] = 0;
    *(uint8_t *)&local_410[116] = 255;
    *(uint64_u *)&local_410[120] = 32;
    *(uint16_u *)&local_410[256] = 0;
    v2 = (void *)a1 + 16;
    *(uint128_t *)local_498 = *(uint128_t *)v2;
    *(uint64_u *)&local_498[24] = a1->f0x20_64;
    *(uint64_u *)&local_498[32] = a1->f0x38_64;
    if ((void *)local_410 != &a1->f0x144_16) {
        v3 = a1->f0x144_16;
        if (v3 <= 8963) {
            v4 = ((uint64_t)v3 << 1) + (uint64_t)g_149e4a210;
            *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
        }
        *(uint16_u *)local_410 = a1->f0x144_16;
    }
    *(uint32_u *)&local_410[4] = a1->f0x148_32;
    *(uint32_u *)&local_498[132] = a1->f0x140_32;
    *(uint8_t *)&local_498[40] = a1->f0x41_8;
    *(uint128_t *)&local_410[8] = *(uint128_t *)((void *)a1 + 304);
    v5 = a1->f0x1bd_8;
    *(uint8_t *)&local_410[36] = (v5 >> 3) & 1;
    *(uint8_t *)&local_410[37] = (v5 >> 4) & 1;
    *(uint64_u *)&local_410[24] = a1->f0x158_64;
    *(uint32_u *)&local_410[32] = a1->f0x160_32;
    *(uint8_t *)&local_410[116] = a1->f0x1bc_8;
    v6 = *(v256_u *)((void *)a1 + 384);
    *(v256_u *)&local_410[84] = *(v256_u *)((void *)a1 + 400);
    *(v256_u *)&local_410[68] = v6;
    *(uint8_t *)&local_410[60] = a1->f0x17c_8;
    *(uint32_u *)&local_410[64] = a1->f0x178_32;
    *(uint128_t *)&local_410[40] = *(uint128_u *)((void *)a1 + 356);
    *(uint32_u *)&local_410[56] = a1->f0x174_32;
    v7 = a1->f0x1be_8;
    *(uint8_t *)&local_410[256] = ((v7 << 1) & 0x18) | ((a1->f0x1bf_8 << 6) | ((v7 >> 6) & 2));
    *(uint8_t *)&local_410[257] = (v5 >> 2) & 1;
    v8 = (struct s_1439d73b0_32 *)a1->f0x0_64;
    if (v8 != NULL) {
        *(ptr_u *)&local_528[136] = v2;
        *(ptr_u *)&local_528[128] = (void *)a1 + 56;
        v9 = (void *)a1 + 324;
        do {
            v10 = v8->f0x18_8;
            if (v10 != 6) {
                if (v8->f0x7c_32 == 0) {
                    *(uint8_t *)&local_498[16] = 1;
                    v11 = *(uint128_t *)((void *)a1 + 288);
                    v12 = *(v256_u *)&a1->f0x80_32;
                    *(v256_u *)&local_498[48] = *(v256_u *)&a1->f0x60_32;
                    *(v256_u *)&local_498[80] = v12;
                    *(uint128_t *)&local_498[112] = v11;
                    *(uint64_u *)&local_410[120] = 32;
                    *(uint8_t *)&local_410[256] = (*(uint8_t *)&local_410[256] & 0xfb) | ((a1->f0x1be_8 >> 3) & 4);
                    *(uint8_t *)&local_410[257] = *(uint8_t *)&local_410[257] & 0xf9;
                    *(uint32_u *)&local_498[128] = v8->f0x60_32;
                    sub_140fd82c0(local_498, 0, v1);
                    v13 = a1->f0x1bf_8;
                    if ((v13 & 0x20) != 0) {
                        *(uint8_t *)&local_498[40] = 0;
                        *(uint8_t *)&local_410[256] = *(uint8_t *)&local_410[256] & 0xfb;
                        v14 = NULL;
                    } else {
                        if ((v13 & 0x10) == 0) {
                            v8 = (struct s_1439d73b0_32 *)v8->f0x0_64;
                            continue;
                        }
                        *(uint8_t *)&local_498[40] = 1;
                        *(uint8_t *)&local_410[256] = *(uint8_t *)&local_410[256] | 4;
                        v14 = NULL;
                    }
                    sub_140fd82c0(local_498, v14, v1);
                    v8 = (struct s_1439d73b0_32 *)v8->f0x0_64;
                } else {
                    v15 = v8->f0x8_32;
                    v16 = (uint64_t)v15 & 0x1ffff;
                    if (v16 != 0x1ffff) {
                        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
                        if (v17 != NULL) {
                            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                            v19 = (v18 >> 17) & 0x3ff;
                            if (v19 == v15 >> 22) {
                                v20 = v17->f0x30_32;
                                v21 = v18 & v20;
                                if (v21 == v20) {
                                    v22 = (void *)v17->f0x0_64;
                                    if (v22 != NULL) {
                                        v23 = v22 + (uint32_t)v16 * v17->f0x8_32;
                                        v24 = (struct s_1439d73b0_34 *)VCALL(v23, 21)(v23, v22, v21, v19);
                                        if (v24 != NULL) {
                                            if ((int32_t)v8->f0x64_32 < (int32_t)v24->f0x1d4_32) {
                                                *(uint8_t *)&local_498[16] = 0;
                                                *(ptr_u *)&local_528[120] = v9;
                                                v25 = v8->f0x80_32;
                                                v26 = *(uint8_t *)&local_410[256];
                                                *(uint32_u *)&local_528[112] = v25;
                                                v27 = (uint8_t)v25 & 1;
                                                *(uint8_t *)&local_410[256] = (v26 & 0xfe) | v27;
                                                v28 = v8->f0x8_32;
                                                v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3));
                                                v30 = v28 & 0x1ffff;
                                                v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
                                                v32 = v29->f0x30_32;
                                                v33 = v8->f0x70_32;
                                                v34 = v8->f0x78_8;
                                                v35 = v8->f0x74_32;
                                                v36 = (((v28 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v32) ^ v32)) != 0 ? 0 : v30 * v29->f0x8_32 + v29->f0x0_64;
                                                v37 = (void *)(v36 + 80);
                                                v38 = *(uint128_t *)v37;
                                                v39 = v_shuffle32x4(v38, v_shuffle32x4(v38, *(uint128_u *)(v36 + 96), 3, 0, 7, 4), 3, 3, 6, 4);
                                                v40 = *(v256_u *)(v36 + 64);
                                                *(v256_u *)&local_308[16] = *(v256_u *)v37;
                                                v41 = v_fadd32x4(v39, u128(0x3f8000003f800000, 0x3f8000003f800000));
                                                *(v256_u *)local_308 = v40;
                                                v42 = *(uint128_t *)(v36 + 112);
                                                v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                *(uint128_t *)&local_308[48] = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42);
                                                *(uint128_t *)local_308 = v_fmul32x4(v41, *(uint128_u *)local_308);
                                                *(uint128_t *)&local_308[16] = v_fmul32x4(v41, *(uint128_u *)&local_308[16]);
                                                *(uint128_t *)&local_308[32] = v_fmul32x4(v41, *(uint128_u *)&local_308[32]);
                                                v44 = sub_1439d8730(v8->f0x8_32, 0, v8->f0x64_32, local_308, (uint8_t)(v10 > 7 ? 1 : (uint32_t)((uint64_t)0x701050403020101 >> ((v10 << 3) & 0x3f))), v27, v35, v33, v34, (uint8_t)((v25 & 4) >> 2), 1, (uint8_t)((v25 & 8) >> 3));
                                                if (v44 == 0) {
                                                    v45 = v8->f0x7c_32;
                                                    v9 = *(ptr_u *)&local_528[120];
                                                    if (v45 == 0) {
                                                        v8 = (struct s_1439d73b0_32 *)v8->f0x0_64;
                                                        continue;
                                                    }
                                                    v46 = 0;
                                                    v47 = v45;
                                                    do {
                                                        v48 = *(uint32_u *)((void *)v8 + ((int64_t)(int32_t)v46 << 2) + 180);
                                                        if (v48 != -1) {
                                                            sub_140053b00(v48);
                                                            v47 = v8->f0x7c_32;
                                                        }
                                                        v49 = v46 + 1;
                                                        v46 = v49;
                                                    } while (v46 < v47);
                                                    v8 = (struct s_1439d73b0_32 *)v8->f0x0_64;
                                                    continue;
                                                }
                                                v9 = *(ptr_u *)&local_528[120];
                                                *(uint64_u *)&local_528[104] = v44;
                                                if (v10 == 3) {
                                                    v50 = v8->f0x8_32;
                                                    v51 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v50 >> 17) & 0x1f) << 3));
                                                    v52 = v50 & 0x1ffff;
                                                    v53 = v51->f0x30_32;
                                                    v54 = *(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2));
                                                    v55 = *(ptr_u *)(((((v50 >> 22) ^ ((v54 >> 17) & 0x3ff)) | ((v54 & v53) ^ v53)) != 0 ? 0 : v52 * v51->f0x8_32 + v51->f0x0_64) + 40);
                                                    if (v55 != NULL) {
                                                        v56 = *(uint8_t *)(*(uint64_u *)&local_528[104] + 164);
                                                        v57 = (struct s_1401348f0_0 *)sub_140134920(v55, v8->f0x74_32, 0);
                                                        if (v57 != NULL) {
                                                            v58 = (void *)sub_1401348f0(v57, v8->f0x70_32);
                                                            if (v58 != NULL) {
                                                                v59 = (struct s_1439d73b0_39 *)VCALL(v58, 9)(v58, (uint32_t)(v56 >> 1));
                                                                *(v256_u *)local_308 = v256(0, 0, 0, 0);
                                                                *(v256_u *)&local_308[32] = v256(0, 0, 0, 0);
                                                                *(uint32_u *)local_308 = 0x3f800000;
                                                                *(uint32_u *)&local_308[20] = 0x3f800000;
                                                                *(uint32_u *)&local_308[40] = 0x3f800000;
                                                                if (v59 == NULL) goto L_b60;
                                                                v60 = v8->f0x8_32;
                                                                v61 = (void *)v59->f0x48_64;
                                                                v62 = v60 & 0x1ffff;
                                                                v63 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v60 >> 17) & 0x1f) << 3));
                                                                v64 = v63->f0x30_32;
                                                                v65 = *(uint32_u *)(v63->f0x28_64 + ((uint64_t)v62 << 2));
                                                                v66 = (((v60 >> 22) ^ ((v65 >> 17) & 0x3ff)) | ((v65 & v64) ^ v64)) != 0 ? 0 : v62 * v63->f0x8_32 + v63->f0x0_64;
                                                                v67 = *(v256_u *)(v66 + 64);
                                                                *(v256_u *)&local_1a8[32] = *(v256_u *)(v66 + 96);
                                                                *(v256_u *)local_1a8 = v67;
                                                                *(v256_u *)local_1f8 = *(v256_u *)v61;
                                                                *(uint64_u *)&local_1f8[32] = 0x3f8000003f800000;
                                                                *(uint64_u *)&local_1f8[40] = 0x3f8000003f800000;
                                                                sub_140134970(local_308, local_1f8, local_1a8);
                                                                v68 = *(uint128_t *)&local_308[16];
                                                                v69 = *(uint128_t *)local_308;
                                                                v70 = *(uint128_t *)&local_308[32];
                                                                v71 = *(uint32_u *)&local_308[48];
                                                                v72 = *(uint32_u *)&local_308[52];
                                                                v73 = *(uint32_u *)&local_308[56];
                                                                v74 = v_shuffle32x4(v69, v70, 0, 4, 1, 5);
                                                                v75 = v_shuffle32x4(v68, 0, 0, 4, 1, 5);
                                                                v76 = v_shuffle32x4(v74, v75, 0, 4, 1, 5);
                                                                v77 = v_shuffle32x4(v74, v75, 2, 6, 3, 7);
                                                                v78 = v_shuffle32x4(v_shuffle32x4(v69, v70, 2, 6, 3, 7), v_shuffle32x4(v68, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                                                *(uint128_t *)local_308 = v76;
                                                                *(uint128_t *)&local_308[16] = v77;
                                                                *(uint128_t *)&local_308[32] = v78;
                                                                v79 = v_fmuladd32x4(v_fneg32x4(v78), v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v77, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v76, v_shuffle32x4(v71, v71, 0, 0, 0, 0)))));
                                                                *(uint128_t *)&local_308[48] = v79;
                                                                v80 = v8->f0x8_32;
                                                                v81 = v80 & 0x1ffff;
                                                                v82 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v80 >> 17) & 0x1f) << 3));
                                                                v83 = v82->f0x30_32;
                                                                v84 = *(uint32_u *)(v82->f0x28_64 + ((uint64_t)v81 << 2));
                                                                v85 = (v84 >> 17) & 0x3ff;
                                                                v86 = (v84 & v83) ^ v83;
                                                                v87 = (void *)((((v80 >> 22) ^ v85) | v86) != 0 ? 0 : v81 * v82->f0x8_32 + v82->f0x0_64);
                                                                v88 = (struct s_1439d73b0_42 *)VCALL(v87, 21)(v87, v82, v86, v85);
                                                                v89 = *(uint32_u *)(*(uint64_u *)&local_528[104] + 16);
                                                                v90 = v88->f0x1d0_32;
                                                                if (v89 >= v90) {
                                                                    v91 = (void *)v88 + 416;
                                                                    v92 = v89 - v90;
                                                                } else {
                                                                    v91 = (void *)(v88->f0x18_64 + 48);
                                                                    v92 = v89;
                                                                }
                                                                v93 = *(uint64_u *)v91 + ((int64_t)v92 << 6);
                                                                v94 = *(uint128_t *)(v93 + 16);
                                                                v95 = *(uint128_t *)v93;
                                                                v96 = *(uint128_t *)(v93 + 32);
                                                                v97 = v_shuffle32x4(v95, v96, 0, 4, 1, 5);
                                                                v98 = v_shuffle32x4(v94, 0, 0, 4, 1, 5);
                                                                v99 = *(uint32_u *)(v93 + 56);
                                                                v100 = v_shuffle32x4(v_shuffle32x4(v95, v96, 2, 6, 3, 7), v_shuffle32x4(v94, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                                                v101 = *(uint32_u *)(v93 + 48);
                                                                v102 = *(uint32_u *)(v93 + 52);
                                                                v103 = v_shuffle32x4(v97, v98, 0, 4, 1, 5);
                                                                v104 = v_shuffle32x4(v97, v98, 2, 6, 3, 7);
                                                                v105 = (uint32_t)v69;
                                                                v106 = (uint32_t)v68;
                                                                v107 = (uint32_t)v70;
                                                                v108 = v_fmuladd32x4(v100, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v103)));
                                                                v109 = v_fmuladd32x4(v100, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmuladd32x4(v104, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v103)));
                                                                v110 = v_fmuladd32x4(v100, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v104, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), v103)));
                                                                v111 = (uint32_t)v79;
                                                                v112 = a1->f0x94_32;
                                                                v113 = a1->f0x60_32;
                                                                v114 = a1->f0x68_32;
                                                                v115 = a1->f0x64_32;
                                                                v116 = a1->f0x88_32;
                                                                v117 = a1->f0x98_32;
                                                                v118 = a1->f0x78_32;
                                                                v119 = a1->f0x70_32;
                                                                v120 = a1->f0x74_32;
                                                                v121 = a1->f0x80_32;
                                                                v122 = a1->f0x84_32;
                                                                v123 = a1->f0x90_32;
                                                                v124 = *(uint128_t *)((void *)a1 + 288);
                                                                *(uint128_t *)&local_498[48] = v_fmuladd32x4(v110, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v109), v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v108), v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v100), v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v_fneg32x4(v104), v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v103), v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmuladd32x4(v100, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmul32x4(v103, v_shuffle32x4(v101, v101, 0, 0, 0, 0)))))))))));
                                                                *(uint128_t *)&local_498[64] = v_fmuladd32x4(v110, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmuladd32x4(v109, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmul32x4(v108, v_shuffle32x4(v119, v119, 0, 0, 0, 0))));
                                                                *(uint128_t *)&local_498[80] = v_fmuladd32x4(v110, v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmuladd32x4(v109, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v108)));
                                                                *(uint128_t *)&local_498[96] = v_fmuladd32x4(v110, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmuladd32x4(v109, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v108)));
                                                                *(uint128_t *)&local_498[112] = v124;
                                                                goto L_b75;
                                                            }
                                                        }
                                                    }
                                                    *(v256_u *)local_308 = v256(0, 0, 0, 0);
                                                    *(v256_u *)&local_308[32] = v256(0, 0, 0, 0);
                                                    *(uint32_u *)local_308 = 0x3f800000;
                                                    *(uint32_u *)&local_308[20] = 0x3f800000;
                                                    *(uint32_u *)&local_308[40] = 0x3f800000;
                                                L_b60:
                                                    v125 = v8->f0x7c_32;
                                                    if (v125 != 0) {
                                                        v126 = 0;
                                                        v127 = v125;
                                                        do {
                                                            v128 = *(uint32_u *)((void *)v8 + ((int64_t)(int32_t)v126 << 2) + 180);
                                                            if (v128 != -1) {
                                                                sub_140053b00(v128);
                                                                v127 = v8->f0x7c_32;
                                                            }
                                                            v129 = v126 + 1;
                                                            v126 = v129;
                                                        } while (v126 < v127);
                                                    }
                                                    v130 = *(uint64_u *)&local_528[104] + 160;
                                                    *(uint32_u *)v130 = *(uint32_u *)v130 - 1;
                                                    v8 = (struct s_1439d73b0_32 *)v8->f0x0_64;
                                                    continue;
                                                }
                                                if (v10 != 5) {
                                                    v131 = *(uint128_t *)((void *)v8 + 32);
                                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v131)) & 7) != 0) {
                                                        v132 = *(v256_u *)((void *)v8 + 48);
                                                        v133 = *(uint128_t *)((void *)a1 + 288);
                                                        *(uint128_t *)&local_498[48] = *(uint128_t *)((void *)v8 + 80);
                                                        *(uint128_t *)&local_498[64] = v131;
                                                        *(v256_u *)&local_498[80] = v132;
                                                        *(uint128_t *)&local_498[112] = v133;
                                                    } else if ((*(uint8_t *)&local_528[112] & 8) == 0) {
                                                        v134 = *(uint128_t *)((void *)a1 + 288);
                                                        v135 = *(v256_u *)((void *)a1 + 256);
                                                        *(v256_u *)&local_498[48] = *(v256_u *)((void *)a1 + 224);
                                                        *(v256_u *)&local_498[80] = v135;
                                                        *(uint128_t *)&local_498[112] = v134;
                                                    } else {
                                                        v136 = v8->f0x68_32;
                                                        if (v136 == -1) {
                                                            v137 = *(uint128_t *)((void *)a1 + 224);
                                                        } else {
                                                            v138 = v8->f0x8_32;
                                                            v139 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v138 >> 17) & 0x1f) << 3));
                                                            v140 = v138 & 0x1ffff;
                                                            v141 = v139->f0x30_32;
                                                            v142 = *(uint32_u *)(v139->f0x28_64 + ((uint64_t)v140 << 2));
                                                            v143 = (v142 & v141) ^ v141;
                                                            v144 = (void *)((((v138 >> 22) ^ ((v142 >> 17) & 0x3ff)) | v143) != 0 ? 0 : v140 * v139->f0x8_32 + v139->f0x0_64);
                                                            VCALL(v144, 27)(v144, v136, local_308, v143);
                                                            v145 = *(uint128_t *)&local_308[16];
                                                            v146 = *(uint128_t *)local_308;
                                                            v147 = *(uint128_t *)&local_308[32];
                                                            v148 = v_fsub32x4(*(uint128_t *)((void *)a1 + 224), *(uint128_u *)&local_308[48]);
                                                            v149 = v_shuffle32x4(v146, v147, 0, 4, 1, 5);
                                                            v150 = v_shuffle32x4(v145, 0, 0, 4, 1, 5);
                                                            v151 = (uint32_t)v148;
                                                            v137 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v146, v147, 2, 6, 3, 7), v_shuffle32x4(v145, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v148, v148, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v149, v150, 2, 6, 3, 7), v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v149, v150, 0, 4, 1, 5), v_shuffle32x4(v151, v151, 0, 0, 0, 0))));
                                                        }
                                                        v152 = *(v256_u *)((void *)a1 + 240);
                                                        v153 = *(v256_u *)((void *)a1 + 272);
                                                        *(uint128_t *)&local_498[48] = v137;
                                                        *(v256_u *)&local_498[64] = v152;
                                                        *(v256_u *)&local_498[96] = v153;
                                                    }
                                                } else {
                                                    v154 = *(uint128_t *)((void *)a1 + 160);
                                                    v155 = v8->f0x8_32;
                                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v154, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) != 0) {
                                                        v156 = v155 & 0x1ffff;
                                                        v157 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v155 >> 17) & 0x1f) << 3));
                                                        v158 = v157->f0x30_32;
                                                        v159 = *(uint32_u *)(v157->f0x28_64 + ((uint64_t)v156 << 2));
                                                        v160 = (v159 >> 17) & 0x3ff;
                                                        v161 = v155 >> 22;
                                                        v162 = v159 & v158;
                                                        v163 = v158;
                                                        v164 = v156 * v157->f0x8_32;
                                                        v165 = (void *)v157->f0x0_64;
                                                        v166 = *(uint128_t *)((void *)a1 + 176);
                                                        v167 = *(uint128_t *)((void *)a1 + 208);
                                                        v168 = *(uint128_t *)((void *)a1 + 192);
                                                    } else {
                                                        v169 = a1->f0x70_32;
                                                        v170 = a1->f0x80_32;
                                                        v171 = a1->f0x90_32;
                                                        v172 = v155 & 0x1ffff;
                                                        v173 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v155 >> 17) & 0x1f) << 3));
                                                        v174 = v155 >> 22;
                                                        v175 = v173->f0x30_32;
                                                        v165 = (void *)v173->f0x0_64;
                                                        v176 = *(uint32_u *)(v173->f0x28_64 + ((uint64_t)v172 << 2));
                                                        v164 = v172 * v173->f0x8_32;
                                                        v177 = (v176 >> 17) & 0x3ff;
                                                        v178 = v176 & v175;
                                                        v179 = v175 ^ v178;
                                                        v180 = ((v177 ^ v174) | v179) != 0 ? 0 : (uint64_t)v165 + v164;
                                                        v181 = *(uint128_t *)(v180 + 64);
                                                        v182 = *(uint128_t *)(v180 + 112);
                                                        v183 = *(uint128_t *)(v180 + 80);
                                                        v184 = *(uint128_t *)(v180 + 96);
                                                        v185 = v_shuffle32x4(v183, 0, 0, 4, 1, 5);
                                                        v186 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v182, v182, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                        v187 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v186, v186, 1, 3)), 0x4200000042000000, v_fneg32x4(v182)), *(uint128_u *)&a1->f0x60_32);
                                                        v188 = v_shuffle32x4(v181, v184, 0, 4, 1, 5);
                                                        v189 = v_shuffle32x4(v_shuffle32x4(v181, v184, 2, 6, 3, 7), v_shuffle32x4(v183, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                                        v190 = v_shuffle32x4(v188, v185, 0, 4, 1, 5);
                                                        v191 = v_shuffle32x4(v188, v185, 2, 6, 3, 7);
                                                        v192 = (uint32_t)v187;
                                                        v193 = a1->f0x74_32;
                                                        v194 = a1->f0x78_32;
                                                        v195 = a1->f0x84_32;
                                                        v196 = a1->f0x88_32;
                                                        v197 = a1->f0x94_32;
                                                        v198 = a1->f0x98_32;
                                                        v160 = v177;
                                                        v161 = v174;
                                                        v162 = v178;
                                                        v163 = v175;
                                                        v154 = v_fmuladd32x4(v189, v_shuffle32x4(v187, v187, 2, 2, 6, 6), v_fmuladd32x4(v191, v_shuffle32x4(v187, v187, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v192, v192, 0, 0, 0, 0), v190)));
                                                        v166 = v_fmuladd32x4(v189, v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_fmuladd32x4(v191, v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0), v190)));
                                                        v167 = v_fmuladd32x4(v189, v_shuffle32x4(v198, v198, 0, 0, 0, 0), v_fmuladd32x4(v191, v_shuffle32x4(v197, v197, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v190)));
                                                        v168 = v_fmuladd32x4(v189, v_shuffle32x4(v196, v196, 0, 0, 0, 0), v_fmuladd32x4(v191, v_shuffle32x4(v195, v195, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v170, v170, 0, 0, 0, 0), v190)));
                                                    }
                                                    v199 = v160 ^ v161;
                                                    v200 = (void *)(((v162 ^ v163) | v199) != 0 ? 0 : v164 + (uint64_t)v165);
                                                    VCALL(v200, 27)(v200, v8->f0x64_32, local_308, v199);
                                                    v201 = v_fsub32x4(v154, *(uint128_u *)&local_308[48]);
                                                    v202 = *(uint128_t *)&local_308[16];
                                                    v203 = *(uint128_t *)local_308;
                                                    v204 = *(uint128_t *)&local_308[32];
                                                    v205 = v_shuffle32x4(v203, v204, 0, 4, 1, 5);
                                                    v206 = v_shuffle32x4(v202, 0, 0, 4, 1, 5);
                                                    v207 = v_shuffle32x4(v_shuffle32x4(v203, v204, 2, 6, 3, 7), v_shuffle32x4(v202, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                                    v208 = v_shuffle32x4(v205, v206, 0, 4, 1, 5);
                                                    v209 = v_shuffle32x4(v205, v206, 2, 6, 3, 7);
                                                    v210 = (uint32_t)v201;
                                                    v211 = (uint32_t)v166;
                                                    v212 = (uint32_t)v168;
                                                    v213 = (uint32_t)v167;
                                                    v214 = *(uint128_t *)((void *)a1 + 288);
                                                    *(uint128_t *)&local_498[48] = v_fmuladd32x4(v207, v_shuffle32x4(v201, v201, 2, 2, 6, 6), v_fmuladd32x4(v209, v_shuffle32x4(v201, v201, 1, 1, 5, 5), v_fmul32x4(v208, v_shuffle32x4(v210, v210, 0, 0, 0, 0))));
                                                    *(uint128_t *)&local_498[64] = v_fmuladd32x4(v207, v_shuffle32x4(v166, v166, 2, 2, 6, 6), v_fmuladd32x4(v209, v_shuffle32x4(v166, v166, 1, 1, 5, 5), v_fmul32x4(v208, v_shuffle32x4(v211, v211, 0, 0, 0, 0))));
                                                    *(uint128_t *)&local_498[80] = v_fmuladd32x4(v207, v_shuffle32x4(v168, v168, 2, 2, 6, 6), v_fmuladd32x4(v209, v_shuffle32x4(v168, v168, 1, 1, 5, 5), v_fmul32x4(v208, v_shuffle32x4(v212, v212, 0, 0, 0, 0))));
                                                    *(uint128_t *)&local_498[96] = v_fmuladd32x4(v207, v_shuffle32x4(v167, v167, 2, 2, 6, 6), v_fmuladd32x4(v209, v_shuffle32x4(v167, v167, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v213, v213, 0, 0, 0, 0), v208)));
                                                    *(uint128_t *)&local_498[112] = v214;
                                                }
                                            L_b75:
                                                *(uint64_u *)&local_410[120] = 32;
                                                v215 = *(uint8_t *)&local_410[257] & 0xfb;
                                                v216 = v215;
                                                *(uint8_t *)&local_410[257] = v215;
                                                v217 = v8->f0x8_32;
                                                v218 = (uint64_t)v217 & 0x1ffff;
                                                if (v218 != 0x1ffff) {
                                                    v219 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v217 >> 17) & 0x1f) << 3));
                                                    if (v219 != NULL) {
                                                        v220 = *(uint32_u *)(v219->f0x28_64 + (v218 << 2));
                                                        if (((v220 >> 17) & 0x3ff) == v217 >> 22 && (v221 = v219->f0x30_32, (v220 & v221) == v221)) {
                                                            v222 = (void *)v219->f0x0_64;
                                                            if (v222 != NULL && v8->f0x18_8 != 3) {
                                                                v223 = (struct s_1439d73b0_48 *)sub_144e258f0(v222 + (uint32_t)v218 * v219->f0x8_32);
                                                                if (v223 != NULL) {
                                                                    v224 = (struct s_144e25940_0 *)v223->f0x170_64;
                                                                    v225 = v223->f0x1a0_64;
                                                                    *(ptr_u *)&local_528[112] = v224;
                                                                    v226 = (struct s_1439d73b0_49 *)sub_144e25940(v224, v225);
                                                                    v227 = (struct s_1439d73b0_50 *)v223->f0x1a8_64;
                                                                    if (v227 != NULL) {
                                                                        v228 = (struct s_144e9d260_0 *)v227->f0x18_64;
                                                                        if (((v226 == NULL) | (v228 == NULL)) == 0 && (int32_t)v226->f0x1d4_32 > (int32_t)v8->f0x64_32) {
                                                                            if ((uint8_t)sub_144e9d260(v228) != 0) {
                                                                                if (sub_144e98ae0(*(uint64_u *)&local_528[112]) != 0) {
                                                                                    v229 = v215 | 4;
                                                                                    *(uint8_t *)&local_410[257] = v229;
                                                                                    v216 = v229;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                v230 = v8->f0x7c_32;
                                                if (v230 != 0) {
                                                    v231 = 0;
                                                    v232 = 0;
                                                    v233 = 0;
                                                    v234 = v230;
                                                    do {
                                                        v235 = *(uint16_u *)((void *)v8 + ((int64_t)(int32_t)v231 << 2) + 180);
                                                        if (v235 != 0xffff) {
                                                            v236 = v8->f0x6c_32;
                                                            v237 = v232 + 1;
                                                            *(uint32_u *)&local_410[124] = v237;
                                                            *(uint32_u *)(local_528 + ((uint64_t)v232 << 2) + 408) = (((uint32_t)v236 << 16) | v235) + v233;
                                                            v234 = v8->f0x7c_32;
                                                            v232 = v237;
                                                        }
                                                        v238 = v231 + 1;
                                                        v231 = v238;
                                                        v233 = v233 + 0x1000000;
                                                    } while (v231 < v234);
                                                    v216 = *(uint8_t *)&local_410[257];
                                                }
                                                v239 = *(ptr_u *)&local_528[104];
                                                *(uint8_t *)&local_410[257] = v216 | 2;
                                                sub_140fd82c0(local_498, v239, v1);
                                                v8 = (struct s_1439d73b0_32 *)v8->f0x0_64;
                                                continue;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v240 = v8->f0x7c_32;
                    if (v240 == 0) {
                        v8 = (struct s_1439d73b0_32 *)v8->f0x0_64;
                    } else {
                        v241 = 0;
                        v242 = v240;
                        do {
                            v243 = *(uint32_u *)((void *)v8 + ((int64_t)(int32_t)v241 << 2) + 180);
                            if (v243 != -1) {
                                sub_140053b00(v243);
                                v242 = v8->f0x7c_32;
                            }
                            v244 = v241 + 1;
                            v241 = v244;
                        } while (v241 < v242);
                        v8 = (struct s_1439d73b0_32 *)v8->f0x0_64;
                    }
                }
            } else {
                v245 = *(uint32_u *)&g_14a2235d4;
                if (v245 == *(uint32_u *)&g_14a2235d0) {
                    v8 = (struct s_1439d73b0_32 *)v8->f0x0_64;
                } else {
                    v246 = *(ptr_u *)&local_528[128];
                    *(v256_u *)&local_1f8[48] = *(v256_u *)*(uint64_u *)&local_528[136];
                    memcpy(local_308, v246, 268);
                    v247 = *(uint16_u *)v9;
                    v248 = v247 > 8963;
                    if (!v248) {
                        v249 = ((uint64_t)v247 << 1) + (uint64_t)g_149e4a210;
                        *(uint16_u *)v249 = *(uint16_u *)v249 + 1;
                    }
                    v250 = *(v256_u *)&a1->f0x148_32;
                    v251 = *(v256_u *)((void *)a1 + 392);
                    v252 = *(v256_u *)((void *)a1 + 416);
                    v253 = (uint64_t)v245 * 432;
                    *(v256_u *)&local_1a8[104] = *(v256_u *)((void *)a1 + 360);
                    v254 = *(v256_u *)&local_1f8[48];
                    *(v256_u *)&local_1a8[160] = v252;
                    *(v256_u *)&local_1a8[136] = v251;
                    *(v256_u *)&local_1a8[72] = v250;
                    v255 = v8->f0x10_64;
                    *(uint32_u *)&g_14a2235d4 = v245 + 1;
                    *(v256_u *)(g_14a2235e0 + v253) = v254;
                    *(uint64_u *)(g_14a223600 + v253) = v255;
                    memcpy((void *)&g_14a223608 + v253, local_308, 268);
                    *(uint16_u *)(g_14a223714 + v253) = v247;
                    if (!v248) {
                        v256 = ((uint64_t)v247 << 1) + (uint64_t)g_149e4a210;
                        *(uint16_u *)v256 = *(uint16_u *)v256 + 1;
                    }
                    v257 = *(v256_u *)&local_1a8[72];
                    v258 = *(v256_u *)&local_1a8[104];
                    v259 = *(v256_u *)&local_1a8[136];
                    *(v256_u *)(g_14a223770 + v253) = *(v256_u *)&local_1a8[160];
                    *(v256_u *)(g_14a223758 + v253) = v259;
                    *(v256_u *)(g_14a223738 + v253) = v258;
                    *(v256_u *)(g_14a223718 + v253) = v257;
                    sub_140fd8430(v1);
                    v260 = (struct s_1400b2470_0 *)sub_144fab510();
                    if (v248) {
                        v8 = (struct s_1439d73b0_32 *)v8->f0x0_64;
                    } else {
                        v261 = ((uint64_t)v247 << 1) + (uint64_t)g_149e4a210;
                        v262 = *(uint16_u *)v261;
                        *(uint16_u *)v261 = v262 - 1;
                        if (v262 != 1) {
                            v8 = (struct s_1439d73b0_32 *)v8->f0x0_64;
                        } else {
                            sub_1400b2470(v260, v247);
                            v8 = (struct s_1439d73b0_32 *)v8->f0x0_64;
                        }
                    }
                }
            }
        } while (v8 != NULL);
    }
    sub_140975c70(v1);
    *(uint64_u *)&local_410[120] = 32;
    v263 = (struct s_1400b2470_0 *)sub_144fab510();
    v264 = *(uint16_u *)local_410;
    if (v264 <= 8963) {
        v265 = ((uint64_t)v264 << 1) + (uint64_t)g_149e4a210;
        v266 = *(uint16_u *)v265;
        *(uint16_u *)v265 = v266 - 1;
        if (v266 == 1) {
            sub_1400b2470(v263, v264);
        }
    }
    return;
}

void *sub_1439d8730(uint32_t a1, void *a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12)
{
    uint8_t v1, v3, v5, v6, v7, v8, v14, v17, v18;
    uint32_t v2, v4, v9, v12, v13, v15, v19, v20;
    struct s_1439d8730_33 *v10;
    struct s_1439d8730_32 *v11;
    uint64_t v16;
    v256_t v21;
    uint8_t local_42;
    uint8_t local_41;

    v1 = a6;
    v2 = a8;
    v3 = a5;
    v4 = a7;
    v5 = a9;
    v6 = a10;
    v7 = a11;
    v8 = a12;
    sub_140004b40(&g_14a3b95f0);
    v9 = a1 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
        sub_144d9dab0(&g_14a3b95f0);
        return (void *)v10;
    }
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v11 == NULL) {
        v10 = NULL;
        sub_144d9dab0(&g_14a3b95f0);
        return (void *)v10;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v9 << 2));
    if (((v12 >> 17) & 0x3ff) != a1 >> 22 || (v13 = v11->f0x30_32, (v12 & v13) != v13) || v11->f0x0_64 == 0) {
        v10 = NULL;
        sub_144d9dab0(&g_14a3b95f0);
        return (void *)v10;
    }
    v14 = v5;
    v15 = *(uint32_u *)&g_14a3be43c;
    if (v15 != 0) {
        v16 = 0;
        do {
            v10 = *(ptr_u *)(g_14a3be440 + (v16 << 3));
            if (v10->f0x0_8 != v3 || v10->f0x4_32 != a1 || v10->f0x8_64 != (uint64_t)a2 || v10->f0x10_32 != a3 || v10->f0xa8_32 != v4 || v10->f0xac_32 != v2 || v10->f0xa4_8 != v14) goto continue_b19;
            v17 = v10->f0xb0_8;
            local_42 = v17;
            v14 = v5;
            if (((v17 ^ v1) & 1) != 0 || (uint8_t)((v17 & 8) == 0) == v6 || (uint8_t)((v17 & 0x10) == 0) == v7) goto continue_b19;
            v18 = (v17 & 0x20) == 0;
            local_41 = v18;
            if ((v17 & 2) != 0) goto continue_b19;
            local_41 = v18 ^ v8;
            if (v18 != v8) {
                v10->f0xa0_32 = v10->f0xa0_32 + 1;
                sub_144d9dab0(&g_14a3b95f0);
                return (void *)v10;
            }
        continue_b19:
            v16 = v16 + 1;
        } while (v15 != v16);
    }
    v19 = *(uint32_u *)&g_14a3b9614;
    if (v19 != 0) {
        v20 = v19 - 1;
        v10 = *(ptr_u *)(g_14a3b9618 + ((uint64_t)v20 << 3));
        *(uint32_u *)&g_14a3be43c = v15 + 1;
        *(ptr_u *)(g_14a3be440 + ((uint64_t)v15 << 3)) = v10;
        *(uint32_u *)&g_14a3b9614 = v20;
        v10->f0x4_32 = a1;
        v10->f0x8_64 = (uint64_t)a2;
        v21 = *(v256_u *)(a4 + 32);
        *(v256_u *)((void *)v10 + 32) = *(v256_u *)a4;
        *(v256_u *)((void *)v10 + 64) = v21;
        v10->f0x10_32 = a3;
        v10->f0x0_8 = v3;
        v10->f0xa8_32 = v4;
        v10->f0xac_32 = v2;
        v10->f0xa4_8 = v14;
        v10->f0xb0_8 = ((v6 << 3) + v1) | (v7 << 4) | (v8 << 5) | (v10->f0xb0_8 & 0xc6);
        v10->f0xa0_32 = v10->f0xa0_32 + 1;
        sub_144d9dab0(&g_14a3b95f0);
        return (void *)v10;
    }
    v10 = NULL;
    sub_144d9dab0(&g_14a3b95f0);
    return (void *)v10;
}

void sub_1439d89c0(void)
{
    uint32_t v1, v14, v28, v29;
    void *v2, *v6, *v27;
    uint64_t v3, v4, v5, v8, v12, v18, v30, v32, v34, v38;
    uint16_t v7, v10, v11, v13, v33, v35, v37, v39;
    struct s_1400b2470_0 *v9;
    v256_t v15, v16, v22, v24;
    uint8_t v17, v19, v20, v21, v23;
    uint128_t v25, v26;
    struct s_1400b2470_0 *v31;
    struct s_1400b2470_0 *v36;
    uint8_t local_1c8[136];
    uint8_t local_140[258];

    *(uint64_u *)&local_1c8[128] = 0xfffffffffffcffff;
    *(uint16_u *)local_140 = 0xffff;
    *(uint32_u *)&local_140[20] = 0;
    v1 = *(uint32_u *)&g_14a21ffc4;
    *(uint128_u *)&local_140[4] = 0;
    *(uint64_u *)&local_140[24] = 0xbf800000;
    *(uint32_u *)&local_140[32] = 0x41700000;
    *(uint16_u *)&local_140[36] = 0;
    *(uint64_u *)&local_140[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_140[48] = 0xbf80000000000000;
    *(uint32_u *)&local_140[56] = 0x3f800000;
    *(uint8_t *)&local_140[60] = 255;
    *(uint128_u *)&local_140[64] = 0;
    *(uint64_u *)&local_140[80] = 0;
    *(uint64_u *)&local_140[88] = 0x3f8000003e4ccccd;
    *(uint64_u *)&local_140[96] = 0x3f80000040a00000;
    *(uint64_u *)&local_140[104] = 0x3f8000003f19999a;
    *(uint16_u *)&local_140[112] = 0;
    *(uint8_t *)&local_140[116] = 255;
    *(uint64_u *)&local_140[120] = 32;
    *(uint16_u *)&local_140[256] = 0;
    if (v1 != 0) {
        v2 = (void *)&g_14a22017f;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v2 - 391);
            v5 = *(uint64_u *)(v2 - 415);
            v6 = v2 - 123;
            *(uint128_t *)local_1c8 = *(uint128_t *)(v2 - 431);
            *(uint8_t *)&local_1c8[16] = 1;
            *(uint64_u *)&local_1c8[32] = v4;
            *(uint64_u *)&local_1c8[24] = v5;
            if ((void *)v6 == local_140) goto continue_b9;
            v7 = *(uint16_u *)v6;
            if (v7 <= 8963) {
                v8 = ((uint64_t)v7 << 1) + (uint64_t)g_149e4a210;
                *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
            }
            v9 = (struct s_1400b2470_0 *)sub_144fab510();
            v10 = *(uint16_u *)local_140;
            if (v10 > 8963) {
                v11 = v7;
            } else {
                v12 = ((uint64_t)v10 << 1) + (uint64_t)g_149e4a210;
                v13 = *(uint16_u *)v12;
                *(uint16_u *)v12 = v13 - 1;
                if (v13 != 1) {
                    v11 = v7;
                } else {
                    sub_1400b2470(v9, v10);
                    v11 = *(uint16_u *)v6;
                }
            }
            *(uint16_u *)local_140 = v11;
        continue_b9:
            v14 = *(uint32_u *)(v2 - 127);
            v15 = *(v256_u *)(v2 - 47);
            v16 = *(v256_u *)(v2 - 319);
            v17 = *(uint8_t *)v2 << 6;
            *(uint32_u *)&local_140[4] = *(uint32_u *)(v2 - 119);
            *(uint32_u *)&local_1c8[132] = v14;
            v18 = *(uint64_u *)(v2 - 103);
            *(uint8_t *)&local_1c8[40] = *(uint8_t *)(v2 - 382);
            v19 = *(uint8_t *)(v2 - 2);
            *(uint8_t *)&local_140[36] = (v19 >> 3) & 1;
            *(uint8_t *)&local_140[37] = (v19 >> 4) & 1;
            *(uint64_u *)&local_140[24] = v18;
            v20 = *(uint8_t *)(v2 - 3);
            v21 = *(uint8_t *)(v2 - 1);
            *(uint32_u *)&local_140[32] = *(uint32_u *)(v2 - 95);
            v22 = *(v256_u *)(v2 - 63);
            *(uint8_t *)&local_140[116] = v20;
            *(v256_u *)&local_140[84] = v15;
            v23 = *(uint8_t *)(v2 - 67);
            v24 = *(v256_u *)(v2 - 351);
            *(v256_u *)&local_140[68] = v22;
            v25 = *(uint128_u *)(v2 - 91);
            *(uint8_t *)&local_140[60] = v23;
            *(uint32_u *)&local_140[64] = *(uint32_u *)(v2 - 71);
            *(uint128_t *)&local_140[40] = v25;
            *(uint32_u *)&local_140[56] = *(uint32_u *)(v2 - 75);
            v26 = *(uint128_t *)(v2 - 159);
            v27 = v2 - 407;
            v28 = *(uint32_u *)v27;
            *(uint8_t *)&local_140[256] = v17 | (((v21 >> 3) & 4) | ((*(uint8_t *)&local_140[256] & 0x39) | ((v21 >> 6) & 2)));
            *(v256_u *)&local_1c8[48] = v24;
            *(v256_u *)&local_1c8[80] = v16;
            *(uint128_t *)&local_1c8[112] = v26;
            *(uint64_u *)&local_140[120] = 32;
            *(uint8_t *)&local_140[257] = *(uint8_t *)&local_140[257] & 0xfb;
            sub_140fd82c0(local_1c8, 0, v28);
            sub_140975c70(*(uint32_u *)v27);
            v29 = *(uint32_u *)&g_14a21ffc4;
            v3 = v3 + 1;
            v2 = v2 + 432;
        } while (v3 < v29);
        if (v29 != 0) {
            v30 = 0;
            do {
                v31 = (struct s_1400b2470_0 *)sub_144fab510();
                v32 = v30 + (uint64_t)g_14a220104;
                v33 = *(uint16_u *)v32;
                if (v33 >= 8964) goto continue_1439d8cde;
                v34 = ((uint64_t)v33 << 1) + (uint64_t)g_149e4a210;
                v35 = *(uint16_u *)v34;
                *(uint16_u *)v34 = v35 - 1;
                if (v35 == 1) {
                    sub_1400b2470(v31, v33);
                }
            continue_1439d8cde:
                *(uint16_u *)v32 = 0xffff;
                v30 = v30 + 432;
            } while ((uint64_t)v29 * 432 != v30);
        }
    }
    *(uint64_u *)&g_14a21ffc0 = 32;
    *(uint64_u *)&local_140[120] = 32;
    v36 = (struct s_1400b2470_0 *)sub_144fab510();
    v37 = *(uint16_u *)local_140;
    if (v37 <= 8963) {
        v38 = ((uint64_t)v37 << 1) + (uint64_t)g_149e4a210;
        v39 = *(uint16_u *)v38;
        *(uint16_u *)v38 = v39 - 1;
        if (v39 == 1) {
            sub_1400b2470(v36, v37);
        }
    }
    return;
}

void sub_1439d8d60(void)
{
    uint32_t v1, v5, v6, v11, v12, v17, v29, v43, v44;
    void *v2, *v4, *v13, *v14, *v21, *v42;
    uint64_t v3, v8, v9, v20, v23, v27, v33, v45, v47, v49, v53;
    v256_t v7, v30, v31, v37, v39;
    struct s_1439d8d60_32 *v10;
    uint8_t v15, v19, v32, v34, v35, v36, v38;
    struct s_1439d8d60_33 *v16;
    struct s_140fd82c0_1 *v18;
    uint16_t v22, v25, v26, v28, v48, v50, v52, v54;
    struct s_1400b2470_0 *v24;
    uint128_t v40, v41;
    struct s_1400b2470_0 *v46;
    struct s_1400b2470_0 *v51;
    uint8_t local_218[136];
    uint8_t local_190[258];
    uint8_t local_88[64];

    *(uint64_u *)&local_218[128] = 0xfffffffffffcffff;
    *(uint16_u *)local_190 = 0xffff;
    *(uint32_u *)&local_190[20] = 0;
    v1 = *(uint32_u *)&g_14a2235d4;
    *(uint128_u *)&local_190[4] = 0;
    *(uint64_u *)&local_190[24] = 0xbf800000;
    *(uint32_u *)&local_190[32] = 0x41700000;
    *(uint16_u *)&local_190[36] = 0;
    *(uint64_u *)&local_190[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_190[48] = 0xbf80000000000000;
    *(uint32_u *)&local_190[56] = 0x3f800000;
    *(uint8_t *)&local_190[60] = 255;
    *(uint128_u *)&local_190[64] = 0;
    *(uint64_u *)&local_190[80] = 0;
    *(uint64_u *)&local_190[88] = 0x3f8000003e4ccccd;
    *(uint64_u *)&local_190[96] = 0x3f80000040a00000;
    *(uint64_u *)&local_190[104] = 0x3f8000003f19999a;
    *(uint16_u *)&local_190[112] = 0;
    *(uint8_t *)&local_190[116] = 255;
    *(uint64_u *)&local_190[120] = 32;
    *(uint16_u *)&local_190[256] = 0;
    if (v1 != 0) {
        v2 = (void *)&g_14a22378f;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 - 399);
            v5 = *(uint32_u *)(v2 - 403);
            v6 = *(uint32_u *)(v2 - 15);
            v7 = *(v256_u *)(v4 + 240);
            v8 = (uint64_t)v5 & 0x1ffff;
            *(v256_u *)&local_88[32] = *(v256_u *)(v4 + 272);
            *(v256_u *)local_88 = v7;
            if (v8 == 0x1ffff) {
                v9 = 0x1ffff;
            } else {
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
                if (v10 == NULL) {
                    v9 = 0x1ffff;
                } else {
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
                    if (((v11 >> 17) & 0x3ff) != v5 >> 22) {
                        v9 = 0x1ffff;
                    } else {
                        v12 = v10->f0x30_32;
                        if ((v11 & v12) != v12) {
                            v9 = 0x1ffff;
                        } else {
                            v13 = (void *)v10->f0x0_64;
                            if (v13 == NULL) {
                                v9 = 0x1ffff;
                            } else {
                                v14 = v13 + (uint32_t)v8 * v10->f0x8_32;
                                v15 = *(uint8_t *)(v14 + 48);
                                v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
                                v17 = (uint32_t)(((uint64_t)v14 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                                v9 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
                            }
                        }
                    }
                }
            }
            v18 = (struct s_140fd82c0_1 *)sub_1439d8730(v9, v4, v6, local_88, 6, 0, 0, 0, 255, 0, 0, 0);
            if (v18 == NULL) goto continue_b17;
            v19 = *(uint8_t *)(v2 - 383);
            v20 = *(uint64_u *)(v2 - 415);
            v21 = v2 - 123;
            *(uint128_t *)local_218 = *(uint128_t *)(v2 - 431);
            *(uint8_t *)&local_218[16] = v19;
            *(uint64_u *)&local_218[24] = v20;
            if ((void *)v21 != local_190) {
                v22 = *(uint16_u *)v21;
                if (v22 <= 8963) {
                    v23 = ((uint64_t)v22 << 1) + (uint64_t)g_149e4a210;
                    *(uint16_u *)v23 = *(uint16_u *)v23 + 1;
                }
                v24 = (struct s_1400b2470_0 *)sub_144fab510();
                v25 = *(uint16_u *)local_190;
                if (v25 > 8963) {
                    v26 = v22;
                } else {
                    v27 = ((uint64_t)v25 << 1) + (uint64_t)g_149e4a210;
                    v28 = *(uint16_u *)v27;
                    *(uint16_u *)v27 = v28 - 1;
                    if (v28 != 1) {
                        v26 = v22;
                    } else {
                        sub_1400b2470(v24, v25);
                        v26 = *(uint16_u *)v21;
                    }
                }
                *(uint16_u *)local_190 = v26;
            }
            v29 = *(uint32_u *)(v2 - 127);
            v30 = *(v256_u *)(v2 - 47);
            v31 = *(v256_u *)(v2 - 255);
            v32 = (*(uint8_t *)v2 << 6) & 0x40;
            *(uint32_u *)&local_190[4] = *(uint32_u *)(v2 - 119);
            *(uint64_u *)&local_218[32] = 0;
            *(uint32_u *)&local_218[132] = v29;
            v33 = *(uint64_u *)(v2 - 103);
            *(uint8_t *)&local_218[40] = *(uint8_t *)(v2 - 382);
            v34 = *(uint8_t *)(v2 - 2);
            *(uint8_t *)&local_190[36] = (v34 >> 3) & 1;
            *(uint8_t *)&local_190[37] = (v34 >> 4) & 1;
            *(uint64_u *)&local_190[24] = v33;
            v35 = *(uint8_t *)(v2 - 3);
            v36 = *(uint8_t *)(v2 - 1);
            *(uint32_u *)&local_190[32] = *(uint32_u *)(v2 - 95);
            v37 = *(v256_u *)(v2 - 63);
            *(uint8_t *)&local_190[116] = v35;
            *(v256_u *)&local_190[84] = v30;
            v38 = *(uint8_t *)(v2 - 67);
            v39 = *(v256_u *)(v2 - 287);
            *(v256_u *)&local_190[68] = v37;
            v40 = *(uint128_u *)(v2 - 91);
            *(uint8_t *)&local_190[60] = v38;
            *(uint32_u *)&local_190[64] = *(uint32_u *)(v2 - 71);
            *(uint128_t *)&local_190[40] = v40;
            *(uint32_u *)&local_190[56] = *(uint32_u *)(v2 - 75);
            v41 = *(uint128_t *)(v2 - 159);
            v42 = v2 - 407;
            v43 = *(uint32_u *)v42;
            *(uint8_t *)&local_190[256] = v32 | (((v36 >> 3) & 4) | ((*(uint8_t *)&local_190[256] & 0xb9) | ((v36 >> 6) & 2)));
            *(v256_u *)&local_218[48] = v39;
            *(v256_u *)&local_218[80] = v31;
            *(uint128_t *)&local_218[112] = v41;
            *(uint64_u *)&local_190[120] = 32;
            *(uint8_t *)&local_190[257] = *(uint8_t *)&local_190[257] & 0xf9;
            sub_140fd82c0(local_218, v18, v43);
            sub_140975c70(*(uint32_u *)v42);
        continue_b17:
            v44 = *(uint32_u *)&g_14a2235d4;
            v3 = v3 + 1;
            v2 = v2 + 432;
        } while (v3 < v44);
        if (v44 != 0) {
            v45 = 0;
            do {
                v46 = (struct s_1400b2470_0 *)sub_144fab510();
                v47 = v45 + (uint64_t)g_14a223714;
                v48 = *(uint16_u *)v47;
                if (v48 >= 8964) goto continue_1439d91c2;
                v49 = ((uint64_t)v48 << 1) + (uint64_t)g_149e4a210;
                v50 = *(uint16_u *)v49;
                *(uint16_u *)v49 = v50 - 1;
                if (v50 == 1) {
                    sub_1400b2470(v46, v48);
                }
            continue_1439d91c2:
                *(uint16_u *)v47 = 0xffff;
                v45 = v45 + 432;
            } while ((uint64_t)v44 * 432 != v45);
        }
    }
    *(uint64_u *)&g_14a2235d0 = 32;
    *(uint64_u *)&local_190[120] = 32;
    v51 = (struct s_1400b2470_0 *)sub_144fab510();
    v52 = *(uint16_u *)local_190;
    if (v52 <= 8963) {
        v53 = ((uint64_t)v52 << 1) + (uint64_t)g_149e4a210;
        v54 = *(uint16_u *)v53;
        *(uint16_u *)v53 = v54 - 1;
        if (v54 == 1) {
            sub_1400b2470(v51, v52);
        }
    }
    return;
}

void sub_1439d9250(void)
{
    uint32_t v1, v3, v5, v6, v7, v10, v14, v15, v16, v22, v23, v24, v28, v32, v33, v34, v45, v49, v55,
        v59, v60, v62, v65, v66, v67, v70, v71, v72, v73, v78, v80, v86, v90, v93, v94;
    uint64_t v2, v4, v8, v11, v29, v37, v42, v43, v47, v51, v52, v53, v54, v61, v63, v68, v77, v88, v92;
    struct s_1439d9250_33 *v9;
    struct s_1439d9250_35 *v12;
    struct s_1439d9250_34 *v13;
    uint8_t v17, v35, v36, v38, v84, v87;
    bool v18;
    struct s_1439d9250_36 *v19;
    struct s_1455c2e50_0 *v20;
    struct s_1439d9250_37 *v21;
    void *v25, *v48, *v50, *v57, *v74, *v75;
    v256_t v26, v27;
    struct s_1439d9250_39 *v30;
    struct s_1439d9250_38 *v31;
    struct s_1439d9250_47 *v39;
    struct s_1439d9250_48 *v40;
    int32_t v41, v44, v56, v58, v83;
    struct s_1439d9250_40 *v46;
    struct s_1439d9250_41 *v64;
    struct s_1439d9250_42 *v69;
    struct s_1439d9250_43 *v76;
    struct s_1439d9250_44 *v79;
    struct s_1439d9250_45 *v81;
    struct s_1439d9250_46 *v82;
    struct s_1439d9250_49 *v85;
    struct s_1439d9250_50 *v89;
    struct s_1439d9250_51 *v91;
    uint8_t local_ca;
    uint8_t local_c9[49];
    uint128_t local_98;

    sub_140c900f0(0xa6b36a18, 0x1000002);
    v1 = *(uint32_u *)&g_14a3be43c;
    if (v1 == 0) {
        sub_140c8fea0(0xa6b36a18, 2);
        return;
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&local_c9[13] = v1;
    *(uint64_u *)&local_c9[33] = v2 + 2800;
    v3 = v1;
    v4 = __clobbered_r8;
    do {
        v5 = *(uint32_u *)&g_14a49c2fc;
        v6 = v5 + *(uint32_u *)&g_14a21b764;
        *(uint32_u *)&g_14a49c2fc = v6;
        *(uint32_u *)&local_c9[9] = v5;
        v7 = v6 >= v3 ? v3 : v6;
        if (v5 >= v7) goto continue_b109;
        v8 = *(uint32_u *)&local_c9[9];
        do {
            v9 = *(ptr_u *)(g_14a3be440 + (v8 << 3));
            v10 = v9->f0x4_32;
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 == 0x1ffff) {
                v12 = NULL;
            } else {
                v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
                if (v13 == NULL) {
                    v12 = NULL;
                } else {
                    v14 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
                    v15 = (v14 >> 17) & 0x3ff;
                    v16 = v13->f0x30_32;
                    v12 = (struct s_1439d9250_35 *)((((v10 >> 22) ^ v15) | ((v14 & v16) ^ v16)) != 0 ? 0 : v13->f0x8_32 * (uint32_t)v11 + v13->f0x0_64);
                    v4 = v15;
                }
            }
            v17 = v9->f0x0_8;
            if (v17 != 3) {
                v18 = v12 == NULL;
                if (v18 || v17 != 4) {
                    if (v17 != 6) {
                        if (v18) goto continue_b94;
                        goto L_b21;
                    }
                    if (v18) goto continue_b94;
                    v19 = (struct s_1439d9250_36 *)v9->f0x8_64;
                    if (v19 == NULL) goto continue_b94;
                    if ((v19->f0xec_8 & 0x10) == 0) goto L_b21;
                    goto continue_b94;
                }
            } else if (v12 == NULL) goto continue_b94;
            if ((uint8_t)sub_144f60190(v12->f0x9c_32) == 0) {
                v4 = __clobbered_r8;
                goto continue_b94;
            }
            v4 = __clobbered_r8;
        L_b21:
            if ((uint32_t)v11 == 0x1ffff) {
                v20 = NULL;
            } else {
                v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
                if (v21 == NULL) {
                    v20 = NULL;
                } else {
                    v22 = *(uint32_u *)(v21->f0x28_64 + (v11 << 2));
                    v23 = (v22 >> 17) & 0x3ff;
                    v24 = v21->f0x30_32;
                    v20 = (struct s_1455c2e50_0 *)((((v10 >> 22) ^ v23) | ((v22 & v24) ^ v24)) != 0 ? 0 : v21->f0x8_32 * (uint32_t)v11 + v21->f0x0_64);
                    v4 = v23;
                }
            }
            if ((uint8_t)sub_1455c2e50(v20, __noarg, v4) == 0) {
                v9->f0xb0_8 = v9->f0xb0_8 & 0xfb;
                *(uint8_t *)local_c9 = 0;
                local_ca = 0;
                v25 = (void *)v9 + 32;
                v26 = *(v256_u *)v25;
                v27 = *(v256_u *)((void *)v9 + 64);
                *(ptr_u *)&local_c9[41] = v25;
                *(v256_u *)((void *)v9 + 128) = v27;
                *(v256_u *)((void *)v9 + 96) = v26;
                sub_1453ab5a0(v25, local_c9, &local_ca, v9);
                v28 = v9->f0x4_32;
                v29 = (uint64_t)v28 & 0x1ffff;
                if (v29 == 0x1ffff) {
                    v4 = __clobbered_r8;
                    v30 = NULL;
                } else {
                    v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3));
                    if (v31 == NULL) {
                        v4 = (uint64_t)g_14abbe7c0;
                        v30 = NULL;
                    } else {
                        v32 = v31->f0x30_32;
                        v33 = *(uint32_u *)(v31->f0x28_64 + (v29 << 2));
                        v34 = (v33 & v32) ^ v32;
                        v30 = (struct s_1439d9250_39 *)((((v28 >> 22) ^ ((v33 >> 17) & 0x3ff)) | v34) != 0 ? 0 : v31->f0x8_32 * (uint32_t)v29 + v31->f0x0_64);
                        v4 = v34;
                    }
                }
                if (local_ca == 0) {
                    if (*(uint8_t *)local_c9 != 1) goto L_b93;
                    if ((v9->f0xb0_8 & 1) != 0) goto L_b93;
                }
                v35 = v9->f0x0_8;
                if (v35 != 2) {
                    v36 = v9->f0xb0_8;
                } else {
                    v37 = sub_1439d2d50(v30);
                    v38 = v9->f0xb0_8;
                    if ((uint8_t)v37 != 0) {
                        v9->f0xb0_8 = v38 | 2;
                        v4 = __clobbered_r8;
                        goto L_b93;
                    }
                    v36 = v38;
                    v4 = __clobbered_r8;
                }
                if ((v36 & 8) != 0) {
                    v39 = (struct s_1439d9250_47 *)sub_144e258f0(v30);
                    if (v39 == NULL) {
                        v4 = __clobbered_r8;
                    } else {
                        v40 = (struct s_1439d9250_48 *)sub_144e25940(v39->f0x170_64, v39->f0x1a0_64);
                        if (v40 == NULL) {
                            v4 = __clobbered_r8;
                        } else {
                            v41 = v9->f0x10_32;
                            if ((int32_t)v40->f0x1d4_32 <= v41) {
                                v4 = __clobbered_r8;
                            } else {
                                v42 = sub_144e25cf0(v39, (uint32_t)v41);
                                if ((uint16_t)v42 == 0xffff) {
                                    v4 = __clobbered_r8;
                                } else {
                                    v43 = sub_140cdbe10(v30, (uint16_t)v42);
                                    if (v43 == 0) {
                                        v4 = __clobbered_r8;
                                    } else {
                                        v9->f0x0_8 = 6;
                                        v9->f0x8_64 = v43;
                                        v4 = __clobbered_r8;
                                    }
                                }
                            }
                        }
                    }
                } else if ((uint8_t)(v35 - 3) >= 3) {
                    v9->f0x4_32 = 0x1ffff;
                    v44 = (uint32_t)sub_140c8fd10();
                    if (v44 < 1) {
                        v4 = __clobbered_r8;
                    } else {
                        v45 = 0;
                        do {
                            v46 = *(ptr_u *)*(uint64_u *)&local_c9[33];
                            if (v46 == NULL) {
                                v47 = sub_144de8620();
                                sub_140004b40(&g_149188af0);
                                v48 = *(ptr_u *)&g_149188ae8;
                                v49 = *(uint32_u *)&g_149188ae4;
                                if (v49 != 0) {
                                    v50 = v48;
                                    v51 = (uint64_t)v49 << 4;
                                    do {
                                        if (v47 != *(uint64_u *)(v50 + 8)) goto continue_1439d979b;
                                        v46 = *(ptr_u *)v50;
                                        sub_144d9dab0(&g_149188af0);
                                        goto L_b44;
                                    continue_1439d979b:
                                        v50 = v50 + 16;
                                        v51 = v51 - 16;
                                    } while (v51 != 0);
                                }
                                *(uint64_u *)&local_c9[1] = v47;
                                if (v49 != *(uint32_u *)&g_149188ae0) {
                                    *(ptr_u *)&local_c9[17] = v48;
                                    *(uint64_u *)&local_c9[25] = v49;
                                    v52 = v49;
                                } else {
                                    sub_1456fa530((v49 < 2 ? 1 : v49 >> 1) + v49);
                                    *(uint64_u *)&local_c9[17] = *(uint64_u *)&g_149188ae8;
                                    v52 = *(uint32_u *)&g_149188ae4;
                                    *(uint64_u *)&local_c9[25] = v52;
                                }
                                *(uint32_u *)&g_149188ae4 = (uint32_t)v52 + 1;
                                v46 = (struct s_1439d9250_40 *)sub_144f97130(16);
                                if (v46 != NULL) {
                                    *(uint128_u *)v46 = 0;
                                }
                                v53 = *(uint64_u *)&local_c9[1];
                                v54 = *(uint64_u *)&local_c9[17] + (*(uint64_u *)&local_c9[25] << 4);
                                *(ptr_u *)v54 = v46;
                                *(uint64_u *)(v54 + 8) = v53;
                                *(ptr_u *)*(uint64_u *)&local_c9[33] = v46;
                                sub_144d9dab0(&g_149188af0);
                            }
                        L_b44:
                            v55 = v46->f0x4_32;
                            v56 = v45;
                            if (v55 != 0) {
                                v57 = (void *)v46->f0x8_64;
                                if (v57 != NULL) {
                                    v58 = *(uint32_u *)(v57 + ((uint64_t)(v55 - 1) << 3) + 4);
                                    if (((uint32_t)v58 >> 30) & 1) {
                                        v59 = *(uint32_u *)&g_1491886c4;
                                        v56 = v59 + v45;
                                    } else if (v58 < 0) {
                                        v60 = *(uint32_u *)&g_1491886c8 & 0x7fffffff;
                                        v56 = v60 + v45;
                                    }
                                }
                            }
                            v61 = (int64_t)v56 << 3;
                            v62 = *(uint32_u *)(g_1491886cc + v61);
                            v63 = (uint64_t)v62 & 0x1ffff;
                            if (v63 == 0x1ffff) {
                                v4 = 0;
                            } else {
                                v64 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v62 >> 17) & 0x1f) << 3));
                                if (v64 == NULL) {
                                    v4 = 0;
                                } else {
                                    v65 = *(uint32_u *)(v64->f0x28_64 + (v63 << 2));
                                    v66 = v64->f0x30_32;
                                    v4 = (((v62 >> 22) ^ ((v65 >> 17) & 0x3ff)) | ((v65 & v66) ^ v66)) != 0 ? 0 : v64->f0x8_32 * (uint32_t)v63 + v64->f0x0_64;
                                }
                            }
                            if (v4 != (uint64_t)v30) goto continue_b70;
                            v67 = *(uint32_u *)(g_1491886d0 + v61);
                            v68 = (uint64_t)v67 & 0x1ffff;
                            if (v68 == 0x1ffff) goto continue_b70;
                            v69 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v67 >> 17) & 0x1f) << 3));
                            if (v69 == NULL) {
                                v4 = (uint64_t)g_14abbe7c0;
                                goto continue_b70;
                            }
                            v70 = *(uint32_u *)(v69->f0x28_64 + (v68 << 2));
                            v71 = (v70 >> 17) & 0x3ff;
                            if (v71 != v67 >> 22) {
                                v4 = v70;
                                goto continue_b70;
                            }
                            v72 = v69->f0x30_32;
                            v73 = v70 & v72;
                            if (v73 != v72) {
                                v4 = v73;
                                goto continue_b70;
                            }
                            v74 = (void *)v69->f0x0_64;
                            if (v74 == NULL) {
                                v4 = v73;
                                goto continue_b70;
                            }
                            v75 = v74 + (uint32_t)v68 * v69->f0x8_32;
                            v76 = *(ptr_u *)(v75 + 56);
                            if (v76 == NULL) {
                                v4 = v73;
                                goto continue_b70;
                            }
                            if (v76->f0x10_32 == 0) {
                                v4 = v73;
                                goto continue_b70;
                            }
                            if (VCALL(v75, 21)(v75, v72, v73, v71)   == 0) {
                                v4 = __clobbered_r8;
                                goto continue_b70;
                            }
                            if (v9->f0x0_8 != 3) {
                                v77 = v9->f0x10_32;
                            } else {
                                v78 = v30->f0x9c_32;
                                *(uint8_t *)&local_c9[1] = v9->f0xa4_8;
                                v79 = (struct s_1439d9250_44 *)sub_14515d910(v78);
                                if (v79 == NULL) {
                                    v4 = __clobbered_r8;
                                    goto continue_b70;
                                }
                                v80 = *(int8_t *)&local_c9[1] >> 1;
                                if (v79->f0x94_32 <= v80) {
                                    v4 = __clobbered_r8;
                                    goto continue_b70;
                                }
                                v81 = *(ptr_u *)(v79->f0x98_64 + ((uint64_t)v80 << 3));
                                if (v81 == NULL) {
                                    v4 = __clobbered_r8;
                                    goto continue_b70;
                                }
                                v77 = sub_144f85470(v81->f0x1160_64, (uint16_t)v81->f0x11a0_32);
                                if ((uint32_t)v77 == -1) {
                                    v4 = __clobbered_r8;
                                    goto continue_b70;
                                }
                            }
                            *(uint32_u *)&local_c9[1] = v77;
                            v82 = (struct s_1439d9250_46 *)VCALL(v75, 21)(v75);
                            v83 = *(uint32_u *)&local_c9[1];
                            if ((int32_t)v82->f0x1d4_32 <= v83) {
                                v4 = __clobbered_r8;
                                goto continue_b70;
                            }
                            VCALL(v75, 27)(v75, (uint32_t)v83, &local_98);
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_98)) & 7) == 0) {
                                v4 = __clobbered_r8;
                                goto continue_b70;
                            }
                            v9->f0xb0_8 = v9->f0xb0_8 | 4;
                            v84 = *(uint8_t *)(v75 + 48);
                            v85 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v84 << 3));
                            v86 = (uint32_t)(((uint64_t)v75 - v85->f0x0_64) / v85->f0x8_32) & 0x1ffff;
                            v9->f0x4_32 = (((uint32_t)v84 & 0x1f) << 17) | v86 | ((*(uint32_u *)(v85->f0x28_64 + ((uint64_t)v86 << 2)) << 5) & 0xffc00000);
                            if ((uint8_t)(v9->f0x0_8 - 3) > 2) {
                                sub_1439d2d30(*(uint64_u *)&local_c9[41], v9);
                                v4 = __clobbered_r8;
                                goto L_b93;
                            }
                            v87 = v9->f0xa4_8;
                            v88 = sub_140134920(v30->f0x28_64, v9->f0xa8_32, 0);
                            if (v88 == 0) {
                                v4 = __clobbered_r8;
                            } else if ((uint8_t)sub_144f60190(*(uint32_u *)(v75 + 156)) == 0) {
                                v4 = __clobbered_r8;
                            } else {
                                v89 = *(ptr_u *)(v75 + 40);
                                *(uint32_u *)&local_c9[1] = 0;
                                v4 = __clobbered_r8;
                                v90 = 0;
                                for (;;) {
                                    v4 = (v4 & 0xffffffffffffff00) | 1;
                                    if (v90 >= (uint32_t)sub_1452f8e30(v89->f0x854_32, v89->f0xb14_16, 1)) break;
                                    v91 = (struct s_1439d9250_51 *)sub_144fcc4b0(v89, v90, 1);
                                    if (v91 == NULL || v91->f0x0_32 != *(uint32_u *)v88) goto continue_b105;
                                    v92 = sub_1401348f0(v91, v9->f0xac_32);
                                    if (v92 == 0) {
                                        v4 = __clobbered_r8;
                                    } else {
                                        v9->f0xa4_8 = v87 & 1;
                                        *(uint32_u *)&local_c9[1] = (v92 & 0xffffffffffffff00) | 1;
                                        v4 = __clobbered_r8;
                                    }
                                continue_b105:
                                    v90 = v90 + 1;
                                }
                                if ((*(uint8_t *)&local_c9[1] & 1) != 0) {
                                    sub_1439d2d30(*(uint64_u *)&local_c9[41], v9);
                                    v4 = __clobbered_r8;
                                    goto L_b93;
                                }
                            }
                            v9->f0x4_32 = 0x1ffff;
                            goto L_b93;
                        continue_b70:
                            v93 = v45 + 1;
                            v45 = v93;
                        } while (v45 != (uint32_t)v44);
                    }
                }
            L_b93:;
            } else {
                v9->f0x4_32 = 0x1ffff;
                v4 = __clobbered_r8;
            }
        continue_b94:
            v8 = v8 + 1;
        } while (v8 != v7);
    continue_b109:
        v94 = *(uint32_u *)&local_c9[13];
        v3 = v94;
    } while (*(uint32_u *)&local_c9[9] < v3);
    sub_140c8fea0(0xa6b36a18, 2);
    return;
}
