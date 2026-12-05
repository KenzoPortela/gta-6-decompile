#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14354b3b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/140280e60.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403e4590.h"
#include "unsorted/140500370.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/1405dcbb0.h"
#include "unsorted/14087ac50.h"
#include "unsorted/14087ac80.h"
#include "unsorted/140d6b460.h"
#include "unsorted/140e8d1c0.h"
#include "unsorted/141094af0.h"
#include "unsorted/1411b95f0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141527e80.h"
#include "unsorted/141810d40.h"
#include "unsorted/141a85900.h"
#include "unsorted/141ba43a0.h"
#include "unsorted/1424aebc0.h"
#include "unsorted/142d52380.h"
#include "unsorted/14308a470.h"
#include "unsorted/144db7770.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145008a70.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452ec100.h"
#include "unsorted/1452fec40.h"
#include "unsorted/145309ff0.h"
#include "unsorted/145765350.h"
#include "unsorted/145767e10.h"
#include "unsorted/145768060.h"
#include "unsorted/1457c2e00.h"
#include "unsorted/1457daf40.h"
#include "unsorted/14588c290.h"

void sub_14354b3b0(struct s_14354b3b0_0 *a1)
{
    uint32_t v1, v4, v7, v8, v21, v24, v25;
    void *v2;
    uint128_t v3, v11, v12, v13, v14, v15, v16, v17, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v41, v42, v43;
    struct s_144e2d5a0_1 *v5;
    struct s_14354b3b0_32 *v6;
    float v9, v18, v19, v20, v22, v23, v26, v27, v40;
    struct s_14354b3b0_33 *v10;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x140_8 != 1) {
        sub_14354bc50(a1); return;
    }
    v1 = a1->f0x144_32;
    if (v1 != 0) {
        if ((uint8_t)sub_144db7770(v1) != 0) {
            sub_14354bc50(a1); return;
        }
    }
    v2 = (void *)a1 + 272;
    v3 = *(uint128_t *)v2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        return;
    }
    v4 = a1->f0x148_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_144e2d5a0_1 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    v9 = a1->f0x120_f32;
    if (!(v9 > 1.0f)) {
        if ((uint8_t)sub_14354bcb0(a1->f0x124_32, a1->f0x128_32) == 0) goto L_b11;
    }
    v10 = *(ptr_u *)&g_14abb6918;
    local_68 = *(uint128_t *)(v10->f0x0_64 + (v4 & 0x1ffff) * v10->f0x8_32 + 112);
    sub_144dc3790(&local_68, local_98);
    v11 = v_fsub32x4(*(uint128_t *)local_98, v3);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (!(v9 > 1.0f)) {
        if ((uint8_t)sub_14354bcb0(a1->f0x124_32, a1->f0x128_32) == 0) {
            v15 = 0;
        } else {
            v16 = a1->f0x124_64;
            v17 = v_fmul32x4(v16, v16);
            v18 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
            v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v14) - v18), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v17) - as_f32((uint32_t)v14)) & insert128(v14, as_u32((as_f32((uint32_t)v14) - as_f32((uint32_t)v17)) / (v18 - as_f32((uint32_t)v17))), 0, 32));
        }
    } else {
        v19 = v9 * v9;
        v15 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v14) - v19) & v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) <= 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v14) / v19), 0, 32));
    }
    sub_1457c2e00(local_98, v5, v15, (void *)a1 + 192, (void *)a1 + 240);
    v20 = *(float_u *)local_98;
    v21 = *(uint32_u *)&local_98[12];
    v22 = a1->f0xe0_f32;
    if (f32_lessgreater(v20, v22)) {
        v23 = *(float_u *)&local_98[4];
        v24 = *(uint32_u *)&local_98[8];
    } else if (f32_unordered(v20, v22)) {
        v23 = *(float_u *)&local_98[4];
        v24 = *(uint32_u *)&local_98[8];
    } else if (v21 != a1->f0xec_32) {
        v23 = *(float_u *)&local_98[4];
        v24 = *(uint32_u *)&local_98[8];
    } else {
        v25 = *(uint32_u *)&local_98[8];
        if (v25 != a1->f0xe8_32) {
            v23 = *(float_u *)&local_98[4];
            v24 = *(uint32_u *)&local_98[8];
        } else {
            v23 = *(float_u *)&local_98[4];
            v26 = a1->f0xe4_f32;
            if (f32_lessgreater(v23, v26)) {
                v24 = v25;
            } else {
                if (!f32_unordered(v23, v26)) goto L_b11;
                v24 = v25;
            }
        }
    }
    a1->f0xe0_f32 = v20;
    a1->f0xe4_f32 = v23;
    a1->f0xec_32 = v21;
    a1->f0xe8_32 = v24;
L_b11:
    v27 = a1->f0x134_f32;
    if (v27 > -1.0f) {
        local_78 = *(uint128_t *)((void *)v5 + 112);
        sub_144dc3790(&local_78, &local_58);
        v28 = v_fsub32x4(*(uint128_t *)v2, local_58);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = *(uint128_t *)((void *)v5 + 80);
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rsqrtps(v36);
        v38 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28), v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37))), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        if (v27 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)))) {
            sub_14354bc50(a1); return;
        }
    }
    v40 = a1->f0x138_f32;
    if (v40 > 0.0f) {
        local_88 = *(uint128_t *)((void *)v5 + 112);
        sub_144dc3790(&local_88, local_98);
        v41 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)v2);
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) > v40 * v40) {
            sub_14354bc50(a1); return;
        }
    }
    return;
}

void sub_14354b780(struct s_14354b780_0 *a1)
{
    if (a1->f0x140_8 == 1) {
        sub_14354bc50(a1); return;
    }
    return;
}

void sub_14354b790(struct s_14354b790_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_14354b790_33 *v2;
    struct s_14354b790_32 *v3;
    struct s_14354b790_34 *v6;

    v1 = a1->f0x148_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14354b790_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    sub_145767e10(a1, 6);
    v6 = (struct s_14354b790_34 *)sub_144eda820(v2->f0x9c_32);
    if (v6 != NULL) {
        v6->f0x12_8 = v6->f0x12_8 | 8;
    }
    if (a1->f0xa8_32 != 0) {
        a1->f0xa8_32 = 0;
    }
    sub_1411b96e0(v2->f0x9c_32, 2, 0); return;
}

void sub_14354b830(struct s_14354b830_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    struct s_14354b830_33 *v2;
    struct s_14354b830_32 *v3;
    struct s_14354b830_35 *v8;
    struct s_14354b830_36 *v9;
    struct s_14354b830_34 *v10;
    struct s_141095310_0 *v11;
    uint64_t v12;
    struct s_1450cb0e0_0 *v13;
    struct s_141a85900_0 *v14;
    uint128_t v15;
    float v16;
    uint8_t local_1c8[20];
    uint8_t local_1a8[308];
    uint64_t local_60;

    v1 = a1->f0x148_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14354b830_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0xa8_32;
    if (v6 == 2) {
        v7 = v2->f0x9c_32;
        if (sub_144f3e9a0(v7, 0, 0xffffffff) == 0) {
            sub_145309ff0((void *)a1 + 48, 1); return;
        }
        v8 = (struct s_14354b830_35 *)sub_144dd79f0(v7);
        if (v8 == NULL) {
            sub_145309ff0((void *)a1 + 48, 1); return;
        }
        v9 = (struct s_14354b830_36 *)v8->f0x11e8_64;
        if (v9 == NULL) {
            sub_145309ff0((void *)a1 + 48, 1); return;
        }
        if (v9->f0x2a70_8 != 1) {
            sub_145309ff0((void *)a1 + 48, 1); return;
        }
        if ((int32_t)v9->f0x2a20_32 >= 0 && v9->f0x2a28_8 != 1) {
            sub_145309ff0((void *)a1 + 48, 1); return;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v9 + 0x2a30))) & 7) != 0 && (int32_t)v9->f0x2a4c_32 >= 0 && (int32_t)v9->f0x2a44_32 >= 0 && v9->f0x2a50_8 == 0) {
            sub_145309ff0((void *)a1 + 48, 1); return;
        }
        if (a1->f0x40_f32 > a1->f0x168_f32 + -0.25f + a1->f0x164_f32) {
            sub_145309ff0((void *)a1 + 48, 1); return;
        }
    } else {
        if (v6 != 1) {
            if (v6 != 0) {
                return;
            }
            if (!(a1->f0x40_f32 >= a1->f0x168_f32)) {
                return;
            }
            if (sub_144f3e9a0(v2->f0x9c_32, 0, 0xffffffff) == 0) {
                sub_145309ff0((void *)a1 + 48, 1); return;
            }
            a1->f0xa8_32 = 1;
            v10 = (struct s_14354b830_34 *)sub_144dd79f0(v2->f0x9c_32);
            if (v10 != NULL) {
                v11 = (struct s_141095310_0 *)v10->f0x11e8_64;
                if (v11 != NULL) {
                    *(ptr_u *)local_1c8 = (void *)&g_1466e16e8;
                    sub_14087ac50(local_1a8);
                    *(ptr_u *)local_1c8 = (void *)&g_1466e16d8;
                    *(uint8_t *)&local_1a8[176] = 0;
                    *(uint32_u *)&local_1a8[180] = 0x3f800000;
                    *(uint8_t *)&local_1a8[192] = 0;
                    *(uint64_u *)&local_1a8[208] = 0x3f3333333ecccccd;
                    *(uint64_u *)&local_1a8[216] = 0x4234000041a00000;
                    *(uint32_u *)&local_1c8[16] = 0x471c4000;
                    sub_1411f2c10(local_1a8);
                    v12 = *(uint64_u *)&g_14a955128;
                    *(uint8_t *)&local_1a8[112] = 0;
                    *(uint64_u *)&local_1a8[136] = v12;
                    *(uint64_u *)&local_1a8[120] = 0;
                    *(uint32_u *)&local_1a8[160] = 0xbf800000;
                    *(uint32_u *)&local_1a8[152] = 0;
                    *(uint8_t *)&local_1a8[176] = 0;
                    *(uint8_t *)&local_1a8[192] = 0;
                    sub_14087ac80(local_1c8, 1);
                    sub_1411f2b40(local_1c8, 40000.0f);
                    *(uint128_t *)&local_1a8[224] = 0;
                    *(uint64_u *)&local_1a8[240] = 0xffffffffffffffff;
                    *(uint32_u *)&local_1a8[252] = 0;
                    *(uint8_t *)&local_1a8[248] = 0;
                    *(uint8_t *)&local_1a8[249] = 0;
                    *(uint8_t *)&local_1a8[250] = 1;
                    *(uint128_t *)&local_1a8[256] = 0;
                    *(uint64_u *)&local_1a8[272] = 0xffffffff00000000;
                    *(uint64_u *)&local_1a8[280] = 0xffffffffffffffff;
                    *(uint16_u *)&local_1a8[288] = 1;
                    local_60 = 0;
                    sub_1418159e0(local_1c8);
                    *(uint32_u *)&local_1a8[304] = f32_to_i32_trunc(a1->f0x164_f32) * 1000;
                    sub_141095310(v11, local_1c8);
                    v13 = (struct s_1450cb0e0_0 *)local_60;
                    if (v13 == NULL) {
                        return;
                    }
                    sub_1450cb0e0(v13, &local_60);
                    return;
                }
            }
            sub_145309ff0((void *)a1 + 48, 1); return;
        }
        v14 = (struct s_141a85900_0 *)sub_144f3e9a0(v2->f0x9c_32, 0, 0xffffffff);
        if (v14 == NULL) {
            sub_145309ff0((void *)a1 + 48, 1); return;
        }
        ((void (*)(FD_ANYARGS))sub_141a85900)(v14,   &v15);
        v16 = a1->f0x40_f32;
        if ((uint8_t)sub_14308a470(v14) != 0) {
            if (f32_min_x86(v16, as_f32((uint32_t)v15)) > *(float_u *)&g_1487673a0) {
                sub_142d52380(v2);
                if (a1->f0xa8_32 != 2) {
                    a1->f0xa8_32 = 2;
                }
            }
        }
    }
    return;
}

void sub_14354bbe0(struct s_14354bbe0_0 *a1)
{
    struct s_14354bbe0_32 *v1;

    v1 = *(ptr_u *)&g_14abb6918;
    sub_1411b96e0(*(uint32_u *)(v1->f0x0_64 + (a1->f0x148_32 & 0x1ffff) * v1->f0x8_32 + 156), 2, 1);
    sub_14354bc30(a1); return;
}

void sub_14354bc30(struct s_14354bc30_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x60_32;
    if (((uint8_t)v1 & 1) != 0) {
        a1->f0x60_32 = v1 & 0xfffffffe;
    }
    if (a1->f0x78_32 != 0) {
        a1->f0x78_32 = 0;
    }
    return;
}

void sub_14354bc50(struct s_14354bc50_0 *a1)
{
    if (a1->f0x38_32 != 2) {
        return;
    }
    sub_14354bc30(a1);
    a1->f0x140_8 = 0;
    a1->f0x144_32 = 0;
    sub_140e8e3a0((void *)a1 + 240);
    a1->f0x14c_32 = *(uint32_u *)&g_14abbef40 - 4000;
    sub_145309ff0((void *)a1 + 48, 1); return;
}

int8_t sub_14354bcb0(float a1, float a2)
{
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(a1) ^ 0x80000000), a1))) {
        if (!(1e-6f >= f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2))) {
            return a2 > a1;
        }
    }
    return 0;
}

int32_t sub_14354bcf0(struct s_14354bcf0_0 *a1)
{
    struct s_14354bcf0_32 *v1;
    void *v2;
    struct s_14354bcf0_33 *v3;
    uint64_t v4, v5, v7, v8, v12, v16;
    float v6, v9, v10, v11, v14, v15;
    uint128_t v13;
    uint32_t v17;

    if ((uint8_t)sub_141528940(a1->f0x78_32, a1->f0x148_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14354bf30(a1) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (void *)(v1->f0x0_64 + (a1->f0x148_32 & 0x1ffff) * v1->f0x8_32);
    v3 = (struct s_14354bcf0_33 *)sub_140d6b730(*(uint32_u *)(v2 + 156), 0, 0);
    if (v3 == NULL) {
        v4 = sub_1424b0260(v2, 0, 0, 0);
    } else {
        v4 = sub_1452fec40(v3->f0xd0_32, v3->f0x1e0_64, 0);
    }
    if ((uint8_t)v4 == 0) {
        return 0;
    }
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = *(float_u *)&g_148767384;
    v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    v9 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), (*(float_u *)&g_148767388 - v6) * 3.051851e-5f, v6);
    a1->f0x164_f32 = v9;
    *(uint64_u *)&g_146df5b88 = v8;
    v10 = *(float_u *)&g_14876738c;
    a1->f0x168_f32 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), (*(float_u *)&g_148767390 - v10) * 3.051851e-5f, v10);
    v11 = v9 + v9;
    if (v3 != NULL) {
        sub_1457daf40(v3, v11);
        sub_14588c290(v3, v2);
        return 1;
    }
    v12 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    if (!(*(float_u *)&g_148767394 > (float)(int32_t)((uint32_t)v12 & 0x7fff) * 3.051851e-5f)) {
        v13 = (uint128_t)as_u32(v11);
    } else {
        v12 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        v13 = insert128(0x38c00180, as_u32(f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fff), 9.155553e-5f, 2.0f) * v11), 0, 32);
    }
    v14 = *(float_u *)&g_14876739c;
    v15 = *(float_u *)&g_148767398;
    v16 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    *(uint64_u *)&g_146df5b88 = v16;
    v17 = sub_145765350(v2, v13, f32_fma((float)(int32_t)((uint32_t)v16 & 0x7fff), (v14 - v15) * 3.051851e-5f, v15), 1, 0, 0) != 0;
    return v17;
}

int8_t sub_14354bf30(struct s_14354bf30_0 *a1)
{
    uint32_t v1, v2;
    float v3;
    struct s_14354bf30_32 *v4;
    uint64_t v5;

    v1 = (uint32_t)sub_1405dcbb0(a1->f0x44_32);
    if (v1 != 0) {
        if (*(float_u *)&g_148767370 * 1000.0f > (float)(int64_t)(uint64_t)v1) {
            return 0;
        }
    }
    v2 = a1->f0x148_32;
    v3 = as_f32((uint32_t)sub_14354bfe0(v2));
    if (v3 == 0.0f) {
        return 0;
    }
    if ((uint8_t)sub_145768060(v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141ba4820() != 0) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = sub_145009180(*(uint32_u *)(v4->f0x0_64 + (a1->f0x148_32 & 0x1ffff) * v4->f0x8_32 + 156));
    if (v5 != 0) {
        v5 = sub_1452ec100(v5, 1);
        if ((uint8_t)v5 != 0) {
            return 0;
        }
    }
    return 1;
}

uint128_t sub_14354bfe0(uint32_t a1)
{
    struct s_14354bfe0_32 *v1;
    uint64_t v2;
    struct s_14354bfe0_33 *v3;
    void *v4;
    float v5;
    uint128_t v6, v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32;
    local_48 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_48, &local_58);
    v3 = (struct s_14354bfe0_33 *)sub_144fa1860(*(uint32_u *)(v2 + 156));
    if (v3 == NULL || (int8_t)v3->f0xe42_8 >= 0) {
        v4 = (void *)&g_14876736c;
    } else {
        v4 = (void *)&g_148767368;
    }
    v5 = *(float_u *)v4;
    sub_144f93c60(&local_38);
    v6 = v_fsub32x4(local_58, local_38);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    return insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < v5 * v5), 0, 32) & 0x3f800000;
}
