#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145338c90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140038430.h"
#include "unsorted/14003a4c0.h"
#include "unsorted/14007a980.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1401025a0.h"
#include "unsorted/1401a5220.h"
#include "unsorted/1401a67d0.h"
#include "unsorted/1401f15e0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/140229980.h"
#include "unsorted/14025f740.h"
#include "unsorted/140688af0.h"
#include "unsorted/1407b4fc0.h"
#include "unsorted/14097db10.h"
#include "unsorted/140bed870.h"
#include "unsorted/140cba630.h"
#include "unsorted/140fefe90.h"
#include "unsorted/141e062c0.h"
#include "unsorted/141ee7bc0.h"
#include "unsorted/1420335a0.h"
#include "unsorted/1432985d0.h"
#include "unsorted/143298600.h"
#include "unsorted/143298630.h"
#include "unsorted/14337cf80.h"
#include "unsorted/145003f30.h"
#include "unsorted/1455db8cc.h"

void sub_145338c90(void)
{
    sub_1453393b0(); return;
}

void sub_145338ca0(uint8_t a1)
{
    uint8_t local_18[16];

    *(float_u *)local_18 = 1.0f / *(float_u *)&g_14ab4b8ac;
    *(uint64_u *)&local_18[4] = 0x41000000;
    *(uint32_u *)&local_18[12] = 0;
    sub_14533ed70(local_18);
    if (a1 != 0) {
        sub_145339110(); return;
    }
    return;
}

void sub_145338cf0(void *a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(ptr_u *)(g_149dd8f38 + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 3)) = a1;
    return;
}

uint64_t sub_145338d50(void)
{
    void *v1, *v3, *v7, *v11;
    uint8_t v2, v4;
    uint64_t v5;
    struct s_145338d50_35 *v6;
    struct s_145338d50_39 *v8;
    struct s_145338d50_40 *v9;
    uint32_t v10;
    uint8_t local_20[8];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v2 == 0) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        v7 = (void *)&g_14a9438d0;
        v6 = NULL;
    } else {
        if (v4 == 0) {
            sub_1455db994();
            v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = *(ptr_u *)v5;
            v4 = v8->f0x8_8;
        }
        if (v6->f0x126e8_32 == 0) {
            v7 = (void *)&g_14a9438d0;
        } else {
            if (v4 == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = *(ptr_u *)v5;
                v4 = v9->f0x8_8;
            }
            v7 = (void *)v6 + 0x126e8;
        }
    }
    v10 = *(uint32_u *)v7;
    if (v4 == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v5;
    }
    if (v6 == NULL) {
        v11 = (void *)&g_14a9438cc;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(ptr_u *)v5;
        }
        if (v6->f0x126e4_32 == 0) {
            v11 = (void *)&g_14a9438cc;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = *(ptr_u *)v5;
            }
            v11 = (void *)v6 + 0x126e4;
        }
    }
    *(float_u *)local_20 = (float)(int64_t)(uint64_t)*(uint32_u *)v11;
    *(float_u *)&local_20[4] = (float)(int64_t)(uint64_t)v10;
    return sub_145004770(local_20);
}

void sub_145338ef0(int8_t a1, int8_t a2)
{
    uint8_t v1;
    bool v2, v3;
    uint32_t v4, v6, v12;
    float v5;
    uint128_t v7;
    uint64_t v8;
    v256_t v9, v11, v13, v14, v15, v16, v17;
    int32_t v10;
    uint8_t local_f8[160];

    v1 = *(uint8_t *)&g_148554a74 & 1;
    if (v1 == 0 || a2 > -1) {
        v2 = a2 > -1;
        v3 = (v2 & (uint8_t)sub_140038430()) != 0;
        if (v3) {
            v4 = 0x3f800000;
        } else {
            v4 = 0;
        }
        v5 = (float)(int32_t)a1;
        if (v3) {
            v6 = *(uint32_u *)&g_14a210d14;
            v7 = v_shuffle32x4(0, *(uint128_u *)sub_1432985d0((uint8_t)a2, v6), 4, 5, 6, 3);
            v8 = sub_143298600((uint8_t)a2, v6);
            v9 = *(v256_u *)(v8 + 32);
            *(v256_u *)&local_f8[96] = *(v256_u *)v8;
            *(v256_u *)&local_f8[128] = v9;
            v10 = v6;
        } else {
            if (!v2) {
                if (v1 != 0) {
                    v5 = 0.0f;
                }
                v11 = *(v256_t *)&g_14616e540;
                *(v256_u *)&local_f8[96] = *(v256_t *)&g_14616e520;
                *(v256_u *)&local_f8[128] = v11;
                v12 = 0x3f800000;
                v7 = 0;
                goto L_b12;
            }
            v13 = *(v256_t *)&g_14616e520;
            v10 = *(uint32_u *)&g_14a210d14;
            *(v256_u *)&local_f8[128] = *(v256_t *)&g_14616e540;
            *(v256_u *)&local_f8[96] = v13;
            v7 = 0;
        }
        sub_143298630(local_f8, (uint8_t)a2);
        if (v1 != 0) {
            v5 = 0.0f;
        }
        v12 = *(uint32_u *)(g_148552260 + (int64_t)v10 * 5120 + ((uint32_t)((uint64_t)(uint8_t)a2 * 5) << 6) + 268);
    L_b12:
        *(uint32_u *)local_f8 = v12;
        v14 = *(v256_u *)&local_f8[96];
        v15 = *(v256_u *)&local_f8[128];
        *(float_u *)&local_f8[4] = v5;
        *(uint128_u *)&local_f8[8] = insert128(0, (uint64_t)v7, 64, 64);
        *(uint32_u *)&local_f8[24] = (uint32_t)(v7 >> 64);
        *(uint32_u *)&local_f8[28] = v4;
        *(v256_u *)&local_f8[32] = v14;
        *(v256_u *)&local_f8[64] = v15;
    } else {
        v16 = *(v256_t *)&g_14616e560;
        v17 = *(v256_t *)&g_14614f7a0;
        *(uint64_u *)local_f8 = 0x3f800000;
        *(uint64_u *)&local_f8[8] = 0;
        *(uint64_u *)&local_f8[16] = 0;
        *(uint32_u *)&local_f8[24] = 0;
        *(v256_u *)&local_f8[28] = v16;
        *(v256_u *)&local_f8[60] = v17;
        *(uint32_u *)&local_f8[92] = 0x3f800000;
    }
    sub_14533c260(local_f8);
    return;
}

void sub_145339110(void)
{
    uint128_t v1, v2, v4, v7, v19;
    float v3, v5, v6;
    uint32_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_c8;
    uint8_t local_b0[52];
    uint8_t local_78[64];

    sub_145339370(&local_c8);
    v1 = local_c8;
    *(uint64_u *)local_b0 = v1;
    *(uint32_u *)&local_b0[8] = (uint32_t)(v1 >> 64);
    v2 = sub_145339350();
    v3 = f32_max_x86(*(float_u *)&g_14ab4ba68, *(float_u *)&g_14ab4ba6c);
    *(float_u *)&local_b0[12] = as_f32((uint32_t)v2) * *(float_u *)&g_148fdbdd4;
    *(float_u *)&local_b0[16] = *(float_u *)&g_14ab4a40c * *(float_u *)&g_14ab4a488 * v3;
    *(uint32_u *)&local_b0[20] = *(uint32_u *)&g_14ab4a494;
    v4 = cosf(*(float_u *)&g_14ab4a48c * 0.008726646f);
    v5 = *(float_u *)&g_14ab4ba70;
    *(uint32_u *)&local_b0[24] = v4;
    v6 = *(float_u *)(g_14ab4a474 + ((uint32_t)(v5 > 0.0f) << 4));
    v7 = sub_145339360();
    *(float_u *)&local_b0[28] = f32_max_x86(v6, f32_min_x86(0.03f, as_f32((uint32_t)v7) * 10.0f));
    *(uint64_u *)&local_b0[32] = *(uint64_u *)&g_14ab4a478;
    *(uint32_u *)&local_b0[40] = *(uint32_u *)&g_14ab4a480;
    *(uint32_u *)&local_b0[44] = (uint32_t)as_u128(tanf(v7));
    *(uint32_u *)&local_b0[48] = (uint32_t)as_u128(cosf(v7));
    sub_145341290(local_b0);
    v8 = *(uint32_u *)&g_148769cbc;
    v9 = *(uint32_u *)&g_148769cc0;
    *(uint32_u *)local_78 = *(uint32_u *)&g_146b4d730;
    *(uint128_u *)&local_78[4] = v_shuffle64x2(v_shuffle32x4((uint128_t)*(uint32_u *)&g_148769cb4, (uint128_t)*(uint32_u *)&g_148769cb8, 0, 4, 2, 3), *(uint128_u *)&g_14ab4a624, 0, 2);
    *(uint32_u *)&local_78[20] = v8;
    v10 = *(uint32_u *)&g_148769cc4;
    *(uint32_u *)&local_78[24] = v9;
    v11 = *(uint32_u *)&g_148769cc8;
    *(uint32_u *)&local_78[28] = v10;
    v12 = *(uint32_u *)&g_148769ccc;
    *(uint32_u *)&local_78[32] = v11;
    v13 = *(uint32_u *)&g_146b4d734;
    *(uint32_u *)&local_78[36] = v12;
    v14 = *(uint32_u *)&g_148769cd0;
    *(uint32_u *)&local_78[40] = v13;
    v15 = *(uint32_u *)&g_146b4d738;
    *(uint32_u *)&local_78[44] = v14;
    v16 = *(uint32_u *)&g_148769cd4;
    *(uint32_u *)&local_78[48] = v15;
    v17 = *(uint32_u *)&g_146b4d73c;
    *(uint32_u *)&local_78[52] = v16;
    v18 = *(uint32_u *)&g_146b4d740;
    *(uint32_u *)&local_78[56] = v17;
    *(uint32_u *)&local_78[60] = v18;
    sub_145343c80(local_78);
    if (sub_145339390() != 0) {
        v19 = (uint128_t)as_u32(*(float_u *)&g_14ab4a4fc * *(float_u *)&g_146b53218);
        if ((uint8_t)sub_145339380() != 0) {
            sub_145340b70(v19); return;
        }
    }
    sub_145340b70(0.0); return;
}

float sub_145339350(void)
{
    return *(float_u *)&g_148617fa0;
}

float sub_145339360(void)
{
    return *(float_u *)&g_146b1638c;
}

uint128_t sub_145339370(void *a1)
{
    uint128_t v1;

    v1 = *(uint128_t *)&g_148617f90;
    *(uint128_t *)a1 = v1;
    return v1;
}

int8_t sub_145339380(void)
{
    return *(uint8_t *)&g_14876a180 & *(uint8_t *)&g_14876a12c & 1;
}

uint64_t sub_145339390(void)
{
    if (*(uint8_t *)&g_14876a12c == 0) {
        return 0;
    }
    return *(uint64_u *)&g_14876a2d0;
}

void sub_1453393b0(void)
{
    uint64_t v1, v3, v6, v8, v10, v12, v48, v49, v50;
    void *v2, *v7, *v14;
    uint8_t v4, v16, v20, v24, v41, v45, v52, v57;
    float v5;
    uint128_t v9, v11, v13, v15, v17, v18, v21, v22, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v47, v54, v59, v60;
    struct s_1453393b0_43 *v19;
    struct s_1453393b0_44 *v23;
    struct s_1453393b0_36 *v42;
    struct s_1453393b0_41 *v43;
    struct s_1453393b0_42 *v44;
    uint32_t v46, v53, v58;
    struct s_1453393b0_37 *v51;
    struct s_1453393b0_38 *v55;
    struct s_1453393b0_39 *v56;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[272];

    v1 = ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360;
    v2 = (void *)g_1484df9a0 + v1;
    memcpy(local_178, v2, 272);
    v3 = v1 + (uint64_t)g_1484e2b70;
    v4 = *(uint8_t *)v3;
    if ((v4 & 2) == 0 || (v4 & 1) == 0) {
        v5 = 0.0f;
    } else {
        v5 = (float)*(int32_u *)(g_1484e2b00 + v1);
    }
    *(float_u *)&local_178[60] = v5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v7 = *(ptr_u *)v6;
    if (v7 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = v1 + (uint64_t)g_1484e2800;
            v9 = *(uint128_t *)v8;
            v10 = v1 + (uint64_t)g_1484e2810;
            v11 = *(uint128_t *)v10;
            v12 = v1 + (uint64_t)g_1484e2820;
            v13 = *(uint128_t *)v12;
            v14 = *(ptr_u *)v6;
            v15 = *(uint128_t *)(v14 + 240);
            v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v17 = v_fsub32x4(v15, *(uint128_u *)(g_1484e0a00 + v1));
            v18 = (uint32_t)v17;
            *(uint128_t *)&local_178[208] = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(*(uint128_t *)(g_1484e2750 + v1), (uint128_t)*(uint32_u *)(g_1484e0fe0 + v1) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 4, 3)))), *(uint128_t *)(g_1484dfa30 + v1), u128(0x80000000, 0xbf000000bf000000)), 0, 0, 1, 2, 7);
            if (v16 == 0) {
                sub_1455db994();
                v14 = *(ptr_u *)v6;
                v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = *(uint128_t *)(v14 + 240);
                v9 = *(uint128_t *)v8;
                v11 = *(uint128_t *)v10;
                v13 = *(uint128_t *)v12;
                v20 = v19->f0x8_8 == 0;
            } else {
                v20 = 0;
            }
            v21 = v_fsub32x4(v15, *(uint128_u *)(g_1484e1160 + v1));
            v22 = (uint32_t)v21;
            *(uint128_t *)&local_178[224] = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(*(uint128_t *)(g_1484e2760 + v1), (uint128_t)*(uint32_u *)(g_1484e1740 + v1) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 4, 3)))), *(uint128_t *)(g_1484dfa40 + v1), u128(0x80000000, 0xbf000000bf000000)), 0x3f800000, 0, 1, 2, 4);
            if (v20 != 0) {
                sub_1455db994();
                v14 = *(ptr_u *)v6;
                v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = *(uint128_t *)(v14 + 240);
                v9 = *(uint128_t *)v8;
                v11 = *(uint128_t *)v10;
                v13 = *(uint128_t *)v12;
                v24 = v23->f0x8_8 == 0;
            } else {
                v24 = 0;
            }
            v25 = v_fsub32x4(v15, *(uint128_u *)(g_1484e18c0 + v1));
            v26 = (uint32_t)v25;
            *(uint128_t *)&local_178[240] = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(*(uint128_t *)(g_1484e2770 + v1), (uint128_t)*(uint32_u *)(g_1484e1ea0 + v1) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 4, 3)))), *(uint128_t *)(g_1484dfa50 + v1), u128(0x80000000, 0xbf000000bf000000)), 0x40000000, 0, 1, 2, 4);
            if (v24 != 0) {
                sub_1455db994();
                v14 = *(ptr_u *)v6;
                v9 = *(uint128_t *)v8;
                v11 = *(uint128_t *)v10;
                v13 = *(uint128_t *)v12;
            }
            v27 = *(uint128_t *)(v14 + 240);
        } else {
            v27 = *(uint128_t *)(v7 + 240);
            v9 = *(uint128_t *)(g_1484e2800 + v1);
            v11 = *(uint128_t *)(g_1484e2810 + v1);
            v13 = *(uint128_t *)(g_1484e2820 + v1);
            v28 = v_fsub32x4(v27, *(uint128_u *)(g_1484e0a00 + v1));
            v29 = (uint32_t)v28;
            v30 = v_shuffle32x4(*(uint128_t *)(g_1484e2760 + v1), (uint128_t)*(uint32_u *)(g_1484e1740 + v1) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 4, 3);
            *(uint128_t *)&local_178[208] = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(*(uint128_t *)(g_1484e2750 + v1), (uint128_t)*(uint32_u *)(g_1484e0fe0 + v1) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 4, 3)))), *(uint128_u *)(g_1484dfa30 + v1), u128(0x80000000, 0xbf000000bf000000)), 0, 0, 1, 2, 7);
            v31 = v_fsub32x4(v27, *(uint128_u *)(g_1484e1160 + v1));
            v32 = (uint32_t)v31;
            v33 = *(uint32_u *)(g_1484e1ea0 + v1);
            *(uint128_t *)&local_178[224] = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v30))), *(uint128_u *)(g_1484dfa40 + v1), u128(0x80000000, 0xbf000000bf000000)), 0x3f800000, 0, 1, 2, 4);
            v34 = v_fsub32x4(v27, *(uint128_u *)(g_1484e18c0 + v1));
            v35 = (uint32_t)v34;
            *(uint128_t *)&local_178[240] = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(*(uint128_t *)(g_1484e2770 + v1), v33 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 4, 3)))), *(uint128_u *)(g_1484dfa50 + v1), u128(0x80000000, 0xbf000000bf000000)), 0x40000000, 0, 1, 2, 4);
        }
        v36 = v_fsub32x4(v27, *(uint128_u *)(g_1484e2020 + v1));
        v37 = (uint32_t)v36;
        *(uint128_t *)&local_178[256] = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(*(uint128_t *)(g_1484e2780 + v1), (uint128_t)*(uint32_u *)(g_1484e2600 + v1) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 4, 3)))), *(uint128_t *)(g_1484dfa60 + v1), u128(0x80000000, 0xbf000000bf000000)), 0x40400000, 0, 1, 2, 4);
    }
    v38 = *(uint128_t *)v2;
    v39 = *(uint128_t *)(g_1484df9b0 + v1);
    v40 = *(uint128_t *)(g_1484df9c0 + v1);
    v41 = *(uint8_t *)v3;
    sub_14533f4a0(local_178);
    sub_145339b90();
    sub_14533a630();
    local_188 = *(uint128_t *)(g_1484e27b0 + v1);
    sub_14533c970(&local_188);
    sub_14533fe70(*(float_u *)&g_1484ddf30 / *(float_u *)&g_1484ddf28);
    sub_14533b480((*(uint8_t *)v3 & 8) >> 3);
    sub_14533ada0((*(uint8_t *)v3 & 0x10) >> 4);
    sub_14533bb70(v1 + 0x1484df950);
    sub_145339f90();
    v42 = (struct s_1453393b0_36 *)sub_145339b50();
    if (v42 == NULL) {
        local_1b8 = 0;
        v43 = (struct s_1453393b0_41 *)sub_145339b60();
        v44 = (struct s_1453393b0_42 *)v43->f0x8_64;
        v45 = (v43->f0x12_8 >> 1) & 0xf;
        v46 = lshr32((uint32_t)v44->f0x38_16, v45);
        v47 = v_sitof32x4(insert128((uint128_t)(v46 + (v46 == 0)), lshr32((uint32_t)v44->f0x3a_16, v45) >> 2, 32, 32));
        v48 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47);
        v49 = (uint64_t)&local_1b8;
        v50 = (uint64_t)local_1c8;
    } else {
        v51 = (struct s_1453393b0_37 *)v42->f0x8_64;
        v52 = (v42->f0x12_8 >> 1) & 0xf;
        v53 = lshr32((uint32_t)v51->f0x38_16, v52);
        v54 = v_sitof32x4(insert128((uint128_t)(v53 + (v53 == 0)), lshr32((uint32_t)v51->f0x3a_16, v52) >> 2, 32, 32));
        local_198 = insert128(v54, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v54), 64, 64);
        v55 = (struct s_1453393b0_38 *)sub_145339b60();
        v56 = (struct s_1453393b0_39 *)v55->f0x8_64;
        v57 = (v55->f0x12_8 >> 1) & 0xf;
        v58 = lshr32((uint32_t)v56->f0x38_16, v57);
        v47 = v_sitof32x4(insert128((uint128_t)(v58 + (v58 == 0)), lshr32((uint32_t)v56->f0x3a_16, v57) >> 2, 32, 32));
        v48 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47);
        v49 = (uint64_t)&local_198;
        v50 = (uint64_t)local_1a8;
    }
    *(uint128_t *)v50 = insert128(v47, v48, 64, 64);
    sub_145342b30(v50, v49);
    if ((v41 & 0x20) == 0) {
        v59 = 0;
    } else {
        v59 = 0x3f800000;
    }
    local_1d8 = *(uint128_t *)&g_1484dc9d0;
    sub_14533d270(&local_1d8);
    local_1e8 = *(uint128_t *)&g_1484dca00;
    v60 = *(uint32_u *)&g_1484dc9c0;
    local_1f8 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)&g_1484dc9e0), *(uint128_u *)&g_1484dca10);
    sub_1453419f0(&local_1f8, &local_1e8);
    local_208 = *(uint128_t *)&g_1484dc9f0;
    sub_14533db70(&local_208);
    local_218 = v_shuffle32x4(v_shuffle32x4(v38, v40, 2, 6, 3, 7) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), v59, 0, 4, 1, 5), 0, 4, 1, 5);
    sub_14533e470(&local_218);
    return;
}

void *sub_145339b50(void)
{
    return *(ptr_u *)&g_1484dcc18;
}

void *sub_145339b60(void)
{
    return *(ptr_u *)(g_1484e2b78 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360);
}

void sub_145339b90(void)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = *(uint128_t *)(g_1484ddc10 + ((uint32_t)((*(uint8_t *)(g_1484e2b70 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360) & 0x20) >> 5) << 4));
    local_18 = v1;
    sub_145339be0(&local_18);
    return;
}

void sub_145339be0(void *a1)
{
    struct s_145339be0_33 *v1;
    uint8_t v2, v6, v7, v8, v19, v21, v22, v24, v25, v27, v29;
    void *v3;
    struct s_145339be0_40 *v4;
    uint64_t v5, v10, v12, v16, v20, v23, v28, v32, v33, v34, v35, v36, v37;
    struct s_145339be0_41 *v9;
    struct s_145339be0_42 *v11;
    struct s_145339be0_35 *v13;
    struct s_145339be0_45 *v14;
    struct s_145339be0_43 *v15;
    struct s_145339be0_36 *v17;
    struct s_145339be0_44 *v18;
    struct s_145339be0_39 *v26;
    struct s_145339be0_46 *v30;
    struct s_145339be0_47 *v31;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    if (v2 == 0) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(ptr_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v5 = *(uint64_u *)v3 + 4756;
        v6 = v4->f0x8_8;
        v7 = *(uint8_t *)v5;
        if (v6 != 0) {
            v8 = v6;
        } else {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v8 = v9->f0x8_8;
        }
    } else {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v7 = *(uint8_t *)v5;
        v8 = v2;
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    *(uint128_t *)(g_148fce020 + (*(uint8_t *)v10 + (uint64_t)v7) * 656) = *(uint128_t *)a1;
    if (v8 == 0) {
        sub_1455db994();
        v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v8 = v11->f0x8_8;
    }
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v13 = *(ptr_u *)v12;
    if (v13 != NULL) {
        if (v8 == 0) {
            sub_1455db994();
            v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v13 = *(ptr_u *)v12;
            v8 = v14->f0x8_8;
        }
        v13->f0x20_64 = v13->f0x20_64 | 0x10000000000;
    }
    if (v8 == 0) {
        sub_1455db994();
        v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v8 = v15->f0x8_8;
    }
    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v17 = *(ptr_u *)v16;
    if (v17 != NULL) {
        if (v8 == 0) {
            sub_1455db994();
            v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v17 = *(ptr_u *)v16;
            v8 = v18->f0x8_8;
        }
        v17->f0x20_64 = v17->f0x20_64 | 0x10000000000;
    }
    if (v8 == 0) {
        sub_1455db994();
    }
    v19 = *(uint8_t *)v10;
    if (v19 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
        v20 = (uint64_t)&g_148fcf8c4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v21 = *(uint8_t *)v5;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v22 = *(uint8_t *)v10;
                v23 = ((uint64_t)(v21 + (uint32_t)v22) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v23 = *(uint32_u *)v23 | 0x20;
                v24 = v21;
                v25 = v22;
            } else {
                sub_1455db994();
                v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v27 = *(uint8_t *)v10;
                v28 = ((uint64_t)(v21 + (uint32_t)v27) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v28 = *(uint32_u *)v28 | 0x20;
                if (v26->f0x8_8 == 0) {
                    sub_1455db994();
                    v29 = *(uint8_t *)v5;
                    v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v30->f0x8_8 == 0) {
                        sub_1455db994();
                        v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v32 = v29 + (uint32_t)*(uint8_t *)v10;
                        v33 = (v32 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v33 = *(uint32_u *)v33 | 0x20;
                        if (v31->f0x8_8 != 0) {
                            v24 = *(uint8_t *)v5;
                            v20 = ((uint64_t)(v24 + (uint32_t)*(uint8_t *)v10) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v20 = *(uint8_t *)v20 | 0x20;
                            return;
                        }
                        sub_1455db994();
                        v24 = *(uint8_t *)v5;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v20 = ((uint64_t)(v24 + (uint32_t)*(uint8_t *)v10) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v20 = *(uint8_t *)v20 | 0x20;
                            return;
                        }
                        sub_1455db994();
                        v20 = ((uint64_t)(v24 + (uint32_t)*(uint8_t *)v10) << 2) + (uint64_t)&g_148fcf8b0;
                        *(uint8_t *)v20 = *(uint8_t *)v20 | 0x20;
                        return;
                    }
                    v24 = v29;
                    v25 = *(uint8_t *)v10;
                } else {
                    v24 = *(uint8_t *)v5;
                    v25 = v27;
                }
            }
            v34 = ((uint64_t)(v25 + (uint32_t)v24) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v34 = *(uint8_t *)v34 | 0x20;
            v20 = ((uint64_t)(v24 + (uint32_t)*(uint8_t *)v10) << 2) + (uint64_t)&g_148fcf8b0;
            *(uint8_t *)v20 = *(uint8_t *)v20 | 0x20;
            return;
        }
        v35 = (uint64_t)(v19 + (uint32_t)*(uint8_t *)v5) << 2;
        v36 = v35 + (uint64_t)g_148fcf880;
        *(uint32_u *)v36 = *(uint32_u *)v36 | 0x20;
        v37 = v35 + (uint64_t)g_148fcf898;
        *(uint8_t *)v37 = *(uint8_t *)v37 | 0x20;
        v20 = v35 + (uint64_t)&g_148fcf8b0;
    }
    *(uint8_t *)v20 = *(uint8_t *)v20 | 0x20;
    return;
}

uint64_t sub_145339f90(void)
{
    uint64_t rbp;
    void *rbx;
    uint64_t v1, v3, v15, v20, v21, v26, v27, v40, v42, v45, v49, v53, v54, v55, v56, v57, v58;
    struct s_145339f90_34 *v2;
    struct s_145339f90_42 *v4;
    uint8_t v5, v6, v17, v18, v23, v24, v29, v31, v39, v43, v44, v46, v48, v50, v60;
    struct s_145339f90_43 *v7;
    struct s_145339f90_36 *v8, *v33;
    struct s_145339f90_44 *v9;
    struct s_145339f90_45 *v10;
    struct s_145339f90_37 *v11, *v37;
    struct s_145339f90_46 *v12;
    void *v13, *v32, *v36, *v41, *v59;
    struct s_145339f90_47 *v14;
    struct s_145339f90_48 *v16;
    struct s_145339f90_49 *v19;
    struct s_145339f90_50 *v22;
    struct s_145339f90_51 *v25;
    struct s_145339f90_35 *v28;
    struct s_145339f90_53 *v30;
    struct s_145339f90_57 *v34;
    struct s_145339f90_54 *v35;
    struct s_145339f90_56 *v38;
    struct s_145339f90_41 *v47;
    struct s_145339f90_58 *v51;
    struct s_145339f90_59 *v52;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_145339f90_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_145339f90_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_145339f90_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_145339f90_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v13 = (void *)&g_148fcf8c4;
            } else {
                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v14->f0x8_8 == 0) {
                    sub_1455db994();
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v17 = v16->f0x8_8;
                    if (v17 != 0) {
                        v18 = v17;
                    } else {
                        sub_1455db994();
                        v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v18 = v19->f0x8_8;
                    }
                } else {
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v18 = 1;
                }
                v20 = ((uint64_t)((uint8_t)v15 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v20 = *(uint32_u *)v20 | 0x20;
                if (v18 == 0) {
                    sub_1455db994();
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v23 = v22->f0x8_8;
                    if (v23 != 0) {
                        v24 = v23;
                    } else {
                        sub_1455db994();
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = v25->f0x8_8;
                    }
                } else {
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v24 = 1;
                }
                v26 = ((uint64_t)((uint8_t)v21 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v26 = *(uint32_u *)v26 | 0x20;
                if (v24 == 0) {
                    sub_1455db994();
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                }
                v13 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
            }
            *(uint8_t *)v13 = *(uint8_t *)v13 | 0x20;
            *(uint32_u *)(g_148fce074 + v3) = 0x3f800000;
            v3 = v3 + 656;
        } while (v3 != 3936);
        v27 = (uint64_t)&g_148fcdeb0;
    } else {
        v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v29 = v28->f0x8_8;
        if (v29 == 0) {
            sub_1455db994();
            v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v31 = v30->f0x8_8;
        } else {
            v31 = v29;
        }
        v32 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v33 = *(ptr_u *)v32;
        if (v33 != NULL) {
            if (v31 == 0) {
                sub_1455db994();
                v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v33 = *(ptr_u *)v32;
                v31 = v34->f0x8_8;
                rbx = v32;
            }
            v33->f0x20_64 = v33->f0x20_64 | 0x10000000000;
        }
        if (v31 == 0) {
            sub_1455db994();
            v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v31 = v35->f0x8_8;
        }
        v36 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
        v37 = *(ptr_u *)v36;
        if (v37 != NULL) {
            if (v31 == 0) {
                sub_1455db994();
                v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v37 = *(ptr_u *)v36;
                v31 = v38->f0x8_8;
                rbx = v36;
            }
            v37->f0x20_64 = v37->f0x20_64 | 0x10000000000;
        }
        if (v31 == 0) {
            sub_1455db994();
        }
        v39 = *(uint8_t *)v1;
        if (v39 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v40 = (uint64_t)&g_148fcf8c4;
        } else {
            v41 = (void *)*(uint64_t __seg_gs *)0x58;
            v42 = *(uint64_u *)v41 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v41 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v43 = *(uint8_t *)v42;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v44 = *(uint8_t *)v1;
                    v45 = ((uint64_t)(v43 + (uint32_t)v44) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v45 = *(uint32_u *)v45 | 0x20;
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v43);
                    v46 = v44;
                } else {
                    sub_1455db994();
                    v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v48 = *(uint8_t *)v1;
                    v49 = ((uint64_t)(v43 + (uint32_t)v48) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v49 = *(uint32_u *)v49 | 0x20;
                    if (v47->f0x8_8 == 0) {
                        sub_1455db994();
                        v50 = *(uint8_t *)v42;
                        v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v51->f0x8_8 == 0) {
                            sub_1455db994();
                            v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v53 = v50 + (uint32_t)*(uint8_t *)v1;
                            v54 = (v53 << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v54 = *(uint32_u *)v54 | 0x20;
                            if (v52->f0x8_8 != 0) {
                                rbx = (void *)((v53 & 0xffffffffffffff00) | *(uint8_t *)v42);
                                goto L_b23;
                            }
                            sub_1455db994();
                            rbx = (void *)((v53 & 0xffffffffffffff00) | *(uint8_t *)v42);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                            sub_1455db994();
                            goto L_b23;
                        }
                        rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v50);
                        v46 = *(uint8_t *)v1;
                    } else {
                        rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | *(uint8_t *)v42);
                        v46 = v48;
                    }
                }
                v55 = ((uint64_t)(v46 + (uint32_t)(uint8_t)(uint64_t)rbx) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v55 = *(uint8_t *)v55 | 0x20;
            L_b23:
                v40 = ((uint64_t)((uint8_t)(uint64_t)rbx + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v56 = (uint64_t)(v39 + (uint32_t)*(uint8_t *)v42) << 2;
                v57 = v56 + (uint64_t)g_148fcf880;
                *(uint32_u *)v57 = *(uint32_u *)v57 | 0x20;
                v58 = v56 + (uint64_t)g_148fcf898;
                *(uint8_t *)v58 = *(uint8_t *)v58 | 0x20;
                v40 = v56 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v40 = *(uint8_t *)v40 | 0x20;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v59 = (void *)*(uint64_t __seg_gs *)0x58;
            v60 = *(uint8_t *)(*(uint64_u *)v59 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v59 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v60 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v27 = (*(uint8_t *)v1 + (uint64_t)v60) * 656;
        *(uint32_u *)(g_148fce074 + v27) = 0x3f800000;
    }
    return v27;
}

void sub_14533a630(void)
{
    void *rbx;
    uint64_t v1, v3, v14, v16, v22, v23, v29, v31, v32, v33, v34, v48, v50, v53, v57, v61, v62, v63, v64,
        v65, v66, v67, v71;
    struct s_14533a630_34 *v2;
    struct s_14533a630_42 *v4;
    uint8_t v5, v6, v13, v17, v19, v21, v24, v26, v27, v30, v37, v39, v47, v51, v52, v54, v56, v58, v69;
    struct s_14533a630_43 *v7;
    struct s_14533a630_36 *v8, *v41;
    struct s_14533a630_44 *v9;
    struct s_14533a630_45 *v10;
    struct s_14533a630_37 *v11, *v45;
    struct s_14533a630_46 *v12;
    void *v15, *v40, *v44, *v49, *v68;
    struct s_14533a630_49 *v18;
    struct s_14533a630_50 *v20;
    struct s_14533a630_51 *v25;
    struct s_14533a630_52 *v28;
    v256_t v35, v70;
    struct s_14533a630_35 *v36;
    struct s_14533a630_53 *v38;
    struct s_14533a630_54 *v42;
    struct s_14533a630_55 *v43;
    struct s_14533a630_56 *v46;
    struct s_14533a630_41 *v55;
    struct s_14533a630_58 *v59;
    struct s_14533a630_59 *v60;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_14533a630_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_14533a630_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_14533a630_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_14533a630_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            v13 = *(uint8_t *)v1;
            if (v13 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v14 = (uint64_t)&g_148fcf8c4;
            } else {
                v15 = (void *)*(uint64_t __seg_gs *)0x58;
                v16 = *(uint64_u *)v15 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v17 = *(uint8_t *)v16;
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v19 = v18->f0x8_8;
                    if (v19 == 0) {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v21 = v20->f0x8_8;
                    } else {
                        v21 = v19;
                    }
                    v22 = v17 + (uint32_t)*(uint8_t *)v1;
                    v23 = (v22 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v23 = *(uint32_u *)v23 | 0x20;
                    if (v21 == 0) {
                        sub_1455db994();
                        v24 = *(uint8_t *)v16;
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v26 = v25->f0x8_8;
                        if (v26 != 0) {
                            v27 = v26;
                        } else {
                            sub_1455db994();
                            v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v27 = v28->f0x8_8;
                        }
                    } else {
                        v24 = *(uint8_t *)v16;
                        v27 = 1;
                    }
                    v29 = ((uint64_t)(v24 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | 0x20;
                    if (v27 != 0) {
                        v30 = *(uint8_t *)v16;
                    } else {
                        sub_1455db994();
                        v30 = *(uint8_t *)v16;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v14 = ((uint64_t)(v30 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v31 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v16) << 2;
                    v32 = v31 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v32 = *(uint32_u *)v32 | 0x20;
                    v33 = v31 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v33 = *(uint8_t *)v33 | 0x20;
                    v14 = v31 + (uint64_t)&g_148fcf8b0;
                }
            }
            *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
            v34 = sub_14533ad20();
            v35 = *(v256_u *)(v34 + 32);
            *(v256_u *)(g_148fce0c0 + v3) = *(v256_u *)v34;
            *(v256_u *)(g_148fce0e0 + v3) = v35;
            if (v3 == 3280) {
                return;
            }
            v3 = v3 + 656;
        }
    }
    v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v37 = v36->f0x8_8;
    if (v37 == 0) {
        sub_1455db994();
        v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v39 = v38->f0x8_8;
    } else {
        v39 = v37;
    }
    v40 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v41 = *(ptr_u *)v40;
    if (v41 != NULL) {
        if (v39 == 0) {
            sub_1455db994();
            v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v41 = *(ptr_u *)v40;
            v39 = v42->f0x8_8;
            rbx = v40;
        }
        v41->f0x20_64 = v41->f0x20_64 | 0x10000000000;
    }
    if (v39 == 0) {
        sub_1455db994();
        v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v39 = v43->f0x8_8;
    }
    v44 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
    v45 = *(ptr_u *)v44;
    if (v45 != NULL) {
        if (v39 == 0) {
            sub_1455db994();
            v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v45 = *(ptr_u *)v44;
            v39 = v46->f0x8_8;
            rbx = v44;
        }
        v45->f0x20_64 = v45->f0x20_64 | 0x10000000000;
    }
    if (v39 == 0) {
        sub_1455db994();
    }
    v47 = *(uint8_t *)v1;
    if (v47 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
        v48 = (uint64_t)&g_148fcf8c4;
    } else {
        v49 = (void *)*(uint64_t __seg_gs *)0x58;
        v50 = *(uint64_u *)v49 + 4756;
        if (*(uint8_t *)(*(uint64_u *)(v49 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v51 = *(uint8_t *)v50;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v52 = *(uint8_t *)v1;
                v53 = ((uint64_t)(v51 + (uint32_t)v52) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v53 = *(uint32_u *)v53 | 0x20;
                rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v51);
                v54 = v52;
            } else {
                sub_1455db994();
                v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v56 = *(uint8_t *)v1;
                v57 = ((uint64_t)(v51 + (uint32_t)v56) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v57 = *(uint32_u *)v57 | 0x20;
                if (v55->f0x8_8 == 0) {
                    sub_1455db994();
                    v58 = *(uint8_t *)v50;
                    v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v59->f0x8_8 == 0) {
                        sub_1455db994();
                        v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v61 = v58 + (uint32_t)*(uint8_t *)v1;
                        v62 = (v61 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v62 = *(uint32_u *)v62 | 0x20;
                        if (v60->f0x8_8 != 0) {
                            rbx = (void *)((v61 & 0xffffffffffffff00) | *(uint8_t *)v50);
                            goto L_b23;
                        }
                        sub_1455db994();
                        rbx = (void *)((v61 & 0xffffffffffffff00) | *(uint8_t *)v50);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                        sub_1455db994();
                        goto L_b23;
                    }
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v58);
                    v54 = *(uint8_t *)v1;
                } else {
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | *(uint8_t *)v50);
                    v54 = v56;
                }
            }
            v63 = ((uint64_t)(v54 + (uint32_t)(uint8_t)(uint64_t)rbx) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v63 = *(uint8_t *)v63 | 0x20;
        L_b23:
            v48 = ((uint64_t)((uint8_t)(uint64_t)rbx + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            v64 = (uint64_t)(v47 + (uint32_t)*(uint8_t *)v50) << 2;
            v65 = v64 + (uint64_t)g_148fcf880;
            *(uint32_u *)v65 = *(uint32_u *)v65 | 0x20;
            v66 = v64 + (uint64_t)g_148fcf898;
            *(uint8_t *)v66 = *(uint8_t *)v66 | 0x20;
            v48 = v64 + (uint64_t)&g_148fcf8b0;
        }
    }
    *(uint8_t *)v48 = *(uint8_t *)v48 | 0x20;
    v67 = sub_14533ad20();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v68 = (void *)*(uint64_t __seg_gs *)0x58;
        v69 = *(uint8_t *)(*(uint64_u *)v68 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v68 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v69 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    v70 = *(v256_u *)v67;
    v71 = (*(uint8_t *)v1 + (uint64_t)v69) * 656;
    *(v256_u *)(g_148fce0e0 + v71) = *(v256_u *)(v67 + 32);
    *(v256_u *)(g_148fce0c0 + v71) = v70;
    return;
}

void *sub_14533ad20(void)
{
    return (void *)((uint64_t)(uint32_t)sub_14533ad50() * 0x368e0 + 0x148420f00);
}

int32_t sub_14533ad50(void)
{
    uint32_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)&g_14849bb7c;
    return (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0 ? v1 : 1 - v1;
}

void sub_14533ada0(uint64_t a1)
{
    uint64_t rbp;
    uint64_t v1, v3, v15, v20, v21, v26, v27, v32, v36, v40, v41, v45, v50, v54, v55, v56, v57, v58, v61;
    struct s_14533ada0_34 *v2;
    struct s_14533ada0_42 *v4;
    uint8_t v5, v6, v17, v18, v23, v24, v29, v31, v39, v43, v44, v46, v47, v49, v51, v60;
    struct s_14533ada0_43 *v7;
    struct s_14533ada0_36 *v8, *v33;
    struct s_14533ada0_44 *v9;
    struct s_14533ada0_45 *v10;
    struct s_14533ada0_37 *v11, *v37;
    struct s_14533ada0_46 *v12;
    void *v13, *v42, *v59;
    struct s_14533ada0_47 *v14;
    struct s_14533ada0_48 *v16;
    struct s_14533ada0_49 *v19;
    struct s_14533ada0_50 *v22;
    struct s_14533ada0_51 *v25;
    struct s_14533ada0_35 *v28;
    struct s_14533ada0_53 *v30;
    struct s_14533ada0_57 *v34;
    struct s_14533ada0_54 *v35;
    struct s_14533ada0_56 *v38;
    struct s_14533ada0_41 *v48;
    struct s_14533ada0_58 *v52;
    struct s_14533ada0_59 *v53;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_14533ada0_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_14533ada0_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_14533ada0_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_14533ada0_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v13 = (void *)&g_148fcf8c4;
            } else {
                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v14->f0x8_8 == 0) {
                    sub_1455db994();
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v17 = v16->f0x8_8;
                    if (v17 != 0) {
                        v18 = v17;
                    } else {
                        sub_1455db994();
                        v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v18 = v19->f0x8_8;
                    }
                } else {
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v18 = 1;
                }
                v20 = ((uint64_t)((uint8_t)v15 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v20 = *(uint32_u *)v20 | 0x20;
                if (v18 == 0) {
                    sub_1455db994();
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v23 = v22->f0x8_8;
                    if (v23 != 0) {
                        v24 = v23;
                    } else {
                        sub_1455db994();
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = v25->f0x8_8;
                    }
                } else {
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v24 = 1;
                }
                v26 = ((uint64_t)((uint8_t)v21 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v26 = *(uint32_u *)v26 | 0x20;
                if (v24 == 0) {
                    sub_1455db994();
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                }
                v13 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
            }
            *(uint8_t *)v13 = *(uint8_t *)v13 | 0x20;
            v27 = v3 + (uint64_t)g_148fce078;
            *(uint32_u *)v27 = (*(uint32_u *)v27 & 0xfffffffd) | ((uint32_t)(uint8_t)a1 << 1);
            v3 = v3 + 656;
        } while (v3 != 3936);
    } else {
        v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v29 = v28->f0x8_8;
        if (v29 == 0) {
            sub_1455db994();
            v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v31 = v30->f0x8_8;
        } else {
            v31 = v29;
        }
        v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v33 = *(ptr_u *)v32;
        if (v33 != NULL) {
            if (v31 == 0) {
                sub_1455db994();
                v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v33 = *(ptr_u *)v32;
                v31 = v34->f0x8_8;
            }
            v33->f0x20_64 = v33->f0x20_64 | 0x10000000000;
        }
        if (v31 == 0) {
            sub_1455db994();
            v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v31 = v35->f0x8_8;
        }
        v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v37 = *(ptr_u *)v36;
        if (v37 != NULL) {
            if (v31 == 0) {
                sub_1455db994();
                v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v37 = *(ptr_u *)v36;
                v31 = v38->f0x8_8;
            }
            v37->f0x20_64 = v37->f0x20_64 | 0x10000000000;
        }
        if (v31 == 0) {
            sub_1455db994();
        }
        v39 = *(uint8_t *)v1;
        if (v39 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v40 = (uint64_t)&g_148fcf8c4;
            v41 = 0x10000000000;
        } else {
            v42 = (void *)*(uint64_t __seg_gs *)0x58;
            v41 = *(uint64_u *)v42 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v42 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v43 = *(uint8_t *)v41;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v44 = *(uint8_t *)v1;
                    v45 = ((uint64_t)(v43 + (uint32_t)v44) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v45 = *(uint32_u *)v45 | 0x20;
                    v46 = v43;
                    v47 = v44;
                } else {
                    sub_1455db994();
                    v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v49 = *(uint8_t *)v1;
                    v50 = ((uint64_t)(v43 + (uint32_t)v49) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v50 = *(uint32_u *)v50 | 0x20;
                    if (v48->f0x8_8 == 0) {
                        sub_1455db994();
                        v51 = *(uint8_t *)v41;
                        v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v52->f0x8_8 == 0) {
                            sub_1455db994();
                            v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v54 = ((uint64_t)(v51 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v54 = *(uint32_u *)v54 | 0x20;
                            if (v53->f0x8_8 != 0) {
                                v46 = *(uint8_t *)v41;
                                goto L_b23;
                            }
                            sub_1455db994();
                            v46 = *(uint8_t *)v41;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                            sub_1455db994();
                            goto L_b23;
                        }
                        v46 = v51;
                        v47 = *(uint8_t *)v1;
                    } else {
                        v46 = *(uint8_t *)v41;
                        v47 = v49;
                    }
                }
                v55 = ((uint64_t)(v47 + (uint32_t)v46) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v55 = *(uint8_t *)v55 | 0x20;
            L_b23:
                v40 = ((uint64_t)(v46 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v56 = (uint64_t)(v39 + (uint32_t)*(uint8_t *)v41) << 2;
                v57 = v56 + (uint64_t)g_148fcf880;
                *(uint32_u *)v57 = *(uint32_u *)v57 | 0x20;
                v58 = v56 + (uint64_t)g_148fcf898;
                *(uint8_t *)v58 = *(uint8_t *)v58 | 0x20;
                v40 = v56 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v40 = *(uint8_t *)v40 | 0x20;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v59 = (void *)*(uint64_t __seg_gs *)0x58;
            v60 = *(uint8_t *)(*(uint64_u *)v59 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v59 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v60 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v61 = (*(uint8_t *)v1 + (uint64_t)v60) * 656 + (uint64_t)g_148fce078;
        *(uint32_u *)v61 = (*(uint32_u *)v61 & 0xfffffffd) + ((uint64_t)(uint8_t)a1 << 1);
    }
    return;
}

void sub_14533b480(uint8_t a1)
{
    uint64_t rbp;
    uint64_t v1, v3, v15, v20, v21, v26, v27, v33, v37, v41, v42, v46, v51, v55, v56, v57, v58, v59, v62;
    struct s_14533b480_34 *v2;
    struct s_14533b480_42 *v4;
    uint8_t v5, v6, v17, v18, v23, v24, v30, v32, v40, v44, v45, v47, v48, v50, v52, v61;
    struct s_14533b480_43 *v7;
    struct s_14533b480_36 *v8, *v34;
    struct s_14533b480_44 *v9;
    struct s_14533b480_45 *v10;
    struct s_14533b480_37 *v11, *v38;
    struct s_14533b480_46 *v12;
    void *v13, *v43, *v60;
    struct s_14533b480_47 *v14;
    struct s_14533b480_48 *v16;
    struct s_14533b480_49 *v19;
    struct s_14533b480_50 *v22;
    struct s_14533b480_51 *v25;
    uint32_t v28, v63;
    struct s_14533b480_35 *v29;
    struct s_14533b480_53 *v31;
    struct s_14533b480_57 *v35;
    struct s_14533b480_54 *v36;
    struct s_14533b480_55 *v39;
    struct s_14533b480_41 *v49;
    struct s_14533b480_58 *v53;
    struct s_14533b480_59 *v54;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_14533b480_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_14533b480_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_14533b480_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_14533b480_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v13 = (void *)&g_148fcf8c4;
            } else {
                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v14->f0x8_8 == 0) {
                    sub_1455db994();
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v17 = v16->f0x8_8;
                    if (v17 != 0) {
                        v18 = v17;
                    } else {
                        sub_1455db994();
                        v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v18 = v19->f0x8_8;
                    }
                } else {
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v18 = 1;
                }
                v20 = ((uint64_t)((uint8_t)v15 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v20 = *(uint32_u *)v20 | 0x20;
                if (v18 == 0) {
                    sub_1455db994();
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v23 = v22->f0x8_8;
                    if (v23 != 0) {
                        v24 = v23;
                    } else {
                        sub_1455db994();
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = v25->f0x8_8;
                    }
                } else {
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v24 = 1;
                }
                v26 = ((uint64_t)((uint8_t)v21 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v26 = *(uint32_u *)v26 | 0x20;
                if (v24 == 0) {
                    sub_1455db994();
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                }
                v13 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
            }
            *(uint8_t *)v13 = *(uint8_t *)v13 | 0x20;
            v27 = v3 + (uint64_t)g_148fce078;
            v28 = *(uint32_u *)v27;
            *(uint32_u *)v27 = ((uint32_t)((uint8_t)v28 ^ a1) & 1) ^ v28;
            v3 = v3 + 656;
        } while (v3 != 3936);
    } else {
        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v30 = v29->f0x8_8;
        if (v30 == 0) {
            sub_1455db994();
            v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v32 = v31->f0x8_8;
        } else {
            v32 = v30;
        }
        v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v34 = *(ptr_u *)v33;
        if (v34 != NULL) {
            if (v32 == 0) {
                sub_1455db994();
                v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v34 = *(ptr_u *)v33;
                v32 = v35->f0x8_8;
            }
            v34->f0x20_64 = v34->f0x20_64 | 0x10000000000;
        }
        if (v32 == 0) {
            sub_1455db994();
            v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v32 = v36->f0x8_8;
        }
        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v38 = *(ptr_u *)v37;
        if (v38 != NULL) {
            if (v32 == 0) {
                sub_1455db994();
                v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v38 = *(ptr_u *)v37;
                v32 = v39->f0x8_8;
            }
            v38->f0x20_64 = v38->f0x20_64 | 0x10000000000;
        }
        if (v32 == 0) {
            sub_1455db994();
        }
        v40 = *(uint8_t *)v1;
        if (v40 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v41 = (uint64_t)&g_148fcf8c4;
            v42 = 0x10000000000;
        } else {
            v43 = (void *)*(uint64_t __seg_gs *)0x58;
            v42 = *(uint64_u *)v43 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v43 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v44 = *(uint8_t *)v42;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v45 = *(uint8_t *)v1;
                    v46 = ((uint64_t)(v44 + (uint32_t)v45) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v46 = *(uint32_u *)v46 | 0x20;
                    v47 = v44;
                    v48 = v45;
                } else {
                    sub_1455db994();
                    v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v50 = *(uint8_t *)v1;
                    v51 = ((uint64_t)(v44 + (uint32_t)v50) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v51 = *(uint32_u *)v51 | 0x20;
                    if (v49->f0x8_8 == 0) {
                        sub_1455db994();
                        v52 = *(uint8_t *)v42;
                        v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v53->f0x8_8 == 0) {
                            sub_1455db994();
                            v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v55 = ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v55 = *(uint32_u *)v55 | 0x20;
                            if (v54->f0x8_8 != 0) {
                                v47 = *(uint8_t *)v42;
                                goto L_b23;
                            }
                            sub_1455db994();
                            v47 = *(uint8_t *)v42;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                            sub_1455db994();
                            goto L_b23;
                        }
                        v47 = v52;
                        v48 = *(uint8_t *)v1;
                    } else {
                        v47 = *(uint8_t *)v42;
                        v48 = v50;
                    }
                }
                v56 = ((uint64_t)(v48 + (uint32_t)v47) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v56 = *(uint8_t *)v56 | 0x20;
            L_b23:
                v41 = ((uint64_t)(v47 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v57 = (uint64_t)(v40 + (uint32_t)*(uint8_t *)v42) << 2;
                v58 = v57 + (uint64_t)g_148fcf880;
                *(uint32_u *)v58 = *(uint32_u *)v58 | 0x20;
                v59 = v57 + (uint64_t)g_148fcf898;
                *(uint8_t *)v59 = *(uint8_t *)v59 | 0x20;
                v41 = v57 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v41 = *(uint8_t *)v41 | 0x20;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v60 = (void *)*(uint64_t __seg_gs *)0x58;
            v61 = *(uint8_t *)(*(uint64_u *)v60 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v60 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v61 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v62 = (*(uint8_t *)v1 + (uint64_t)v61) * 656 + (uint64_t)g_148fce078;
        v63 = *(uint32_u *)v62;
        *(uint32_u *)v62 = ((uint32_t)(a1 ^ (uint8_t)v63) & 1) ^ v63;
    }
    return;
}

uint64_t sub_14533bb70(void *a1)
{
    uint64_t rbp;
    uint64_t v1, v3, v15, v17, v22, v23, v28, v34, v38, v42, v43, v47, v52, v56, v57, v58, v59, v60, v64;
    struct s_14533bb70_34 *v2;
    struct s_14533bb70_42 *v4;
    uint8_t v5, v6, v19, v20, v25, v26, v31, v33, v41, v45, v46, v48, v49, v51, v53, v62;
    struct s_14533bb70_43 *v7;
    struct s_14533bb70_36 *v8, *v35;
    struct s_14533bb70_44 *v9;
    struct s_14533bb70_45 *v10;
    struct s_14533bb70_37 *v11, *v39;
    struct s_14533bb70_46 *v12;
    void *v13, *v14, *v44, *v61;
    struct s_14533bb70_47 *v16;
    struct s_14533bb70_48 *v18;
    struct s_14533bb70_49 *v21;
    struct s_14533bb70_50 *v24;
    struct s_14533bb70_51 *v27;
    v256_t v29, v63;
    struct s_14533bb70_35 *v30;
    struct s_14533bb70_53 *v32;
    struct s_14533bb70_57 *v36;
    struct s_14533bb70_54 *v37;
    struct s_14533bb70_55 *v40;
    struct s_14533bb70_41 *v50;
    struct s_14533bb70_58 *v54;
    struct s_14533bb70_59 *v55;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_14533bb70_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_14533bb70_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_14533bb70_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_14533bb70_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v13 = (void *)&g_148fcf8c4;
            } else {
                v14 = (void *)*(uint64_t __seg_gs *)0x58;
                v15 = *(uint64_u *)v14 + 4756;
                v16 = *(ptr_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v16->f0x8_8 == 0) {
                    sub_1455db994();
                    v17 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v15;
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v19 = v18->f0x8_8;
                    if (v19 != 0) {
                        v20 = v19;
                    } else {
                        sub_1455db994();
                        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v20 = v21->f0x8_8;
                    }
                } else {
                    v17 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v15;
                    v20 = 1;
                }
                v22 = ((uint64_t)((uint8_t)v17 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v22 = *(uint32_u *)v22 | 0x20;
                if (v20 == 0) {
                    sub_1455db994();
                    v23 = (v17 & 0xffffffffffffff00) | *(uint8_t *)v15;
                    v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v25 = v24->f0x8_8;
                    if (v25 != 0) {
                        v26 = v25;
                    } else {
                        sub_1455db994();
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v26 = v27->f0x8_8;
                    }
                } else {
                    v23 = (v17 & 0xffffffffffffff00) | *(uint8_t *)v15;
                    v26 = 1;
                }
                v28 = ((uint64_t)((uint8_t)v23 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v28 = *(uint32_u *)v28 | 0x20;
                if (v26 == 0) {
                    sub_1455db994();
                    rbp = (v23 & 0xffffffffffffff00) | *(uint8_t *)v15;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v23 & 0xffffffffffffff00) | *(uint8_t *)v15;
                }
                v13 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
            }
            *(uint8_t *)v13 = *(uint8_t *)v13 | 0x20;
            v29 = *(v256_u *)a1;
            *(v256_u *)(g_148fce120 + v3) = *(v256_u *)(a1 + 32);
            *(v256_u *)(g_148fce100 + v3) = v29;
            if (v3 == 3280) {
                return (uint64_t)&g_148fcdeb0;
            }
            v3 = v3 + 656;
        }
    }
    v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v31 = v30->f0x8_8;
    if (v31 == 0) {
        sub_1455db994();
        v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v33 = v32->f0x8_8;
    } else {
        v33 = v31;
    }
    v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v35 = *(ptr_u *)v34;
    if (v35 != NULL) {
        if (v33 == 0) {
            sub_1455db994();
            v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v35 = *(ptr_u *)v34;
            v33 = v36->f0x8_8;
        }
        v35->f0x20_64 = v35->f0x20_64 | 0x10000000000;
    }
    if (v33 == 0) {
        sub_1455db994();
        v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v33 = v37->f0x8_8;
    }
    v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v39 = *(ptr_u *)v38;
    if (v39 != NULL) {
        if (v33 == 0) {
            sub_1455db994();
            v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v39 = *(ptr_u *)v38;
            v33 = v40->f0x8_8;
        }
        v39->f0x20_64 = v39->f0x20_64 | 0x10000000000;
    }
    if (v33 == 0) {
        sub_1455db994();
    }
    v41 = *(uint8_t *)v1;
    if (v41 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
        v42 = (uint64_t)&g_148fcf8c4;
        v43 = 0x10000000000;
    } else {
        v44 = (void *)*(uint64_t __seg_gs *)0x58;
        v43 = *(uint64_u *)v44 + 4756;
        if (*(uint8_t *)(*(uint64_u *)(v44 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v45 = *(uint8_t *)v43;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v46 = *(uint8_t *)v1;
                v47 = ((uint64_t)(v45 + (uint32_t)v46) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v47 = *(uint32_u *)v47 | 0x20;
                v48 = v45;
                v49 = v46;
            } else {
                sub_1455db994();
                v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v51 = *(uint8_t *)v1;
                v52 = ((uint64_t)(v45 + (uint32_t)v51) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v52 = *(uint32_u *)v52 | 0x20;
                if (v50->f0x8_8 == 0) {
                    sub_1455db994();
                    v53 = *(uint8_t *)v43;
                    v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v54->f0x8_8 == 0) {
                        sub_1455db994();
                        v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v56 = ((uint64_t)(v53 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v56 = *(uint32_u *)v56 | 0x20;
                        if (v55->f0x8_8 != 0) {
                            v48 = *(uint8_t *)v43;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v48 = *(uint8_t *)v43;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                        sub_1455db994();
                        goto L_b23;
                    }
                    v48 = v53;
                    v49 = *(uint8_t *)v1;
                } else {
                    v48 = *(uint8_t *)v43;
                    v49 = v51;
                }
            }
            v57 = ((uint64_t)(v49 + (uint32_t)v48) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v57 = *(uint8_t *)v57 | 0x20;
        L_b23:
            v42 = ((uint64_t)(v48 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            v58 = (uint64_t)(v41 + (uint32_t)*(uint8_t *)v43) << 2;
            v59 = v58 + (uint64_t)g_148fcf880;
            *(uint32_u *)v59 = *(uint32_u *)v59 | 0x20;
            v60 = v58 + (uint64_t)g_148fcf898;
            *(uint8_t *)v60 = *(uint8_t *)v60 | 0x20;
            v42 = v58 + (uint64_t)&g_148fcf8b0;
        }
    }
    *(uint8_t *)v42 = *(uint8_t *)v42 | 0x20;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v61 = (void *)*(uint64_t __seg_gs *)0x58;
        v62 = *(uint8_t *)(*(uint64_u *)v61 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v61 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v62 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    v63 = *(v256_u *)a1;
    v64 = (*(uint8_t *)v1 + (uint64_t)v62) * 656;
    *(v256_u *)(g_148fce120 + v64) = *(v256_u *)(a1 + 32);
    *(v256_u *)(g_148fce100 + v64) = v63;
    return v64;
}

void sub_14533c260(void *a1)
{
    uint64_t rbx;
    uint64_t v1, v3, v17, v19, v24, v25, v30, v35, v42, v44, v48, v52, v55, v60, v64, v65, v66, v67, v68,
        v69;
    struct s_14533c260_34 *v2;
    v256_t v4, v5, v40, v41;
    struct s_14533c260_41 *v6;
    uint8_t v7, v8, v21, v22, v27, v28, v32, v36, v37, v38, v51, v53, v54, v56, v57, v59, v61;
    struct s_14533c260_42 *v9;
    struct s_14533c260_36 *v10, *v45;
    struct s_14533c260_43 *v11;
    struct s_14533c260_44 *v12;
    struct s_14533c260_37 *v13, *v49;
    struct s_14533c260_45 *v14;
    void *v15, *v16, *v33;
    struct s_14533c260_46 *v18;
    struct s_14533c260_47 *v20;
    struct s_14533c260_48 *v23;
    struct s_14533c260_49 *v26;
    struct s_14533c260_50 *v29;
    struct s_14533c260_35 *v31;
    struct s_14533c260_52 *v34;
    struct s_14533c260_53 *v39;
    struct s_14533c260_54 *v43;
    struct s_14533c260_57 *v46;
    struct s_14533c260_55 *v47;
    struct s_14533c260_56 *v50;
    struct s_14533c260_40 *v58;
    struct s_14533c260_58 *v62;
    struct s_14533c260_59 *v63;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 0;
        for (;;) {
            v4 = *(v256_u *)a1;
            v5 = *(v256_u *)(a1 + 32);
            *(v256_u *)(g_148fca700 + v3) = *(v256_u *)(a1 + 64);
            *(v256_u *)(g_148fca6e0 + v3) = v5;
            *(v256_u *)(g_148fca6c0 + v3) = v4;
            v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v7 = v6->f0x8_8;
            if (v7 != 0) {
                v8 = v7;
            } else {
                sub_1455db994();
                v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = v9->f0x8_8;
            }
            v10 = (struct s_14533c260_36 *)v2->f0x12a8_64;
            if (v10 != NULL) {
                if (v8 == 0) {
                    sub_1455db994();
                    v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v10 = (struct s_14533c260_36 *)v2->f0x12a8_64;
                    v8 = v11->f0x8_8;
                }
                v10->f0x20_64 = v10->f0x20_64 | 0x10000000000;
            }
            if (v8 == 0) {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = v12->f0x8_8;
            }
            v13 = (struct s_14533c260_37 *)v2->f0x1108_64;
            if (v13 != NULL) {
                if (v8 == 0) {
                    sub_1455db994();
                    v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v13 = (struct s_14533c260_37 *)v2->f0x1108_64;
                    v8 = v14->f0x8_8;
                }
                v13->f0x20_64 = v13->f0x20_64 | 0x10000000000;
            }
            if (v8 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 4;
                v15 = (void *)&g_148fcf8c4;
            } else {
                v16 = (void *)*(uint64_t __seg_gs *)0x58;
                v17 = *(uint64_u *)v16 + 4756;
                v18 = *(ptr_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v18->f0x8_8 == 0) {
                    sub_1455db994();
                    v19 = (rbx & 0xffffffffffffff00) | *(uint8_t *)v17;
                    v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v21 = v20->f0x8_8;
                    if (v21 != 0) {
                        v22 = v21;
                    } else {
                        sub_1455db994();
                        v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v22 = v23->f0x8_8;
                    }
                } else {
                    v19 = (rbx & 0xffffffffffffff00) | *(uint8_t *)v17;
                    v22 = 1;
                }
                v24 = ((uint64_t)((uint8_t)v19 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v24 = *(uint32_u *)v24 | 4;
                if (v22 == 0) {
                    sub_1455db994();
                    v25 = (v19 & 0xffffffffffffff00) | *(uint8_t *)v17;
                    v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v27 = v26->f0x8_8;
                    if (v27 != 0) {
                        v28 = v27;
                    } else {
                        sub_1455db994();
                        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v28 = v29->f0x8_8;
                    }
                } else {
                    v25 = (v19 & 0xffffffffffffff00) | *(uint8_t *)v17;
                    v28 = 1;
                }
                v30 = ((uint64_t)((uint8_t)v25 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v30 = *(uint32_u *)v30 | 4;
                if (v28 == 0) {
                    sub_1455db994();
                    rbx = (v25 & 0xffffffffffffff00) | *(uint8_t *)v17;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbx = (v25 & 0xffffffffffffff00) | *(uint8_t *)v17;
                }
                v15 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbx + (uint32_t)*(uint8_t *)v1) << 2);
            }
            *(uint8_t *)v15 = *(uint8_t *)v15 | 4;
            if (v3 == 1700) {
                return;
            }
            v3 = v3 + 340;
        }
    }
    v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v32 = v31->f0x8_8;
    if (v32 == 0) {
        sub_1455db994();
        v33 = (void *)*(uint64_t __seg_gs *)0x58;
        v34 = *(ptr_u *)(v33 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v35 = *(uint64_u *)v33 + 4756;
        v36 = v34->f0x8_8;
        v37 = *(uint8_t *)v35;
        if (v36 != 0) {
            v38 = v36;
        } else {
            sub_1455db994();
            v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v38 = v39->f0x8_8;
        }
    } else {
        v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v37 = *(uint8_t *)v35;
        v38 = v32;
    }
    v40 = *(v256_u *)a1;
    v41 = *(v256_u *)(a1 + 32);
    v42 = (*(uint8_t *)v1 + (uint64_t)v37) * 340;
    *(v256_u *)(g_148fca700 + v42) = *(v256_u *)(a1 + 64);
    *(v256_u *)(g_148fca6e0 + v42) = v41;
    *(v256_u *)(g_148fca6c0 + v42) = v40;
    if (v38 == 0) {
        sub_1455db994();
        v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v38 = v43->f0x8_8;
    }
    v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v45 = *(ptr_u *)v44;
    if (v45 != NULL) {
        if (v38 == 0) {
            sub_1455db994();
            v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v45 = *(ptr_u *)v44;
            v38 = v46->f0x8_8;
        }
        v45->f0x20_64 = v45->f0x20_64 | 0x10000000000;
    }
    if (v38 == 0) {
        sub_1455db994();
        v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v38 = v47->f0x8_8;
    }
    v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v49 = *(ptr_u *)v48;
    if (v49 != NULL) {
        if (v38 == 0) {
            sub_1455db994();
            v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v49 = *(ptr_u *)v48;
            v38 = v50->f0x8_8;
        }
        v49->f0x20_64 = v49->f0x20_64 | 0x10000000000;
    }
    if (v38 == 0) {
        sub_1455db994();
    }
    v51 = *(uint8_t *)v1;
    if (v51 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 4;
        v52 = (uint64_t)&g_148fcf8c4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v53 = *(uint8_t *)v35;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v54 = *(uint8_t *)v1;
                v55 = ((uint64_t)(v53 + (uint32_t)v54) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v55 = *(uint32_u *)v55 | 4;
                v56 = v53;
                v57 = v54;
            } else {
                sub_1455db994();
                v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v59 = *(uint8_t *)v1;
                v60 = ((uint64_t)(v53 + (uint32_t)v59) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v60 = *(uint32_u *)v60 | 4;
                if (v58->f0x8_8 == 0) {
                    sub_1455db994();
                    v61 = *(uint8_t *)v35;
                    v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v62->f0x8_8 == 0) {
                        sub_1455db994();
                        v63 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v64 = v61 + (uint32_t)*(uint8_t *)v1;
                        v65 = (v64 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v65 = *(uint32_u *)v65 | 4;
                        if (v63->f0x8_8 != 0) {
                            v56 = *(uint8_t *)v35;
                            v52 = ((uint64_t)(v56 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v52 = *(uint8_t *)v52 | 4;
                            return;
                        }
                        sub_1455db994();
                        v56 = *(uint8_t *)v35;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v52 = ((uint64_t)(v56 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v52 = *(uint8_t *)v52 | 4;
                            return;
                        }
                        sub_1455db994();
                        v52 = ((uint64_t)(v56 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                        *(uint8_t *)v52 = *(uint8_t *)v52 | 4;
                        return;
                    }
                    v56 = v61;
                    v57 = *(uint8_t *)v1;
                } else {
                    v56 = *(uint8_t *)v35;
                    v57 = v59;
                }
            }
            v66 = ((uint64_t)(v57 + (uint32_t)v56) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v66 = *(uint8_t *)v66 | 4;
            v52 = ((uint64_t)(v56 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            *(uint8_t *)v52 = *(uint8_t *)v52 | 4;
            return;
        }
        v67 = (uint64_t)(v51 + (uint32_t)*(uint8_t *)v35) << 2;
        v68 = v67 + (uint64_t)g_148fcf880;
        *(uint32_u *)v68 = *(uint32_u *)v68 | 4;
        v69 = v67 + (uint64_t)g_148fcf898;
        *(uint8_t *)v69 = *(uint8_t *)v69 | 4;
        v52 = v67 + (uint64_t)&g_148fcf8b0;
    }
    *(uint8_t *)v52 = *(uint8_t *)v52 | 4;
    return;
}

void sub_14533c970(struct s_14533c970_0 *a1)
{
    uint64_t r14;
    uint64_t v1, v6, v10, v14, v15, v17, v20, v23, v27, v32, v35, v43, v45, v46, v47, v58, v65, v66, v67,
        v81, v86, v98, v103, v104, v109;
    struct s_14533c970_35 *v2;
    uint8_t v3, v5, v13, v18, v19, v21, v22, v24, v26, v28, v30, v31, v33, v36, v37, v38, v39, v40, v41,
        v42, v44, v52, v54, v56, v60, v63, v64, v68, v70, v72, v75, v76, v77, v78, v79, v83, v88, v89,
        v100, v101, v106, v107;
    struct s_14533c970_53 *v4;
    struct s_14533c970_36 *v7, *v91;
    struct s_14533c970_58 *v8;
    struct s_14533c970_54 *v9;
    struct s_14533c970_37 *v11, *v94;
    struct s_14533c970_55 *v12;
    void *v16, *v49, *v57, *v61, *v73, *v96;
    struct s_14533c970_41 *v25;
    struct s_14533c970_59 *v29;
    struct s_14533c970_60 *v34;
    uint32_t v48, v55, v59, v69, v71, v80, v84;
    struct s_14533c970_56 *v50;
    struct s_14533c970_34 *v51, *v82, *v85;
    struct s_14533c970_57 *v53;
    struct s_14533c970_61 *v62;
    struct s_14533c970_62 *v74;
    struct s_14533c970_42 *v87;
    struct s_14533c970_43 *v90;
    struct s_14533c970_44 *v92;
    struct s_14533c970_45 *v93;
    struct s_14533c970_46 *v95;
    struct s_14533c970_47 *v97;
    struct s_14533c970_48 *v99;
    struct s_14533c970_49 *v102;
    struct s_14533c970_50 *v105;
    struct s_14533c970_51 *v108;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v2->f0x8_8;
        if (v3 == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
        } else {
            v5 = v3;
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            if (v5 == 0) {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = *(ptr_u *)v6;
                v5 = v8->f0x8_8;
            }
            v7->f0x20_64 = v7->f0x20_64 | 0x10000000000;
        }
        if (v5 == 0) {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v9->f0x8_8;
        }
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v11 = *(ptr_u *)v10;
        if (v11 != NULL) {
            if (v5 == 0) {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11 = *(ptr_u *)v10;
                v5 = v12->f0x8_8;
            }
            v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
        }
        if (v5 == 0) {
            sub_1455db994();
        }
        v13 = *(uint8_t *)v1;
        if (v13 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v14 = (uint64_t)&g_148fcf8c4;
            v15 = v13;
        } else {
            v16 = (void *)*(uint64_t __seg_gs *)0x58;
            v17 = *(uint64_u *)v16 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v18 = *(uint8_t *)v17;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v19 = *(uint8_t *)v1;
                    v20 = ((uint64_t)(v18 + (uint32_t)v19) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v20 = *(uint32_u *)v20 | 0x20;
                    v21 = v18;
                    v22 = v19;
                    v23 = ((uint64_t)(v22 + (uint32_t)v21) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v23 = *(uint8_t *)v23 | 0x20;
                    v24 = *(uint8_t *)v1;
                    v14 = ((uint64_t)(v21 + (uint32_t)v24) << 2) + (uint64_t)&g_148fcf8b0;
                    v15 = v24;
                } else {
                    sub_1455db994();
                    v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v26 = *(uint8_t *)v1;
                    v27 = ((uint64_t)(v18 + (uint32_t)v26) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v27 = *(uint32_u *)v27 | 0x20;
                    if (v25->f0x8_8 == 0) {
                        sub_1455db994();
                        v28 = *(uint8_t *)v17;
                        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v29->f0x8_8 != 0) {
                            v30 = v28;
                            v31 = *(uint8_t *)v1;
                            v32 = ((uint64_t)(v31 + (uint32_t)v30) << 2) + (uint64_t)g_148fcf898;
                            *(uint8_t *)v32 = *(uint8_t *)v32 | 0x20;
                            v33 = *(uint8_t *)v1;
                            v14 = ((uint64_t)(v30 + (uint32_t)v33) << 2) + (uint64_t)&g_148fcf8b0;
                            v15 = v33;
                        } else {
                            sub_1455db994();
                            v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v35 = ((uint64_t)(v28 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v35 = *(uint32_u *)v35 | 0x20;
                            if (v34->f0x8_8 == 0) {
                                sub_1455db994();
                                v36 = *(uint8_t *)v17;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v37 = *(uint8_t *)v1;
                                    v14 = ((uint64_t)(v36 + (uint32_t)v37) << 2) + (uint64_t)&g_148fcf8b0;
                                    v15 = v37;
                                } else {
                                    sub_1455db994();
                                    v38 = *(uint8_t *)v1;
                                    v14 = ((uint64_t)(v36 + (uint32_t)v38) << 2) + (uint64_t)&g_148fcf8b0;
                                    v15 = v38;
                                }
                            } else {
                                v39 = *(uint8_t *)v17;
                                v40 = *(uint8_t *)v1;
                                v14 = ((uint64_t)(v39 + (uint32_t)v40) << 2) + (uint64_t)&g_148fcf8b0;
                                v15 = v40;
                            }
                        }
                    } else {
                        v41 = *(uint8_t *)v17;
                        v42 = v26;
                        v43 = ((uint64_t)(v42 + (uint32_t)v41) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v43 = *(uint8_t *)v43 | 0x20;
                        v44 = *(uint8_t *)v1;
                        v14 = ((uint64_t)(v41 + (uint32_t)v44) << 2) + (uint64_t)&g_148fcf8b0;
                        v15 = v44;
                    }
                }
            } else {
                v45 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v17) << 2;
                v46 = v45 + (uint64_t)g_148fcf880;
                *(uint32_u *)v46 = *(uint32_u *)v46 | 0x20;
                v47 = v45 + (uint64_t)g_148fcf898;
                *(uint8_t *)v47 = *(uint8_t *)v47 | 0x20;
                v14 = v45 + (uint64_t)&g_148fcf8b0;
                v15 = v13;
            }
        }
        *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
        v48 = a1->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = (void *)*(uint64_t __seg_gs *)0x58;
            v50 = *(ptr_u *)(v49 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v51 = *(ptr_u *)v49;
            v52 = v51->f0x1294_8;
            if (v50->f0x8_8 == 0) {
                sub_1455db994();
                v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = *(uint8_t *)v1;
                v54 = v53->f0x8_8;
                *(uint32_u *)(g_148fce060 + (v52 + v15) * 656) = v48;
                v55 = a1->f0x4_32;
                if (v54 != 0) {
                    v56 = v51->f0x1294_8;
                    v57 = (void *)v51 + 4756;
                    v58 = ((uint8_t)v15 + (uint64_t)v56) * 656;
                    *(uint32_u *)(g_148fce064 + v58) = v55;
                    v59 = a1->f0x8_32;
                    v60 = *(uint8_t *)v57;
                    goto L_b19;
                }
                sub_1455db994();
                v61 = (void *)*(uint64_t __seg_gs *)0x58;
                v62 = *(ptr_u *)(v61 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v63 = v51->f0x1294_8;
                if (v62->f0x8_8 != 0) {
                    v64 = v63;
                    v15 = ((uint64_t)v62 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v57 = (void *)v51 + 4756;
                    v65 = ((uint8_t)v15 + (uint64_t)v64) * 656;
                    *(uint32_u *)(g_148fce064 + v65) = v55;
                    v59 = a1->f0x8_32;
                    v60 = *(uint8_t *)v57;
                    goto L_b19;
                }
                sub_1455db994();
                v66 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v67 = *(uint8_t *)v1;
                v68 = *(uint8_t *)(v66 + 8);
                *(uint32_u *)(g_148fce064 + (v63 + v67) * 656) = v55;
                v69 = a1->f0x8_32;
                if (v68 != 0) {
                    v57 = (void *)v51 + 4756;
                    v70 = *(uint8_t *)v57;
                    *(uint32_u *)(g_148fce068 + ((uint8_t)v67 + (uint64_t)v70) * 656) = v69;
                    v71 = a1->f0xc_32;
                    v72 = *(uint8_t *)v57;
                    *(uint32_u *)(g_148fce06c + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
                    return;
                }
                sub_1455db994();
                v73 = (void *)*(uint64_t __seg_gs *)0x58;
                v74 = *(ptr_u *)(v73 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v75 = v51->f0x1294_8;
                if (v74->f0x8_8 != 0) {
                    v76 = v75;
                    v77 = *(uint8_t *)v1;
                    v57 = (void *)v51 + 4756;
                    *(uint32_u *)(g_148fce068 + (v77 + (uint64_t)v76) * 656) = v69;
                    v71 = a1->f0xc_32;
                    v72 = *(uint8_t *)v57;
                    *(uint32_u *)(g_148fce06c + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
                    return;
                }
                sub_1455db994();
                v78 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fce068 + (*(uint8_t *)v1 + (uint64_t)v75) * 656) = v69;
                v71 = a1->f0xc_32;
                if (v78 != 0) {
                    v57 = (void *)v51 + 4756;
                    v72 = *(uint8_t *)v57;
                    *(uint32_u *)(g_148fce06c + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
                    return;
                }
                sub_1455db994();
                v72 = v51->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)(g_148fce06c + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
                    return;
                }
                sub_1455db994();
                *(uint32_u *)(g_148fce06c + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
                return;
            }
            v79 = v52;
            v15 = ((uint64_t)v50 & 0xffffffffffffff00) | *(uint8_t *)v1;
            v57 = (void *)v51 + 4756;
            *(uint32_u *)(g_148fce060 + ((uint8_t)v15 + (uint64_t)v79) * 656) = v48;
            v80 = a1->f0x4_32;
            v81 = ((uint8_t)v15 + (uint64_t)v79) * 656;
            *(uint32_u *)(g_148fce064 + v81) = v80;
            v59 = a1->f0x8_32;
        } else {
            v82 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v83 = v82->f0x1294_8;
            v57 = (void *)v82 + 4756;
            *(uint32_u *)(g_148fce060 + ((uint8_t)v15 + (uint64_t)v83) * 656) = v48;
            v84 = a1->f0x4_32;
            v81 = ((uint8_t)v15 + (uint64_t)v83) * 656;
            *(uint32_u *)(g_148fce064 + v81) = v84;
            v59 = a1->f0x8_32;
        }
        v60 = *(uint8_t *)v57;
    L_b19:
        *(uint32_u *)(g_148fce068 + ((uint8_t)v15 + (uint64_t)v60) * 656) = v59;
        v71 = a1->f0xc_32;
        v72 = *(uint8_t *)v57;
        *(uint32_u *)(g_148fce06c + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
        return;
    }
    v85 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v86 = 0;
    do {
        v87 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v88 = v87->f0x8_8;
        if (v88 != 0) {
            v89 = v88;
        } else {
            sub_1455db994();
            v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v89 = v90->f0x8_8;
        }
        v91 = (struct s_14533c970_36 *)v85->f0x12a8_64;
        if (v91 != NULL) {
            if (v89 == 0) {
                sub_1455db994();
                v92 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v91 = (struct s_14533c970_36 *)v85->f0x12a8_64;
                v89 = v92->f0x8_8;
            }
            v91->f0x20_64 = v91->f0x20_64 | 0x10000000000;
        }
        if (v89 == 0) {
            sub_1455db994();
            v93 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v89 = v93->f0x8_8;
        }
        v94 = (struct s_14533c970_37 *)v85->f0x1108_64;
        if (v94 != NULL) {
            if (v89 == 0) {
                sub_1455db994();
                v95 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v94 = (struct s_14533c970_37 *)v85->f0x1108_64;
                v89 = v95->f0x8_8;
            }
            v94->f0x20_64 = v94->f0x20_64 | 0x10000000000;
        }
        if (v89 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v96 = (void *)&g_148fcf8c4;
        } else {
            v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v97->f0x8_8 == 0) {
                sub_1455db994();
                v98 = (r14 & 0xffffffffffffff00) | v85->f0x1294_8;
                v99 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v100 = v99->f0x8_8;
                if (v100 != 0) {
                    v101 = v100;
                } else {
                    sub_1455db994();
                    v102 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v101 = v102->f0x8_8;
                }
            } else {
                v98 = (r14 & 0xffffffffffffff00) | v85->f0x1294_8;
                v101 = 1;
            }
            v103 = ((uint64_t)((uint8_t)v98 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v103 = *(uint32_u *)v103 | 0x20;
            if (v101 == 0) {
                sub_1455db994();
                v104 = (v98 & 0xffffffffffffff00) | v85->f0x1294_8;
                v105 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v106 = v105->f0x8_8;
                if (v106 != 0) {
                    v107 = v106;
                } else {
                    sub_1455db994();
                    v108 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v107 = v108->f0x8_8;
                }
            } else {
                v104 = (v98 & 0xffffffffffffff00) | v85->f0x1294_8;
                v107 = 1;
            }
            v109 = ((uint64_t)((uint8_t)v104 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v109 = *(uint32_u *)v109 | 0x20;
            if (v107 == 0) {
                sub_1455db994();
                r14 = (v104 & 0xffffffffffffff00) | v85->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                r14 = (v104 & 0xffffffffffffff00) | v85->f0x1294_8;
            }
            v96 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)r14 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v96 = *(uint8_t *)v96 | 0x20;
        *(uint32_u *)(g_148fce060 + v86) = a1->f0x0_32;
        *(uint32_u *)(g_148fce064 + v86) = a1->f0x4_32;
        *(uint32_u *)(g_148fce068 + v86) = a1->f0x8_32;
        *(uint32_u *)(g_148fce06c + v86) = a1->f0xc_32;
        v86 = v86 + 656;
    } while (v86 != 3936);
    return;
}

void sub_14533d270(struct s_14533d270_0 *a1)
{
    uint64_t r14;
    uint64_t v1, v6, v10, v14, v15, v17, v20, v23, v27, v32, v35, v43, v45, v46, v47, v58, v65, v66, v67,
        v81, v86, v98, v103, v104, v109;
    struct s_14533d270_35 *v2;
    uint8_t v3, v5, v13, v18, v19, v21, v22, v24, v26, v28, v30, v31, v33, v36, v37, v38, v39, v40, v41,
        v42, v44, v52, v54, v56, v60, v63, v64, v68, v70, v72, v75, v76, v77, v78, v79, v83, v88, v89,
        v100, v101, v106, v107;
    struct s_14533d270_53 *v4;
    struct s_14533d270_36 *v7, *v91;
    struct s_14533d270_58 *v8;
    struct s_14533d270_54 *v9;
    struct s_14533d270_37 *v11, *v94;
    struct s_14533d270_55 *v12;
    void *v16, *v49, *v57, *v61, *v73, *v96;
    struct s_14533d270_41 *v25;
    struct s_14533d270_59 *v29;
    struct s_14533d270_60 *v34;
    uint32_t v48, v55, v59, v69, v71, v80, v84;
    struct s_14533d270_56 *v50;
    struct s_14533d270_34 *v51, *v82, *v85;
    struct s_14533d270_57 *v53;
    struct s_14533d270_61 *v62;
    struct s_14533d270_62 *v74;
    struct s_14533d270_42 *v87;
    struct s_14533d270_43 *v90;
    struct s_14533d270_44 *v92;
    struct s_14533d270_45 *v93;
    struct s_14533d270_46 *v95;
    struct s_14533d270_47 *v97;
    struct s_14533d270_48 *v99;
    struct s_14533d270_49 *v102;
    struct s_14533d270_50 *v105;
    struct s_14533d270_51 *v108;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v2->f0x8_8;
        if (v3 == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
        } else {
            v5 = v3;
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            if (v5 == 0) {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = *(ptr_u *)v6;
                v5 = v8->f0x8_8;
            }
            v7->f0x20_64 = v7->f0x20_64 | 0x10000000000;
        }
        if (v5 == 0) {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v9->f0x8_8;
        }
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v11 = *(ptr_u *)v10;
        if (v11 != NULL) {
            if (v5 == 0) {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11 = *(ptr_u *)v10;
                v5 = v12->f0x8_8;
            }
            v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
        }
        if (v5 == 0) {
            sub_1455db994();
        }
        v13 = *(uint8_t *)v1;
        if (v13 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v14 = (uint64_t)&g_148fcf8c4;
            v15 = v13;
        } else {
            v16 = (void *)*(uint64_t __seg_gs *)0x58;
            v17 = *(uint64_u *)v16 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v18 = *(uint8_t *)v17;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v19 = *(uint8_t *)v1;
                    v20 = ((uint64_t)(v18 + (uint32_t)v19) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v20 = *(uint32_u *)v20 | 0x20;
                    v21 = v18;
                    v22 = v19;
                    v23 = ((uint64_t)(v22 + (uint32_t)v21) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v23 = *(uint8_t *)v23 | 0x20;
                    v24 = *(uint8_t *)v1;
                    v14 = ((uint64_t)(v21 + (uint32_t)v24) << 2) + (uint64_t)&g_148fcf8b0;
                    v15 = v24;
                } else {
                    sub_1455db994();
                    v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v26 = *(uint8_t *)v1;
                    v27 = ((uint64_t)(v18 + (uint32_t)v26) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v27 = *(uint32_u *)v27 | 0x20;
                    if (v25->f0x8_8 == 0) {
                        sub_1455db994();
                        v28 = *(uint8_t *)v17;
                        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v29->f0x8_8 != 0) {
                            v30 = v28;
                            v31 = *(uint8_t *)v1;
                            v32 = ((uint64_t)(v31 + (uint32_t)v30) << 2) + (uint64_t)g_148fcf898;
                            *(uint8_t *)v32 = *(uint8_t *)v32 | 0x20;
                            v33 = *(uint8_t *)v1;
                            v14 = ((uint64_t)(v30 + (uint32_t)v33) << 2) + (uint64_t)&g_148fcf8b0;
                            v15 = v33;
                        } else {
                            sub_1455db994();
                            v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v35 = ((uint64_t)(v28 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v35 = *(uint32_u *)v35 | 0x20;
                            if (v34->f0x8_8 == 0) {
                                sub_1455db994();
                                v36 = *(uint8_t *)v17;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v37 = *(uint8_t *)v1;
                                    v14 = ((uint64_t)(v36 + (uint32_t)v37) << 2) + (uint64_t)&g_148fcf8b0;
                                    v15 = v37;
                                } else {
                                    sub_1455db994();
                                    v38 = *(uint8_t *)v1;
                                    v14 = ((uint64_t)(v36 + (uint32_t)v38) << 2) + (uint64_t)&g_148fcf8b0;
                                    v15 = v38;
                                }
                            } else {
                                v39 = *(uint8_t *)v17;
                                v40 = *(uint8_t *)v1;
                                v14 = ((uint64_t)(v39 + (uint32_t)v40) << 2) + (uint64_t)&g_148fcf8b0;
                                v15 = v40;
                            }
                        }
                    } else {
                        v41 = *(uint8_t *)v17;
                        v42 = v26;
                        v43 = ((uint64_t)(v42 + (uint32_t)v41) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v43 = *(uint8_t *)v43 | 0x20;
                        v44 = *(uint8_t *)v1;
                        v14 = ((uint64_t)(v41 + (uint32_t)v44) << 2) + (uint64_t)&g_148fcf8b0;
                        v15 = v44;
                    }
                }
            } else {
                v45 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v17) << 2;
                v46 = v45 + (uint64_t)g_148fcf880;
                *(uint32_u *)v46 = *(uint32_u *)v46 | 0x20;
                v47 = v45 + (uint64_t)g_148fcf898;
                *(uint8_t *)v47 = *(uint8_t *)v47 | 0x20;
                v14 = v45 + (uint64_t)&g_148fcf8b0;
                v15 = v13;
            }
        }
        *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
        v48 = a1->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = (void *)*(uint64_t __seg_gs *)0x58;
            v50 = *(ptr_u *)(v49 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v51 = *(ptr_u *)v49;
            v52 = v51->f0x1294_8;
            if (v50->f0x8_8 == 0) {
                sub_1455db994();
                v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = *(uint8_t *)v1;
                v54 = v53->f0x8_8;
                *(uint32_u *)(g_148fcdfc0 + (v52 + v15) * 656) = v48;
                v55 = a1->f0x4_32;
                if (v54 != 0) {
                    v56 = v51->f0x1294_8;
                    v57 = (void *)v51 + 4756;
                    v58 = ((uint8_t)v15 + (uint64_t)v56) * 656;
                    *(uint32_u *)(g_148fcdfc4 + v58) = v55;
                    v59 = a1->f0x8_32;
                    v60 = *(uint8_t *)v57;
                    goto L_b19;
                }
                sub_1455db994();
                v61 = (void *)*(uint64_t __seg_gs *)0x58;
                v62 = *(ptr_u *)(v61 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v63 = v51->f0x1294_8;
                if (v62->f0x8_8 != 0) {
                    v64 = v63;
                    v15 = ((uint64_t)v62 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v57 = (void *)v51 + 4756;
                    v65 = ((uint8_t)v15 + (uint64_t)v64) * 656;
                    *(uint32_u *)(g_148fcdfc4 + v65) = v55;
                    v59 = a1->f0x8_32;
                    v60 = *(uint8_t *)v57;
                    goto L_b19;
                }
                sub_1455db994();
                v66 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v67 = *(uint8_t *)v1;
                v68 = *(uint8_t *)(v66 + 8);
                *(uint32_u *)(g_148fcdfc4 + (v63 + v67) * 656) = v55;
                v69 = a1->f0x8_32;
                if (v68 != 0) {
                    v57 = (void *)v51 + 4756;
                    v70 = *(uint8_t *)v57;
                    *(uint32_u *)(g_148fcdfc8 + ((uint8_t)v67 + (uint64_t)v70) * 656) = v69;
                    v71 = a1->f0xc_32;
                    v72 = *(uint8_t *)v57;
                    *(uint32_u *)(g_148fcdfcc + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
                    return;
                }
                sub_1455db994();
                v73 = (void *)*(uint64_t __seg_gs *)0x58;
                v74 = *(ptr_u *)(v73 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v75 = v51->f0x1294_8;
                if (v74->f0x8_8 != 0) {
                    v76 = v75;
                    v77 = *(uint8_t *)v1;
                    v57 = (void *)v51 + 4756;
                    *(uint32_u *)(g_148fcdfc8 + (v77 + (uint64_t)v76) * 656) = v69;
                    v71 = a1->f0xc_32;
                    v72 = *(uint8_t *)v57;
                    *(uint32_u *)(g_148fcdfcc + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
                    return;
                }
                sub_1455db994();
                v78 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fcdfc8 + (*(uint8_t *)v1 + (uint64_t)v75) * 656) = v69;
                v71 = a1->f0xc_32;
                if (v78 != 0) {
                    v57 = (void *)v51 + 4756;
                    v72 = *(uint8_t *)v57;
                    *(uint32_u *)(g_148fcdfcc + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
                    return;
                }
                sub_1455db994();
                v72 = v51->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)(g_148fcdfcc + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
                    return;
                }
                sub_1455db994();
                *(uint32_u *)(g_148fcdfcc + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
                return;
            }
            v79 = v52;
            v15 = ((uint64_t)v50 & 0xffffffffffffff00) | *(uint8_t *)v1;
            v57 = (void *)v51 + 4756;
            *(uint32_u *)(g_148fcdfc0 + ((uint8_t)v15 + (uint64_t)v79) * 656) = v48;
            v80 = a1->f0x4_32;
            v81 = ((uint8_t)v15 + (uint64_t)v79) * 656;
            *(uint32_u *)(g_148fcdfc4 + v81) = v80;
            v59 = a1->f0x8_32;
        } else {
            v82 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v83 = v82->f0x1294_8;
            v57 = (void *)v82 + 4756;
            *(uint32_u *)(g_148fcdfc0 + ((uint8_t)v15 + (uint64_t)v83) * 656) = v48;
            v84 = a1->f0x4_32;
            v81 = ((uint8_t)v15 + (uint64_t)v83) * 656;
            *(uint32_u *)(g_148fcdfc4 + v81) = v84;
            v59 = a1->f0x8_32;
        }
        v60 = *(uint8_t *)v57;
    L_b19:
        *(uint32_u *)(g_148fcdfc8 + ((uint8_t)v15 + (uint64_t)v60) * 656) = v59;
        v71 = a1->f0xc_32;
        v72 = *(uint8_t *)v57;
        *(uint32_u *)(g_148fcdfcc + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
        return;
    }
    v85 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v86 = 0;
    do {
        v87 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v88 = v87->f0x8_8;
        if (v88 != 0) {
            v89 = v88;
        } else {
            sub_1455db994();
            v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v89 = v90->f0x8_8;
        }
        v91 = (struct s_14533d270_36 *)v85->f0x12a8_64;
        if (v91 != NULL) {
            if (v89 == 0) {
                sub_1455db994();
                v92 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v91 = (struct s_14533d270_36 *)v85->f0x12a8_64;
                v89 = v92->f0x8_8;
            }
            v91->f0x20_64 = v91->f0x20_64 | 0x10000000000;
        }
        if (v89 == 0) {
            sub_1455db994();
            v93 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v89 = v93->f0x8_8;
        }
        v94 = (struct s_14533d270_37 *)v85->f0x1108_64;
        if (v94 != NULL) {
            if (v89 == 0) {
                sub_1455db994();
                v95 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v94 = (struct s_14533d270_37 *)v85->f0x1108_64;
                v89 = v95->f0x8_8;
            }
            v94->f0x20_64 = v94->f0x20_64 | 0x10000000000;
        }
        if (v89 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v96 = (void *)&g_148fcf8c4;
        } else {
            v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v97->f0x8_8 == 0) {
                sub_1455db994();
                v98 = (r14 & 0xffffffffffffff00) | v85->f0x1294_8;
                v99 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v100 = v99->f0x8_8;
                if (v100 != 0) {
                    v101 = v100;
                } else {
                    sub_1455db994();
                    v102 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v101 = v102->f0x8_8;
                }
            } else {
                v98 = (r14 & 0xffffffffffffff00) | v85->f0x1294_8;
                v101 = 1;
            }
            v103 = ((uint64_t)((uint8_t)v98 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v103 = *(uint32_u *)v103 | 0x20;
            if (v101 == 0) {
                sub_1455db994();
                v104 = (v98 & 0xffffffffffffff00) | v85->f0x1294_8;
                v105 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v106 = v105->f0x8_8;
                if (v106 != 0) {
                    v107 = v106;
                } else {
                    sub_1455db994();
                    v108 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v107 = v108->f0x8_8;
                }
            } else {
                v104 = (v98 & 0xffffffffffffff00) | v85->f0x1294_8;
                v107 = 1;
            }
            v109 = ((uint64_t)((uint8_t)v104 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v109 = *(uint32_u *)v109 | 0x20;
            if (v107 == 0) {
                sub_1455db994();
                r14 = (v104 & 0xffffffffffffff00) | v85->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                r14 = (v104 & 0xffffffffffffff00) | v85->f0x1294_8;
            }
            v96 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)r14 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v96 = *(uint8_t *)v96 | 0x20;
        *(uint32_u *)(g_148fcdfc0 + v86) = a1->f0x0_32;
        *(uint32_u *)(g_148fcdfc4 + v86) = a1->f0x4_32;
        *(uint32_u *)(g_148fcdfc8 + v86) = a1->f0x8_32;
        *(uint32_u *)(g_148fcdfcc + v86) = a1->f0xc_32;
        v86 = v86 + 656;
    } while (v86 != 3936);
    return;
}

void sub_14533db70(struct s_14533db70_0 *a1)
{
    uint64_t r14;
    uint64_t v1, v6, v10, v14, v15, v17, v20, v23, v27, v32, v35, v43, v45, v46, v47, v58, v65, v66, v67,
        v81, v86, v98, v103, v104, v109;
    struct s_14533db70_35 *v2;
    uint8_t v3, v5, v13, v18, v19, v21, v22, v24, v26, v28, v30, v31, v33, v36, v37, v38, v39, v40, v41,
        v42, v44, v52, v54, v56, v60, v63, v64, v68, v70, v72, v75, v76, v77, v78, v79, v83, v88, v89,
        v100, v101, v106, v107;
    struct s_14533db70_53 *v4;
    struct s_14533db70_36 *v7, *v91;
    struct s_14533db70_58 *v8;
    struct s_14533db70_54 *v9;
    struct s_14533db70_37 *v11, *v94;
    struct s_14533db70_55 *v12;
    void *v16, *v49, *v57, *v61, *v73, *v96;
    struct s_14533db70_41 *v25;
    struct s_14533db70_59 *v29;
    struct s_14533db70_60 *v34;
    uint32_t v48, v55, v59, v69, v71, v80, v84;
    struct s_14533db70_56 *v50;
    struct s_14533db70_34 *v51, *v82, *v85;
    struct s_14533db70_57 *v53;
    struct s_14533db70_61 *v62;
    struct s_14533db70_62 *v74;
    struct s_14533db70_42 *v87;
    struct s_14533db70_43 *v90;
    struct s_14533db70_44 *v92;
    struct s_14533db70_45 *v93;
    struct s_14533db70_46 *v95;
    struct s_14533db70_47 *v97;
    struct s_14533db70_48 *v99;
    struct s_14533db70_49 *v102;
    struct s_14533db70_50 *v105;
    struct s_14533db70_51 *v108;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v2->f0x8_8;
        if (v3 == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
        } else {
            v5 = v3;
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            if (v5 == 0) {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = *(ptr_u *)v6;
                v5 = v8->f0x8_8;
            }
            v7->f0x20_64 = v7->f0x20_64 | 0x10000000000;
        }
        if (v5 == 0) {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v9->f0x8_8;
        }
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v11 = *(ptr_u *)v10;
        if (v11 != NULL) {
            if (v5 == 0) {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11 = *(ptr_u *)v10;
                v5 = v12->f0x8_8;
            }
            v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
        }
        if (v5 == 0) {
            sub_1455db994();
        }
        v13 = *(uint8_t *)v1;
        if (v13 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v14 = (uint64_t)&g_148fcf8c4;
            v15 = v13;
        } else {
            v16 = (void *)*(uint64_t __seg_gs *)0x58;
            v17 = *(uint64_u *)v16 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v18 = *(uint8_t *)v17;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v19 = *(uint8_t *)v1;
                    v20 = ((uint64_t)(v18 + (uint32_t)v19) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v20 = *(uint32_u *)v20 | 0x20;
                    v21 = v18;
                    v22 = v19;
                    v23 = ((uint64_t)(v22 + (uint32_t)v21) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v23 = *(uint8_t *)v23 | 0x20;
                    v24 = *(uint8_t *)v1;
                    v14 = ((uint64_t)(v21 + (uint32_t)v24) << 2) + (uint64_t)&g_148fcf8b0;
                    v15 = v24;
                } else {
                    sub_1455db994();
                    v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v26 = *(uint8_t *)v1;
                    v27 = ((uint64_t)(v18 + (uint32_t)v26) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v27 = *(uint32_u *)v27 | 0x20;
                    if (v25->f0x8_8 == 0) {
                        sub_1455db994();
                        v28 = *(uint8_t *)v17;
                        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v29->f0x8_8 != 0) {
                            v30 = v28;
                            v31 = *(uint8_t *)v1;
                            v32 = ((uint64_t)(v31 + (uint32_t)v30) << 2) + (uint64_t)g_148fcf898;
                            *(uint8_t *)v32 = *(uint8_t *)v32 | 0x20;
                            v33 = *(uint8_t *)v1;
                            v14 = ((uint64_t)(v30 + (uint32_t)v33) << 2) + (uint64_t)&g_148fcf8b0;
                            v15 = v33;
                        } else {
                            sub_1455db994();
                            v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v35 = ((uint64_t)(v28 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v35 = *(uint32_u *)v35 | 0x20;
                            if (v34->f0x8_8 == 0) {
                                sub_1455db994();
                                v36 = *(uint8_t *)v17;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v37 = *(uint8_t *)v1;
                                    v14 = ((uint64_t)(v36 + (uint32_t)v37) << 2) + (uint64_t)&g_148fcf8b0;
                                    v15 = v37;
                                } else {
                                    sub_1455db994();
                                    v38 = *(uint8_t *)v1;
                                    v14 = ((uint64_t)(v36 + (uint32_t)v38) << 2) + (uint64_t)&g_148fcf8b0;
                                    v15 = v38;
                                }
                            } else {
                                v39 = *(uint8_t *)v17;
                                v40 = *(uint8_t *)v1;
                                v14 = ((uint64_t)(v39 + (uint32_t)v40) << 2) + (uint64_t)&g_148fcf8b0;
                                v15 = v40;
                            }
                        }
                    } else {
                        v41 = *(uint8_t *)v17;
                        v42 = v26;
                        v43 = ((uint64_t)(v42 + (uint32_t)v41) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v43 = *(uint8_t *)v43 | 0x20;
                        v44 = *(uint8_t *)v1;
                        v14 = ((uint64_t)(v41 + (uint32_t)v44) << 2) + (uint64_t)&g_148fcf8b0;
                        v15 = v44;
                    }
                }
            } else {
                v45 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v17) << 2;
                v46 = v45 + (uint64_t)g_148fcf880;
                *(uint32_u *)v46 = *(uint32_u *)v46 | 0x20;
                v47 = v45 + (uint64_t)g_148fcf898;
                *(uint8_t *)v47 = *(uint8_t *)v47 | 0x20;
                v14 = v45 + (uint64_t)&g_148fcf8b0;
                v15 = v13;
            }
        }
        *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
        v48 = a1->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = (void *)*(uint64_t __seg_gs *)0x58;
            v50 = *(ptr_u *)(v49 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v51 = *(ptr_u *)v49;
            v52 = v51->f0x1294_8;
            if (v50->f0x8_8 == 0) {
                sub_1455db994();
                v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = *(uint8_t *)v1;
                v54 = v53->f0x8_8;
                *(uint32_u *)(g_148fcdff0 + (v52 + v15) * 656) = v48;
                v55 = a1->f0x4_32;
                if (v54 != 0) {
                    v56 = v51->f0x1294_8;
                    v57 = (void *)v51 + 4756;
                    v58 = ((uint8_t)v15 + (uint64_t)v56) * 656;
                    *(uint32_u *)(g_148fcdff4 + v58) = v55;
                    v59 = a1->f0x8_32;
                    v60 = *(uint8_t *)v57;
                    goto L_b19;
                }
                sub_1455db994();
                v61 = (void *)*(uint64_t __seg_gs *)0x58;
                v62 = *(ptr_u *)(v61 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v63 = v51->f0x1294_8;
                if (v62->f0x8_8 != 0) {
                    v64 = v63;
                    v15 = ((uint64_t)v62 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v57 = (void *)v51 + 4756;
                    v65 = ((uint8_t)v15 + (uint64_t)v64) * 656;
                    *(uint32_u *)(g_148fcdff4 + v65) = v55;
                    v59 = a1->f0x8_32;
                    v60 = *(uint8_t *)v57;
                    goto L_b19;
                }
                sub_1455db994();
                v66 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v67 = *(uint8_t *)v1;
                v68 = *(uint8_t *)(v66 + 8);
                *(uint32_u *)(g_148fcdff4 + (v63 + v67) * 656) = v55;
                v69 = a1->f0x8_32;
                if (v68 != 0) {
                    v57 = (void *)v51 + 4756;
                    v70 = *(uint8_t *)v57;
                    *(uint32_u *)(g_148fcdff8 + ((uint8_t)v67 + (uint64_t)v70) * 656) = v69;
                    v71 = a1->f0xc_32;
                    v72 = *(uint8_t *)v57;
                    *(uint32_u *)(g_148fcdffc + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
                    return;
                }
                sub_1455db994();
                v73 = (void *)*(uint64_t __seg_gs *)0x58;
                v74 = *(ptr_u *)(v73 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v75 = v51->f0x1294_8;
                if (v74->f0x8_8 != 0) {
                    v76 = v75;
                    v77 = *(uint8_t *)v1;
                    v57 = (void *)v51 + 4756;
                    *(uint32_u *)(g_148fcdff8 + (v77 + (uint64_t)v76) * 656) = v69;
                    v71 = a1->f0xc_32;
                    v72 = *(uint8_t *)v57;
                    *(uint32_u *)(g_148fcdffc + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
                    return;
                }
                sub_1455db994();
                v78 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fcdff8 + (*(uint8_t *)v1 + (uint64_t)v75) * 656) = v69;
                v71 = a1->f0xc_32;
                if (v78 != 0) {
                    v57 = (void *)v51 + 4756;
                    v72 = *(uint8_t *)v57;
                    *(uint32_u *)(g_148fcdffc + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
                    return;
                }
                sub_1455db994();
                v72 = v51->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)(g_148fcdffc + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
                    return;
                }
                sub_1455db994();
                *(uint32_u *)(g_148fcdffc + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
                return;
            }
            v79 = v52;
            v15 = ((uint64_t)v50 & 0xffffffffffffff00) | *(uint8_t *)v1;
            v57 = (void *)v51 + 4756;
            *(uint32_u *)(g_148fcdff0 + ((uint8_t)v15 + (uint64_t)v79) * 656) = v48;
            v80 = a1->f0x4_32;
            v81 = ((uint8_t)v15 + (uint64_t)v79) * 656;
            *(uint32_u *)(g_148fcdff4 + v81) = v80;
            v59 = a1->f0x8_32;
        } else {
            v82 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v83 = v82->f0x1294_8;
            v57 = (void *)v82 + 4756;
            *(uint32_u *)(g_148fcdff0 + ((uint8_t)v15 + (uint64_t)v83) * 656) = v48;
            v84 = a1->f0x4_32;
            v81 = ((uint8_t)v15 + (uint64_t)v83) * 656;
            *(uint32_u *)(g_148fcdff4 + v81) = v84;
            v59 = a1->f0x8_32;
        }
        v60 = *(uint8_t *)v57;
    L_b19:
        *(uint32_u *)(g_148fcdff8 + ((uint8_t)v15 + (uint64_t)v60) * 656) = v59;
        v71 = a1->f0xc_32;
        v72 = *(uint8_t *)v57;
        *(uint32_u *)(g_148fcdffc + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
        return;
    }
    v85 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v86 = 0;
    do {
        v87 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v88 = v87->f0x8_8;
        if (v88 != 0) {
            v89 = v88;
        } else {
            sub_1455db994();
            v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v89 = v90->f0x8_8;
        }
        v91 = (struct s_14533db70_36 *)v85->f0x12a8_64;
        if (v91 != NULL) {
            if (v89 == 0) {
                sub_1455db994();
                v92 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v91 = (struct s_14533db70_36 *)v85->f0x12a8_64;
                v89 = v92->f0x8_8;
            }
            v91->f0x20_64 = v91->f0x20_64 | 0x10000000000;
        }
        if (v89 == 0) {
            sub_1455db994();
            v93 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v89 = v93->f0x8_8;
        }
        v94 = (struct s_14533db70_37 *)v85->f0x1108_64;
        if (v94 != NULL) {
            if (v89 == 0) {
                sub_1455db994();
                v95 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v94 = (struct s_14533db70_37 *)v85->f0x1108_64;
                v89 = v95->f0x8_8;
            }
            v94->f0x20_64 = v94->f0x20_64 | 0x10000000000;
        }
        if (v89 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v96 = (void *)&g_148fcf8c4;
        } else {
            v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v97->f0x8_8 == 0) {
                sub_1455db994();
                v98 = (r14 & 0xffffffffffffff00) | v85->f0x1294_8;
                v99 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v100 = v99->f0x8_8;
                if (v100 != 0) {
                    v101 = v100;
                } else {
                    sub_1455db994();
                    v102 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v101 = v102->f0x8_8;
                }
            } else {
                v98 = (r14 & 0xffffffffffffff00) | v85->f0x1294_8;
                v101 = 1;
            }
            v103 = ((uint64_t)((uint8_t)v98 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v103 = *(uint32_u *)v103 | 0x20;
            if (v101 == 0) {
                sub_1455db994();
                v104 = (v98 & 0xffffffffffffff00) | v85->f0x1294_8;
                v105 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v106 = v105->f0x8_8;
                if (v106 != 0) {
                    v107 = v106;
                } else {
                    sub_1455db994();
                    v108 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v107 = v108->f0x8_8;
                }
            } else {
                v104 = (v98 & 0xffffffffffffff00) | v85->f0x1294_8;
                v107 = 1;
            }
            v109 = ((uint64_t)((uint8_t)v104 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v109 = *(uint32_u *)v109 | 0x20;
            if (v107 == 0) {
                sub_1455db994();
                r14 = (v104 & 0xffffffffffffff00) | v85->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                r14 = (v104 & 0xffffffffffffff00) | v85->f0x1294_8;
            }
            v96 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)r14 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v96 = *(uint8_t *)v96 | 0x20;
        *(uint32_u *)(g_148fcdff0 + v86) = a1->f0x0_32;
        *(uint32_u *)(g_148fcdff4 + v86) = a1->f0x4_32;
        *(uint32_u *)(g_148fcdff8 + v86) = a1->f0x8_32;
        *(uint32_u *)(g_148fcdffc + v86) = a1->f0xc_32;
        v86 = v86 + 656;
    } while (v86 != 3936);
    return;
}

void sub_14533e470(struct s_14533e470_0 *a1)
{
    uint64_t r14;
    uint64_t v1, v6, v10, v14, v15, v17, v20, v23, v27, v32, v35, v43, v45, v46, v47, v58, v65, v66, v67,
        v81, v86, v98, v103, v104, v109;
    struct s_14533e470_35 *v2;
    uint8_t v3, v5, v13, v18, v19, v21, v22, v24, v26, v28, v30, v31, v33, v36, v37, v38, v39, v40, v41,
        v42, v44, v52, v54, v56, v60, v63, v64, v68, v70, v72, v75, v76, v77, v78, v79, v83, v88, v89,
        v100, v101, v106, v107;
    struct s_14533e470_53 *v4;
    struct s_14533e470_36 *v7, *v91;
    struct s_14533e470_58 *v8;
    struct s_14533e470_54 *v9;
    struct s_14533e470_37 *v11, *v94;
    struct s_14533e470_55 *v12;
    void *v16, *v49, *v57, *v61, *v73, *v96;
    struct s_14533e470_41 *v25;
    struct s_14533e470_59 *v29;
    struct s_14533e470_60 *v34;
    uint32_t v48, v55, v59, v69, v71, v80, v84;
    struct s_14533e470_56 *v50;
    struct s_14533e470_34 *v51, *v82, *v85;
    struct s_14533e470_57 *v53;
    struct s_14533e470_61 *v62;
    struct s_14533e470_62 *v74;
    struct s_14533e470_42 *v87;
    struct s_14533e470_43 *v90;
    struct s_14533e470_44 *v92;
    struct s_14533e470_45 *v93;
    struct s_14533e470_46 *v95;
    struct s_14533e470_47 *v97;
    struct s_14533e470_48 *v99;
    struct s_14533e470_49 *v102;
    struct s_14533e470_50 *v105;
    struct s_14533e470_51 *v108;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v2->f0x8_8;
        if (v3 == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
        } else {
            v5 = v3;
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            if (v5 == 0) {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = *(ptr_u *)v6;
                v5 = v8->f0x8_8;
            }
            v7->f0x20_64 = v7->f0x20_64 | 0x10000000000;
        }
        if (v5 == 0) {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v9->f0x8_8;
        }
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v11 = *(ptr_u *)v10;
        if (v11 != NULL) {
            if (v5 == 0) {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11 = *(ptr_u *)v10;
                v5 = v12->f0x8_8;
            }
            v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
        }
        if (v5 == 0) {
            sub_1455db994();
        }
        v13 = *(uint8_t *)v1;
        if (v13 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v14 = (uint64_t)&g_148fcf8c4;
            v15 = v13;
        } else {
            v16 = (void *)*(uint64_t __seg_gs *)0x58;
            v17 = *(uint64_u *)v16 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v18 = *(uint8_t *)v17;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v19 = *(uint8_t *)v1;
                    v20 = ((uint64_t)(v18 + (uint32_t)v19) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v20 = *(uint32_u *)v20 | 0x20;
                    v21 = v18;
                    v22 = v19;
                    v23 = ((uint64_t)(v22 + (uint32_t)v21) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v23 = *(uint8_t *)v23 | 0x20;
                    v24 = *(uint8_t *)v1;
                    v14 = ((uint64_t)(v21 + (uint32_t)v24) << 2) + (uint64_t)&g_148fcf8b0;
                    v15 = v24;
                } else {
                    sub_1455db994();
                    v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v26 = *(uint8_t *)v1;
                    v27 = ((uint64_t)(v18 + (uint32_t)v26) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v27 = *(uint32_u *)v27 | 0x20;
                    if (v25->f0x8_8 == 0) {
                        sub_1455db994();
                        v28 = *(uint8_t *)v17;
                        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v29->f0x8_8 != 0) {
                            v30 = v28;
                            v31 = *(uint8_t *)v1;
                            v32 = ((uint64_t)(v31 + (uint32_t)v30) << 2) + (uint64_t)g_148fcf898;
                            *(uint8_t *)v32 = *(uint8_t *)v32 | 0x20;
                            v33 = *(uint8_t *)v1;
                            v14 = ((uint64_t)(v30 + (uint32_t)v33) << 2) + (uint64_t)&g_148fcf8b0;
                            v15 = v33;
                        } else {
                            sub_1455db994();
                            v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v35 = ((uint64_t)(v28 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v35 = *(uint32_u *)v35 | 0x20;
                            if (v34->f0x8_8 == 0) {
                                sub_1455db994();
                                v36 = *(uint8_t *)v17;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v37 = *(uint8_t *)v1;
                                    v14 = ((uint64_t)(v36 + (uint32_t)v37) << 2) + (uint64_t)&g_148fcf8b0;
                                    v15 = v37;
                                } else {
                                    sub_1455db994();
                                    v38 = *(uint8_t *)v1;
                                    v14 = ((uint64_t)(v36 + (uint32_t)v38) << 2) + (uint64_t)&g_148fcf8b0;
                                    v15 = v38;
                                }
                            } else {
                                v39 = *(uint8_t *)v17;
                                v40 = *(uint8_t *)v1;
                                v14 = ((uint64_t)(v39 + (uint32_t)v40) << 2) + (uint64_t)&g_148fcf8b0;
                                v15 = v40;
                            }
                        }
                    } else {
                        v41 = *(uint8_t *)v17;
                        v42 = v26;
                        v43 = ((uint64_t)(v42 + (uint32_t)v41) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v43 = *(uint8_t *)v43 | 0x20;
                        v44 = *(uint8_t *)v1;
                        v14 = ((uint64_t)(v41 + (uint32_t)v44) << 2) + (uint64_t)&g_148fcf8b0;
                        v15 = v44;
                    }
                }
            } else {
                v45 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v17) << 2;
                v46 = v45 + (uint64_t)g_148fcf880;
                *(uint32_u *)v46 = *(uint32_u *)v46 | 0x20;
                v47 = v45 + (uint64_t)g_148fcf898;
                *(uint8_t *)v47 = *(uint8_t *)v47 | 0x20;
                v14 = v45 + (uint64_t)&g_148fcf8b0;
                v15 = v13;
            }
        }
        *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
        v48 = a1->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = (void *)*(uint64_t __seg_gs *)0x58;
            v50 = *(ptr_u *)(v49 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v51 = *(ptr_u *)v49;
            v52 = v51->f0x1294_8;
            if (v50->f0x8_8 == 0) {
                sub_1455db994();
                v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = *(uint8_t *)v1;
                v54 = v53->f0x8_8;
                *(uint32_u *)(g_148fce030 + (v52 + v15) * 656) = v48;
                v55 = a1->f0x4_32;
                if (v54 != 0) {
                    v56 = v51->f0x1294_8;
                    v57 = (void *)v51 + 4756;
                    v58 = ((uint8_t)v15 + (uint64_t)v56) * 656;
                    *(uint32_u *)(g_148fce034 + v58) = v55;
                    v59 = a1->f0x8_32;
                    v60 = *(uint8_t *)v57;
                    goto L_b19;
                }
                sub_1455db994();
                v61 = (void *)*(uint64_t __seg_gs *)0x58;
                v62 = *(ptr_u *)(v61 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v63 = v51->f0x1294_8;
                if (v62->f0x8_8 != 0) {
                    v64 = v63;
                    v15 = ((uint64_t)v62 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v57 = (void *)v51 + 4756;
                    v65 = ((uint8_t)v15 + (uint64_t)v64) * 656;
                    *(uint32_u *)(g_148fce034 + v65) = v55;
                    v59 = a1->f0x8_32;
                    v60 = *(uint8_t *)v57;
                    goto L_b19;
                }
                sub_1455db994();
                v66 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v67 = *(uint8_t *)v1;
                v68 = *(uint8_t *)(v66 + 8);
                *(uint32_u *)(g_148fce034 + (v63 + v67) * 656) = v55;
                v69 = a1->f0x8_32;
                if (v68 != 0) {
                    v57 = (void *)v51 + 4756;
                    v70 = *(uint8_t *)v57;
                    *(uint32_u *)(g_148fce038 + ((uint8_t)v67 + (uint64_t)v70) * 656) = v69;
                    v71 = a1->f0xc_32;
                    v72 = *(uint8_t *)v57;
                    *(uint32_u *)(g_148fce03c + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
                    return;
                }
                sub_1455db994();
                v73 = (void *)*(uint64_t __seg_gs *)0x58;
                v74 = *(ptr_u *)(v73 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v75 = v51->f0x1294_8;
                if (v74->f0x8_8 != 0) {
                    v76 = v75;
                    v77 = *(uint8_t *)v1;
                    v57 = (void *)v51 + 4756;
                    *(uint32_u *)(g_148fce038 + (v77 + (uint64_t)v76) * 656) = v69;
                    v71 = a1->f0xc_32;
                    v72 = *(uint8_t *)v57;
                    *(uint32_u *)(g_148fce03c + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
                    return;
                }
                sub_1455db994();
                v78 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fce038 + (*(uint8_t *)v1 + (uint64_t)v75) * 656) = v69;
                v71 = a1->f0xc_32;
                if (v78 != 0) {
                    v57 = (void *)v51 + 4756;
                    v72 = *(uint8_t *)v57;
                    *(uint32_u *)(g_148fce03c + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
                    return;
                }
                sub_1455db994();
                v72 = v51->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)(g_148fce03c + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
                    return;
                }
                sub_1455db994();
                *(uint32_u *)(g_148fce03c + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
                return;
            }
            v79 = v52;
            v15 = ((uint64_t)v50 & 0xffffffffffffff00) | *(uint8_t *)v1;
            v57 = (void *)v51 + 4756;
            *(uint32_u *)(g_148fce030 + ((uint8_t)v15 + (uint64_t)v79) * 656) = v48;
            v80 = a1->f0x4_32;
            v81 = ((uint8_t)v15 + (uint64_t)v79) * 656;
            *(uint32_u *)(g_148fce034 + v81) = v80;
            v59 = a1->f0x8_32;
        } else {
            v82 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v83 = v82->f0x1294_8;
            v57 = (void *)v82 + 4756;
            *(uint32_u *)(g_148fce030 + ((uint8_t)v15 + (uint64_t)v83) * 656) = v48;
            v84 = a1->f0x4_32;
            v81 = ((uint8_t)v15 + (uint64_t)v83) * 656;
            *(uint32_u *)(g_148fce034 + v81) = v84;
            v59 = a1->f0x8_32;
        }
        v60 = *(uint8_t *)v57;
    L_b19:
        *(uint32_u *)(g_148fce038 + ((uint8_t)v15 + (uint64_t)v60) * 656) = v59;
        v71 = a1->f0xc_32;
        v72 = *(uint8_t *)v57;
        *(uint32_u *)(g_148fce03c + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v71;
        return;
    }
    v85 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v86 = 0;
    do {
        v87 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v88 = v87->f0x8_8;
        if (v88 != 0) {
            v89 = v88;
        } else {
            sub_1455db994();
            v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v89 = v90->f0x8_8;
        }
        v91 = (struct s_14533e470_36 *)v85->f0x12a8_64;
        if (v91 != NULL) {
            if (v89 == 0) {
                sub_1455db994();
                v92 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v91 = (struct s_14533e470_36 *)v85->f0x12a8_64;
                v89 = v92->f0x8_8;
            }
            v91->f0x20_64 = v91->f0x20_64 | 0x10000000000;
        }
        if (v89 == 0) {
            sub_1455db994();
            v93 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v89 = v93->f0x8_8;
        }
        v94 = (struct s_14533e470_37 *)v85->f0x1108_64;
        if (v94 != NULL) {
            if (v89 == 0) {
                sub_1455db994();
                v95 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v94 = (struct s_14533e470_37 *)v85->f0x1108_64;
                v89 = v95->f0x8_8;
            }
            v94->f0x20_64 = v94->f0x20_64 | 0x10000000000;
        }
        if (v89 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v96 = (void *)&g_148fcf8c4;
        } else {
            v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v97->f0x8_8 == 0) {
                sub_1455db994();
                v98 = (r14 & 0xffffffffffffff00) | v85->f0x1294_8;
                v99 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v100 = v99->f0x8_8;
                if (v100 != 0) {
                    v101 = v100;
                } else {
                    sub_1455db994();
                    v102 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v101 = v102->f0x8_8;
                }
            } else {
                v98 = (r14 & 0xffffffffffffff00) | v85->f0x1294_8;
                v101 = 1;
            }
            v103 = ((uint64_t)((uint8_t)v98 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v103 = *(uint32_u *)v103 | 0x20;
            if (v101 == 0) {
                sub_1455db994();
                v104 = (v98 & 0xffffffffffffff00) | v85->f0x1294_8;
                v105 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v106 = v105->f0x8_8;
                if (v106 != 0) {
                    v107 = v106;
                } else {
                    sub_1455db994();
                    v108 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v107 = v108->f0x8_8;
                }
            } else {
                v104 = (v98 & 0xffffffffffffff00) | v85->f0x1294_8;
                v107 = 1;
            }
            v109 = ((uint64_t)((uint8_t)v104 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v109 = *(uint32_u *)v109 | 0x20;
            if (v107 == 0) {
                sub_1455db994();
                r14 = (v104 & 0xffffffffffffff00) | v85->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                r14 = (v104 & 0xffffffffffffff00) | v85->f0x1294_8;
            }
            v96 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)r14 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v96 = *(uint8_t *)v96 | 0x20;
        *(uint32_u *)(g_148fce030 + v86) = a1->f0x0_32;
        *(uint32_u *)(g_148fce034 + v86) = a1->f0x4_32;
        *(uint32_u *)(g_148fce038 + v86) = a1->f0x8_32;
        *(uint32_u *)(g_148fce03c + v86) = a1->f0xc_32;
        v86 = v86 + 656;
    } while (v86 != 3936);
    return;
}

void sub_14533ed70(void *a1)
{
    uint64_t v1, v3, v20, v27, v34, v40, v44, v48, v51, v56, v60, v61, v62, v63, v64, v65;
    struct s_14533ed70_34 *v2;
    struct s_14533ed70_41 *v4;
    uint8_t v5, v7, v15, v16, v17, v22, v23, v24, v28, v31, v35, v36, v37, v47, v49, v50, v52, v53, v55,
        v57;
    struct s_14533ed70_50 *v6;
    struct s_14533ed70_36 *v8, *v41;
    struct s_14533ed70_51 *v9;
    struct s_14533ed70_52 *v10;
    struct s_14533ed70_37 *v11, *v45;
    struct s_14533ed70_53 *v12;
    void *v13, *v19, *v26, *v29, *v32;
    struct s_14533ed70_55 *v14;
    struct s_14533ed70_56 *v18;
    struct s_14533ed70_57 *v21;
    struct s_14533ed70_58 *v25;
    struct s_14533ed70_35 *v30;
    struct s_14533ed70_42 *v33;
    struct s_14533ed70_43 *v38;
    struct s_14533ed70_44 *v39;
    struct s_14533ed70_47 *v42;
    struct s_14533ed70_45 *v43;
    struct s_14533ed70_46 *v46;
    struct s_14533ed70_40 *v54;
    struct s_14533ed70_48 *v58;
    struct s_14533ed70_49 *v59;
    uint8_t local_71;
    uint8_t local_70[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 0;
        for (;;) {
            *(uint128_u *)(g_148fca780 + v3) = *(uint128_u *)a1;
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 == 0) {
                sub_1455db994();
                v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v6->f0x8_8;
            } else {
                v7 = v5;
            }
            v8 = (struct s_14533ed70_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_14533ed70_36 *)v2->f0x12a8_64;
                    v7 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v10->f0x8_8;
            }
            v11 = (struct s_14533ed70_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_14533ed70_37 *)v2->f0x1108_64;
                    v7 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 == 1) {
                v13 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)local_70 = *(uint64_u *)v13 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v15 = *(uint8_t *)*(uint64_u *)local_70;
                    v16 = v14->f0x8_8;
                    local_71 = v15;
                    if (v16 != 0) {
                        v17 = v16;
                    } else {
                        sub_1455db994();
                        v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v17 = v18->f0x8_8;
                    }
                } else {
                    v19 = *(ptr_u *)local_70;
                    v15 = *(uint8_t *)v19;
                    local_71 = v15;
                    v17 = 1;
                }
                v20 = ((uint64_t)(v15 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v20 = *(uint32_u *)v20 | 4;
                if (v17 == 0) {
                    sub_1455db994();
                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v22 = *(uint8_t *)*(uint64_u *)local_70;
                    v23 = v21->f0x8_8;
                    local_71 = v22;
                    if (v23 != 0) {
                        v24 = v23;
                    } else {
                        sub_1455db994();
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = v25->f0x8_8;
                    }
                } else {
                    v26 = *(ptr_u *)local_70;
                    v22 = *(uint8_t *)v26;
                    local_71 = v22;
                    v24 = 1;
                }
                v27 = ((uint64_t)(v22 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v27 = *(uint32_u *)v27 | 4;
                if (v24 == 0) {
                    sub_1455db994();
                    v28 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint8_t *)local_70 = *(uint8_t *)*(uint64_u *)local_70;
                    if (v28 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint8_t *)local_70 = *(uint8_t *)*(uint64_u *)local_70;
                }
                v29 = (void *)&g_148fcf8b0 + ((uint64_t)(*(uint8_t *)local_70 + (uint32_t)*(uint8_t *)v1) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 4;
                v29 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v29 = *(uint8_t *)v29 | 4;
            if (v3 == 1700) {
                return;
            }
            v3 = v3 + 340;
        }
    }
    v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v31 = v30->f0x8_8;
    if (v31 == 0) {
        sub_1455db994();
        v32 = (void *)*(uint64_t __seg_gs *)0x58;
        v33 = *(ptr_u *)(v32 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v34 = *(uint64_u *)v32 + 4756;
        v35 = v33->f0x8_8;
        v36 = *(uint8_t *)v34;
        if (v35 != 0) {
            v37 = v35;
        } else {
            sub_1455db994();
            v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v37 = v38->f0x8_8;
        }
    } else {
        v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v36 = *(uint8_t *)v34;
        v37 = v31;
    }
    *(uint128_u *)(g_148fca780 + (*(uint8_t *)v1 + (uint64_t)v36) * 340) = *(uint128_u *)a1;
    if (v37 == 0) {
        sub_1455db994();
        v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v37 = v39->f0x8_8;
    }
    v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v41 = *(ptr_u *)v40;
    if (v41 != NULL) {
        if (v37 == 0) {
            sub_1455db994();
            v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v41 = *(ptr_u *)v40;
            v37 = v42->f0x8_8;
        }
        v41->f0x20_64 = v41->f0x20_64 | 0x10000000000;
    }
    if (v37 == 0) {
        sub_1455db994();
        v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v37 = v43->f0x8_8;
    }
    v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v45 = *(ptr_u *)v44;
    if (v45 != NULL) {
        if (v37 == 0) {
            sub_1455db994();
            v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v45 = *(ptr_u *)v44;
            v37 = v46->f0x8_8;
        }
        v45->f0x20_64 = v45->f0x20_64 | 0x10000000000;
    }
    if (v37 == 0) {
        sub_1455db994();
    }
    v47 = *(uint8_t *)v1;
    if (v47 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 4;
        v48 = (uint64_t)&g_148fcf8c4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = *(uint8_t *)v34;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v50 = *(uint8_t *)v1;
                v51 = ((uint64_t)(v49 + (uint32_t)v50) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v51 = *(uint32_u *)v51 | 4;
                v52 = v49;
                v53 = v50;
            } else {
                sub_1455db994();
                v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v55 = *(uint8_t *)v1;
                v56 = ((uint64_t)(v49 + (uint32_t)v55) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v56 = *(uint32_u *)v56 | 4;
                if (v54->f0x8_8 == 0) {
                    sub_1455db994();
                    v57 = *(uint8_t *)v34;
                    v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v58->f0x8_8 == 0) {
                        sub_1455db994();
                        v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v60 = v57 + (uint32_t)*(uint8_t *)v1;
                        v61 = (v60 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v61 = *(uint32_u *)v61 | 4;
                        if (v59->f0x8_8 != 0) {
                            v52 = *(uint8_t *)v34;
                            v48 = ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v48 = *(uint8_t *)v48 | 4;
                            return;
                        }
                        sub_1455db994();
                        v52 = *(uint8_t *)v34;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v48 = ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v48 = *(uint8_t *)v48 | 4;
                            return;
                        }
                        sub_1455db994();
                        v48 = ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                        *(uint8_t *)v48 = *(uint8_t *)v48 | 4;
                        return;
                    }
                    v52 = v57;
                    v53 = *(uint8_t *)v1;
                } else {
                    v52 = *(uint8_t *)v34;
                    v53 = v55;
                }
            }
            v62 = ((uint64_t)(v53 + (uint32_t)v52) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v62 = *(uint8_t *)v62 | 4;
            v48 = ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            *(uint8_t *)v48 = *(uint8_t *)v48 | 4;
            return;
        }
        v63 = (uint64_t)(v47 + (uint32_t)*(uint8_t *)v34) << 2;
        v64 = v63 + (uint64_t)g_148fcf880;
        *(uint32_u *)v64 = *(uint32_u *)v64 | 4;
        v65 = v63 + (uint64_t)g_148fcf898;
        *(uint8_t *)v65 = *(uint8_t *)v65 | 4;
        v48 = v63 + (uint64_t)&g_148fcf8b0;
    }
    *(uint8_t *)v48 = *(uint8_t *)v48 | 4;
    return;
}

void sub_14533f4a0(void *a1)
{
    uint64_t rsi;
    void *rdi;
    struct s_14533f4a0_33 *v1;
    uint64_t v2, v4, v15, v21, v22, v23, v28, v29, v30, v31, v42, v46, v52, v53, v54, v55, v56, v59, v65,
        v71;
    void *v3, *v32;
    struct s_14533f4a0_42 *v5;
    uint8_t v6, v7, v14, v16, v18, v19, v25, v26, v33, v35, v41, v43, v44, v45, v47, v49, v50, v61, v62,
        v67, v68, v73, v74;
    struct s_14533f4a0_43 *v8;
    struct s_14533f4a0_36 *v9, *v36;
    struct s_14533f4a0_44 *v10;
    struct s_14533f4a0_45 *v11;
    struct s_14533f4a0_37 *v12, *v39;
    struct s_14533f4a0_46 *v13;
    struct s_14533f4a0_48 *v17;
    struct s_14533f4a0_49 *v20;
    struct s_14533f4a0_50 *v24;
    struct s_14533f4a0_51 *v27;
    struct s_14533f4a0_53 *v34;
    struct s_14533f4a0_54 *v37;
    struct s_14533f4a0_55 *v38;
    struct s_14533f4a0_63 *v40;
    struct s_14533f4a0_64 *v48;
    struct s_14533f4a0_65 *v51;
    uint32_t v57, v64, v70, v76;
    struct s_14533f4a0_39 *v58;
    struct s_14533f4a0_56 *v60;
    struct s_14533f4a0_57 *v63;
    struct s_14533f4a0_58 *v66;
    struct s_14533f4a0_59 *v69;
    struct s_14533f4a0_60 *v72;
    struct s_14533f4a0_61 *v75;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = 0;
    v3 = (void *)g_148fcdeb0;
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v1->f0x1110_8 == 0) {
            rdi = a1 + (v2 << 4);
            v4 = 12;
            do {
                v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v5->f0x8_8;
                if (v6 != 0) {
                    v7 = v6;
                } else {
                    sub_1455db994();
                    v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v7 = v8->f0x8_8;
                }
                v9 = (struct s_14533f4a0_36 *)v1->f0x12a8_64;
                if (v9 != NULL) {
                    if (v7 == 0) {
                        sub_1455db994();
                        v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v9 = (struct s_14533f4a0_36 *)v1->f0x12a8_64;
                        v7 = v10->f0x8_8;
                    }
                    v9->f0x20_64 = v9->f0x20_64 | 0x10000000000;
                }
                if (v7 == 0) {
                    sub_1455db994();
                    v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v7 = v11->f0x8_8;
                }
                v12 = (struct s_14533f4a0_37 *)v1->f0x1108_64;
                if (v12 != NULL) {
                    if (v7 == 0) {
                        sub_1455db994();
                        v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v12 = (struct s_14533f4a0_37 *)v1->f0x1108_64;
                        v7 = v13->f0x8_8;
                    }
                    v12->f0x20_64 = v12->f0x20_64 | 0x10000000000;
                }
                if (v7 == 0) {
                    sub_1455db994();
                }
                v14 = v1->f0x1110_8;
                if (v14 != 1) {
                    *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                    *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                    *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                    v15 = (uint64_t)&g_148fcf8c4;
                } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v16 = v1->f0x1294_8;
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18 = v17->f0x8_8;
                    if (v18 != 0) {
                        v19 = v18;
                    } else {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v19 = v20->f0x8_8;
                    }
                    v21 = v16 + (uint32_t)v1->f0x1110_8;
                    v22 = (v21 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v22 = *(uint32_u *)v22 | 0x20;
                    if (v19 == 0) {
                        sub_1455db994();
                        v23 = (v21 & 0xffffffffffffff00) | v1->f0x1294_8;
                        v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v25 = v24->f0x8_8;
                        if (v25 != 0) {
                            v26 = v25;
                        } else {
                            sub_1455db994();
                            v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v26 = v27->f0x8_8;
                        }
                    } else {
                        v23 = (v21 & 0xffffffffffffff00) | v1->f0x1294_8;
                        v26 = 1;
                    }
                    v28 = ((uint64_t)((uint8_t)v23 + (uint32_t)v1->f0x1110_8) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v28 = *(uint32_u *)v28 | 0x20;
                    if (v26 == 0) {
                        sub_1455db994();
                        rsi = (v23 & 0xffffffffffffff00) | v1->f0x1294_8;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        rsi = (v23 & 0xffffffffffffff00) | v1->f0x1294_8;
                    }
                    v15 = ((uint64_t)((uint8_t)rsi + (uint32_t)v1->f0x1110_8) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v29 = (uint64_t)(v14 + (uint32_t)v1->f0x1294_8) << 2;
                    v30 = v29 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v30 = *(uint32_u *)v30 | 0x20;
                    v31 = v29 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v31 = *(uint8_t *)v31 | 0x20;
                    v15 = v29 + (uint64_t)&g_148fcf8b0;
                }
                *(uint8_t *)v15 = *(uint8_t *)v15 | 0x20;
                v32 = v3 + v4;
                *(uint32_u *)(v32 - 12) = *(uint32_u *)rdi;
                *(uint32_u *)(v32 - 8) = *(uint32_u *)(rdi + 4);
                *(uint32_u *)(v32 - 4) = *(uint32_u *)(rdi + 8);
                *(uint32_u *)v32 = *(uint32_u *)(rdi + 12);
                v4 = v4 + 656;
            } while (v4 != 3948);
        } else {
            v33 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (v33 == 0) {
                sub_1455db994();
                v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v35 = v34->f0x8_8;
            } else {
                v35 = v33;
            }
            v36 = (struct s_14533f4a0_36 *)v1->f0x12a8_64;
            if (v36 != NULL) {
                if (v35 == 0) {
                    sub_1455db994();
                    v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v36 = (struct s_14533f4a0_36 *)v1->f0x12a8_64;
                    v35 = v37->f0x8_8;
                }
                v36->f0x20_64 = v36->f0x20_64 | 0x10000000000;
            }
            if (v35 == 0) {
                sub_1455db994();
                v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v35 = v38->f0x8_8;
            }
            v39 = (struct s_14533f4a0_37 *)v1->f0x1108_64;
            if (v39 != NULL) {
                if (v35 == 0) {
                    sub_1455db994();
                    v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v39 = (struct s_14533f4a0_37 *)v1->f0x1108_64;
                    v35 = v40->f0x8_8;
                }
                v39->f0x20_64 = v39->f0x20_64 | 0x10000000000;
            }
            if (v35 == 0) {
                sub_1455db994();
            }
            v41 = v1->f0x1110_8;
            if (v41 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v42 = (uint64_t)&g_148fcf8c4;
            } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v43 = v1->f0x1294_8;
                v44 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (v44 != 0) {
                    v45 = v44;
                } else {
                    sub_1455db994();
                    v45 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                v46 = ((uint64_t)(v43 + (uint32_t)v1->f0x1110_8) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v46 = *(uint32_u *)v46 | 0x20;
                if (v45 == 0) {
                    sub_1455db994();
                    v47 = v1->f0x1294_8;
                    v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v49 = v48->f0x8_8;
                    if (v49 != 0) {
                        v50 = v49;
                    } else {
                        sub_1455db994();
                        v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v50 = v51->f0x8_8;
                    }
                } else {
                    v47 = v1->f0x1294_8;
                    v50 = 1;
                }
                v52 = ((uint64_t)(v47 + (uint32_t)v1->f0x1110_8) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v52 = *(uint32_u *)v52 | 0x20;
                if (v50 == 0) {
                    sub_1455db994();
                    rsi = ((uint64_t)g_148fcf880 & 0xffffffffffffff00) | v1->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rsi = v1->f0x1294_8;
                }
                v42 = ((uint64_t)((uint8_t)rsi + (uint32_t)v1->f0x1110_8) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v53 = (uint64_t)(v41 + (uint32_t)v1->f0x1294_8) << 2;
                v54 = v53 + (uint64_t)g_148fcf880;
                *(uint32_u *)v54 = *(uint32_u *)v54 | 0x20;
                v55 = v53 + (uint64_t)g_148fcf898;
                *(uint8_t *)v55 = *(uint8_t *)v55 | 0x20;
                v42 = v53 + (uint64_t)&g_148fcf8b0;
            }
            *(uint8_t *)v42 = *(uint8_t *)v42 | 0x20;
            v56 = v2 << 4;
            rdi = a1 + v56;
            v57 = *(uint32_u *)rdi;
            v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v58->f0x8_8 == 0) {
                sub_1455db994();
                v59 = (rsi & 0xffffffffffffff00) | v1->f0x1294_8;
                v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v61 = v60->f0x8_8;
                if (v61 != 0) {
                    v62 = v61;
                } else {
                    sub_1455db994();
                    v63 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v62 = v63->f0x8_8;
                }
            } else {
                v59 = v1->f0x1294_8;
                v62 = 1;
            }
            *(uint32_u *)(g_148fcdeb0 + (v1->f0x1110_8 + (uint64_t)(uint8_t)v59) * 656 + v56) = v57;
            v64 = *(uint32_u *)(rdi + 4);
            if (v62 == 0) {
                sub_1455db994();
                v65 = (v59 & 0xffffffffffffff00) | v1->f0x1294_8;
                v66 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v67 = v66->f0x8_8;
                if (v67 != 0) {
                    v68 = v67;
                } else {
                    sub_1455db994();
                    v69 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v68 = v69->f0x8_8;
                }
            } else {
                v65 = v1->f0x1294_8;
                v68 = 1;
            }
            *(uint32_u *)(g_148fcdeb0 + (v1->f0x1110_8 + (uint64_t)(uint8_t)v65) * 656 + v56 + 4) = v64;
            v70 = *(uint32_u *)(rdi + 8);
            if (v68 == 0) {
                sub_1455db994();
                v71 = (v65 & 0xffffffffffffff00) | v1->f0x1294_8;
                v72 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v73 = v72->f0x8_8;
                if (v73 != 0) {
                    v74 = v73;
                } else {
                    sub_1455db994();
                    v75 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v74 = v75->f0x8_8;
                }
            } else {
                v71 = v1->f0x1294_8;
                v74 = 1;
            }
            *(uint32_u *)(g_148fcdeb0 + (v1->f0x1110_8 + (uint64_t)(uint8_t)v71) * 656 + v56 + 8) = v70;
            v76 = *(uint32_u *)(rdi + 12);
            if (v74 == 0) {
                sub_1455db994();
                rsi = (v71 & 0xffffffffffffff00) | v1->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                rsi = v1->f0x1294_8;
            }
            *(uint32_u *)(g_148fcdeb0 + (v1->f0x1110_8 + (uint64_t)(uint8_t)rsi) * 656 + v56 + 12) = v76;
        }
        v2 = v2 + 1;
        v3 = v3 + 16;
    } while (v2 != 17);
    return;
}

uint64_t sub_14533fe70(float a1)
{
    uint64_t rbp;
    void *rbx;
    uint64_t v1, v3, v6, v15, v17, v22, v23, v28, v43, v50, v55, v56, v57, v58, v60, v62, v74, v79, v80,
        v85, v86, v91, v95, v99, v101, v104, v108, v112, v113, v114, v115, v116, v117;
    struct s_14533fe70_34 *v2, *v61;
    struct s_14533fe70_48 *v4;
    uint8_t v5, v13, v19, v20, v25, v26, v29, v30, v32, v34, v42, v45, v47, v48, v52, v53, v64, v65, v76,
        v77, v82, v83, v88, v90, v98, v102, v103, v105, v107, v109, v119;
    struct s_14533fe70_49 *v7;
    struct s_14533fe70_36 *v8, *v36, *v67, *v92;
    struct s_14533fe70_50 *v9;
    struct s_14533fe70_51 *v10;
    struct s_14533fe70_37 *v11, *v40, *v70, *v96;
    struct s_14533fe70_52 *v12;
    void *v14, *v35, *v39, *v44, *v59, *v72, *v100, *v118;
    struct s_14533fe70_53 *v16;
    struct s_14533fe70_54 *v18;
    struct s_14533fe70_55 *v21;
    struct s_14533fe70_56 *v24;
    struct s_14533fe70_57 *v27;
    struct s_14533fe70_35 *v31;
    struct s_14533fe70_70 *v33;
    struct s_14533fe70_79 *v37;
    struct s_14533fe70_71 *v38;
    struct s_14533fe70_72 *v41;
    struct s_14533fe70_44 *v46;
    struct s_14533fe70_45 *v49;
    struct s_14533fe70_80 *v51;
    struct s_14533fe70_81 *v54;
    struct s_14533fe70_59 *v63;
    struct s_14533fe70_60 *v66;
    struct s_14533fe70_61 *v68;
    struct s_14533fe70_62 *v69;
    struct s_14533fe70_63 *v71;
    struct s_14533fe70_64 *v73;
    struct s_14533fe70_65 *v75;
    struct s_14533fe70_66 *v78;
    struct s_14533fe70_67 *v81;
    struct s_14533fe70_68 *v84;
    struct s_14533fe70_41 *v87;
    struct s_14533fe70_74 *v89;
    struct s_14533fe70_78 *v93;
    struct s_14533fe70_75 *v94;
    struct s_14533fe70_77 *v97;
    struct s_14533fe70_47 *v106;
    struct s_14533fe70_83 *v110;
    struct s_14533fe70_84 *v111;
    uint8_t local_78[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_78 = v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020);
        v3 = 0;
        do {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = ((uint64_t)v7 & 0xffffffffffffff00) | v7->f0x8_8;
            }
            v8 = (struct s_14533fe70_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if ((uint8_t)v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_14533fe70_36 *)v2->f0x12a8_64;
                    v6 = ((uint64_t)v9 & 0xffffffffffffff00) | v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = ((uint64_t)v10 & 0xffffffffffffff00) | v10->f0x8_8;
            }
            v11 = (struct s_14533fe70_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if ((uint8_t)v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_14533fe70_37 *)v2->f0x1108_64;
                    v6 = ((uint64_t)v12 & 0xffffffffffffff00) | v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v6 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v6);
            }
            v13 = *(uint8_t *)v1;
            if (v13 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v14 = (void *)&g_148fcf8c4;
                v15 = (v6 & 0xffffffffffffff00) | v13;
            } else {
                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v16->f0x8_8 == 0) {
                    sub_1455db994();
                    v17 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v19 = v18->f0x8_8;
                    if (v19 != 0) {
                        v20 = v19;
                    } else {
                        sub_1455db994();
                        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v20 = v21->f0x8_8;
                    }
                } else {
                    v17 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v20 = 1;
                }
                v22 = ((uint64_t)((uint8_t)v17 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v22 = *(uint32_u *)v22 | 0x20;
                if (v20 == 0) {
                    sub_1455db994();
                    v23 = (v17 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v25 = v24->f0x8_8;
                    if (v25 != 0) {
                        v26 = v25;
                    } else {
                        sub_1455db994();
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v26 = v27->f0x8_8;
                    }
                } else {
                    v23 = (v17 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v26 = 1;
                }
                v28 = ((uint64_t)((uint8_t)v23 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v28 = *(uint32_u *)v28 | 0x20;
                if (v26 == 0) {
                    sub_1455db994();
                    rbp = (v23 & 0xffffffffffffff00) | v2->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v23 & 0xffffffffffffff00) | v2->f0x1294_8;
                }
                v29 = *(uint8_t *)v1;
                v14 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)v29) << 2);
                v15 = v29;
            }
            *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
            *(float_u *)(g_148fce070 + v3) = a1;
            v3 = v3 + 656;
        } while (v3 != 3936);
        v30 = (uint8_t)(uint64_t)&v2->f0x12a8_64;
    } else {
        v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v32 = v31->f0x8_8;
        if (v32 == 0) {
            sub_1455db994();
            v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v34 = v33->f0x8_8;
        } else {
            v34 = v32;
        }
        v35 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v36 = *(ptr_u *)v35;
        if (v36 != NULL) {
            if (v34 == 0) {
                sub_1455db994();
                v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v36 = *(ptr_u *)v35;
                v34 = v37->f0x8_8;
                rbx = v35;
            }
            v36->f0x20_64 = v36->f0x20_64 | 0x10000000000;
        }
        if (v34 == 0) {
            sub_1455db994();
            v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v34 = v38->f0x8_8;
        }
        v39 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
        v40 = *(ptr_u *)v39;
        if (v40 != NULL) {
            if (v34 == 0) {
                sub_1455db994();
                v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v40 = *(ptr_u *)v39;
                v34 = v41->f0x8_8;
                rbx = v39;
            }
            v40->f0x20_64 = v40->f0x20_64 | 0x10000000000;
        }
        if (v34 == 0) {
            sub_1455db994();
        }
        v42 = *(uint8_t *)v1;
        if (v42 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v43 = (uint64_t)&g_148fcf8c4;
        } else {
            v44 = (void *)*(uint64_t __seg_gs *)0x58;
            rbx = (void *)(*(uint64_u *)v44 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v44 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v45 = *(uint8_t *)rbx;
                v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v47 = v46->f0x8_8;
                if (v47 != 0) {
                    v48 = v47;
                } else {
                    sub_1455db994();
                    v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v48 = v49->f0x8_8;
                }
                v50 = ((uint64_t)(v45 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v50 = *(uint32_u *)v50 | 0x20;
                if (v48 == 0) {
                    sub_1455db994();
                    rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)rbx;
                    v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v52 = v51->f0x8_8;
                    if (v52 != 0) {
                        v53 = v52;
                    } else {
                        sub_1455db994();
                        v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v53 = v54->f0x8_8;
                    }
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)rbx;
                    v53 = 1;
                }
                v55 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v55 = *(uint32_u *)v55 | 0x20;
                if (v53 == 0) {
                    sub_1455db994();
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | *(uint8_t *)rbx);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | *(uint8_t *)rbx);
                }
                v43 = ((uint64_t)((uint8_t)(uint64_t)rbx + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v56 = (uint64_t)(v42 + (uint32_t)*(uint8_t *)rbx) << 2;
                v57 = v56 + (uint64_t)g_148fcf880;
                *(uint32_u *)v57 = *(uint32_u *)v57 | 0x20;
                v58 = v56 + (uint64_t)g_148fcf898;
                *(uint8_t *)v58 = *(uint8_t *)v58 | 0x20;
                v43 = v56 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v43 = *(uint8_t *)v43 | 0x20;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v59 = (void *)*(uint64_t __seg_gs *)0x58;
            v30 = *(uint8_t *)(*(uint64_u *)v59 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v59 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v30 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v15 = *(uint8_t *)v1;
        *(float_u *)(g_148fce070 + (v30 + v15) * 656) = a1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v60);
        v15 = (v60 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if (((uint8_t)v15 & 1) == 0) {
        v61 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v62 = 0;
        do {
            v63 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v64 = v63->f0x8_8;
            if (v64 != 0) {
                v65 = v64;
            } else {
                sub_1455db994();
                v66 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v65 = v66->f0x8_8;
            }
            v67 = (struct s_14533fe70_36 *)v61->f0x12a8_64;
            if (v67 != NULL) {
                if (v65 == 0) {
                    sub_1455db994();
                    v68 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v67 = (struct s_14533fe70_36 *)v61->f0x12a8_64;
                    v65 = v68->f0x8_8;
                }
                v67->f0x20_64 = v67->f0x20_64 | 0x10000000000;
            }
            if (v65 == 0) {
                sub_1455db994();
                v69 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v65 = v69->f0x8_8;
            }
            v70 = (struct s_14533fe70_37 *)v61->f0x1108_64;
            if (v70 != NULL) {
                if (v65 == 0) {
                    sub_1455db994();
                    v71 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v70 = (struct s_14533fe70_37 *)v61->f0x1108_64;
                    v65 = v71->f0x8_8;
                }
                v70->f0x20_64 = v70->f0x20_64 | 0x10000000000;
            }
            if (v65 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v72 = (void *)&g_148fcf8c4;
            } else {
                v73 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v73->f0x8_8 == 0) {
                    sub_1455db994();
                    v74 = (rbp & 0xffffffffffffff00) | v61->f0x1294_8;
                    v75 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v76 = v75->f0x8_8;
                    if (v76 != 0) {
                        v77 = v76;
                    } else {
                        sub_1455db994();
                        v78 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v77 = v78->f0x8_8;
                    }
                } else {
                    v74 = (rbp & 0xffffffffffffff00) | v61->f0x1294_8;
                    v77 = 1;
                }
                v79 = ((uint64_t)((uint8_t)v74 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v79 = *(uint32_u *)v79 | 0x20;
                if (v77 == 0) {
                    sub_1455db994();
                    v80 = (v74 & 0xffffffffffffff00) | v61->f0x1294_8;
                    v81 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v82 = v81->f0x8_8;
                    if (v82 != 0) {
                        v83 = v82;
                    } else {
                        sub_1455db994();
                        v84 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v83 = v84->f0x8_8;
                    }
                } else {
                    v80 = (v74 & 0xffffffffffffff00) | v61->f0x1294_8;
                    v83 = 1;
                }
                v85 = ((uint64_t)((uint8_t)v80 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v85 = *(uint32_u *)v85 | 0x20;
                if (v83 == 0) {
                    sub_1455db994();
                    rbp = (v80 & 0xffffffffffffff00) | v61->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v80 & 0xffffffffffffff00) | v61->f0x1294_8;
                }
                v72 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
            }
            *(uint8_t *)v72 = *(uint8_t *)v72 | 0x20;
            *(uint32_u *)(g_148fce07c + v62) = 0;
            v62 = v62 + 656;
        } while (v62 != 3936);
        v86 = (uint64_t)&g_148fcdeb0;
    } else {
        v87 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v88 = v87->f0x8_8;
        if (v88 == 0) {
            sub_1455db994();
            v89 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v90 = v89->f0x8_8;
        } else {
            v90 = v88;
        }
        v91 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v92 = *(ptr_u *)v91;
        if (v92 != NULL) {
            if (v90 == 0) {
                sub_1455db994();
                v93 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v92 = *(ptr_u *)v91;
                v90 = v93->f0x8_8;
                v30 = v91;
            }
            v92->f0x20_64 = v92->f0x20_64 | 0x10000000000;
        }
        if (v90 == 0) {
            sub_1455db994();
            v94 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v90 = v94->f0x8_8;
        }
        v95 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v96 = *(ptr_u *)v95;
        if (v96 != NULL) {
            if (v90 == 0) {
                sub_1455db994();
                v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v96 = *(ptr_u *)v95;
                v90 = v97->f0x8_8;
                v30 = v95;
            }
            v96->f0x20_64 = v96->f0x20_64 | 0x10000000000;
        }
        if (v90 == 0) {
            sub_1455db994();
        }
        v98 = *(uint8_t *)v1;
        if (v98 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v99 = (uint64_t)&g_148fcf8c4;
        } else {
            v100 = (void *)*(uint64_t __seg_gs *)0x58;
            v101 = *(uint64_u *)v100 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v100 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v102 = *(uint8_t *)v101;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v103 = *(uint8_t *)v1;
                    v104 = ((uint64_t)(v102 + (uint32_t)v103) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v104 = *(uint32_u *)v104 | 0x20;
                    v30 = v102;
                    v105 = v103;
                } else {
                    sub_1455db994();
                    v106 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v107 = *(uint8_t *)v1;
                    v108 = ((uint64_t)(v102 + (uint32_t)v107) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v108 = *(uint32_u *)v108 | 0x20;
                    if (v106->f0x8_8 == 0) {
                        sub_1455db994();
                        v109 = *(uint8_t *)v101;
                        v110 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v110->f0x8_8 == 0) {
                            sub_1455db994();
                            v111 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v112 = v109 + (uint32_t)*(uint8_t *)v1;
                            v113 = (v112 << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v113 = *(uint32_u *)v113 | 0x20;
                            if (v111->f0x8_8 != 0) {
                                v30 = *(uint8_t *)v101;
                                goto L_b47;
                            }
                            sub_1455db994();
                            v30 = *(uint8_t *)v101;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b47;
                            sub_1455db994();
                            goto L_b47;
                        }
                        v30 = v109;
                        v105 = *(uint8_t *)v1;
                    } else {
                        v30 = *(uint8_t *)v101;
                        v105 = v107;
                    }
                }
                v114 = ((uint64_t)(v105 + (uint32_t)v30) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v114 = *(uint8_t *)v114 | 0x20;
            L_b47:
                v99 = ((uint64_t)(v30 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v115 = (uint64_t)(v98 + (uint32_t)*(uint8_t *)v101) << 2;
                v116 = v115 + (uint64_t)g_148fcf880;
                *(uint32_u *)v116 = *(uint32_u *)v116 | 0x20;
                v117 = v115 + (uint64_t)g_148fcf898;
                *(uint8_t *)v117 = *(uint8_t *)v117 | 0x20;
                v99 = v115 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v99 = *(uint8_t *)v99 | 0x20;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v118 = (void *)*(uint64_t __seg_gs *)0x58;
            v119 = *(uint8_t *)(*(uint64_u *)v118 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v118 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v119 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v86 = (*(uint8_t *)v1 + (uint64_t)v119) * 656;
        *(uint32_u *)(g_148fce07c + v86) = 0;
    }
    return v86;
}

void sub_145340b70(float a1)
{
    uint64_t rbp;
    void *rbx;
    uint64_t v1, v3, v14, v17, v20, v23, v26, v40, v42, v45, v49, v53, v54, v55, v56, v57, v58;
    struct s_145340b70_34 *v2;
    struct s_145340b70_42 *v4;
    uint8_t v5, v7, v16, v18, v22, v24, v29, v31, v39, v43, v44, v46, v48, v50, v60;
    struct s_145340b70_50 *v6;
    struct s_145340b70_36 *v8, *v33;
    struct s_145340b70_51 *v9;
    struct s_145340b70_52 *v10;
    struct s_145340b70_37 *v11, *v37;
    struct s_145340b70_53 *v12;
    void *v13, *v27, *v32, *v36, *v41, *v59;
    struct s_145340b70_55 *v15;
    struct s_145340b70_56 *v19;
    struct s_145340b70_57 *v21;
    struct s_145340b70_58 *v25;
    struct s_145340b70_35 *v28;
    struct s_145340b70_43 *v30;
    struct s_145340b70_47 *v34;
    struct s_145340b70_44 *v35;
    struct s_145340b70_45 *v38;
    struct s_145340b70_41 *v47;
    struct s_145340b70_48 *v51;
    struct s_145340b70_49 *v52;
    uint64_t local_80;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 552;
        for (;;) {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 == 0) {
                sub_1455db994();
                v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v6->f0x8_8;
            } else {
                v7 = v5;
            }
            v8 = (struct s_145340b70_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_145340b70_36 *)v2->f0x12a8_64;
                    v7 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v10->f0x8_8;
            }
            v11 = (struct s_145340b70_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_145340b70_37 *)v2->f0x1108_64;
                    v7 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 == 1) {
                v13 = (void *)*(uint64_t __seg_gs *)0x58;
                v14 = *(uint64_u *)v13 + 4756;
                local_80 = v14;
                if (*(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v16 = v15->f0x8_8;
                    v17 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v14;
                    if (v16 != 0) {
                        v18 = v16;
                    } else {
                        sub_1455db994();
                        v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v18 = v19->f0x8_8;
                    }
                } else {
                    v17 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v14;
                    v18 = 1;
                }
                v20 = ((uint64_t)((uint8_t)v17 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v20 = *(uint32_u *)v20 | 8;
                if (v18 == 0) {
                    sub_1455db994();
                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v22 = v21->f0x8_8;
                    v23 = (v17 & 0xffffffffffffff00) | *(uint8_t *)v14;
                    if (v22 != 0) {
                        v24 = v22;
                    } else {
                        sub_1455db994();
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = v25->f0x8_8;
                    }
                } else {
                    v23 = (v17 & 0xffffffffffffff00) | *(uint8_t *)v14;
                    v24 = 1;
                }
                v26 = ((uint64_t)((uint8_t)v23 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v26 = *(uint32_u *)v26 | 8;
                if (v24 == 0) {
                    sub_1455db994();
                    rbp = (v23 & 0xffffffffffffff00) | *(uint8_t *)v14;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v23 & 0xffffffffffffff00) | *(uint8_t *)v14;
                }
                v27 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v27 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v27 = *(uint8_t *)v27 | 8;
            *(float_u *)(g_148fcaec0 + v3) = a1;
            if (v3 == 0x2a14) {
                return;
            }
            v3 = v3 + 2044;
        }
    }
    v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v29 = v28->f0x8_8;
    if (v29 == 0) {
        sub_1455db994();
        v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v31 = v30->f0x8_8;
    } else {
        v31 = v29;
    }
    v32 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v33 = *(ptr_u *)v32;
    if (v33 != NULL) {
        if (v31 == 0) {
            sub_1455db994();
            v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v33 = *(ptr_u *)v32;
            v31 = v34->f0x8_8;
            rbx = v32;
        }
        v33->f0x20_64 = v33->f0x20_64 | 0x10000000000;
    }
    if (v31 == 0) {
        sub_1455db994();
        v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v31 = v35->f0x8_8;
    }
    v36 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
    v37 = *(ptr_u *)v36;
    if (v37 != NULL) {
        if (v31 == 0) {
            sub_1455db994();
            v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v37 = *(ptr_u *)v36;
            v31 = v38->f0x8_8;
            rbx = v36;
        }
        v37->f0x20_64 = v37->f0x20_64 | 0x10000000000;
    }
    if (v31 == 0) {
        sub_1455db994();
    }
    v39 = *(uint8_t *)v1;
    if (v39 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
        v40 = (uint64_t)&g_148fcf8c4;
    } else {
        v41 = (void *)*(uint64_t __seg_gs *)0x58;
        v42 = *(uint64_u *)v41 + 4756;
        if (*(uint8_t *)(*(uint64_u *)(v41 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v43 = *(uint8_t *)v42;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v44 = *(uint8_t *)v1;
                v45 = ((uint64_t)(v43 + (uint32_t)v44) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v45 = *(uint32_u *)v45 | 8;
                rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v43);
                v46 = v44;
            } else {
                sub_1455db994();
                v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v48 = *(uint8_t *)v1;
                v49 = ((uint64_t)(v43 + (uint32_t)v48) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v49 = *(uint32_u *)v49 | 8;
                if (v47->f0x8_8 == 0) {
                    sub_1455db994();
                    v50 = *(uint8_t *)v42;
                    v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v51->f0x8_8 == 0) {
                        sub_1455db994();
                        v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v53 = v50 + (uint32_t)*(uint8_t *)v1;
                        v54 = (v53 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v54 = *(uint32_u *)v54 | 8;
                        if (v52->f0x8_8 != 0) {
                            rbx = (void *)((v53 & 0xffffffffffffff00) | *(uint8_t *)v42);
                            goto L_b23;
                        }
                        sub_1455db994();
                        rbx = (void *)((v53 & 0xffffffffffffff00) | *(uint8_t *)v42);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                        sub_1455db994();
                        goto L_b23;
                    }
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v50);
                    v46 = *(uint8_t *)v1;
                } else {
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | *(uint8_t *)v42);
                    v46 = v48;
                }
            }
            v55 = ((uint64_t)(v46 + (uint32_t)(uint8_t)(uint64_t)rbx) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v55 = *(uint8_t *)v55 | 8;
        L_b23:
            v40 = ((uint64_t)((uint8_t)(uint64_t)rbx + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            v56 = (uint64_t)(v39 + (uint32_t)*(uint8_t *)v42) << 2;
            v57 = v56 + (uint64_t)g_148fcf880;
            *(uint32_u *)v57 = *(uint32_u *)v57 | 8;
            v58 = v56 + (uint64_t)g_148fcf898;
            *(uint8_t *)v58 = *(uint8_t *)v58 | 8;
            v40 = v56 + (uint64_t)&g_148fcf8b0;
        }
    }
    *(uint8_t *)v40 = *(uint8_t *)v40 | 8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v59 = (void *)*(uint64_t __seg_gs *)0x58;
        v60 = *(uint8_t *)(*(uint64_u *)v59 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v59 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v60 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    *(float_u *)(g_148fcb0e8 + (*(uint8_t *)v1 + (uint64_t)v60) * 2044) = a1;
    return;
}

void sub_145341290(void *a1)
{
    uint64_t v1, v3, v21, v28, v35, v41, v43, v47, v51, v54, v59, v63, v64, v65, v66, v67, v68;
    struct s_145341290_34 *v2;
    v256_t v4, v40;
    struct s_145341290_41 *v5;
    uint8_t v6, v8, v16, v17, v18, v23, v24, v25, v29, v32, v36, v37, v38, v50, v52, v53, v55, v56, v58,
        v60;
    struct s_145341290_50 *v7;
    struct s_145341290_36 *v9, *v44;
    struct s_145341290_51 *v10;
    struct s_145341290_52 *v11;
    struct s_145341290_37 *v12, *v48;
    struct s_145341290_53 *v13;
    void *v14, *v20, *v27, *v30, *v33;
    struct s_145341290_55 *v15;
    struct s_145341290_56 *v19;
    struct s_145341290_57 *v22;
    struct s_145341290_58 *v26;
    struct s_145341290_35 *v31;
    struct s_145341290_42 *v34;
    struct s_145341290_43 *v39;
    struct s_145341290_44 *v42;
    struct s_145341290_47 *v45;
    struct s_145341290_45 *v46;
    struct s_145341290_46 *v49;
    struct s_145341290_40 *v57;
    struct s_145341290_48 *v61;
    struct s_145341290_49 *v62;
    uint8_t local_71;
    uint8_t local_70[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 236;
        do {
            v4 = *(v256_u *)a1;
            *(v256_u *)(g_148fcaed4 + v3) = *(v256_u *)(a1 + 20);
            *(v256_u *)(g_148fcaec0 + v3) = v4;
            v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v5->f0x8_8;
            if (v6 == 0) {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = v7->f0x8_8;
            } else {
                v8 = v6;
            }
            v9 = (struct s_145341290_36 *)v2->f0x12a8_64;
            if (v9 != NULL) {
                if (v8 == 0) {
                    sub_1455db994();
                    v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v9 = (struct s_145341290_36 *)v2->f0x12a8_64;
                    v8 = v10->f0x8_8;
                }
                v9->f0x20_64 = v9->f0x20_64 | 0x10000000000;
            }
            if (v8 == 0) {
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = v11->f0x8_8;
            }
            v12 = (struct s_145341290_37 *)v2->f0x1108_64;
            if (v12 != NULL) {
                if (v8 == 0) {
                    sub_1455db994();
                    v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = (struct s_145341290_37 *)v2->f0x1108_64;
                    v8 = v13->f0x8_8;
                }
                v12->f0x20_64 = v12->f0x20_64 | 0x10000000000;
            }
            if (v8 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 == 1) {
                v14 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)local_70 = *(uint64_u *)v14 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v16 = *(uint8_t *)*(uint64_u *)local_70;
                    v17 = v15->f0x8_8;
                    local_71 = v16;
                    if (v17 != 0) {
                        v18 = v17;
                    } else {
                        sub_1455db994();
                        v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v18 = v19->f0x8_8;
                    }
                } else {
                    v20 = *(ptr_u *)local_70;
                    v16 = *(uint8_t *)v20;
                    local_71 = v16;
                    v18 = 1;
                }
                v21 = ((uint64_t)(v16 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v21 = *(uint32_u *)v21 | 8;
                if (v18 == 0) {
                    sub_1455db994();
                    v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v23 = *(uint8_t *)*(uint64_u *)local_70;
                    v24 = v22->f0x8_8;
                    local_71 = v23;
                    if (v24 != 0) {
                        v25 = v24;
                    } else {
                        sub_1455db994();
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v25 = v26->f0x8_8;
                    }
                } else {
                    v27 = *(ptr_u *)local_70;
                    v23 = *(uint8_t *)v27;
                    local_71 = v23;
                    v25 = 1;
                }
                v28 = ((uint64_t)(v23 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v28 = *(uint32_u *)v28 | 8;
                if (v25 == 0) {
                    sub_1455db994();
                    v29 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint8_t *)local_70 = *(uint8_t *)*(uint64_u *)local_70;
                    if (v29 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint8_t *)local_70 = *(uint8_t *)*(uint64_u *)local_70;
                }
                v30 = (void *)&g_148fcf8b0 + ((uint64_t)(*(uint8_t *)local_70 + (uint32_t)*(uint8_t *)v1) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v30 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v30 = *(uint8_t *)v30 | 8;
            v3 = v3 + 2044;
        } while (v3 != 0x30d4);
    } else {
        v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v32 = v31->f0x8_8;
        if (v32 == 0) {
            sub_1455db994();
            v33 = (void *)*(uint64_t __seg_gs *)0x58;
            v34 = *(ptr_u *)(v33 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v35 = *(uint64_u *)v33 + 4756;
            v36 = v34->f0x8_8;
            v37 = *(uint8_t *)v35;
            if (v36 != 0) {
                v38 = v36;
            } else {
                sub_1455db994();
                v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v38 = v39->f0x8_8;
            }
        } else {
            v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
            v37 = *(uint8_t *)v35;
            v38 = v32;
        }
        v40 = *(v256_u *)a1;
        v41 = (*(uint8_t *)v1 + (uint64_t)v37) * 2044;
        *(v256_u *)(g_148fcafc0 + v41) = *(v256_u *)(a1 + 20);
        *(v256_u *)(g_148fcafac + v41) = v40;
        if (v38 == 0) {
            sub_1455db994();
            v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v38 = v42->f0x8_8;
        }
        v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v44 = *(ptr_u *)v43;
        if (v44 != NULL) {
            if (v38 == 0) {
                sub_1455db994();
                v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v44 = *(ptr_u *)v43;
                v38 = v45->f0x8_8;
            }
            v44->f0x20_64 = v44->f0x20_64 | 0x10000000000;
        }
        if (v38 == 0) {
            sub_1455db994();
            v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v38 = v46->f0x8_8;
        }
        v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v48 = *(ptr_u *)v47;
        if (v48 != NULL) {
            if (v38 == 0) {
                sub_1455db994();
                v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v48 = *(ptr_u *)v47;
                v38 = v49->f0x8_8;
            }
            v48->f0x20_64 = v48->f0x20_64 | 0x10000000000;
        }
        if (v38 == 0) {
            sub_1455db994();
        }
        v50 = *(uint8_t *)v1;
        if (v50 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v51 = (uint64_t)&g_148fcf8c4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v52 = *(uint8_t *)v35;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v53 = *(uint8_t *)v1;
                    v54 = ((uint64_t)(v52 + (uint32_t)v53) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v54 = *(uint32_u *)v54 | 8;
                    v55 = v52;
                    v56 = v53;
                } else {
                    sub_1455db994();
                    v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v58 = *(uint8_t *)v1;
                    v59 = ((uint64_t)(v52 + (uint32_t)v58) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v59 = *(uint32_u *)v59 | 8;
                    if (v57->f0x8_8 == 0) {
                        sub_1455db994();
                        v60 = *(uint8_t *)v35;
                        v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v61->f0x8_8 == 0) {
                            sub_1455db994();
                            v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v63 = v60 + (uint32_t)*(uint8_t *)v1;
                            v64 = (v63 << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v64 = *(uint32_u *)v64 | 8;
                            if (v62->f0x8_8 != 0) {
                                v55 = *(uint8_t *)v35;
                                v51 = ((uint64_t)(v55 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                                *(uint8_t *)v51 = *(uint8_t *)v51 | 8;
                                return;
                            }
                            sub_1455db994();
                            v55 = *(uint8_t *)v35;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                v51 = ((uint64_t)(v55 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                                *(uint8_t *)v51 = *(uint8_t *)v51 | 8;
                                return;
                            }
                            sub_1455db994();
                            v51 = ((uint64_t)(v55 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v51 = *(uint8_t *)v51 | 8;
                            return;
                        }
                        v55 = v60;
                        v56 = *(uint8_t *)v1;
                    } else {
                        v55 = *(uint8_t *)v35;
                        v56 = v58;
                    }
                }
                v65 = ((uint64_t)(v56 + (uint32_t)v55) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v65 = *(uint8_t *)v65 | 8;
                v51 = ((uint64_t)(v55 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                *(uint8_t *)v51 = *(uint8_t *)v51 | 8;
                return;
            }
            v66 = (uint64_t)(v50 + (uint32_t)*(uint8_t *)v35) << 2;
            v67 = v66 + (uint64_t)g_148fcf880;
            *(uint32_u *)v67 = *(uint32_u *)v67 | 8;
            v68 = v66 + (uint64_t)g_148fcf898;
            *(uint8_t *)v68 = *(uint8_t *)v68 | 8;
            v51 = v66 + (uint64_t)&g_148fcf8b0;
        }
        *(uint8_t *)v51 = *(uint8_t *)v51 | 8;
    }
    return;
}

void sub_1453419f0(struct s_1453419f0_0 *a1, struct s_1453419f0_1 *a2)
{
    uint64_t r12;
    uint64_t rbp;
    uint64_t v1, v3, v6, v15, v17, v22, v23, v28, v30, v35, v39, v43, v45, v51, v52, v57, v58, v59, v60,
        v66, v71, v82, v87, v91, v95, v96, v98, v101, v104, v108, v113, v116, v124, v126, v127, v128,
        v139, v146, v147, v148, v162, v167, v180, v185, v186, v191;
    struct s_1453419f0_34 *v2, *v69, *v132, *v163, *v166;
    struct s_1453419f0_48 *v4;
    uint8_t v5, v13, v19, v20, v25, v26, v29, v32, v34, v42, v46, v48, v49, v54, v55, v65, v67, v73, v74,
        v78, v79, v84, v86, v94, v99, v100, v102, v103, v105, v107, v109, v111, v112, v114, v117, v118,
        v119, v120, v121, v122, v123, v125, v133, v135, v137, v141, v144, v145, v149, v151, v153, v156,
        v157, v158, v159, v160, v164, v169, v170, v182, v183, v188, v189;
    struct s_1453419f0_49 *v7;
    struct s_1453419f0_36 *v8, *v36, *v88, *v172;
    struct s_1453419f0_50 *v9;
    struct s_1453419f0_51 *v10;
    struct s_1453419f0_52 *v11;
    struct s_1453419f0_53 *v12;
    void *v14, *v44, *v62, *v64, *v97, *v130, *v138, *v142, *v154, *v178;
    struct s_1453419f0_54 *v16;
    struct s_1453419f0_55 *v18;
    struct s_1453419f0_56 *v21;
    struct s_1453419f0_57 *v24;
    struct s_1453419f0_58 *v27;
    struct s_1453419f0_35 *v31;
    struct s_1453419f0_71 *v33;
    struct s_1453419f0_86 *v37;
    struct s_1453419f0_72 *v38;
    struct s_1453419f0_37 *v40, *v92, *v175;
    struct s_1453419f0_73 *v41;
    struct s_1453419f0_44 *v47;
    struct s_1453419f0_45 *v50;
    struct s_1453419f0_88 *v53;
    struct s_1453419f0_89 *v56;
    uint32_t v61, v70, v76, v81, v129, v136, v140, v150, v152, v161, v165;
    struct s_1453419f0_74 *v63;
    struct s_1453419f0_75 *v68;
    struct s_1453419f0_76 *v72;
    struct s_1453419f0_77 *v75;
    struct s_1453419f0_78 *v77;
    struct s_1453419f0_79 *v80;
    struct s_1453419f0_41 *v83;
    struct s_1453419f0_81 *v85;
    struct s_1453419f0_87 *v89;
    struct s_1453419f0_82 *v90;
    struct s_1453419f0_85 *v93;
    struct s_1453419f0_47 *v106;
    struct s_1453419f0_91 *v110;
    struct s_1453419f0_92 *v115;
    struct s_1453419f0_83 *v131;
    struct s_1453419f0_84 *v134;
    struct s_1453419f0_93 *v143;
    struct s_1453419f0_94 *v155;
    struct s_1453419f0_60 *v168;
    struct s_1453419f0_61 *v171;
    struct s_1453419f0_62 *v173;
    struct s_1453419f0_63 *v174;
    struct s_1453419f0_64 *v176;
    v256_t v177;
    struct s_1453419f0_65 *v179;
    struct s_1453419f0_66 *v181;
    struct s_1453419f0_67 *v184;
    struct s_1453419f0_68 *v187;
    struct s_1453419f0_69 *v190;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_78 = v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020);
        local_a0 = (uint64_t)&v2->f0x12a8_64;
        *(ptr_u *)local_98 = (void *)v2 + 4360;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = ((uint64_t)v7 & 0xffffffffffffff00) | v7->f0x8_8;
            }
            v8 = (struct s_1453419f0_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if ((uint8_t)v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_1453419f0_36 *)v2->f0x12a8_64;
                    v6 = ((uint64_t)v9 & 0xffffffffffffff00) | v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = ((uint64_t)v10 & 0xffffffffffffff00) | v10->f0x8_8;
            }
            v11 = *(ptr_u *)*(uint64_u *)local_98;
            if (v11 != NULL) {
                if ((uint8_t)v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = *(ptr_u *)*(uint64_u *)local_98;
                    v6 = ((uint64_t)v12 & 0xffffffffffffff00) | v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v6 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v6);
            }
            v13 = *(uint8_t *)v1;
            if (v13 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v14 = (void *)&g_148fcf8c4;
                v15 = (v6 & 0xffffffffffffff00) | v13;
            } else {
                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v16->f0x8_8 == 0) {
                    sub_1455db994();
                    v17 = (r12 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v19 = v18->f0x8_8;
                    if (v19 != 0) {
                        v20 = v19;
                    } else {
                        sub_1455db994();
                        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v20 = v21->f0x8_8;
                    }
                } else {
                    v17 = (r12 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v20 = 1;
                }
                v22 = ((uint64_t)((uint8_t)v17 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v22 = *(uint32_u *)v22 | 0x20;
                if (v20 == 0) {
                    sub_1455db994();
                    v23 = (v17 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v25 = v24->f0x8_8;
                    if (v25 != 0) {
                        v26 = v25;
                    } else {
                        sub_1455db994();
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v26 = v27->f0x8_8;
                    }
                } else {
                    v23 = (v17 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v26 = 1;
                }
                v28 = ((uint64_t)((uint8_t)v23 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v28 = *(uint32_u *)v28 | 0x20;
                if (v26 == 0) {
                    sub_1455db994();
                    r12 = (v23 & 0xffffffffffffff00) | v2->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    r12 = (v23 & 0xffffffffffffff00) | v2->f0x1294_8;
                }
                v29 = *(uint8_t *)v1;
                v14 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)r12 + (uint32_t)v29) << 2);
                v15 = v29;
            }
            *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
            *(uint32_u *)(g_148fcdfd0 + v3) = a1->f0x0_32;
            *(uint32_u *)(g_148fcdfd4 + v3) = a1->f0x4_32;
            *(uint32_u *)(g_148fcdfd8 + v3) = a1->f0x8_32;
            *(uint32_u *)(g_148fcdfdc + v3) = a1->f0xc_32;
            v30 = v3 + 656;
            if (v3 != 3280) {
                v3 = v30;
            } else {
                break;
            }
        }
    } else {
        v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v32 = v31->f0x8_8;
        if (v32 == 0) {
            sub_1455db994();
            v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v34 = v33->f0x8_8;
        } else {
            v34 = v32;
        }
        v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v36 = *(ptr_u *)v35;
        if (v36 != NULL) {
            if (v34 == 0) {
                sub_1455db994();
                v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v36 = *(ptr_u *)v35;
                v34 = v37->f0x8_8;
            }
            v36->f0x20_64 = v36->f0x20_64 | 0x10000000000;
        }
        if (v34 == 0) {
            sub_1455db994();
            v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v34 = v38->f0x8_8;
        }
        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v40 = *(ptr_u *)v39;
        if (v40 != NULL) {
            if (v34 == 0) {
                sub_1455db994();
                v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v40 = *(ptr_u *)v39;
                v34 = v41->f0x8_8;
            }
            v40->f0x20_64 = v40->f0x20_64 | 0x10000000000;
        }
        if (v34 == 0) {
            sub_1455db994();
        }
        v42 = *(uint8_t *)v1;
        if (v42 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v43 = (uint64_t)&g_148fcf8c4;
        } else {
            v44 = (void *)*(uint64_t __seg_gs *)0x58;
            v45 = *(uint64_u *)v44 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v44 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v46 = *(uint8_t *)v45;
                v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v48 = v47->f0x8_8;
                if (v48 != 0) {
                    v49 = v48;
                } else {
                    sub_1455db994();
                    v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v49 = v50->f0x8_8;
                }
                v51 = ((uint64_t)(v46 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v51 = *(uint32_u *)v51 | 0x20;
                if (v49 == 0) {
                    sub_1455db994();
                    v52 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v45;
                    v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v54 = v53->f0x8_8;
                    if (v54 != 0) {
                        v55 = v54;
                    } else {
                        sub_1455db994();
                        v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v55 = v56->f0x8_8;
                    }
                } else {
                    v52 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v45;
                    v55 = 1;
                }
                v57 = ((uint64_t)((uint8_t)v52 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v57 = *(uint32_u *)v57 | 0x20;
                if (v55 == 0) {
                    sub_1455db994();
                    rbp = (v52 & 0xffffffffffffff00) | *(uint8_t *)v45;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v52 & 0xffffffffffffff00) | *(uint8_t *)v45;
                }
                v43 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v58 = (uint64_t)(v42 + (uint32_t)*(uint8_t *)v45) << 2;
                v59 = v58 + (uint64_t)g_148fcf880;
                *(uint32_u *)v59 = *(uint32_u *)v59 | 0x20;
                v60 = v58 + (uint64_t)g_148fcf898;
                *(uint8_t *)v60 = *(uint8_t *)v60 | 0x20;
                v43 = v58 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v43 = *(uint8_t *)v43 | 0x20;
        v61 = a1->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v62 = (void *)*(uint64_t __seg_gs *)0x58;
            v63 = *(ptr_u *)(v62 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v64 = (void *)(*(uint64_u *)v62 + 4756);
            v65 = v63->f0x8_8;
            v66 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v64;
            if (v65 != 0) {
                v67 = v65;
            } else {
                sub_1455db994();
                v68 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v67 = v68->f0x8_8;
            }
        } else {
            v69 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v66 = (rbp & 0xffffffffffffff00) | v69->f0x1294_8;
            v67 = 1;
            v64 = (void *)v69 + 4756;
        }
        *(uint32_u *)(g_148fcdfd0 + (*(uint8_t *)v1 + (uint64_t)(uint8_t)v66) * 656) = v61;
        v70 = a1->f0x4_32;
        if (v67 == 0) {
            sub_1455db994();
            v71 = (v66 & 0xffffffffffffff00) | *(uint8_t *)v64;
            v72 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v73 = v72->f0x8_8;
            if (v73 != 0) {
                v74 = v73;
            } else {
                sub_1455db994();
                v75 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v74 = v75->f0x8_8;
            }
        } else {
            v71 = (v66 & 0xffffffffffffff00) | *(uint8_t *)v64;
            v74 = 1;
        }
        *(uint32_u *)(g_148fcdfd4 + (*(uint8_t *)v1 + (uint64_t)(uint8_t)v71) * 656) = v70;
        v76 = a1->f0x8_32;
        if (v74 == 0) {
            sub_1455db994();
            v30 = (v71 & 0xffffffffffffff00) | *(uint8_t *)v64;
            v77 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v78 = v77->f0x8_8;
            if (v78 != 0) {
                v79 = v78;
            } else {
                sub_1455db994();
                v80 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v79 = v80->f0x8_8;
            }
        } else {
            v30 = (v71 & 0xffffffffffffff00) | *(uint8_t *)v64;
            v79 = 1;
        }
        *(uint32_u *)(g_148fcdfd8 + (*(uint8_t *)v1 + (uint64_t)(uint8_t)v30) * 656) = v76;
        v81 = a1->f0xc_32;
        if (v79 == 0) {
            sub_1455db994();
            a1 = (struct s_1453419f0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)v64);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            a1 = (struct s_1453419f0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)v64);
        }
        v15 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fcdfdc + ((uint8_t)(uint64_t)a1 + v15) * 656) = v81;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v82);
        v15 = (v82 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if (((uint8_t)v15 & 1) != 0) {
        v83 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v84 = v83->f0x8_8;
        if (v84 == 0) {
            sub_1455db994();
            v85 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v86 = v85->f0x8_8;
        } else {
            v86 = v84;
        }
        v87 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v88 = *(ptr_u *)v87;
        if (v88 != NULL) {
            if (v86 == 0) {
                sub_1455db994();
                v89 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v88 = *(ptr_u *)v87;
                v86 = v89->f0x8_8;
            }
            v88->f0x20_64 = v88->f0x20_64 | 0x10000000000;
        }
        if (v86 == 0) {
            sub_1455db994();
            v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v86 = v90->f0x8_8;
        }
        v91 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v92 = *(ptr_u *)v91;
        if (v92 != NULL) {
            if (v86 == 0) {
                sub_1455db994();
                v93 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v92 = *(ptr_u *)v91;
                v86 = v93->f0x8_8;
            }
            v92->f0x20_64 = v92->f0x20_64 | 0x10000000000;
        }
        if (v86 == 0) {
            sub_1455db994();
        }
        v94 = *(uint8_t *)v1;
        if (v94 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v95 = (uint64_t)&g_148fcf8c4;
            v96 = v94;
        } else {
            v97 = (void *)*(uint64_t __seg_gs *)0x58;
            v98 = *(uint64_u *)v97 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v97 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v99 = *(uint8_t *)v98;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v100 = *(uint8_t *)v1;
                    v101 = ((uint64_t)(v99 + (uint32_t)v100) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v101 = *(uint32_u *)v101 | 0x20;
                    v102 = v99;
                    v103 = v100;
                    v104 = ((uint64_t)(v103 + (uint32_t)v102) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v104 = *(uint8_t *)v104 | 0x20;
                    v105 = *(uint8_t *)v1;
                    v95 = ((uint64_t)(v102 + (uint32_t)v105) << 2) + (uint64_t)&g_148fcf8b0;
                    v96 = v105;
                } else {
                    sub_1455db994();
                    v106 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v107 = *(uint8_t *)v1;
                    v108 = ((uint64_t)(v99 + (uint32_t)v107) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v108 = *(uint32_u *)v108 | 0x20;
                    if (v106->f0x8_8 == 0) {
                        sub_1455db994();
                        v109 = *(uint8_t *)v98;
                        v110 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v110->f0x8_8 != 0) {
                            v111 = v109;
                            v112 = *(uint8_t *)v1;
                            v113 = ((uint64_t)(v112 + (uint32_t)v111) << 2) + (uint64_t)g_148fcf898;
                            *(uint8_t *)v113 = *(uint8_t *)v113 | 0x20;
                            v114 = *(uint8_t *)v1;
                            v95 = ((uint64_t)(v111 + (uint32_t)v114) << 2) + (uint64_t)&g_148fcf8b0;
                            v96 = v114;
                        } else {
                            sub_1455db994();
                            v115 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v116 = ((uint64_t)(v109 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v116 = *(uint32_u *)v116 | 0x20;
                            if (v115->f0x8_8 == 0) {
                                sub_1455db994();
                                v117 = *(uint8_t *)v98;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v118 = *(uint8_t *)v1;
                                    v95 = ((uint64_t)(v117 + (uint32_t)v118) << 2) + (uint64_t)&g_148fcf8b0;
                                    v96 = v118;
                                } else {
                                    sub_1455db994();
                                    v119 = *(uint8_t *)v1;
                                    v95 = ((uint64_t)(v117 + (uint32_t)v119) << 2) + (uint64_t)&g_148fcf8b0;
                                    v96 = v119;
                                }
                            } else {
                                v120 = *(uint8_t *)v98;
                                v121 = *(uint8_t *)v1;
                                v95 = ((uint64_t)(v120 + (uint32_t)v121) << 2) + (uint64_t)&g_148fcf8b0;
                                v96 = v121;
                            }
                        }
                    } else {
                        v122 = *(uint8_t *)v98;
                        v123 = v107;
                        v124 = ((uint64_t)(v123 + (uint32_t)v122) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v124 = *(uint8_t *)v124 | 0x20;
                        v125 = *(uint8_t *)v1;
                        v95 = ((uint64_t)(v122 + (uint32_t)v125) << 2) + (uint64_t)&g_148fcf8b0;
                        v96 = v125;
                    }
                }
            } else {
                v126 = (uint64_t)(v94 + (uint32_t)*(uint8_t *)v98) << 2;
                v127 = v126 + (uint64_t)g_148fcf880;
                *(uint32_u *)v127 = *(uint32_u *)v127 | 0x20;
                v128 = v126 + (uint64_t)g_148fcf898;
                *(uint8_t *)v128 = *(uint8_t *)v128 | 0x20;
                v95 = v126 + (uint64_t)&g_148fcf8b0;
                v96 = v94;
            }
        }
        *(uint8_t *)v95 = *(uint8_t *)v95 | 0x20;
        v129 = a2->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v130 = (void *)*(uint64_t __seg_gs *)0x58;
            v131 = *(ptr_u *)(v130 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v132 = *(ptr_u *)v130;
            v133 = v132->f0x1294_8;
            if (v131->f0x8_8 == 0) {
                sub_1455db994();
                v134 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v96 = *(uint8_t *)v1;
                v135 = v134->f0x8_8;
                *(uint32_u *)(g_148fcdfe0 + (v133 + v96) * 656) = v129;
                v136 = a2->f0x4_32;
                if (v135 != 0) {
                    v137 = v132->f0x1294_8;
                    v138 = (void *)v132 + 4756;
                    v139 = ((uint8_t)v96 + (uint64_t)v137) * 656;
                    *(uint32_u *)(g_148fcdfe4 + v139) = v136;
                    v140 = a2->f0x8_32;
                    v141 = *(uint8_t *)v138;
                    goto L_b42;
                }
                sub_1455db994();
                v142 = (void *)*(uint64_t __seg_gs *)0x58;
                v143 = *(ptr_u *)(v142 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v144 = v132->f0x1294_8;
                if (v143->f0x8_8 != 0) {
                    v145 = v144;
                    v96 = ((uint64_t)v143 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v138 = (void *)v132 + 4756;
                    v146 = ((uint8_t)v96 + (uint64_t)v145) * 656;
                    *(uint32_u *)(g_148fcdfe4 + v146) = v136;
                    v140 = a2->f0x8_32;
                    v141 = *(uint8_t *)v138;
                    goto L_b42;
                }
                sub_1455db994();
                v147 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v148 = *(uint8_t *)v1;
                v149 = *(uint8_t *)(v147 + 8);
                *(uint32_u *)(g_148fcdfe4 + (v144 + v148) * 656) = v136;
                v150 = a2->f0x8_32;
                if (v149 != 0) {
                    v138 = (void *)v132 + 4756;
                    v151 = *(uint8_t *)v138;
                    *(uint32_u *)(g_148fcdfe8 + ((uint8_t)v148 + (uint64_t)v151) * 656) = v150;
                    v152 = a2->f0xc_32;
                    v153 = *(uint8_t *)v138;
                    *(uint32_u *)(g_148fcdfec + (*(uint8_t *)v1 + (uint64_t)v153) * 656) = v152;
                    return;
                }
                sub_1455db994();
                v154 = (void *)*(uint64_t __seg_gs *)0x58;
                v155 = *(ptr_u *)(v154 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v156 = v132->f0x1294_8;
                if (v155->f0x8_8 != 0) {
                    v157 = v156;
                    v158 = *(uint8_t *)v1;
                    v138 = (void *)v132 + 4756;
                    *(uint32_u *)(g_148fcdfe8 + (v158 + (uint64_t)v157) * 656) = v150;
                    v152 = a2->f0xc_32;
                    v153 = *(uint8_t *)v138;
                    *(uint32_u *)(g_148fcdfec + (*(uint8_t *)v1 + (uint64_t)v153) * 656) = v152;
                    return;
                }
                sub_1455db994();
                v159 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fcdfe8 + (*(uint8_t *)v1 + (uint64_t)v156) * 656) = v150;
                v152 = a2->f0xc_32;
                if (v159 != 0) {
                    v138 = (void *)v132 + 4756;
                    v153 = *(uint8_t *)v138;
                    *(uint32_u *)(g_148fcdfec + (*(uint8_t *)v1 + (uint64_t)v153) * 656) = v152;
                    return;
                }
                sub_1455db994();
                v153 = v132->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)(g_148fcdfec + (*(uint8_t *)v1 + (uint64_t)v153) * 656) = v152;
                    return;
                }
                sub_1455db994();
                *(uint32_u *)(g_148fcdfec + (*(uint8_t *)v1 + (uint64_t)v153) * 656) = v152;
                return;
            }
            v160 = v133;
            v96 = ((uint64_t)v131 & 0xffffffffffffff00) | *(uint8_t *)v1;
            v138 = (void *)v132 + 4756;
            *(uint32_u *)(g_148fcdfe0 + ((uint8_t)v96 + (uint64_t)v160) * 656) = v129;
            v161 = a2->f0x4_32;
            v162 = ((uint8_t)v96 + (uint64_t)v160) * 656;
            *(uint32_u *)(g_148fcdfe4 + v162) = v161;
            v140 = a2->f0x8_32;
        } else {
            v163 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v164 = v163->f0x1294_8;
            v138 = (void *)v163 + 4756;
            *(uint32_u *)(g_148fcdfe0 + ((uint8_t)v96 + (uint64_t)v164) * 656) = v129;
            v165 = a2->f0x4_32;
            v162 = ((uint8_t)v96 + (uint64_t)v164) * 656;
            *(uint32_u *)(g_148fcdfe4 + v162) = v165;
            v140 = a2->f0x8_32;
        }
        v141 = *(uint8_t *)v138;
    L_b42:
        *(uint32_u *)(g_148fcdfe8 + ((uint8_t)v96 + (uint64_t)v141) * 656) = v140;
        v152 = a2->f0xc_32;
        v153 = *(uint8_t *)v138;
        *(uint32_u *)(g_148fcdfec + (*(uint8_t *)v1 + (uint64_t)v153) * 656) = v152;
        return;
    }
    v166 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(v256_u *)local_98 = v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020);
    v167 = 0;
    do {
        v168 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v169 = v168->f0x8_8;
        if (v169 != 0) {
            v170 = v169;
        } else {
            sub_1455db994();
            v171 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v170 = v171->f0x8_8;
        }
        v172 = (struct s_1453419f0_36 *)v166->f0x12a8_64;
        if (v172 != NULL) {
            if (v170 == 0) {
                sub_1455db994();
                v173 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v172 = (struct s_1453419f0_36 *)v166->f0x12a8_64;
                v170 = v173->f0x8_8;
            }
            v172->f0x20_64 = v172->f0x20_64 | 0x10000000000;
        }
        if (v170 == 0) {
            sub_1455db994();
            v174 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v170 = v174->f0x8_8;
        }
        v175 = (struct s_1453419f0_37 *)v166->f0x1108_64;
        if (v175 != NULL) {
            if (v170 == 0) {
                sub_1455db994();
                v176 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v175 = (struct s_1453419f0_37 *)v166->f0x1108_64;
                v170 = v176->f0x8_8;
            }
            v175->f0x20_64 = v175->f0x20_64 | 0x10000000000;
        }
        if (v170 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            v177 = *(v256_u *)local_98;
            *(v256_t *)g_148fcf880 = or256(v177, *(v256_u *)g_148fcf880);
            *(v256_t *)&g_148fcf8a0 = or256(v177, *(v256_u *)&g_148fcf8a0);
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v178 = (void *)&g_148fcf8c4;
        } else {
            v179 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v179->f0x8_8 == 0) {
                sub_1455db994();
                v180 = ((uint64_t)a1 & 0xffffffffffffff00) | v166->f0x1294_8;
                v181 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v182 = v181->f0x8_8;
                if (v182 != 0) {
                    v183 = v182;
                } else {
                    sub_1455db994();
                    v184 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v183 = v184->f0x8_8;
                }
            } else {
                v180 = ((uint64_t)a1 & 0xffffffffffffff00) | v166->f0x1294_8;
                v183 = 1;
            }
            v185 = ((uint64_t)((uint8_t)v180 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v185 = *(uint32_u *)v185 | 0x20;
            if (v183 == 0) {
                sub_1455db994();
                v186 = (v180 & 0xffffffffffffff00) | v166->f0x1294_8;
                v187 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v188 = v187->f0x8_8;
                if (v188 != 0) {
                    v189 = v188;
                } else {
                    sub_1455db994();
                    v190 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v189 = v190->f0x8_8;
                }
            } else {
                v186 = (v180 & 0xffffffffffffff00) | v166->f0x1294_8;
                v189 = 1;
            }
            v191 = ((uint64_t)((uint8_t)v186 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v191 = *(uint32_u *)v191 | 0x20;
            if (v189 == 0) {
                sub_1455db994();
                a1 = (struct s_1453419f0_0 *)((v186 & 0xffffffffffffff00) | v166->f0x1294_8);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                a1 = (struct s_1453419f0_0 *)((v186 & 0xffffffffffffff00) | v166->f0x1294_8);
            }
            v178 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)(uint64_t)a1 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v178 = *(uint8_t *)v178 | 0x20;
        *(uint32_u *)(g_148fcdfe0 + v167) = a2->f0x0_32;
        *(uint32_u *)(g_148fcdfe4 + v167) = a2->f0x4_32;
        *(uint32_u *)(g_148fcdfe8 + v167) = a2->f0x8_32;
        *(uint32_u *)(g_148fcdfec + v167) = a2->f0xc_32;
        v167 = v167 + 656;
    } while (v167 != 3936);
    return;
}

void sub_145342b30(struct s_145342b30_0 *a1, struct s_145342b30_1 *a2)
{
    uint64_t rbp;
    uint64_t v1, v3, v14, v15, v17, v23, v24, v30, v33, v34, v35, v41, v45, v49, v51, v57, v58, v63, v64,
        v65, v66, v88, v93, v97, v101, v102, v104, v107, v110, v114, v119, v122, v130, v132, v133, v134,
        v145, v152, v153, v154, v168, v173, v186, v191, v192, v197;
    struct s_145342b30_34 *v2, *v75, *v138, *v169, *v172;
    struct s_145342b30_48 *v4;
    uint8_t v5, v6, v13, v18, v20, v22, v25, v27, v28, v31, v32, v36, v38, v40, v48, v52, v54, v55, v60,
        v61, v71, v72, v73, v77, v79, v80, v84, v85, v90, v92, v100, v105, v106, v108, v109, v111, v113,
        v115, v117, v118, v120, v123, v124, v125, v126, v127, v128, v129, v131, v139, v141, v143, v147,
        v150, v151, v155, v157, v159, v162, v163, v164, v165, v166, v170, v175, v176, v188, v189, v194,
        v195;
    struct s_145342b30_49 *v7;
    struct s_145342b30_36 *v8, *v42, *v94, *v178;
    struct s_145342b30_50 *v9;
    struct s_145342b30_51 *v10;
    struct s_145342b30_52 *v11;
    struct s_145342b30_53 *v12;
    void *v16, *v50, *v68, *v70, *v103, *v136, *v144, *v148, *v160, *v184;
    struct s_145342b30_56 *v19;
    struct s_145342b30_57 *v21;
    struct s_145342b30_58 *v26;
    struct s_145342b30_59 *v29;
    struct s_145342b30_35 *v37;
    struct s_145342b30_76 *v39;
    struct s_145342b30_86 *v43;
    struct s_145342b30_77 *v44;
    struct s_145342b30_37 *v46, *v98, *v181;
    struct s_145342b30_78 *v47;
    struct s_145342b30_46 *v53;
    struct s_145342b30_47 *v56;
    struct s_145342b30_88 *v59;
    struct s_145342b30_89 *v62;
    uint32_t v67, v76, v82, v87, v135, v142, v146, v156, v158, v167, v171;
    struct s_145342b30_79 *v69;
    struct s_145342b30_80 *v74;
    struct s_145342b30_81 *v78;
    struct s_145342b30_82 *v81;
    struct s_145342b30_83 *v83;
    struct s_145342b30_84 *v86;
    struct s_145342b30_41 *v89;
    struct s_145342b30_71 *v91;
    struct s_145342b30_87 *v95;
    struct s_145342b30_72 *v96;
    struct s_145342b30_73 *v99;
    struct s_145342b30_45 *v112;
    struct s_145342b30_91 *v116;
    struct s_145342b30_92 *v121;
    struct s_145342b30_74 *v137;
    struct s_145342b30_75 *v140;
    struct s_145342b30_93 *v149;
    struct s_145342b30_94 *v161;
    struct s_145342b30_60 *v174;
    struct s_145342b30_61 *v177;
    struct s_145342b30_62 *v179;
    struct s_145342b30_63 *v180;
    struct s_145342b30_64 *v182;
    v256_t v183;
    struct s_145342b30_65 *v185;
    struct s_145342b30_66 *v187;
    struct s_145342b30_67 *v190;
    struct s_145342b30_68 *v193;
    struct s_145342b30_69 *v196;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_78 = v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020);
        local_a0 = (uint64_t)&v2->f0x12a8_64;
        *(ptr_u *)local_98 = (void *)v2 + 4360;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_145342b30_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_145342b30_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = *(ptr_u *)*(uint64_u *)local_98;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = *(ptr_u *)*(uint64_u *)local_98;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            v13 = *(uint8_t *)v1;
            if (v13 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v14 = (uint64_t)&g_148fcf8c4;
                v15 = v13;
            } else {
                v16 = (void *)*(uint64_t __seg_gs *)0x58;
                v17 = *(uint64_u *)v16 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v18 = *(uint8_t *)v17;
                    v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v20 = v19->f0x8_8;
                    if (v20 == 0) {
                        sub_1455db994();
                        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v22 = v21->f0x8_8;
                    } else {
                        v22 = v20;
                    }
                    v23 = v18 + (uint32_t)*(uint8_t *)v1;
                    v24 = (v23 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v24 = *(uint32_u *)v24 | 0x20;
                    if (v22 == 0) {
                        sub_1455db994();
                        v25 = *(uint8_t *)v17;
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v27 = v26->f0x8_8;
                        if (v27 != 0) {
                            v28 = v27;
                        } else {
                            sub_1455db994();
                            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v28 = v29->f0x8_8;
                        }
                    } else {
                        v25 = *(uint8_t *)v17;
                        v28 = 1;
                    }
                    v30 = ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v30 = *(uint32_u *)v30 | 0x20;
                    if (v28 != 0) {
                        v31 = *(uint8_t *)v17;
                    } else {
                        sub_1455db994();
                        v31 = *(uint8_t *)v17;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v32 = *(uint8_t *)v1;
                    v14 = ((uint64_t)(v31 + (uint32_t)v32) << 2) + (uint64_t)&g_148fcf8b0;
                    v15 = v32;
                } else {
                    v33 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v17) << 2;
                    v34 = v33 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v34 = *(uint32_u *)v34 | 0x20;
                    v35 = v33 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v35 = *(uint8_t *)v35 | 0x20;
                    v14 = v33 + (uint64_t)&g_148fcf8b0;
                    v15 = v13;
                }
            }
            *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
            *(uint32_u *)(g_148fce000 + v3) = a1->f0x0_32;
            *(uint32_u *)(g_148fce004 + v3) = a1->f0x4_32;
            *(uint32_u *)(g_148fce008 + v3) = a1->f0x8_32;
            *(uint32_u *)(g_148fce00c + v3) = a1->f0xc_32;
            if (v3 == 3280) {
                v36 = 176;
                break;
            }
            v3 = v3 + 656;
        }
    } else {
        v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v38 = v37->f0x8_8;
        if (v38 == 0) {
            sub_1455db994();
            v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v40 = v39->f0x8_8;
        } else {
            v40 = v38;
        }
        v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v42 = *(ptr_u *)v41;
        if (v42 != NULL) {
            if (v40 == 0) {
                sub_1455db994();
                v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v42 = *(ptr_u *)v41;
                v40 = v43->f0x8_8;
            }
            v42->f0x20_64 = v42->f0x20_64 | 0x10000000000;
        }
        if (v40 == 0) {
            sub_1455db994();
            v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v40 = v44->f0x8_8;
        }
        v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v46 = *(ptr_u *)v45;
        if (v46 != NULL) {
            if (v40 == 0) {
                sub_1455db994();
                v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v46 = *(ptr_u *)v45;
                v40 = v47->f0x8_8;
            }
            v46->f0x20_64 = v46->f0x20_64 | 0x10000000000;
        }
        if (v40 == 0) {
            sub_1455db994();
        }
        v48 = *(uint8_t *)v1;
        if (v48 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v49 = (uint64_t)&g_148fcf8c4;
        } else {
            v50 = (void *)*(uint64_t __seg_gs *)0x58;
            v51 = *(uint64_u *)v50 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v50 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v52 = *(uint8_t *)v51;
                v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v54 = v53->f0x8_8;
                if (v54 != 0) {
                    v55 = v54;
                } else {
                    sub_1455db994();
                    v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v55 = v56->f0x8_8;
                }
                v57 = ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v57 = *(uint32_u *)v57 | 0x20;
                if (v55 == 0) {
                    sub_1455db994();
                    v58 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v51;
                    v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v60 = v59->f0x8_8;
                    if (v60 != 0) {
                        v61 = v60;
                    } else {
                        sub_1455db994();
                        v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v61 = v62->f0x8_8;
                    }
                } else {
                    v58 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v51;
                    v61 = 1;
                }
                v63 = ((uint64_t)((uint8_t)v58 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v63 = *(uint32_u *)v63 | 0x20;
                if (v61 == 0) {
                    sub_1455db994();
                    rbp = (v58 & 0xffffffffffffff00) | *(uint8_t *)v51;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v58 & 0xffffffffffffff00) | *(uint8_t *)v51;
                }
                v49 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v64 = (uint64_t)(v48 + (uint32_t)*(uint8_t *)v51) << 2;
                v65 = v64 + (uint64_t)g_148fcf880;
                *(uint32_u *)v65 = *(uint32_u *)v65 | 0x20;
                v66 = v64 + (uint64_t)g_148fcf898;
                *(uint8_t *)v66 = *(uint8_t *)v66 | 0x20;
                v49 = v64 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v49 = *(uint8_t *)v49 | 0x20;
        v67 = a1->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v68 = (void *)*(uint64_t __seg_gs *)0x58;
            v69 = *(ptr_u *)(v68 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v70 = (void *)(*(uint64_u *)v68 + 4756);
            v71 = v69->f0x8_8;
            v72 = *(uint8_t *)v70;
            if (v71 != 0) {
                v73 = v71;
            } else {
                sub_1455db994();
                v74 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v73 = v74->f0x8_8;
            }
        } else {
            v75 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v72 = v75->f0x1294_8;
            v73 = 1;
            v70 = (void *)v75 + 4756;
        }
        *(uint32_u *)(g_148fce000 + (*(uint8_t *)v1 + (uint64_t)v72) * 656) = v67;
        v76 = a1->f0x4_32;
        if (v73 == 0) {
            sub_1455db994();
            v77 = *(uint8_t *)v70;
            v78 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v79 = v78->f0x8_8;
            if (v79 != 0) {
                v80 = v79;
            } else {
                sub_1455db994();
                v81 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v80 = v81->f0x8_8;
            }
        } else {
            v77 = *(uint8_t *)v70;
            v80 = 1;
        }
        *(uint32_u *)(g_148fce004 + (*(uint8_t *)v1 + (uint64_t)v77) * 656) = v76;
        v82 = a1->f0x8_32;
        if (v80 == 0) {
            sub_1455db994();
            v36 = *(uint8_t *)v70;
            v83 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v84 = v83->f0x8_8;
            if (v84 != 0) {
                v85 = v84;
            } else {
                sub_1455db994();
                v86 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v85 = v86->f0x8_8;
            }
        } else {
            v36 = *(uint8_t *)v70;
            v85 = 1;
        }
        *(uint32_u *)(g_148fce008 + (*(uint8_t *)v1 + (uint64_t)v36) * 656) = v82;
        v87 = a1->f0xc_32;
        if (v85 == 0) {
            sub_1455db994();
            a1 = (struct s_145342b30_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)v70);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            a1 = (struct s_145342b30_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)v70);
        }
        v15 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fce00c + ((uint8_t)(uint64_t)a1 + v15) * 656) = v87;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v88);
        v15 = (v88 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if (((uint8_t)v15 & 1) != 0) {
        v89 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v90 = v89->f0x8_8;
        if (v90 == 0) {
            sub_1455db994();
            v91 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v92 = v91->f0x8_8;
        } else {
            v92 = v90;
        }
        v93 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v94 = *(ptr_u *)v93;
        if (v94 != NULL) {
            if (v92 == 0) {
                sub_1455db994();
                v95 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v94 = *(ptr_u *)v93;
                v92 = v95->f0x8_8;
            }
            v94->f0x20_64 = v94->f0x20_64 | 0x10000000000;
        }
        if (v92 == 0) {
            sub_1455db994();
            v96 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v92 = v96->f0x8_8;
        }
        v97 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v98 = *(ptr_u *)v97;
        if (v98 != NULL) {
            if (v92 == 0) {
                sub_1455db994();
                v99 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v98 = *(ptr_u *)v97;
                v92 = v99->f0x8_8;
            }
            v98->f0x20_64 = v98->f0x20_64 | 0x10000000000;
        }
        if (v92 == 0) {
            sub_1455db994();
        }
        v100 = *(uint8_t *)v1;
        if (v100 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v101 = (uint64_t)&g_148fcf8c4;
            v102 = v100;
        } else {
            v103 = (void *)*(uint64_t __seg_gs *)0x58;
            v104 = *(uint64_u *)v103 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v103 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v105 = *(uint8_t *)v104;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v106 = *(uint8_t *)v1;
                    v107 = ((uint64_t)(v105 + (uint32_t)v106) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v107 = *(uint32_u *)v107 | 0x20;
                    v108 = v105;
                    v109 = v106;
                    v110 = ((uint64_t)(v109 + (uint32_t)v108) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v110 = *(uint8_t *)v110 | 0x20;
                    v111 = *(uint8_t *)v1;
                    v101 = ((uint64_t)(v108 + (uint32_t)v111) << 2) + (uint64_t)&g_148fcf8b0;
                    v102 = v111;
                } else {
                    sub_1455db994();
                    v112 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v113 = *(uint8_t *)v1;
                    v114 = ((uint64_t)(v105 + (uint32_t)v113) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v114 = *(uint32_u *)v114 | 0x20;
                    if (v112->f0x8_8 == 0) {
                        sub_1455db994();
                        v115 = *(uint8_t *)v104;
                        v116 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v116->f0x8_8 != 0) {
                            v117 = v115;
                            v118 = *(uint8_t *)v1;
                            v119 = ((uint64_t)(v118 + (uint32_t)v117) << 2) + (uint64_t)g_148fcf898;
                            *(uint8_t *)v119 = *(uint8_t *)v119 | 0x20;
                            v120 = *(uint8_t *)v1;
                            v101 = ((uint64_t)(v117 + (uint32_t)v120) << 2) + (uint64_t)&g_148fcf8b0;
                            v102 = v120;
                        } else {
                            sub_1455db994();
                            v121 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v122 = ((uint64_t)(v115 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v122 = *(uint32_u *)v122 | 0x20;
                            if (v121->f0x8_8 == 0) {
                                sub_1455db994();
                                v123 = *(uint8_t *)v104;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v124 = *(uint8_t *)v1;
                                    v101 = ((uint64_t)(v123 + (uint32_t)v124) << 2) + (uint64_t)&g_148fcf8b0;
                                    v102 = v124;
                                } else {
                                    sub_1455db994();
                                    v125 = *(uint8_t *)v1;
                                    v101 = ((uint64_t)(v123 + (uint32_t)v125) << 2) + (uint64_t)&g_148fcf8b0;
                                    v102 = v125;
                                }
                            } else {
                                v126 = *(uint8_t *)v104;
                                v127 = *(uint8_t *)v1;
                                v101 = ((uint64_t)(v126 + (uint32_t)v127) << 2) + (uint64_t)&g_148fcf8b0;
                                v102 = v127;
                            }
                        }
                    } else {
                        v128 = *(uint8_t *)v104;
                        v129 = v113;
                        v130 = ((uint64_t)(v129 + (uint32_t)v128) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v130 = *(uint8_t *)v130 | 0x20;
                        v131 = *(uint8_t *)v1;
                        v101 = ((uint64_t)(v128 + (uint32_t)v131) << 2) + (uint64_t)&g_148fcf8b0;
                        v102 = v131;
                    }
                }
            } else {
                v132 = (uint64_t)(v100 + (uint32_t)*(uint8_t *)v104) << 2;
                v133 = v132 + (uint64_t)g_148fcf880;
                *(uint32_u *)v133 = *(uint32_u *)v133 | 0x20;
                v134 = v132 + (uint64_t)g_148fcf898;
                *(uint8_t *)v134 = *(uint8_t *)v134 | 0x20;
                v101 = v132 + (uint64_t)&g_148fcf8b0;
                v102 = v100;
            }
        }
        *(uint8_t *)v101 = *(uint8_t *)v101 | 0x20;
        v135 = a2->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v136 = (void *)*(uint64_t __seg_gs *)0x58;
            v137 = *(ptr_u *)(v136 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v138 = *(ptr_u *)v136;
            v139 = v138->f0x1294_8;
            if (v137->f0x8_8 == 0) {
                sub_1455db994();
                v140 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v102 = *(uint8_t *)v1;
                v141 = v140->f0x8_8;
                *(uint32_u *)(g_148fce010 + (v139 + v102) * 656) = v135;
                v142 = a2->f0x4_32;
                if (v141 != 0) {
                    v143 = v138->f0x1294_8;
                    v144 = (void *)v138 + 4756;
                    v145 = ((uint8_t)v102 + (uint64_t)v143) * 656;
                    *(uint32_u *)(g_148fce014 + v145) = v142;
                    v146 = a2->f0x8_32;
                    v147 = *(uint8_t *)v144;
                    goto L_b42;
                }
                sub_1455db994();
                v148 = (void *)*(uint64_t __seg_gs *)0x58;
                v149 = *(ptr_u *)(v148 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v150 = v138->f0x1294_8;
                if (v149->f0x8_8 != 0) {
                    v151 = v150;
                    v102 = ((uint64_t)v149 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v144 = (void *)v138 + 4756;
                    v152 = ((uint8_t)v102 + (uint64_t)v151) * 656;
                    *(uint32_u *)(g_148fce014 + v152) = v142;
                    v146 = a2->f0x8_32;
                    v147 = *(uint8_t *)v144;
                    goto L_b42;
                }
                sub_1455db994();
                v153 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v154 = *(uint8_t *)v1;
                v155 = *(uint8_t *)(v153 + 8);
                *(uint32_u *)(g_148fce014 + (v150 + v154) * 656) = v142;
                v156 = a2->f0x8_32;
                if (v155 != 0) {
                    v144 = (void *)v138 + 4756;
                    v157 = *(uint8_t *)v144;
                    *(uint32_u *)(g_148fce018 + ((uint8_t)v154 + (uint64_t)v157) * 656) = v156;
                    v158 = a2->f0xc_32;
                    v159 = *(uint8_t *)v144;
                    *(uint32_u *)(g_148fce01c + (*(uint8_t *)v1 + (uint64_t)v159) * 656) = v158;
                    return;
                }
                sub_1455db994();
                v160 = (void *)*(uint64_t __seg_gs *)0x58;
                v161 = *(ptr_u *)(v160 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v162 = v138->f0x1294_8;
                if (v161->f0x8_8 != 0) {
                    v163 = v162;
                    v164 = *(uint8_t *)v1;
                    v144 = (void *)v138 + 4756;
                    *(uint32_u *)(g_148fce018 + (v164 + (uint64_t)v163) * 656) = v156;
                    v158 = a2->f0xc_32;
                    v159 = *(uint8_t *)v144;
                    *(uint32_u *)(g_148fce01c + (*(uint8_t *)v1 + (uint64_t)v159) * 656) = v158;
                    return;
                }
                sub_1455db994();
                v165 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fce018 + (*(uint8_t *)v1 + (uint64_t)v162) * 656) = v156;
                v158 = a2->f0xc_32;
                if (v165 != 0) {
                    v144 = (void *)v138 + 4756;
                    v159 = *(uint8_t *)v144;
                    *(uint32_u *)(g_148fce01c + (*(uint8_t *)v1 + (uint64_t)v159) * 656) = v158;
                    return;
                }
                sub_1455db994();
                v159 = v138->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)(g_148fce01c + (*(uint8_t *)v1 + (uint64_t)v159) * 656) = v158;
                    return;
                }
                sub_1455db994();
                *(uint32_u *)(g_148fce01c + (*(uint8_t *)v1 + (uint64_t)v159) * 656) = v158;
                return;
            }
            v166 = v139;
            v102 = ((uint64_t)v137 & 0xffffffffffffff00) | *(uint8_t *)v1;
            v144 = (void *)v138 + 4756;
            *(uint32_u *)(g_148fce010 + ((uint8_t)v102 + (uint64_t)v166) * 656) = v135;
            v167 = a2->f0x4_32;
            v168 = ((uint8_t)v102 + (uint64_t)v166) * 656;
            *(uint32_u *)(g_148fce014 + v168) = v167;
            v146 = a2->f0x8_32;
        } else {
            v169 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v170 = v169->f0x1294_8;
            v144 = (void *)v169 + 4756;
            *(uint32_u *)(g_148fce010 + ((uint8_t)v102 + (uint64_t)v170) * 656) = v135;
            v171 = a2->f0x4_32;
            v168 = ((uint8_t)v102 + (uint64_t)v170) * 656;
            *(uint32_u *)(g_148fce014 + v168) = v171;
            v146 = a2->f0x8_32;
        }
        v147 = *(uint8_t *)v144;
    L_b42:
        *(uint32_u *)(g_148fce018 + ((uint8_t)v102 + (uint64_t)v147) * 656) = v146;
        v158 = a2->f0xc_32;
        v159 = *(uint8_t *)v144;
        *(uint32_u *)(g_148fce01c + (*(uint8_t *)v1 + (uint64_t)v159) * 656) = v158;
        return;
    }
    v172 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(v256_u *)local_98 = v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020);
    v173 = 0;
    do {
        v174 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v175 = v174->f0x8_8;
        if (v175 != 0) {
            v176 = v175;
        } else {
            sub_1455db994();
            v177 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v176 = v177->f0x8_8;
        }
        v178 = (struct s_145342b30_36 *)v172->f0x12a8_64;
        if (v178 != NULL) {
            if (v176 == 0) {
                sub_1455db994();
                v179 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v178 = (struct s_145342b30_36 *)v172->f0x12a8_64;
                v176 = v179->f0x8_8;
            }
            v178->f0x20_64 = v178->f0x20_64 | 0x10000000000;
        }
        if (v176 == 0) {
            sub_1455db994();
            v180 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v176 = v180->f0x8_8;
        }
        v181 = (struct s_145342b30_37 *)v172->f0x1108_64;
        if (v181 != NULL) {
            if (v176 == 0) {
                sub_1455db994();
                v182 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v181 = (struct s_145342b30_37 *)v172->f0x1108_64;
                v176 = v182->f0x8_8;
            }
            v181->f0x20_64 = v181->f0x20_64 | 0x10000000000;
        }
        if (v176 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            v183 = *(v256_u *)local_98;
            *(v256_t *)g_148fcf880 = or256(v183, *(v256_u *)g_148fcf880);
            *(v256_t *)&g_148fcf8a0 = or256(v183, *(v256_u *)&g_148fcf8a0);
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v184 = (void *)&g_148fcf8c4;
        } else {
            v185 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v185->f0x8_8 == 0) {
                sub_1455db994();
                v186 = ((uint64_t)a1 & 0xffffffffffffff00) | v172->f0x1294_8;
                v187 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v188 = v187->f0x8_8;
                if (v188 != 0) {
                    v189 = v188;
                } else {
                    sub_1455db994();
                    v190 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v189 = v190->f0x8_8;
                }
            } else {
                v186 = ((uint64_t)a1 & 0xffffffffffffff00) | v172->f0x1294_8;
                v189 = 1;
            }
            v191 = ((uint64_t)((uint8_t)v186 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v191 = *(uint32_u *)v191 | 0x20;
            if (v189 == 0) {
                sub_1455db994();
                v192 = (v186 & 0xffffffffffffff00) | v172->f0x1294_8;
                v193 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v194 = v193->f0x8_8;
                if (v194 != 0) {
                    v195 = v194;
                } else {
                    sub_1455db994();
                    v196 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v195 = v196->f0x8_8;
                }
            } else {
                v192 = (v186 & 0xffffffffffffff00) | v172->f0x1294_8;
                v195 = 1;
            }
            v197 = ((uint64_t)((uint8_t)v192 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v197 = *(uint32_u *)v197 | 0x20;
            if (v195 == 0) {
                sub_1455db994();
                a1 = (struct s_145342b30_0 *)((v192 & 0xffffffffffffff00) | v172->f0x1294_8);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                a1 = (struct s_145342b30_0 *)((v192 & 0xffffffffffffff00) | v172->f0x1294_8);
            }
            v184 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)(uint64_t)a1 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v184 = *(uint8_t *)v184 | 0x20;
        *(uint32_u *)(g_148fce010 + v173) = a2->f0x0_32;
        *(uint32_u *)(g_148fce014 + v173) = a2->f0x4_32;
        *(uint32_u *)(g_148fce018 + v173) = a2->f0x8_32;
        *(uint32_u *)(g_148fce01c + v173) = a2->f0xc_32;
        v173 = v173 + 656;
    } while (v173 != 3936);
    return;
}

void sub_145343c80(void *a1)
{
    uint64_t v1, v3, v16, v22, v23, v29, v31, v32, v33, v34, v39, v45, v47, v51, v55, v58, v63, v67, v68,
        v69, v70, v71, v72;
    struct s_145343c80_34 *v2;
    v256_t v4, v44;
    struct s_145343c80_41 *v5;
    uint8_t v6, v8, v14, v18, v19, v20, v25, v26, v27, v30, v36, v40, v41, v42, v54, v56, v57, v59, v60,
        v62, v64;
    struct s_145343c80_50 *v7;
    struct s_145343c80_36 *v9, *v48;
    struct s_145343c80_51 *v10;
    struct s_145343c80_52 *v11;
    struct s_145343c80_37 *v12, *v52;
    struct s_145343c80_53 *v13;
    void *v15, *v37;
    struct s_145343c80_55 *v17;
    struct s_145343c80_56 *v21;
    struct s_145343c80_57 *v24;
    struct s_145343c80_58 *v28;
    struct s_145343c80_35 *v35;
    struct s_145343c80_42 *v38;
    struct s_145343c80_43 *v43;
    struct s_145343c80_44 *v46;
    struct s_145343c80_45 *v49;
    struct s_145343c80_46 *v50;
    struct s_145343c80_47 *v53;
    struct s_145343c80_40 *v61;
    struct s_145343c80_48 *v65;
    struct s_145343c80_49 *v66;
    uint64_t local_70;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 288;
        for (;;) {
            v4 = *(v256_u *)a1;
            *(v256_u *)(g_148fcaee0 + v3) = *(v256_u *)(a1 + 32);
            *(v256_u *)(g_148fcaec0 + v3) = v4;
            v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v5->f0x8_8;
            if (v6 == 0) {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = v7->f0x8_8;
            } else {
                v8 = v6;
            }
            v9 = (struct s_145343c80_36 *)v2->f0x12a8_64;
            if (v9 != NULL) {
                if (v8 == 0) {
                    sub_1455db994();
                    v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v9 = (struct s_145343c80_36 *)v2->f0x12a8_64;
                    v8 = v10->f0x8_8;
                }
                v9->f0x20_64 = v9->f0x20_64 | 0x10000000000;
            }
            if (v8 == 0) {
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = v11->f0x8_8;
            }
            v12 = (struct s_145343c80_37 *)v2->f0x1108_64;
            if (v12 != NULL) {
                if (v8 == 0) {
                    sub_1455db994();
                    v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = (struct s_145343c80_37 *)v2->f0x1108_64;
                    v8 = v13->f0x8_8;
                }
                v12->f0x20_64 = v12->f0x20_64 | 0x10000000000;
            }
            if (v8 == 0) {
                sub_1455db994();
            }
            v14 = *(uint8_t *)v1;
            if (v14 == 1) {
                v15 = (void *)*(uint64_t __seg_gs *)0x58;
                v16 = *(uint64_u *)v15 + 4756;
                local_70 = v16;
                if (*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18 = v17->f0x8_8;
                    v19 = *(uint8_t *)v16;
                    if (v18 != 0) {
                        v20 = v18;
                    } else {
                        sub_1455db994();
                        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v20 = v21->f0x8_8;
                    }
                    v22 = v19 + (uint32_t)*(uint8_t *)v1;
                    v23 = (v22 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v23 = *(uint32_u *)v23 | 8;
                    if (v20 == 0) {
                        sub_1455db994();
                        v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v25 = v24->f0x8_8;
                        v26 = *(uint8_t *)v16;
                        if (v25 != 0) {
                            v27 = v25;
                        } else {
                            sub_1455db994();
                            v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v27 = v28->f0x8_8;
                        }
                    } else {
                        v26 = *(uint8_t *)v16;
                        v27 = 1;
                    }
                    v29 = ((uint64_t)(v26 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | 8;
                    if (v27 == 0) {
                        sub_1455db994();
                        v30 = *(uint8_t *)v16;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v30 = *(uint8_t *)v16;
                    }
                    v31 = ((uint64_t)(v30 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v32 = (uint64_t)(v14 + (uint32_t)*(uint8_t *)v16) << 2;
                    v33 = v32 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v33 = *(uint32_u *)v33 | 8;
                    v34 = v32 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v34 = *(uint8_t *)v34 | 8;
                    v31 = v32 + (uint64_t)&g_148fcf8b0;
                }
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v31 = (uint64_t)&g_148fcf8c4;
            }
            *(uint8_t *)v31 = *(uint8_t *)v31 | 8;
            if (v3 == 0x290c) {
                return;
            }
            v3 = v3 + 2044;
        }
    }
    v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v36 = v35->f0x8_8;
    if (v36 == 0) {
        sub_1455db994();
        v37 = (void *)*(uint64_t __seg_gs *)0x58;
        v38 = *(ptr_u *)(v37 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v39 = *(uint64_u *)v37 + 4756;
        v40 = v38->f0x8_8;
        v41 = *(uint8_t *)v39;
        if (v40 != 0) {
            v42 = v40;
        } else {
            sub_1455db994();
            v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v42 = v43->f0x8_8;
        }
    } else {
        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v41 = *(uint8_t *)v39;
        v42 = v36;
    }
    v44 = *(v256_u *)a1;
    v45 = (*(uint8_t *)v1 + (uint64_t)v41) * 2044;
    *(v256_u *)(g_148fcb000 + v45) = *(v256_u *)(a1 + 32);
    *(v256_u *)(g_148fcafe0 + v45) = v44;
    if (v42 == 0) {
        sub_1455db994();
        v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v42 = v46->f0x8_8;
    }
    v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v48 = *(ptr_u *)v47;
    if (v48 != NULL) {
        if (v42 == 0) {
            sub_1455db994();
            v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v48 = *(ptr_u *)v47;
            v42 = v49->f0x8_8;
        }
        v48->f0x20_64 = v48->f0x20_64 | 0x10000000000;
    }
    if (v42 == 0) {
        sub_1455db994();
        v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v42 = v50->f0x8_8;
    }
    v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v52 = *(ptr_u *)v51;
    if (v52 != NULL) {
        if (v42 == 0) {
            sub_1455db994();
            v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v52 = *(ptr_u *)v51;
            v42 = v53->f0x8_8;
        }
        v52->f0x20_64 = v52->f0x20_64 | 0x10000000000;
    }
    if (v42 == 0) {
        sub_1455db994();
    }
    v54 = *(uint8_t *)v1;
    if (v54 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
        v55 = (uint64_t)&g_148fcf8c4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v56 = *(uint8_t *)v39;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v57 = *(uint8_t *)v1;
                v58 = ((uint64_t)(v56 + (uint32_t)v57) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v58 = *(uint32_u *)v58 | 8;
                v59 = v56;
                v60 = v57;
            } else {
                sub_1455db994();
                v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v62 = *(uint8_t *)v1;
                v63 = ((uint64_t)(v56 + (uint32_t)v62) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v63 = *(uint32_u *)v63 | 8;
                if (v61->f0x8_8 == 0) {
                    sub_1455db994();
                    v64 = *(uint8_t *)v39;
                    v65 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v65->f0x8_8 == 0) {
                        sub_1455db994();
                        v66 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v67 = v64 + (uint32_t)*(uint8_t *)v1;
                        v68 = (v67 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v68 = *(uint32_u *)v68 | 8;
                        if (v66->f0x8_8 != 0) {
                            v59 = *(uint8_t *)v39;
                            v55 = ((uint64_t)(v59 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v55 = *(uint8_t *)v55 | 8;
                            return;
                        }
                        sub_1455db994();
                        v59 = *(uint8_t *)v39;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v55 = ((uint64_t)(v59 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v55 = *(uint8_t *)v55 | 8;
                            return;
                        }
                        sub_1455db994();
                        v55 = ((uint64_t)(v59 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                        *(uint8_t *)v55 = *(uint8_t *)v55 | 8;
                        return;
                    }
                    v59 = v64;
                    v60 = *(uint8_t *)v1;
                } else {
                    v59 = *(uint8_t *)v39;
                    v60 = v62;
                }
            }
            v69 = ((uint64_t)(v60 + (uint32_t)v59) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v69 = *(uint8_t *)v69 | 8;
            v55 = ((uint64_t)(v59 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            *(uint8_t *)v55 = *(uint8_t *)v55 | 8;
            return;
        }
        v70 = (uint64_t)(v54 + (uint32_t)*(uint8_t *)v39) << 2;
        v71 = v70 + (uint64_t)g_148fcf880;
        *(uint32_u *)v71 = *(uint32_u *)v71 | 8;
        v72 = v70 + (uint64_t)g_148fcf898;
        *(uint8_t *)v72 = *(uint8_t *)v72 | 8;
        v55 = v70 + (uint64_t)&g_148fcf8b0;
    }
    *(uint8_t *)v55 = *(uint8_t *)v55 | 8;
    return;
}
