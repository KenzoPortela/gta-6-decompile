#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142902a30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/140007210.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019db0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140032520.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140037a50.h"
#include "unsorted/140038430.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004b990.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/1400c4de0.h"
#include "unsorted/140118560.h"
#include "unsorted/14011f640.h"
#include "unsorted/14013a5d0.h"
#include "unsorted/140140590.h"
#include "unsorted/1402aa5c0.h"
#include "unsorted/140358c00.h"
#include "unsorted/140369e10.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/140428180.h"
#include "unsorted/140428270.h"
#include "unsorted/140428280.h"
#include "unsorted/1404506d0.h"
#include "unsorted/14047c8a0.h"
#include "unsorted/14049f3f0.h"
#include "unsorted/140643cd0.h"
#include "unsorted/1406e9390.h"
#include "unsorted/1406ee1d0.h"
#include "unsorted/1406fdbf0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1407a05e0.h"
#include "unsorted/1408738e0.h"
#include "unsorted/1408e8930.h"
#include "unsorted/140cba630.h"
#include "unsorted/1412a45e0.h"
#include "unsorted/14131e640.h"
#include "unsorted/1415f0d80.h"
#include "unsorted/141647200.h"
#include "unsorted/141647220.h"
#include "unsorted/141760cb0.h"
#include "unsorted/1417bd7f0.h"
#include "unsorted/141adc9b0.h"
#include "unsorted/141bf6090.h"
#include "unsorted/14249d0f0.h"
#include "unsorted/14249d1a0.h"
#include "unsorted/1425bef70.h"
#include "unsorted/1425f3d40.h"
#include "unsorted/1428df390.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144f28cd0.h"
#include "unsorted/144f5d9d0.h"
#include "unsorted/144fc69b0.h"
#include "unsorted/144fc6a50.h"
#include "unsorted/14501f4a0.h"
#include "unsorted/1450a5e80.h"
#include "unsorted/14517acc0.h"
#include "unsorted/14517acd0.h"
#include "unsorted/1452459f0.h"
#include "unsorted/145245a00.h"
#include "unsorted/1452dd400.h"
#include "unsorted/1453b60f0.h"
#include "unsorted/1455db8cc.h"

void sub_142902a30(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    struct s_142902a30_32 *v6;
    uint16_t v7;
    uint8_t local_68[54];
    uint8_t local_32[34];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_68[32] = 0x20602f805f1fbfe;
    *(uint64_u *)&local_68[40] = 0xf01fffb010bc6d0;
    *(uint64_u *)&local_68[45] = 0xa2d316ce110f01ff;
    *(uint8_t *)&local_68[53] = 1;
    v2 = 0;
    v3 = 114;
    do {
        v4 = (uint64_t)local_68 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_32);
    if (*(uint8_t *)&local_68[53] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_68 + v5 + 75) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_14ab46590 = sub_141adcc20("TemporalAA", 0);
    sub_140704900(sub_140643cd0());
    v6 = *(ptr_u *)&g_14ab46590;
    v7 = v6->f0xcf8_16;
    *(uint8_t *)&g_14ab46598 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x5be33c89);
    *(uint8_t *)&g_14ab46599 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x309a0936);
    *(uint16_u *)&g_14ab4659a = (uint16_t)sub_1408e8930(0xf3b6cac3, 0);
    *(uint16_u *)&g_14ab4659c = (uint16_t)sub_1408e8930(0xe7536296, 0);
    *(uint16_u *)&g_14ab4659e = (uint16_t)sub_1408e8930(0xd8c13e75, 0);
    *(uint16_u *)&g_14ab465a0 = (uint16_t)sub_1408e8930(0xb8597820, 0);
    *(uint16_u *)&g_14ab465a2 = (uint16_t)sub_1408e8930(0x2d2027ea, 0);
    *(uint16_u *)&g_14ab465a4 = (uint16_t)sub_1408e8930(0x434a212d, 0);
    *(uint16_u *)&g_14ab465a6 = (uint16_t)sub_1408e8930(0xe65ead27, 0);
    *(uint16_u *)&g_14ab465a8 = (uint16_t)sub_1408e8930(0xa5faaff6, 0);
    *(uint16_u *)&g_14ab465aa = (uint16_t)sub_1408e8930(0x47fed34c, 0);
    *(uint16_u *)&g_14ab465ac = (uint16_t)sub_1408e8930(0x27ea6d83, 0);
    *(uint16_u *)&g_14ab465ae = (uint16_t)sub_1408e8930(0x7e7c8a46, 0);
    *(uint16_u *)&g_14ab465b0 = (uint16_t)sub_1408e8930(0x79b58868, 0);
    *(uint16_u *)&g_14ab465b2 = (uint16_t)sub_1408e8930(0x6328965, 0);
    *(uint16_u *)&g_14ab465b4 = (uint16_t)sub_1408e8930(0x1cfe1cc1, 0);
    *(uint16_u *)&g_14ab465b6 = (uint16_t)sub_1408e8930(0xafec3f26, 0);
    *(uint16_u *)&g_14ab465b8 = (uint16_t)sub_1408e8930(0xa35061d, 0);
    *(uint16_u *)&g_14ab465ba = (uint16_t)sub_1408e8930(0x60e3ff63, 0);
    *(uint16_u *)&g_14ab465bc = (uint16_t)sub_1408e8930(0xadbc082c, 0);
    *(uint16_u *)&g_14ab465be = (uint16_t)sub_1408e8930(0xa14f7164, 0);
    *(uint16_u *)&g_14ab465c0 = (uint16_t)sub_1408e8930(0x6543107f, 0);
    *(uint16_u *)&g_14ab465c2 = (uint16_t)sub_1408e8930(0x963431d7, 1);
    *(uint16_u *)&g_14ab465c4 = (uint16_t)sub_1408e8930(0xda0518c, 1);
    *(uint16_u *)&g_14ab465c8 = (uint16_t)sub_1408e8930(0x698f945f, 1);
    *(uint16_u *)&g_14ab465c6 = (uint16_t)sub_1408e8930(0x75620b50, 1);
    *(uint16_u *)&g_14ab465ca = (uint16_t)sub_1408e8930(0xb72c0ff9, 3);
    *(uint16_u *)&g_14ab465cc = (uint16_t)sub_1408e8930(0x825dd6ad, 3);
    *(uint8_t *)&g_14ab46649 = 0;
    return;
}

void sub_142902d00(struct s_142902d00_0 *a1, uint16_t a2, uint16_t a3)
{
    uint8_t v1, v6, v10, v15, v19, v23, v27;
    uint64_t v2;
    struct s_142902d00_32 *v3, *v4;
    struct s_141647630_2 *v5;
    struct s_142902d00_33 *v7, *v8;
    struct s_141647630_2 *v9;
    struct s_142902d00_34 *v11, *v13;
    uint32_t v12;
    struct s_141647630_2 *v14;
    struct s_142902d00_35 *v16, *v17;
    struct s_141647630_2 *v18;
    struct s_142902d00_36 *v20, *v21;
    struct s_141647630_2 *v22;
    struct s_142902d00_37 *v24, *v25;
    struct s_141647630_2 *v26;
    uint8_t local_98[28];
    uint64_t local_70;
    uint8_t local_66[8];
    uint128_t local_58;

    sub_14501f4a0(local_66, 28, a2, a3, 1, 0, 255, 1, 1);
    v1 = (uint8_t)sub_140428270();
    v2 = v1 == 0 ? (uint64_t)0 : 0x920091;
    if (a1->f0x28e_8 == 0) {
        local_58 = 0;
        v3 = (struct s_142902d00_32 *)a1->f0x40_64;
        local_70 = 0;
        v4 = (struct s_142902d00_32 *)sub_140cc2520(v2, &local_70, v3, local_66, &local_58, 1, 0, 424, 0, 0);
        if (v4 != NULL) {
            v5 = (struct s_141647630_2 *)a1->f0x88_64;
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v6 = v4->f0x13_8;
            if ((v6 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v6 & 0x3f)) & 1) || v6 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            a1->f0x88_64 = sub_141647200(v4, local_98, v5);
        }
        a1->f0x40_64 = (uint64_t)v4;
        local_58 = 0;
        v7 = (struct s_142902d00_33 *)a1->f0x48_64;
        local_70 = 0;
        v8 = (struct s_142902d00_33 *)sub_140cc2520(0, &local_70, v7, local_66, &local_58, 1, 0, 424, 0, 0);
        if (v8 != NULL) {
            v9 = (struct s_141647630_2 *)a1->f0x90_64;
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v10 = v8->f0x13_8;
            if ((v10 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v10 & 0x3f)) & 1) || v10 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            a1->f0x90_64 = sub_141647200(v8, local_98, v9);
        }
        a1->f0x48_64 = (uint64_t)v8;
    }
    *(uint8_t *)&local_66[7] = 10;
    local_58 = 0;
    v11 = (struct s_142902d00_34 *)a1->f0x50_64;
    v12 = ((uint32_t)v1 << 8) | 0xa8;
    local_70 = 0;
    v13 = (struct s_142902d00_34 *)sub_140cc2520(v2, &local_70, v11, local_66, &local_58, 1, 0, v12, 0, 0);
    if (v13 != NULL) {
        v14 = (struct s_141647630_2 *)a1->f0x98_64;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v15 = v13->f0x13_8;
        if ((v15 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v15 & 0x3f)) & 1) || v15 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        a1->f0x98_64 = sub_141647200(v13, local_98, v14);
    }
    a1->f0x50_64 = (uint64_t)v13;
    local_58 = 0;
    v16 = (struct s_142902d00_35 *)a1->f0x58_64;
    local_70 = 0;
    v17 = (struct s_142902d00_35 *)sub_140cc2520(0, &local_70, v16, local_66, &local_58, 1, 0, v12, 0, 0);
    if (v17 != NULL) {
        v18 = (struct s_141647630_2 *)a1->f0xa0_64;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v19 = v17->f0x13_8;
        if ((v19 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v19 & 0x3f)) & 1) || v19 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        a1->f0xa0_64 = sub_141647200(v17, local_98, v18);
    }
    a1->f0x58_64 = (uint64_t)v17;
    *(uint8_t *)&local_66[7] = 61;
    local_58 = 0;
    v20 = (struct s_142902d00_36 *)a1->f0x60_64;
    local_70 = 0;
    v21 = (struct s_142902d00_36 *)sub_140cc2520(v2, &local_70, v20, local_66, &local_58, 1, 0, v12, 0, 0);
    if (v21 != NULL) {
        v22 = (struct s_141647630_2 *)a1->f0xa8_64;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v23 = v21->f0x13_8;
        if ((v23 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v23 & 0x3f)) & 1) || v23 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        a1->f0xa8_64 = sub_141647200(v21, local_98, v22);
    }
    a1->f0x60_64 = (uint64_t)v21;
    local_58 = 0;
    v24 = (struct s_142902d00_37 *)a1->f0x68_64;
    local_70 = 0;
    v25 = (struct s_142902d00_37 *)sub_140cc2520(0, &local_70, v24, local_66, &local_58, 1, 0, v12, 0, 0);
    if (v25 != NULL) {
        v26 = (struct s_141647630_2 *)a1->f0xb0_64;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v27 = v25->f0x13_8;
        if ((v27 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v27 & 0x3f)) & 1) || v27 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        a1->f0xb0_64 = sub_141647200(v25, local_98, v26);
    }
    a1->f0x68_64 = (uint64_t)v25;
    *(uint8_t *)&local_66[7] = 57;
    *(uint128_t *)local_98 = 0;
    a1->f0x70_64 = sub_140cc24a0(0, 0, a1->f0x70_64, local_66, local_98, 0, 0, 1, 0);
    *(uint8_t *)&local_66[7] = 62;
    *(uint128_t *)local_98 = 0;
    a1->f0x78_64 = sub_140cc24a0(0, 0, a1->f0x78_64, local_66, local_98, 0, 0, 1, 0);
    return;
}

float sub_1429032a0(float a1)
{
    float v1, v2;

    v1 = a1 * a1;
    v2 = v1 * a1;
    if (!(a1 > 1.0f)) {
        return f32_fma(v2, 1.5f, f32_fma(v1, -2.5f, 1.0f));
    }
    return f32_fma(v2, -0.5f, f32_fma(v1, 2.5f, f32_fma(a1, -4.0f, 2.0f)));
}

float sub_142903300(float a1)
{
    float v1, v2, v3;

    v1 = a1 * a1;
    v2 = v1 * a1;
    if (!(1.0f > a1)) {
        if (!(2.0f >= a1)) {
            v3 = 0.0f;
        } else {
            v3 = f32_fma(v2, -2.3333333f, f32_fma(v1, 12.0f, f32_fma(a1, -20.0f, 10.666667f)));
        }
    } else {
        v3 = f32_fma(v2, 7.0f, f32_fma(v1, -12.0f, 5.3333335f));
    }
    return v3 * 0.16666667f;
}

void sub_142903370(void *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint8_t v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            v4 = 88;
            *(uint64_u *)a1 = *(uint64_u *)(g_14ab46670 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 76);
            return;
        }
    }
    v4 = 92;
    *(uint64_u *)a1 = *(uint64_u *)(g_14ab46670 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 76);
    return;
}

void *sub_142903430(void)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            return (void *)(uint64_t)((int64_t)*(int32_u *)(g_14a210cb8 + 88) * 76 + 5548303992);
        }
    }
    return (void *)(uint64_t)((int64_t)*(int32_u *)(g_14a210cb8 + 92) * 76 + 5548303992);
}

void *sub_1429034d0(void)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            return (void *)(uint64_t)((int64_t)*(int32_u *)(g_14a210cb8 + 88) * 76 + 5548304012);
        }
    }
    return (void *)(uint64_t)((int64_t)*(int32_u *)(g_14a210cb8 + 92) * 76 + 5548304012);
}

void sub_142903570(float a1)
{
    *(float_u *)&g_14ab4683c = a1;
    return;
}

void sub_142903580(void *a1, struct s_142903580_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_142903580_34 *v1, *v77;
    uint64_t v2, v6, v9, v33, v35, v45, v72, v92, v93, v94, v96, v97, v98, v101, v102, v103, v107, v111,
        v112, v113, v115, v116, v117, v120, v121, v122, v128, v130, v133, v135, v142, v145, v152, v153,
        v154, v156, v157, v158, v164, v165, v166, v168, v169, v170, v174, v175, v177, v178, v180, v181,
        v182, v184, v185, v186, v189, v190, v191, v194, v195, v196, v200, v201, v203, v204, v205, v211,
        v212, v213, v214, v215, v217, v220, v224, v229, v230, v238, v244, v245, v247, v248, v250, v251,
        v253, v256, v258, v259, v261, v263, v264, v266, v268, v271, v273, v280, v294, v302, v303, v304,
        v306, v307, v308, v309, v310, v311, v317, v318, v320, v321, v323, v324, v326, v333, v335, v336,
        v339, v340, v341, v342, v349, v350, v352, v353, v355, v356, v358;
    struct s_142903580_36 *v3, *v28;
    struct s_142903580_37 *v4;
    float v5, v10, v11, v12, v16, v18, v21, v36, v38, v39, v44, v50, v53;
    uint8_t v7, v23, v25, v26, v34, v37, v54, v64, v65, v66, v67, v78, v81, v83, v123, v206, v207, v225,
        v226, v233, v242, v243, v315, v316, v347, v348;
    uint128_t v8, v15, v17, v19, v20, v22, v29, v30, v40, v41, v42, v43, v47, v49, v51, v52, v55, v56,
        v57, v58, v59, v61, v68;
    struct s_142903580_39 *v13;
    void *v14, *v134, *v136, *v137, *v138, *v139, *v140, *v141, *v143, *v147, *v237, *v240, *v255, *v272,
        *v274, *v275, *v276, *v277, *v278, *v279, *v281, *v285, *v313, *v344, *v345, *v359;
    struct s_142903580_40 *v24;
    struct s_142903580_41 *v27;
    struct s_142903580_35 *v31;
    uint32_t v32, v60, v62, v63, v146, v148, v221, v222, v223, v227, v234, v235, v249, v283, v284, v322,
        v354;
    v256_t v46, v48;
    struct s_142903580_44 *v69;
    struct s_142903580_45 *v70;
    uint16_t v71, v91, v95, v100, v105, v110, v114, v119, v126, v127, v151, v155, v163, v167, v173, v176,
        v179, v183, v188, v193, v199, v202, v210, v246, v252, v257, v260, v262, v265, v288, v290, v295,
        v298, v301, v305, v319, v325, v332, v338, v351, v357;
    struct s_142903580_48 *v73, *v75, *v85, *v87, *v88;
    struct s_142903580_50 *v74;
    struct s_142903580_52 *v76;
    struct s_142903580_51 *v79;
    struct s_142903580_53 *v80;
    struct s_142903580_54 *v82;
    struct s_142903580_55 *v84;
    bool v86;
    struct s_142903580_57 *v89;
    struct s_142903580_58 *v90;
    struct s_142903580_60 *v99;
    struct s_142903580_61 *v104, *v106;
    struct s_142903580_62 *v108;
    struct s_142903580_63 *v109;
    struct s_142903580_64 *v118;
    struct s_142903580_66 *v124;
    struct s_142903580_67 *v125;
    struct s_142903580_68 *v129;
    struct s_142903580_69 *v131, *v132, *v269, *v270;
    struct s_142903580_70 *v144;
    struct s_142903580_72 *v149;
    struct s_142903580_73 *v150;
    struct s_142903580_76 *v159;
    struct s_142903580_77 *v160;
    struct s_142903580_78 *v161;
    struct s_142903580_79 *v162;
    struct s_142903580_84 *v171;
    struct s_142903580_85 *v172;
    struct s_142903580_86 *v187;
    struct s_142903580_87 *v192;
    struct s_142903580_88 *v197;
    struct s_142903580_89 *v198;
    struct s_142903580_92 *v208;
    struct s_142903580_93 *v209;
    struct s_142903580_94 *v216;
    struct s_142903580_95 *v218;
    struct s_142903580_97 *v219;
    struct s_144fc69b0_1 *v228;
    struct s_14517acd0_3 *v231;
    struct s_142903580_99 *v232;
    struct s_142903580_101 *v236;
    struct s_142903580_102 *v239;
    struct s_142903580_103 *v241, *v314, *v346;
    struct s_142903580_105 *v254;
    struct s_142903580_96 *v267;
    struct s_142903580_98 *v282;
    struct s_142903580_106 *v286;
    struct s_142903580_107 *v287, *v331;
    struct s_142903580_108 *v289;
    struct s_142903580_109 *v291, *v337;
    struct s_142903580_110 *v292, *v293;
    struct s_142903580_111 *v296;
    struct s_142903580_112 *v297;
    struct s_142903580_113 *v299;
    struct s_142903580_114 *v300;
    struct s_142903580_119 *v312;
    struct s_142903580_120 *v327, *v328;
    struct s_142903580_122 *v329;
    struct s_142903580_124 *v330;
    struct s_14517acd0_3 *v334;
    struct s_142903580_125 *v343;
    uint8_t local_2d2;
    uint8_t local_2d1;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint8_t local_298[60];
    uint8_t local_258[416];
    uint8_t local_b8[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_142903580_34 *)a5;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    sub_14249d0f0(1, v3, 0xb72c0ff9);
    v4 = (struct s_142903580_37 *)a2->f0x30_64;
    if (v4 == NULL) {
        v4 = (struct s_142903580_37 *)a2->f0x0_64;
    }
    v5 = *(float_u *)&g_14ab46700;
    v6 = v4->f0x8_64;
    v7 = v1->f0x14a_8 & *(uint8_t *)&g_14ab46649;
    v8 = *(uint32_u *)&g_14a943794;
    local_2d0 = (uint64_t)a2;
    v9 = *(int32_u *)&g_14a210d14;
    local_2c8 = v6;
    *(float_u *)&g_14ab46704 = v5;
    *(uint32_u *)&g_14ab4670c = *(uint32_u *)&g_14ab46708;
    *(uint32_u *)&g_14ab46720 = *(uint32_u *)&g_14ab4671c;
    if (*(uint8_t *)&g_14ab46710 == 1) {
        v10 = as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v5 = as_f32((uint32_t)as_u128(expf(v10 / *(float_u *)&g_14ab46714)));
        *(float_u *)&g_14ab46704 = v5;
        *(uint32_u *)&g_14ab4670c = (uint32_t)as_u128(expf(v10 / *(float_u *)&g_14ab46718));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(float_u *)&g_14ab46704;
    }
    v11 = *(float_u *)&g_14ab4675c;
    v12 = *(float_u *)&g_14ab46758;
    v13 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    v14 = (void *)v1 + 304;
    v15 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v13->f0x48_32, (uint128_t)v13->f0x58_32, 0, 4, 2, 3), (uint128_t)v13->f0x68_32, 0, 1, 4, 3) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)v14);
    v16 = as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v17 = expf(v16 / *(float_u *)&g_14ab46760);
    if (*(uint8_t *)&g_14ab467fe != 0) {
        v18 = 0.5f;
    } else {
        v19 = v_shuffle32x4(v15, 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) - v12) / (v11 - v12);
        v18 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21))), as_f32((uint32_t)v17) - v5, v5);
    }
    *(float_u *)&g_14ab46704 = v18;
    v22 = expf(v16 / *(float_u *)&g_14ab46754);
    if (*(uint8_t *)&g_14ab46648 != 1) {
        v23 = 0;
    } else {
        sub_1406fdbf0(a1);
        v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v25 = v24->f0x8_8;
        if (v25 != 0) {
            v26 = v25;
        } else {
            sub_1455db994();
            v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v26 = v27->f0x8_8;
        }
        v28 = *(ptr_u *)v2;
        v29 = v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(local_2c8 + 56)));
        v30 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v29);
        *(uint128_t *)local_258 = insert128(v30, (uint64_t)v29, 64, 64);
        if (v26 == 0) {
            sub_1455db994();
        }
        v31 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_2b8 = v2;
        v32 = v31->f0x12d8_32;
        if (((uint8_t)v32 & 6) != 0) {
            v33 = 92;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v34 = v31->f0x12d8_32;
            } else {
                v34 = v32;
            }
            if ((v34 & 0x20) == 0) {
                v33 = 88;
            } else {
                v33 = 92;
            }
        }
        v35 = (int64_t)*(int32_u *)(g_14a210cb8 + v33) * 1840;
        v36 = *(float_u *)(g_14a94c284 + v35);
        v37 = *(uint8_t *)(g_14a94c2c4 + v35);
        *(uint64_u *)&local_258[16] = v_fadd32x4((uint128_t)*(uint64_u *)(g_14a94c2b8 + v35), (uint128_t)*(uint64_u *)(g_14a94c2a8 + v35));
        *(uint64_u *)&local_258[24] = 0;
        v38 = *(float_u *)(g_14a94c280 + v35);
        v39 = v36 - v38;
        if (v37 != 1) {
            v40 = *(uint128_t *)(g_14a94c100 + v35);
            v41 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v40, v40, 1, 2, 6, 7), v_shuffle32x4(v40, v40, 0, 3, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v42 = (uint128_t)as_u32(v38);
            v43 = (uint128_t)as_u32(v39);
        } else {
            v44 = v36 / v39;
            v41 = *(uint64_u *)(g_14a94c2a0 + v35);
            v42 = (uint128_t)as_u32(v44 * as_f32(as_u32(v38) ^ 0x80000000));
            v43 = (uint128_t)as_u32(v44) ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v45 = v9 * 76;
        *(uint128_t *)&local_258[32] = v_shuffle32x4(v_shuffle32x4(v41, v42, 0, 1, 4, 3), v43, 0, 1, 2, 4);
        *(uint128_t *)&local_258[48] = v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 288), 4, 5, 6, 3);
        v46 = *(v256_u *)((void *)v1 + 224);
        *(v256_u *)&local_258[96] = *(v256_u *)((void *)v1 + 256);
        *(v256_u *)&local_258[64] = v46;
        v47 = *(uint64_u *)(g_14ab46670 + v45);
        *(uint128_t *)&local_258[128] = v_shuffle32x4(0, *(uint128_u *)v14, 4, 5, 6, 3);
        v48 = *(v256_u *)((void *)v1 + 192);
        *(v256_u *)&local_258[144] = *(v256_u *)((void *)v1 + 160);
        *(v256_u *)&local_258[176] = v48;
        v49 = v_shuffle64x2(v_fmul32x4(v_fmul32x4(v30, 0xbf0000003f000000), v47), *(uint128_u *)&g_14ab46774, 0, 2);
        *(uint128_t *)&local_258[208] = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint64_u *)(g_14ab46668 + v45), (uint128_t)*(uint32_u *)&g_14ab46704, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14ab4670c, 0, 1, 2, 4);
        v50 = *(float_u *)&g_14ab4674c;
        *(uint128_t *)&local_258[224] = v49;
        *(uint128_t *)&local_258[240] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v50), insert128(0x3f800000, as_u32(1.0f / (*(float_u *)&g_14ab46750 - v50)), 0, 32), 0, 4, 2, 3), v22, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14ab46720, 0, 1, 2, 4);
        v51 = expf(v16 / *(float_u *)&g_14ab4676c);
        v52 = expf(v16 / *(float_u *)&g_14ab46770);
        v53 = *(float_u *)&g_14ab46764;
        v54 = *(uint8_t *)&g_14ab4684b;
        *(uint128_t *)&local_258[256] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v51, (uint128_t)as_u32(v53), 0, 4, 2, 3), insert128(0x3f800000, as_u32(1.0f / (*(float_u *)&g_14ab46768 - v53)), 0, 32), 0, 1, 4, 3), v52, 0, 1, 2, 4);
        if (v54 != 0) {
            v55 = 0x3f800000;
        } else {
            v55 = 0;
        }
        sub_144ec8b40();
        if (*(uint8_t *)sub_145245a00(sub_1452459f0()) != 0) {
            v56 = 0x3f800000;
        } else {
            v56 = 0x3f7ae148;
        }
        v57 = *(uint128_u *)&g_14ab46724;
        *(uint128_t *)&local_258[272] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v55, (uint128_t)*(uint32_u *)&g_14ab4683c, 0, 4, 2, 3), v56, 0, 1, 4, 3), (uint128_t)v1->f0x140_32, 0, 1, 2, 4);
        *(uint128_t *)&local_258[288] = v57;
        if (v7 != 0) {
            v58 = 0x3f800000;
        } else {
            v58 = 0;
        }
        v59 = *(uint128_u *)&g_14ab46734;
        *(uint16_u *)&g_14ab46740 = 0;
        *(uint128_t *)&local_258[304] = v_shuffle32x4(v59, v58, 0, 1, 2, 4);
        if (v1->f0x14b_8 != 1) {
            v60 = 0xffffffff;
            v61 = u128(0xbf800000bf800000, 0x0);
            v62 = 0xffffffff;
        } else {
            v63 = v1->f0x188_32;
            v64 = (uint8_t)v63 & 0xf;
            v65 = (uint8_t)v63 >> 4;
            v66 = (((uint64_t)v63 & 0xffffffffffffff00) | v64) - 1;
            if ((((v64 ^ v66) > v66) & (v64 != 0)) != 1) {
                v60 = 0xffffffff;
            } else {
                *(uint8_t *)&g_14ab46740 = 1;
                v60 = 31 - clz32((uint32_t)(-v64 & v64));
            }
            v67 = (((uint64_t)v63 & 0xffffffffffffff00) | v65) - 1;
            if ((((v65 ^ v67) > v67) & ((uint8_t)v63 > 15)) != 1) {
                v62 = 0xffffffff;
            } else {
                *(uint8_t *)&g_14ab46741 = 1;
                v62 = 31 - clz32((uint32_t)(-v65 & v65));
            }
            v68 = v60;
            v61 = v_shuffle32x4(v_shuffle32x4(v_eq32x4(insert128(v68, v62, 32, 32), (uint128_t)*(uint64_u *)&g_14ab46744) & u128(0x3f8000003f800000, 0x3f8000003f800000), v68, 0, 1, 4, 3), (uint128_t)v62, 0, 1, 2, 4);
        }
        *(uint32_u *)&g_14ab46744 = v60;
        local_2b0 = a3;
        *(uint128_t *)&local_258[320] = v61;
        *(uint32_u *)&g_14ab46748 = v62;
        v69 = (struct s_142903580_44 *)sub_1429034d0();
        *(uint128_t *)&local_258[336] = *(uint128_u *)v69;
        *(uint128_t *)&local_258[352] = *(uint128_u *)((void *)v69 + 16);
        *(uint128_t *)&local_258[368] = v69->f0x20_32;
        v70 = (struct s_142903580_45 *)sub_142903430();
        *(uint128_t *)&local_258[384] = *(uint128_u *)v70;
        *(uint128_t *)&local_258[400] = v70->f0x10_32;
        sub_144ec8b40();
        if (*(uint8_t *)sub_145245a00(sub_1452459f0()) == 1) {
            *(uint128_t *)&local_258[336] = 0;
            *(uint64_u *)&local_258[352] = 0x3f800000;
            *(uint64_u *)&local_258[360] = 0;
            *(uint128_t *)&local_258[368] = 0;
            *(uint64_u *)&local_258[384] = 0;
            *(uint64_u *)&local_258[392] = 0x3f800000;
            *(uint128_t *)&local_258[400] = 0;
        }
        v71 = *(uint16_u *)&g_14ab465ca;
        local_2c0 = (uint64_t)v3;
        if (v71 != 0) {
            sub_144da8e20(v28, v71, sub_144e3d460(v28, v71, local_258, 416));
            *(uint16_u *)((void *)v28 + ((uint64_t)((uint32_t)v71 >> 2) << 1) + 0x70c0) = 0;
        }
        v72 = (int64_t)*(int32_u *)&g_14ab46614 << 3;
        v73 = *(ptr_u *)(*(uint64_u *)&g_14ab46600 + 8);
        v74 = *(ptr_u *)(*(uint64_u *)(g_14ab465f0 + v72) + 8);
        v75 = *(ptr_u *)(*(uint64_u *)&g_14ab46608 + 8);
        if (v7 == 0) {
            v76 = (struct s_142903580_52 *)local_2c8;
            v77 = (struct s_142903580_34 *)&g_14a958670;
            v78 = 0;
        } else {
            v79 = *(ptr_u *)(g_14ab465e0 + v72);
            v76 = (struct s_142903580_52 *)v79->f0x8_64;
            v77 = v1;
            v78 = *(uint8_t *)&g_14ab4664b;
        }
        v80 = (struct s_142903580_53 *)v74->f0x28_64;
        v81 = *(uint8_t *)&g_14ab4681c & v1->f0x148_8;
        v82 = (struct s_142903580_54 *)v76->f0x28_64;
        v83 = v1->f0x14b_8;
        v84 = (struct s_142903580_55 *)v77->f0x0_64;
        v85 = *(ptr_u *)&g_14a92da38;
        local_2a0 = a4;
        local_2d1 = v83;
        v86 = (v78 & 1) == 0;
        v87 = v86 ? v85 : v75;
        v88 = v86 ? v85 : v73;
        *(uint8_t *)&g_14ab4664a = v81;
        *(uint8_t *)&g_14ab4664b = v83;
        local_2d2 = v81;
        v89 = *(ptr_u *)(v1->f0x198_64 + 40);
        v90 = (struct s_142903580_58 *)v89->f0x8_64;
        if ((v90->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v90->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b48;
            v28->f0x121a4_8 = 1;
            *(uint32_u *)local_258 = 0xffffffff;
            *(uint16_u *)&local_258[4] = 0xffff;
        } else {
            if ((uint16_t)(v90->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b48;
            *(uint16_u *)&local_258[4] = v89->f0x16_16;
            *(uint32_u *)local_258 = v89->f0x12_32;
            v28->f0x121a4_8 = 1;
        }
        sub_144dbce00(v28, 0, v90, local_258, 259);
    L_b48:
        v91 = *(uint16_u *)&g_14ab4659e;
        if (v91 != 0) {
            v92 = v1->f0x190_64;
            v93 = (uint32_t)v91 >> 2;
            v94 = (uint64_t)v28 + (v93 << 3) + 64;
            if (*(uint64_u *)v94 != v92) {
                *(uint64_u *)v94 = v92;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v91 & 3));
                sub_144d9dcb0(v28, v91, 0);
                *(uint16_u *)((void *)v28 + (v93 << 1) + 0x6200) = 0;
            }
        }
        v95 = *(uint16_u *)&g_14ab465a0;
        if (v95 != 0) {
            v96 = (uint32_t)v95 >> 2;
            v97 = *(uint64_u *)(v1->f0x198_64 + 40);
            v98 = (uint64_t)v28 + (v96 << 3) + 64;
            if (*(uint64_u *)v98 != v97) {
                *(uint64_u *)v98 = v97;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v95 & 3));
                sub_144d9dcb0(v28, v95, 0);
                *(uint16_u *)((void *)v28 + (v96 << 1) + 0x6200) = 0;
            }
        }
        v99 = *(ptr_u *)(sub_144e6b070() + 8);
        if ((uint16_t)(v99->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v28->f0x121a4_8 = 1;
            *(uint32_u *)local_258 = 0xffffffff;
            *(uint16_u *)&local_258[4] = 0xffff;
            sub_144dbce00(v28, 0, v99, local_258, 259);
        }
        v100 = *(uint16_u *)&g_14ab4659a;
        if (v100 != 0) {
            v101 = v99->f0x28_64;
            v102 = (uint32_t)v100 >> 2;
            v103 = (uint64_t)v28 + (v102 << 3) + 64;
            if (*(uint64_u *)v103 != v101) {
                *(uint64_u *)v103 = v101;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v100 & 3));
                sub_144d9dcb0(v28, v100, 0);
                *(uint16_u *)((void *)v28 + (v102 << 1) + 0x6200) = 0;
            }
        }
        v104 = (struct s_142903580_61 *)v1->f0x8_64;
        if (v104 == NULL) {
            v105 = *(uint16_u *)&g_14ab4659c;
            if (v105 == 0) goto L_b72;
            v106 = *(ptr_u *)&g_14a92da38;
            v107 = v105;
        } else {
            v108 = (struct s_142903580_62 *)v104->f0x28_64;
            v109 = (struct s_142903580_63 *)v108->f0x8_64;
            if ((v109->f0x10_16 & 0x1f80) != 2432) {
                if ((uint16_t)(v109->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b68;
                v28->f0x121a4_8 = 1;
                *(uint32_u *)local_258 = 0xffffffff;
                *(uint16_u *)&local_258[4] = 0xffff;
            } else {
                if ((uint16_t)(v109->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b68;
                *(uint16_u *)&local_258[4] = v108->f0x16_16;
                *(uint32_u *)local_258 = v108->f0x12_32;
                v28->f0x121a4_8 = 1;
            }
            sub_144dbce00(v28, 0, v109, local_258, 259);
        L_b68:
            v110 = *(uint16_u *)&g_14ab4659c;
            if (v110 == 0) goto L_b72;
            v106 = (struct s_142903580_61 *)v1->f0x8_64;
            v107 = v110;
        }
        v111 = v106->f0x28_64;
        v112 = (uint32_t)v107 >> 2;
        v113 = (uint64_t)v28 + (v112 << 3) + 64;
        if (*(uint64_u *)v113 != v111) {
            *(uint64_u *)v113 = v111;
            v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v107 & 3));
            sub_144d9dcb0(v28, v107, 0);
            *(uint16_u *)((void *)v28 + (v112 << 1) + 0x6200) = 0;
        }
    L_b72:
        v114 = *(uint16_u *)&g_14ab465a6;
        if (v114 != 0) {
            v115 = v84->f0x28_64;
            v116 = (uint32_t)v114 >> 2;
            v117 = (uint64_t)v28 + (v116 << 3) + 64;
            if (*(uint64_u *)v117 != v115) {
                *(uint64_u *)v117 = v115;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v114 & 3));
                sub_144d9dcb0(v28, v114, 0);
                *(uint16_u *)((void *)v28 + (v116 << 1) + 0x6200) = 0;
            }
        }
        v118 = (struct s_142903580_64 *)sub_1415f2300();
        v119 = *(uint16_u *)&g_14ab465a8;
        if (v119 != 0) {
            v120 = (uint32_t)v119 >> 2;
            v121 = *(uint64_u *)(v118->f0x8_64 + 40);
            v122 = (uint64_t)v28 + (v120 << 3) + 64;
            if (*(uint64_u *)v122 != v121) {
                *(uint64_u *)v122 = v121;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v119 & 3));
                sub_144d9dcb0(v28, v119, 0);
                *(uint16_u *)((void *)v28 + (v120 << 1) + 0x6200) = 0;
            }
        }
        v123 = (*(uint64_u *)g_14ab465d0 == 0) | *(uint8_t *)&g_14ab4681e;
        if (v123 == 0) {
            v124 = *(ptr_u *)(g_14ab46618 + ((int64_t)*(int32_u *)&g_14ab46610 << 3));
            *(uint16_u *)&local_298[4] = v124->f0x16_16;
            *(uint32_u *)local_298 = v124->f0x12_32;
            v125 = (struct s_142903580_67 *)v124->f0x8_64;
            if (v125 != NULL && (uint16_t)(v125->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v28->f0x121a4_8 = 1;
                v126 = *(uint16_u *)&local_298[4];
                *(uint32_u *)local_258 = *(uint32_u *)local_298;
                *(uint16_u *)&local_258[4] = v126;
                sub_144dbce00(v28, 1, v125, local_258, 261);
                v124 = *(ptr_u *)(g_14ab46618 + ((int64_t)*(int32_u *)&g_14ab46610 << 3));
            }
            v127 = *(uint16_u *)&g_14ab465c2;
            if (v127 != 0) {
                v128 = (uint64_t)v28 + ((uint64_t)((uint32_t)v127 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v128 != (uint64_t)v124) {
                    *(ptr_u *)v128 = v124;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)16 << ((uint8_t)v127 & 3));
                }
            }
            v129 = *(ptr_u *)&g_14ab46590;
            v130 = v129->f0xc70_64 + (uint64_t)((*(uint32_u *)(v129->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14ab46599 << 2)) >> 15) & 0x1ff) * 24;
            v28->f0x12298_64 = v130;
            v131 = *(ptr_u *)(v129->f0xc60_64 + ((uint64_t)*(uint8_t *)(v130 + 5) << 3));
            v132 = (struct s_142903580_69 *)v28->f0x10_64;
            if (v132 != v131) {
                if (v131 == NULL || v132 == NULL) {
                    v133 = 0x700002f0ff;
                } else {
                    v134 = (void *)v132->f0xe8_64;
                    if (v134 == NULL) {
                        v135 = 4113;
                    } else {
                        v136 = (void *)v131->f0xe8_64;
                        if (v136 == NULL) {
                            v135 = 4113;
                        } else if (*(uint64_u *)v134 != *(uint64_u *)v136) {
                            v135 = 4113;
                        } else if (v131->f0x108_8 != v132->f0x108_8) {
                            v135 = 4113;
                        } else {
                            v135 = 0;
                        }
                    }
                    v137 = (void *)v132->f0xf0_64;
                    if (v137 == NULL) {
                        v135 = v135 | 0x2022;
                    } else {
                        v138 = (void *)v131->f0xf0_64;
                        if (v138 == NULL) {
                            v135 = v135 | 0x2022;
                        } else if (*(uint64_u *)v137 != *(uint64_u *)v138) {
                            v135 = v135 | 0x2022;
                        } else if (v131->f0x109_8 != v132->f0x109_8) {
                            v135 = v135 | 0x2022;
                        }
                    }
                    v139 = (void *)v132->f0xf8_64;
                    if (v139 == NULL) {
                        v135 = v135 | 0x4044;
                    } else {
                        v140 = (void *)v131->f0xf8_64;
                        if (v140 == NULL) {
                            v135 = v135 | 0x4044;
                        } else if (*(uint64_u *)v139 != *(uint64_u *)v140) {
                            v135 = v135 | 0x4044;
                        } else if (v131->f0x10a_8 != v132->f0x10a_8) {
                            v135 = v135 | 0x4044;
                        }
                    }
                    v141 = (void *)v132->f0x100_64;
                    if (v141 == NULL) {
                        v142 = v135 | 0x8088;
                        v133 = v142 | 0x20000;
                    } else {
                        v143 = (void *)v131->f0x100_64;
                        if (v143 == NULL) {
                            v135 = v135 | 0x8088;
                        } else if (*(uint64_u *)v141 != *(uint64_u *)v143) {
                            v135 = v135 | 0x8088;
                        } else if (v131->f0x10b_8 != v132->f0x10b_8) {
                            v135 = v135 | 0x8088;
                        }
                        v133 = v135 | 0x20000;
                    }
                }
                v28->f0x10_64 = (uint64_t)v131;
                v28->f0x20_64 = v28->f0x20_64 | v133;
            }
            v144 = (struct s_142903580_70 *)local_2c8;
            v145 = (uint64_t)((uint32_t)v144->f0x38_16 + 13) * 0x12492493;
            v146 = v144->f0x3a_16;
            v28->f0x121a4_8 = 1;
            sub_140056a20(v28, v145 >> 32, ((uint64_t)(v146 + 13) * 0x12492493) >> 32, 1);
            if ((*(uint32_u *)v28->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v28) != 0) {
                    v147 = (void *)v28->f0x12198_64;
                    v148 = *(uint32_u *)v147;
                    while ((v148 & 0xe000000) != 0x2000000) {
                        local_2a8 = (uint64_t)v147;
                        sub_140037a50(v147, 0, 1);
                        v148 = *(uint32_u *)local_2a8;
                    }
                    sub_140056cb0(v28, __noarg, __noarg);
                }
            }
            v28->f0x12748_64 = 0;
        }
        v149 = *(ptr_u *)(local_2c8 + 40);
        v150 = (struct s_142903580_73 *)v149->f0x8_64;
        if ((v150->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v150->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b120;
            v28->f0x121a4_8 = 1;
            *(uint32_u *)local_258 = 0xffffffff;
            *(uint16_u *)&local_258[4] = 0xffff;
        } else {
            if ((uint16_t)(v150->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b120;
            *(uint16_u *)&local_258[4] = v149->f0x16_16;
            *(uint32_u *)local_258 = v149->f0x12_32;
            v28->f0x121a4_8 = 1;
        }
        sub_144dbce00(v28, 0, v150, local_258, 259);
    L_b120:
        v151 = *(uint16_u *)&g_14ab465a2;
        if (v151 != 0) {
            v152 = (uint32_t)v151 >> 2;
            v153 = *(uint64_u *)(local_2c8 + 40);
            v154 = (uint64_t)v28 + (v152 << 3) + 64;
            if (*(uint64_u *)v154 != v153) {
                *(uint64_u *)v154 = v153;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v151 & 3));
                sub_144d9dcb0(v28, v151, 0);
                *(uint16_u *)((void *)v28 + (v152 << 1) + 0x6200) = 0;
            }
        }
        v155 = *(uint16_u *)&g_14ab465aa;
        if (v155 != 0) {
            v156 = (uint32_t)v155 >> 2;
            v157 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
            v158 = (uint64_t)v28 + (v156 << 3) + 64;
            if (*(uint64_u *)v158 != v157) {
                *(uint64_u *)v158 = v157;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v155 & 3));
                sub_144d9dcb0(v28, v155, 0);
                *(uint16_u *)((void *)v28 + (v156 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint64_u *)g_14ab465d0 != 0) {
            v159 = *(ptr_u *)(g_14ab46618 + ((int64_t)*(int32_u *)&g_14ab46610 << 3));
            v160 = (struct s_142903580_77 *)v159->f0x8_64;
            if ((v160->f0x10_16 & 0x1f80) != 2432) {
                if ((uint16_t)(v160->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b133;
                v28->f0x121a4_8 = 1;
                *(uint32_u *)local_258 = 0xffffffff;
                *(uint16_u *)&local_258[4] = 0xffff;
            } else {
                if ((uint16_t)(v160->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b133;
                *(uint16_u *)&local_258[4] = v159->f0x16_16;
                *(uint32_u *)local_258 = v159->f0x12_32;
                v28->f0x121a4_8 = 1;
            }
            sub_144dbce00(v28, 0, v160, local_258, 259);
        L_b133:
            v161 = *(ptr_u *)(g_14ab46618 + ((int64_t)*(int32_u *)&g_14ab46614 << 3));
            v162 = (struct s_142903580_79 *)v161->f0x8_64;
            if ((v162->f0x10_16 & 0x1f80) != 2432) {
                if ((uint16_t)(v162->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b139;
                v28->f0x121a4_8 = 1;
                *(uint32_u *)local_258 = 0xffffffff;
                *(uint16_u *)&local_258[4] = 0xffff;
            } else {
                if ((uint16_t)(v162->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b139;
                *(uint16_u *)&local_258[4] = v161->f0x16_16;
                *(uint32_u *)local_258 = v161->f0x12_32;
                v28->f0x121a4_8 = 1;
            }
            sub_144dbce00(v28, 0, v162, local_258, 259);
        L_b139:
            v163 = *(uint16_u *)&g_14ab465ae;
            if (v163 != 0) {
                v164 = (uint32_t)v163 >> 2;
                v165 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14ab465d0 + ((int64_t)*(int32_u *)&g_14ab46610 << 3)) + 8) + 40);
                v166 = (uint64_t)v28 + (v164 << 3) + 64;
                if (*(uint64_u *)v166 != v165) {
                    *(uint64_u *)v166 = v165;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v163 & 3));
                    sub_144d9dcb0(v28, v163, 0);
                    *(uint16_u *)((void *)v28 + (v164 << 1) + 0x6200) = 0;
                }
            }
            v167 = *(uint16_u *)&g_14ab465b0;
            if (v167 != 0) {
                v168 = (uint32_t)v167 >> 2;
                v169 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14ab465d0 + ((int64_t)*(int32_u *)&g_14ab46614 << 3)) + 8) + 40);
                v170 = (uint64_t)v28 + (v168 << 3) + 64;
                if (*(uint64_u *)v170 != v169) {
                    *(uint64_u *)v170 = v169;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v167 & 3));
                    sub_144d9dcb0(v28, v167, 0);
                    *(uint16_u *)((void *)v28 + (v168 << 1) + 0x6200) = 0;
                }
            }
        }
        v171 = (struct s_142903580_84 *)v82->f0x8_64;
        if ((v171->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v171->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b151;
            v28->f0x121a4_8 = 1;
            *(uint32_u *)local_258 = 0xffffffff;
            *(uint16_u *)&local_258[4] = 0xffff;
        } else {
            if ((uint16_t)(v171->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b151;
            *(uint16_u *)&local_258[4] = v82->f0x16_16;
            *(uint32_u *)local_258 = v82->f0x12_32;
            v28->f0x121a4_8 = 1;
        }
        sub_144dbce00(v28, 0, v171, local_258, 259);
    L_b151:
        v172 = (struct s_142903580_85 *)v80->f0x8_64;
        if ((v172->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v172->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b157;
            v28->f0x121a4_8 = 1;
            *(uint32_u *)local_258 = 0xffffffff;
            *(uint16_u *)&local_258[4] = 0xffff;
        } else {
            if ((uint16_t)(v172->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b157;
            *(uint16_u *)&local_258[4] = v80->f0x16_16;
            *(uint32_u *)local_258 = v80->f0x12_32;
            v28->f0x121a4_8 = 1;
        }
        sub_144dbce00(v28, 0, v172, local_258, 259);
    L_b157:
        v173 = *(uint16_u *)&g_14ab465a4;
        if (v173 != 0) {
            v174 = (uint32_t)v173 >> 2;
            v175 = (uint64_t)v28 + (v174 << 3) + 64;
            if (*(uint64_u *)v175 != (uint64_t)v82) {
                *(ptr_u *)v175 = v82;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v173 & 3));
                sub_144d9dcb0(v28, v173, 0);
                *(uint16_u *)((void *)v28 + (v174 << 1) + 0x6200) = 0;
            }
        }
        v176 = *(uint16_u *)&g_14ab465ac;
        if (v176 != 0) {
            v177 = (uint32_t)v176 >> 2;
            v178 = (uint64_t)v28 + (v177 << 3) + 64;
            if (*(uint64_u *)v178 != (uint64_t)v80) {
                *(ptr_u *)v178 = v80;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v176 & 3));
                sub_144d9dcb0(v28, v176, 0);
                *(uint16_u *)((void *)v28 + (v177 << 1) + 0x6200) = 0;
            }
        }
        if (local_2d1 != 0) {
            if ((uint16_t)(v88->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v28->f0x121a4_8 = 1;
                *(uint32_u *)local_258 = 0xffffffff;
                *(uint16_u *)&local_258[4] = 0xffff;
                sub_144dbce00(v28, 0, v88, local_258, 259);
            }
            v179 = *(uint16_u *)&g_14ab465b8;
            if (v179 != 0) {
                v180 = v88->f0x28_64;
                v181 = (uint32_t)v179 >> 2;
                v182 = (uint64_t)v28 + (v181 << 3) + 64;
                if (*(uint64_u *)v182 != v180) {
                    *(uint64_u *)v182 = v180;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v179 & 3));
                    sub_144d9dcb0(v28, v179, 0);
                    *(uint16_u *)((void *)v28 + (v181 << 1) + 0x6200) = 0;
                }
            }
            if ((uint16_t)(v87->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v28->f0x121a4_8 = 1;
                *(uint32_u *)local_258 = 0xffffffff;
                *(uint16_u *)&local_258[4] = 0xffff;
                sub_144dbce00(v28, 0, v87, local_258, 259);
            }
            v183 = *(uint16_u *)&g_14ab465bc;
            if (v183 != 0) {
                v184 = v87->f0x28_64;
                v185 = (uint32_t)v183 >> 2;
                v186 = (uint64_t)v28 + (v185 << 3) + 64;
                if (*(uint64_u *)v186 != v184) {
                    *(uint64_u *)v186 = v184;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v183 & 3));
                    sub_144d9dcb0(v28, v183, 0);
                    *(uint16_u *)((void *)v28 + (v185 << 1) + 0x6200) = 0;
                }
            }
            v187 = (struct s_142903580_86 *)v1->f0x150_64;
            v188 = *(uint16_u *)&g_14ab465b6;
            if (v187 == NULL) {
                v189 = 0;
            } else {
                v189 = v187->f0x28_64;
            }
            if (v188 != 0) {
                v190 = (uint32_t)v188 >> 2;
                v191 = (uint64_t)v28 + (v190 << 3) + 64;
                if (*(uint64_u *)v191 != v189) {
                    *(uint64_u *)v191 = v189;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v188 & 3));
                    sub_144d9dcb0(v28, v188, 0);
                    *(uint16_u *)((void *)v28 + (v190 << 1) + 0x6200) = 0;
                }
            }
            v192 = (struct s_142903580_87 *)v1->f0x158_64;
            v193 = *(uint16_u *)&g_14ab465ba;
            if (v192 == NULL) {
                v194 = 0;
            } else {
                v194 = v192->f0x28_64;
            }
            if (v193 != 0) {
                v195 = (uint32_t)v193 >> 2;
                v196 = (uint64_t)v28 + (v195 << 3) + 64;
                if (*(uint64_u *)v196 != v194) {
                    *(uint64_u *)v196 = v194;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v193 & 3));
                    sub_144d9dcb0(v28, v193, 0);
                    *(uint16_u *)((void *)v28 + (v195 << 1) + 0x6200) = 0;
                }
            }
            v197 = (struct s_142903580_88 *)v1->f0x180_64;
            v198 = (struct s_142903580_89 *)v197->f0x8_64;
            if (v198 != NULL && (uint16_t)(v198->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v28->f0x121a4_8 = 1;
                *(uint32_u *)local_258 = 0xffffffff;
                *(uint16_u *)&local_258[4] = 0xffff;
                sub_144dbce00(v28, 0, v198, local_258, 259);
                v197 = (struct s_142903580_88 *)v1->f0x180_64;
            }
            v199 = *(uint16_u *)&g_14ab465be;
            if (v199 != 0) {
                v200 = (uint32_t)v199 >> 2;
                v201 = (uint64_t)v28 + (v200 << 3) + 64;
                if (*(uint64_u *)v201 != (uint64_t)v197) {
                    *(ptr_u *)v201 = v197;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v199 & 3));
                    sub_144d9dcb0(v28, v199, 0);
                    *(uint16_u *)((void *)v28 + (v200 << 1) + 0x6200) = 0;
                }
            }
        }
        *(uint8_t *)&g_14ab4664b = v1->f0x14b_8;
        v202 = *(uint16_u *)&g_14ab465b2;
        if (v202 != 0) {
            v203 = (uint32_t)v202 >> 2;
            v204 = *(uint64_u *)(v1->f0x10_64 + 40);
            v205 = (uint64_t)v28 + (v203 << 3) + 64;
            if (*(uint64_u *)v205 != v204) {
                *(uint64_u *)v205 = v204;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v202 & 3));
                sub_144d9dcb0(v28, v202, 0);
                *(uint16_u *)((void *)v28 + (v203 << 1) + 0x6200) = 0;
            }
        }
        v3 = (struct s_142903580_36 *)local_2c0;
        v206 = local_2d2;
        v207 = v206;
        v208 = *(ptr_u *)(v1->f0x18_64 + 40);
        v209 = (struct s_142903580_93 *)v208->f0x8_64;
        if ((v209->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)((uint32_t)v209->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b201;
            v28->f0x121a4_8 = 1;
            *(uint32_u *)local_258 = 0xffffffff;
            *(uint16_u *)&local_258[4] = 0xffff;
        } else {
            if ((uint16_t)(v209->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b201;
            *(uint16_u *)&local_258[4] = v208->f0x16_16;
            *(uint32_u *)local_258 = v208->f0x12_32;
            v28->f0x121a4_8 = 1;
        }
        sub_144dbce00(v28, 0, v209, local_258, 259);
    L_b201:
        v210 = *(uint16_u *)&g_14ab465b4;
        if (v210 != 0) {
            v211 = (uint32_t)v210 >> 2;
            v212 = *(uint64_u *)(v1->f0x18_64 + 40);
            v213 = (uint64_t)v28 + (v211 << 3) + 64;
            if (*(uint64_u *)v213 != v212) {
                *(uint64_u *)v213 = v212;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v210 & 3));
                sub_144d9dcb0(v28, v210, 0);
                *(uint16_u *)((void *)v28 + (v211 << 1) + 0x6200) = 0;
            }
        }
        v214 = *(int32_u *)&g_14ab46610;
        if (v206 == 0) {
            v215 = 0;
            v216 = NULL;
        } else {
            v217 = v214 << 3;
            v215 = *(uint64_u *)(g_14ab46638 + v217);
            v216 = *(ptr_u *)(g_14ab465f0 + v217);
        }
        v218 = (struct s_142903580_95 *)local_2d0;
        if (*(uint8_t *)&g_14ab46816 == 0) {
            v219 = *(ptr_u *)(g_14ab465e0 + (v214 << 3));
            v220 = v218->f0x18_64;
            sub_140369e10(20);
            if (local_2d1 == 0) {
                v221 = 7;
                v222 = 0;
                v223 = 5;
            } else {
                v224 = *(uint8_t *)&g_14ab46741;
                if (*(uint8_t *)&g_14ab46740 != 1) {
                    v222 = (v224 << 1) + 1;
                } else {
                    v222 = (v224 << 1) + 2;
                }
                v221 = 8;
                v223 = 6;
            }
            v225 = *(uint8_t *)&g_148770340;
            v226 = v1->f0x149_8;
            *(ptr_u *)local_258 = v219;
            *(ptr_u *)&local_258[8] = v216;
            *(uint64_u *)&local_258[16] = v220;
            v227 = v226 != 0 ? v223 : (v123 == 0 ? v222 : v221);
            *(uint64_u *)&local_258[24] = v220 == 0 ? v220 : v1->f0x160_64;
            *(uint64_u *)&local_258[32] = v220 != 0 ? v1->f0x170_64 : v220;
            sub_144fc6a50(v28, 5, local_258, 1);
            if (v225 != 1) {
                v228 = NULL;
                v229 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                v230 = 0;
            } else {
                v228 = *(ptr_u *)&g_149188b78;
                v229 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                v230 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            }
            sub_144fc69b0(v28, v228, v229, v230);
            v28->f0x1237c_8 = 1;
            v28->f0x12522_8 = v28->f0x12522_8 | 0x40;
            v28->f0x121a4_8 = 1;
            sub_1450a5e80(v28, 0, 0, 0, 255);
            v231 = *(ptr_u *)(g_14ab46858 + ((uint64_t)v227 << 3));
            if (v28->f0x1237d_8 != 4) {
                v28->f0x1237d_8 = 4;
                v28->f0x12520_64 = ((uint32_t)(v28->f0x123fd_8 != 4) << 18) | (v28->f0x12520_64 & 0xfffffffffffbffff);
            }
            v232 = (struct s_142903580_99 *)v219->f0x8_64;
            v233 = (v219->f0x12_8 >> 1) & 0xf;
            v234 = lshr32((uint32_t)v232->f0x3a_16, v233);
            v235 = lshr32((uint32_t)v232->f0x38_16, v233);
            if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
                sub_140428380(local_298, v235 + (v235 == 0), v234 + (v234 == 0));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v236 = *(ptr_u *)local_2b8;
                v237 = (void *)v236 + 0x12350;
                if (*(uint128_u *)local_298 != *(uint128_u *)v237) {
                    *(uint128_u *)v237 = *(uint128_u *)local_298;
                    v236->f0x12520_64 = ((uint32_t)(*(uint128_u *)v237 != *(uint128_u *)((void *)v236 + 0x123d0)) << 28) | (v236->f0x12520_64 & 0xffffffffefffffff);
                }
            }
            v238 = sub_1400c4de0(0);
            v239 = *(ptr_u *)&g_14ab46590;
            sub_14517acd0(v239->f0xc68_64, v239->f0xc70_64, v28, v231, *(uint8_t *)&g_14ab46598, v227);
            if (v28->f0x12320_64 != 0) {
                v28->f0x12320_64 = 0;
                v28->f0x12522_8 = v28->f0x12522_8 | 0x80;
            }
            v218 = (struct s_142903580_95 *)local_2d0;
            v207 = local_2d2;
            if (v28->f0x12530_32 != 0) {
                *(v256_t *)((void *)v28 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12618) = v256(0, 0, 0, 0);
                v28->f0x12523_8 = v28->f0x12523_8 | 0x20;
            }
            v28->f0x12530_32 = 0;
            sub_14517acc0(v28, 3, 0);
            if ((*(uint32_u *)v28->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v28) != 0) {
                    v240 = (void *)v28->f0x12198_64;
                    while ((*(uint32_u *)v240 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v240, 0, 1);
                    }
                    sub_140056cb0(v28, __noarg, __noarg);
                    v207 = local_2d2;
                    v218 = (struct s_142903580_95 *)local_2d0;
                    v3 = (struct s_142903580_36 *)local_2c0;
                }
            }
            v241 = (struct s_142903580_103 *)v28->f0x12748_64;
            if (v241 != NULL) {
                v242 = v241->f0xa_8;
                if ((v242 & 0xf) != 0) {
                    if ((v242 & 1) != 0) {
                        v243 = v28->f0x12750_8;
                        if (v28->f0x1236c_8 != v243) {
                            v28->f0x1236c_8 = v243;
                            v244 = v28->f0x12520_64;
                            if (v28->f0x123ec_8 == v243) {
                                v245 = v244 & 0xfffffffffff7ffff;
                            } else {
                                v245 = v244 | 0x80000;
                            }
                            v28->f0x12520_64 = v245;
                        }
                    }
                    if ((v242 & 2) != 0) {
                        v246 = v28->f0x12752_16;
                        if (v28->f0x1236e_16 != v246) {
                            v28->f0x1236e_16 = v246;
                            v247 = v28->f0x12520_64;
                            if (v28->f0x123ee_16 == v246) {
                                v248 = v247 & 0xffffffffffefffff;
                            } else {
                                v248 = v247 | 0x100000;
                            }
                            v28->f0x12520_64 = v248;
                        }
                    }
                    if ((v242 & 8) != 0) {
                        v249 = v28->f0x12758_32;
                        if (v28->f0x12368_32 != v249) {
                            v28->f0x12368_32 = v249;
                            v250 = v28->f0x12520_64;
                            if (v28->f0x123e8_32 == v249) {
                                v251 = v250 & 0xfffffffffdffffff;
                            } else {
                                v251 = v250 | 0x2000000;
                            }
                            v28->f0x12520_64 = v251;
                        }
                    }
                    if ((v242 & 4) != 0) {
                        v252 = v28->f0x12754_16;
                        if (v28->f0x12378_16 != v252) {
                            v28->f0x12378_16 = v252;
                            v28->f0x12522_8 = v28->f0x12522_8 | 0x20;
                        }
                    }
                }
            }
            v28->f0x12748_64 = 0;
            if (v28->f0x12330_64 != 0) {
                v28->f0x12330_64 = 0;
                v253 = v28->f0x12520_64;
                v28->f0x12520_64 = v28->f0x123b0_64 == 0 ? v253 & 0xfffffff37f46ffff : v253 | 0x480b90000;
            }
            sub_144f5da20((uint32_t)v238);
            if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v254 = *(ptr_u *)local_2b8;
                *(uint64_u *)local_298 = 0;
                *(uint64_u *)&local_298[8] = 0x3fff00003fff;
                v255 = (void *)v254 + 0x12350;
                if (*(uint128_t *)local_298 != *(uint128_u *)v255) {
                    *(uint128_t *)v255 = *(uint128_t *)local_298;
                    v254->f0x12520_64 = ((uint32_t)(*(uint128_u *)v255 != *(uint128_u *)((void *)v254 + 0x123d0)) << 28) | (v254->f0x12520_64 & 0xffffffffefffffff);
                }
            }
            v28->f0x1237c_8 = 0;
            sub_144fc6a50(v28, 0, 0, 0);
            sub_144fc69b0(v28, 0, 0, 0);
            sub_140140590();
        } else {
            v256 = v218->f0x20_64;
            v257 = *(uint16_u *)&g_14ab465c2;
            if (v257 != 0) {
                v258 = *(uint64_u *)(g_14ab46628 + (v214 << 3));
                v259 = (uint64_t)v28 + ((uint64_t)((uint32_t)v257 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v259 != v258) {
                    *(uint64_u *)v259 = v258;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)16 << ((uint8_t)v257 & 3));
                }
            }
            v260 = *(uint16_u *)&g_14ab465c4;
            if (v260 != 0) {
                v261 = (uint64_t)v28 + ((uint64_t)((uint32_t)v260 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v261 != v215) {
                    *(uint64_u *)v261 = v215;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)16 << ((uint8_t)v260 & 3));
                }
            }
            v262 = *(uint16_u *)&g_14ab465c6;
            if (v262 != 0) {
                v263 = v1->f0x168_64;
                v264 = (uint64_t)v28 + ((uint64_t)((uint32_t)v262 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v264 != v263) {
                    *(uint64_u *)v264 = v263;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)16 << ((uint8_t)v262 & 3));
                }
            }
            v265 = *(uint16_u *)&g_14ab465c8;
            if (v265 != 0) {
                v266 = (uint64_t)v28 + ((uint64_t)((uint32_t)v265 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v266 != v256) {
                    *(uint64_u *)v266 = v256;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)16 << ((uint8_t)v265 & 3));
                }
            }
            v267 = *(ptr_u *)&g_14ab46590;
            v268 = v267->f0xc70_64 + (local_2d1 + (uint64_t)((*(uint32_u *)(v267->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14ab46599 << 2)) >> 15) & 0x1ff) + 1) * 24;
            v28->f0x12298_64 = v268;
            v269 = *(ptr_u *)(v267->f0xc60_64 + ((uint64_t)*(uint8_t *)(v268 + 5) << 3));
            v270 = (struct s_142903580_69 *)v28->f0x10_64;
            if (v270 != v269) {
                if (v269 == NULL || v270 == NULL) {
                    v271 = 0x700002f0ff;
                } else {
                    v272 = (void *)v270->f0xe8_64;
                    if (v272 == NULL) {
                        v273 = 4113;
                    } else {
                        v274 = (void *)v269->f0xe8_64;
                        if (v274 == NULL) {
                            v273 = 4113;
                        } else if (*(uint64_u *)v272 != *(uint64_u *)v274) {
                            v273 = 4113;
                        } else if (v269->f0x108_8 != v270->f0x108_8) {
                            v273 = 4113;
                        } else {
                            v273 = 0;
                        }
                    }
                    v275 = (void *)v270->f0xf0_64;
                    if (v275 == NULL) {
                        v273 = v273 | 0x2022;
                    } else {
                        v276 = (void *)v269->f0xf0_64;
                        if (v276 == NULL) {
                            v273 = v273 | 0x2022;
                        } else if (*(uint64_u *)v275 != *(uint64_u *)v276) {
                            v273 = v273 | 0x2022;
                        } else if (v269->f0x109_8 != v270->f0x109_8) {
                            v273 = v273 | 0x2022;
                        }
                    }
                    v277 = (void *)v270->f0xf8_64;
                    if (v277 == NULL) {
                        v273 = v273 | 0x4044;
                    } else {
                        v278 = (void *)v269->f0xf8_64;
                        if (v278 == NULL) {
                            v273 = v273 | 0x4044;
                        } else if (*(uint64_u *)v277 != *(uint64_u *)v278) {
                            v273 = v273 | 0x4044;
                        } else if (v269->f0x10a_8 != v270->f0x10a_8) {
                            v273 = v273 | 0x4044;
                        }
                    }
                    v279 = (void *)v270->f0x100_64;
                    if (v279 == NULL) {
                        v280 = v273 | 0x8088;
                        v271 = v280 | 0x20000;
                    } else {
                        v281 = (void *)v269->f0x100_64;
                        if (v281 == NULL) {
                            v273 = v273 | 0x8088;
                        } else if (*(uint64_u *)v279 != *(uint64_u *)v281) {
                            v273 = v273 | 0x8088;
                        } else if (v269->f0x10b_8 != v270->f0x10b_8) {
                            v273 = v273 | 0x8088;
                        }
                        v271 = v273 | 0x20000;
                    }
                }
                v28->f0x10_64 = (uint64_t)v269;
                v28->f0x20_64 = v28->f0x20_64 | v271;
            }
            v282 = (struct s_142903580_98 *)local_2c8;
            v283 = v282->f0x38_16;
            v284 = v282->f0x3a_16;
            v28->f0x121a4_8 = 1;
            sub_140056a20(v28, (v283 + 7) >> 3, (v284 + 7) >> 3, 1);
            if ((*(uint32_u *)v28->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v28) != 0) {
                    v285 = (void *)v28->f0x12198_64;
                    while ((*(uint32_u *)v285 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v285, 0, 1);
                    }
                    sub_140056cb0(v28, __noarg, __noarg);
                    v207 = local_2d2;
                    v218 = (struct s_142903580_95 *)local_2d0;
                    v3 = (struct s_142903580_36 *)local_2c0;
                }
            }
            v28->f0x12748_64 = 0;
        }
        if (((v216 != NULL) & v207) == 1) {
            v286 = (struct s_142903580_106 *)v216->f0x8_64;
            if ((uint16_t)((uint32_t)v286->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_258[4] = v216->f0x1c_16;
                *(uint32_u *)local_258 = v216->f0x18_32;
                v28->f0x121a4_8 = 1;
                sub_144dbce00(v28, 0, v286, local_258, 259);
            }
        }
        if (local_2d1 != 0) {
            v287 = (struct s_142903580_107 *)v1->f0x160_64;
            v288 = *(uint16_u *)&g_14a943ab8;
            v289 = (struct s_142903580_108 *)v287->f0x8_64;
            if ((uint16_t)(v289->f0x12_16 - 1) >= v288) {
                v290 = v288;
            } else {
                *(uint16_u *)&local_258[4] = v287->f0x1c_16;
                *(uint32_u *)local_258 = v287->f0x18_32;
                v28->f0x121a4_8 = 1;
                sub_144dbce00(v28, 0, v289, local_258, 259);
                v290 = *(uint16_u *)&g_14a943ab8;
            }
            v291 = (struct s_142903580_109 *)v1->f0x170_64;
            v292 = (struct s_142903580_110 *)v291->f0x8_64;
            if ((uint16_t)(v292->f0x12_16 - 1) < v290) {
                *(uint16_u *)&local_258[4] = v291->f0x1c_16;
                *(uint32_u *)local_258 = v291->f0x18_32;
                v28->f0x121a4_8 = 1;
                sub_144dbce00(v28, 0, v292, local_258, 259);
            }
        }
        v293 = (struct s_142903580_110 *)sub_140428270();
        if ((uint8_t)(uint64_t)v293 != 0) {
            v294 = *(int32_u *)&g_14ab46610;
            v295 = *(uint16_u *)&g_14a943ab8;
            v296 = *(ptr_u *)(g_14ab465e0 + (v294 << 3));
            v297 = (struct s_142903580_112 *)v296->f0x8_64;
            if ((uint16_t)(v297->f0x12_16 - 1) >= v295) {
                v298 = v295;
            } else {
                *(uint16_u *)&local_258[4] = v296->f0x1c_16;
                *(uint32_u *)local_258 = v296->f0x18_32;
                v28->f0x121a4_8 = 1;
                sub_144dbce00(v28, 0, v297, local_258, 259);
                v294 = *(int32_u *)&g_14ab46610;
                v298 = *(uint16_u *)&g_14a943ab8;
            }
            v299 = *(ptr_u *)(g_14ab465f0 + (v294 << 3));
            v300 = (struct s_142903580_114 *)v299->f0x8_64;
            if ((uint16_t)((uint32_t)v300->f0x12_16 - 1) < v298) {
                *(uint16_u *)&local_258[4] = v299->f0x1c_16;
                *(uint32_u *)local_258 = v299->f0x18_32;
                v28->f0x121a4_8 = 1;
                sub_144dbce00(v28, 0, v300, local_258, 259);
                v294 = *(int32_u *)&g_14ab46610;
            }
            v301 = *(uint16_u *)&g_14ab465a2;
            if (v301 != 0) {
                v302 = (uint32_t)v301 >> 2;
                v303 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14ab465e0 + (v294 << 3)) + 8) + 40);
                v304 = (uint64_t)v28 + (v302 << 3) + 64;
                if (*(uint64_u *)v304 != v303) {
                    *(uint64_u *)v304 = v303;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v301 & 3));
                    sub_144d9dcb0(v28, v301, 0);
                    *(uint16_u *)((void *)v28 + (v302 << 1) + 0x6200) = 0;
                    v294 = *(int32_u *)&g_14ab46610;
                }
            }
            v305 = *(uint16_u *)&g_14ab465a4;
            if (v305 != 0) {
                v306 = (uint32_t)v305 >> 2;
                v307 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14ab465f0 + (v294 << 3)) + 8) + 40);
                v308 = (uint64_t)v28 + (v306 << 3) + 64;
                if (*(uint64_u *)v308 != v307) {
                    *(uint64_u *)v308 = v307;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v305 & 3));
                    sub_144d9dcb0(v28, v305, 0);
                    *(uint16_u *)((void *)v28 + (v306 << 1) + 0x6200) = 0;
                }
            }
            v309 = (int64_t)*(int32_u *)&g_14ab46614 << 3;
            v310 = *(uint64_u *)(g_14ab465f0 + v309);
            *(uint64_u *)local_b8 = *(uint64_u *)(g_14ab465e0 + v309);
            *(uint64_u *)&local_b8[8] = v310;
            sub_144fc6a50(v28, 2, local_b8, 1);
            sub_144fc69b0(v28, 0, 1, 0);
            v28->f0x1237c_8 = 1;
            v28->f0x12522_8 = v28->f0x12522_8 | 0x40;
            v28->f0x121a4_8 = 1;
            sub_1450a5e80(v28, 0, 0, 0, 255);
            if (v28->f0x1237d_8 != 4) {
                v28->f0x1237d_8 = 4;
                v28->f0x12520_64 = ((uint32_t)(v28->f0x123fd_8 != 4) << 18) | (v28->f0x12520_64 & 0xfffffffffffbffff);
            }
            v311 = sub_1400c4de0(0);
            v312 = *(ptr_u *)&g_14ab46590;
            sub_14517acd0(v312->f0xc68_64, v312->f0xc70_64, v28, *(uint64_u *)&g_14ab468a0, *(uint8_t *)&g_14ab46598, 11);
            v218 = (struct s_142903580_95 *)local_2d0;
            if (v28->f0x12320_64 != 0) {
                v28->f0x12320_64 = 0;
                v28->f0x12522_8 = v28->f0x12522_8 | 0x80;
            }
            if (v28->f0x12530_32 != 0) {
                *(v256_t *)((void *)v28 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12618) = v256(0, 0, 0, 0);
                v28->f0x12523_8 = v28->f0x12523_8 | 0x20;
            }
            v28->f0x12530_32 = 0;
            sub_14517acc0(v28, 3, 0);
            if ((*(uint32_u *)v28->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v28) != 0) {
                    v313 = (void *)v28->f0x12198_64;
                    while ((*(uint32_u *)v313 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v313, 0, 1);
                    }
                    sub_140056cb0(v28, __noarg, __noarg);
                    v207 = local_2d2;
                    v218 = (struct s_142903580_95 *)local_2d0;
                }
            }
            v314 = (struct s_142903580_103 *)v28->f0x12748_64;
            if (v314 != NULL) {
                v315 = v314->f0xa_8;
                if ((v315 & 0xf) != 0) {
                    if ((v315 & 1) != 0) {
                        v316 = v28->f0x12750_8;
                        if (v28->f0x1236c_8 != v316) {
                            v28->f0x1236c_8 = v316;
                            v317 = v28->f0x12520_64;
                            if (v28->f0x123ec_8 == v316) {
                                v318 = v317 & 0xfffffffffff7ffff;
                            } else {
                                v318 = v317 | 0x80000;
                            }
                            v28->f0x12520_64 = v318;
                        }
                    }
                    if ((v315 & 2) != 0) {
                        v319 = v28->f0x12752_16;
                        if (v28->f0x1236e_16 != v319) {
                            v28->f0x1236e_16 = v319;
                            v320 = v28->f0x12520_64;
                            if (v28->f0x123ee_16 == v319) {
                                v321 = v320 & 0xffffffffffefffff;
                            } else {
                                v321 = v320 | 0x100000;
                            }
                            v28->f0x12520_64 = v321;
                        }
                    }
                    if ((v315 & 8) != 0) {
                        v322 = v28->f0x12758_32;
                        if (v28->f0x12368_32 != v322) {
                            v28->f0x12368_32 = v322;
                            v323 = v28->f0x12520_64;
                            if (v28->f0x123e8_32 == v322) {
                                v324 = v323 & 0xfffffffffdffffff;
                            } else {
                                v324 = v323 | 0x2000000;
                            }
                            v28->f0x12520_64 = v324;
                        }
                    }
                    if ((v315 & 4) != 0) {
                        v325 = v28->f0x12754_16;
                        if (v28->f0x12378_16 != v325) {
                            v28->f0x12378_16 = v325;
                            v28->f0x12522_8 = v28->f0x12522_8 | 0x20;
                        }
                    }
                }
            }
            v28->f0x12748_64 = 0;
            if (v28->f0x12330_64 != 0) {
                v28->f0x12330_64 = 0;
                v326 = v28->f0x12520_64;
                v28->f0x12520_64 = v28->f0x123b0_64 == 0 ? v326 & 0xfffffff37f46ffff : v326 | 0x480b90000;
            }
            sub_144f5da20((uint32_t)v311);
            v28->f0x1237c_8 = 0;
            sub_144fc6a50(v28, 0, 0, 0);
            sub_144fc69b0(v28, 0, 0, 0);
            v293 = *(ptr_u *)(g_14ab465e0 + ((int64_t)*(int32_u *)&g_14ab46614 << 3));
            v327 = (struct s_142903580_120 *)v293->f0x8_64;
            if ((uint16_t)(v327->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_258[4] = v293->f0x1c_16;
                *(uint32_u *)local_258 = v293->f0x18_32;
                v28->f0x121a4_8 = 1;
                ((void (*)(FD_ANYARGS))sub_144dbce00)(v28, 0, v327, local_258, 259,   &v293);
            }
            if (v207 != 0) {
                v293 = *(ptr_u *)(g_14ab465f0 + ((int64_t)*(int32_u *)&g_14ab46614 << 3));
                v328 = (struct s_142903580_120 *)v293->f0x8_64;
                if ((uint16_t)(v328->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_258[4] = v293->f0x1c_16;
                    *(uint32_u *)local_258 = v293->f0x18_32;
                    v28->f0x121a4_8 = 1;
                    ((void (*)(FD_ANYARGS))sub_144dbce00)(v28, 0, v328, local_258, 259,   &v293);
                }
            }
            if (*(uint64_u *)g_14ab465d0 != 0) {
                v329 = *(ptr_u *)(*(uint64_u *)(g_14ab465d0 + ((int64_t)*(int32_u *)&g_14ab46614 << 3)) + 8);
                v330 = *(ptr_u *)(*(uint64_u *)(g_14ab465d0 + ((int64_t)*(int32_u *)&g_14ab46610 << 3)) + 8);
                if (v329 != NULL && (uint16_t)(v329->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v28->f0x121a4_8 = 1;
                    *(uint32_u *)local_258 = 0xffffffff;
                    *(uint16_u *)&local_258[4] = 0xffff;
                    sub_144dbce00(v28, 0, v329, local_258, 281);
                }
                if (v330 != NULL && (uint16_t)(v330->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v28->f0x121a4_8 = 1;
                    *(uint32_u *)local_258 = 0xffffffff;
                    *(uint16_u *)&local_258[4] = 0xffff;
                    sub_144dbce00(v28, 0, v330, local_258, 280);
                }
                v28->f0x121a4_8 = 1;
                *(uint32_u *)local_258 = 0;
                *(ptr_u *)&local_258[8] = v330;
                *(uint32_u *)&local_258[56] = 0xffffffff;
                *(uint32_u *)local_298 = 0;
                *(ptr_u *)&local_298[8] = v329;
                *(uint32_u *)&local_298[56] = 0xffffffff;
                *(uint64_u *)&local_258[16] = 0;
                *(uint64_u *)&local_298[16] = 0;
                *(uint128_u *)&local_258[32] = 0;
                *(uint64_u *)&local_258[48] = 0;
                *(uint64_u *)&local_258[24] = 0xffffffffffffffff;
                *(uint128_u *)&local_298[32] = 0;
                *(uint64_u *)&local_298[48] = 0;
                *(uint64_u *)&local_298[24] = 0xffffffffffffffff;
                ((void (*)(FD_ANYARGS))sub_1452dd400)(v28, local_298, local_258,   &v293);
            }
            v3 = (struct s_142903580_36 *)local_2c0;
        }
        if (local_2d1 == 0) {
            sub_1428e4ba0(v218);
        } else {
            if (v28->f0x1237d_8 != 4) {
                v28->f0x1237d_8 = 4;
                v28->f0x12520_64 = ((uint32_t)(v28->f0x123fd_8 != 4) << 18) | (v28->f0x12520_64 & 0xfffffffffffbffff);
            }
            v331 = (struct s_142903580_107 *)v1->f0x160_64;
            v332 = *(uint16_u *)&g_14ab465b6;
            if (v331 == NULL) {
                v333 = 0;
            } else {
                v333 = *(uint64_u *)(v331->f0x8_64 + 40);
            }
            v334 = *(ptr_u *)&g_14ab468a8;
            if (v332 != 0) {
                v335 = (uint32_t)v332 >> 2;
                v336 = (uint64_t)v28 + (v335 << 3) + 64;
                if (*(uint64_u *)v336 != v333) {
                    *(uint64_u *)v336 = v333;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v332 & 3));
                    sub_144d9dcb0(v28, v332, 0);
                    *(uint16_u *)((void *)v28 + (v335 << 1) + 0x6200) = 0;
                }
            }
            v337 = (struct s_142903580_109 *)v1->f0x170_64;
            v338 = *(uint16_u *)&g_14ab465ba;
            if (v337 == NULL) {
                v339 = 0;
            } else {
                v339 = *(uint64_u *)(v337->f0x8_64 + 40);
            }
            if (v338 != 0) {
                v340 = (uint32_t)v338 >> 2;
                v341 = (uint64_t)v28 + (v340 << 3) + 64;
                if (*(uint64_u *)v341 != v339) {
                    *(uint64_u *)v341 = v339;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v338 & 3));
                    sub_144d9dcb0(v28, v338, 0);
                    *(uint16_u *)((void *)v28 + (v340 << 1) + 0x6200) = 0;
                }
            }
            *(uint128_t *)local_258 = *(uint128_u *)&g_14ab46600;
            sub_144fc6a50(v28, 2, local_258, 1);
            sub_144fc69b0(v28, 0, 1, 0);
            v28->f0x1237c_8 = 1;
            v28->f0x12522_8 = v28->f0x12522_8 | 0x40;
            v28->f0x121a4_8 = 1;
            sub_1450a5e80(v28, 0, 0, 0, 255);
            v342 = sub_1400c4de0(0);
            v343 = *(ptr_u *)&g_14ab46590;
            sub_14517acd0(v343->f0xc68_64, v343->f0xc70_64, v28, v334, *(uint8_t *)&g_14ab46598, 12);
            if (v28->f0x12320_64 != 0) {
                v28->f0x12320_64 = 0;
                v28->f0x12522_8 = v28->f0x12522_8 | 0x80;
            }
            v344 = (void *)local_2b0;
            if (v28->f0x12530_32 != 0) {
                *(v256_t *)((void *)v28 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12618) = v256(0, 0, 0, 0);
                v28->f0x12523_8 = v28->f0x12523_8 | 0x20;
            }
            v28->f0x12530_32 = 0;
            sub_14517acc0(v28, 3, 0);
            if ((*(uint32_u *)v28->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v28) != 0) {
                    v345 = (void *)v28->f0x12198_64;
                    while ((*(uint32_u *)v345 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v345, 0, 1);
                    }
                    sub_140056cb0(v28, __noarg, __noarg);
                    v344 = (void *)local_2b0;
                    v3 = (struct s_142903580_36 *)local_2c0;
                }
            }
            v346 = (struct s_142903580_103 *)v28->f0x12748_64;
            if (v346 != NULL) {
                v347 = v346->f0xa_8;
                if ((v347 & 0xf) != 0) {
                    if ((v347 & 1) != 0) {
                        v348 = v28->f0x12750_8;
                        if (v28->f0x1236c_8 != v348) {
                            v28->f0x1236c_8 = v348;
                            v349 = v28->f0x12520_64;
                            if (v28->f0x123ec_8 == v348) {
                                v350 = v349 & 0xfffffffffff7ffff;
                            } else {
                                v350 = v349 | 0x80000;
                            }
                            v28->f0x12520_64 = v350;
                        }
                    }
                    if ((v347 & 2) != 0) {
                        v351 = v28->f0x12752_16;
                        if (v28->f0x1236e_16 != v351) {
                            v28->f0x1236e_16 = v351;
                            v352 = v28->f0x12520_64;
                            if (v28->f0x123ee_16 == v351) {
                                v353 = v352 & 0xffffffffffefffff;
                            } else {
                                v353 = v352 | 0x100000;
                            }
                            v28->f0x12520_64 = v353;
                        }
                    }
                    if ((v347 & 8) != 0) {
                        v354 = v28->f0x12758_32;
                        if (v28->f0x12368_32 != v354) {
                            v28->f0x12368_32 = v354;
                            v355 = v28->f0x12520_64;
                            if (v28->f0x123e8_32 == v354) {
                                v356 = v355 & 0xfffffffffdffffff;
                            } else {
                                v356 = v355 | 0x2000000;
                            }
                            v28->f0x12520_64 = v356;
                        }
                    }
                    if ((v347 & 4) != 0) {
                        v357 = v28->f0x12754_16;
                        if (v28->f0x12378_16 != v357) {
                            v28->f0x12378_16 = v357;
                            v28->f0x12522_8 = v28->f0x12522_8 | 0x20;
                        }
                    }
                }
            }
            v28->f0x12748_64 = 0;
            if (v28->f0x12330_64 != 0) {
                v28->f0x12330_64 = 0;
                v358 = v28->f0x12520_64;
                v28->f0x12520_64 = v28->f0x123b0_64 == 0 ? v358 & 0xfffffff37f46ffff : v358 | 0x480b90000;
            }
            sub_144f5da20((uint32_t)v342);
            v28->f0x1237c_8 = 0;
            sub_144fc6a50(v28, 0, 0, 0);
            sub_144fc69b0(v28, 0, 0, 0);
            sub_1428e4ba0(local_2d0);
            v359 = (void *)local_2a0;
            *(uint64_u *)v344 = *(uint64_u *)(v1->f0x160_64 + 8);
            v293 = *(ptr_u *)(v1->f0x170_64 + 8);
            *(ptr_u *)v359 = v293;
        }
        v23 = 1;
    }
    *(uint8_t *)&g_14ab46649 = v23;
    sub_14249d1a0(v3, 0xb72c0ff9);
    return;
}

void sub_1429063a0(struct s_1429063a0_0 *a1)
{
    float v1, v3;
    struct s_1429063a0_34 *v2;
    struct s_1429063a0_35 *v4;
    uint16_t v5, v9;
    struct s_1429063a0_36 *v6;
    struct s_1429063a0_37 *v7;
    uint64_t v8, v10, v11, v12;
    uint8_t local_38[6];
    uint8_t local_30[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(float_u *)&g_14ab46804;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)&g_14ab4680c != 0) {
        v3 = *(float_u *)&g_14ab46810;
    } else {
        v3 = 0.0f;
    }
    v4 = (struct s_1429063a0_35 *)v2->f0x12a8_64;
    v5 = *(uint16_u *)&g_14ab465cc;
    *(float_u *)local_30 = f32_fma(v1, *(float_u *)&g_14ab46808, v3);
    *(uint64_u *)&local_30[4] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)a1->f0x38_32)));
    *(uint32_u *)&local_30[12] = 0;
    if (v5 != 0) {
        sub_144da8e20(v4, v5, sub_144e3d460(v4, v5, local_30, 16));
        *(uint16_u *)((void *)v4 + ((uint64_t)((uint32_t)v5 >> 2) << 1) + 0x70c0) = 0;
    }
    v6 = (struct s_1429063a0_36 *)a1->f0x28_64;
    v7 = (struct s_1429063a0_37 *)v6->f0x8_64;
    if ((v7->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)((uint32_t)v7->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b13;
        v4->f0x121a4_8 = 1;
        *(uint32_u *)local_38 = 0xffffffff;
        *(uint16_u *)&local_38[4] = 0xffff;
        v8 = (uint64_t)local_38;
    } else {
        if ((uint16_t)(v7->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b13;
        *(uint16_u *)&local_38[4] = v6->f0x16_16;
        *(uint32_u *)local_38 = v6->f0x12_32;
        v4->f0x121a4_8 = 1;
        v8 = (uint64_t)local_38;
    }
    sub_144dbce00(v4, 0, v7, v8, 259);
L_b13:
    v9 = *(uint16_u *)&g_14ab465a2;
    if (v9 != 0) {
        v10 = a1->f0x28_64;
        v11 = (uint32_t)v9 >> 2;
        v12 = (uint64_t)v4 + (v11 << 3) + 64;
        if (*(uint64_u *)v12 != v10) {
            *(uint64_u *)v12 = v10;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v4, v9, 0);
            *(uint16_u *)((void *)v4 + (v11 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_142906550(struct s_142906550_0 *a1, struct s_1429063a0_0 *a2)
{
    void *v1, *v10, *v18, *v33;
    uint64_t v2, v14, v17, v22, v23, v25, v26, v28, v29, v31, v34;
    struct s_142906550_35 *v3, *v4, *v9, *v32;
    struct s_142906550_37 *v5;
    uint8_t v6, v11, v20, v21;
    uint32_t v7, v8, v27;
    bool v12, v15;
    struct s_14517acd0_3 *v13;
    struct s_142906550_39 *v16;
    struct s_142906550_40 *v19;
    uint16_t v24, v30;
    uint8_t local_48[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = *(ptr_u *)v2;
    sub_1429063a0(a2);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)v2;
    *(ptr_u *)local_48 = a1;
    sub_1453b60f0(v4, a1 != NULL, local_48, 0, 0, 0, 0);
    v5 = (struct s_142906550_37 *)a1->f0x8_64;
    v6 = (a1->f0x12_8 >> 1) & 0xf;
    v7 = lshr32((uint32_t)v5->f0x3a_16, v6);
    v8 = lshr32((uint32_t)v5->f0x38_16, v6);
    if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
        sub_140428380(local_48, v8 + (v8 == 0), v7 + (v7 == 0));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = *(ptr_u *)v2;
        v10 = (void *)v9 + 0x12350;
        if (*(uint128_u *)local_48 != *(uint128_u *)v10) {
            *(uint128_u *)v10 = *(uint128_u *)local_48;
            v9->f0x12520_64 = ((uint32_t)(*(uint128_u *)v10 != *(uint128_u *)((void *)v9 + 0x123d0)) << 28) | (v9->f0x12520_64 & 0xffffffffefffffff);
        }
    }
    v11 = *(uint8_t *)&g_14ab46800;
    v12 = v11 != 0;
    v13 = (struct s_14517acd0_3 *)sub_141760cb0(*(uint64_u *)(v12 ? (uint64_t)&g_147b97c18 : (uint64_t)&g_147b97c08), *(uint64_u *)(v12 ? (uint64_t)&g_147b97c20 : (uint64_t)&g_147b97c10), a1->f0x13_8);
    v14 = v3->f0x12320_64;
    v15 = v14 == 0;
    if (!v15) {
        v3->f0x12320_64 = 0;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (v3->f0x1237d_8 != 4) {
        v3->f0x1237d_8 = 4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 4) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    v16 = *(ptr_u *)&g_14ab46590;
    sub_14517acd0(v16->f0xc68_64, v16->f0xc70_64, v3, v13, *(uint8_t *)&g_14ab46598, (uint32_t)v11 + 9);
    v17 = sub_1400c4de0(0);
    if (v3->f0x12320_64 != 0) {
        v3->f0x12320_64 = 0;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (v3->f0x12530_32 != 0) {
        *(v256_t *)((void *)v3 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12618) = v256(0, 0, 0, 0);
        v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
    }
    v3->f0x12530_32 = 0;
    sub_14517acc0(v3, 3, 0);
    if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v3) != 0) {
            v18 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v18 & 0xe000000) != 0x2000000) {
                sub_140037a50(v18, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        }
    }
    v19 = (struct s_142906550_40 *)v3->f0x12748_64;
    if (v19 != NULL) {
        v20 = v19->f0xa_8;
        if ((v20 & 0xf) != 0) {
            if ((v20 & 1) != 0) {
                v21 = v3->f0x12750_8;
                if (v3->f0x1236c_8 != v21) {
                    v3->f0x1236c_8 = v21;
                    v22 = v3->f0x12520_64;
                    if (v3->f0x123ec_8 == v21) {
                        v23 = v22 & 0xfffffffffff7ffff;
                    } else {
                        v23 = v22 | 0x80000;
                    }
                    v3->f0x12520_64 = v23;
                }
            }
            if ((v20 & 2) != 0) {
                v24 = v3->f0x12752_16;
                if (v3->f0x1236e_16 != v24) {
                    v3->f0x1236e_16 = v24;
                    v25 = v3->f0x12520_64;
                    if (v3->f0x123ee_16 == v24) {
                        v26 = v25 & 0xffffffffffefffff;
                    } else {
                        v26 = v25 | 0x100000;
                    }
                    v3->f0x12520_64 = v26;
                }
            }
            if ((v20 & 8) != 0) {
                v27 = v3->f0x12758_32;
                if (v3->f0x12368_32 != v27) {
                    v3->f0x12368_32 = v27;
                    v28 = v3->f0x12520_64;
                    if (v3->f0x123e8_32 == v27) {
                        v29 = v28 & 0xfffffffffdffffff;
                    } else {
                        v29 = v28 | 0x2000000;
                    }
                    v3->f0x12520_64 = v29;
                }
            }
            if ((v20 & 4) != 0) {
                v30 = v3->f0x12754_16;
                if (v3->f0x12378_16 != v30) {
                    v3->f0x12378_16 = v30;
                    v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v3->f0x12748_64 = 0;
    if (v3->f0x12330_64 != 0) {
        v3->f0x12330_64 = 0;
        v31 = v3->f0x12520_64;
        v3->f0x12520_64 = v3->f0x123b0_64 == 0 ? v31 & 0xfffffff37f46ffff : v31 | 0x480b90000;
    }
    if (!v15 && v3->f0x12320_64 != v14) {
        v3->f0x12320_64 = v14;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    sub_144f5da20((uint32_t)v17);
    if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v32 = *(ptr_u *)v2;
        *(uint64_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = 0x3fff00003fff;
        v33 = (void *)v32 + 0x12350;
        if (*(uint128_t *)local_48 != *(uint128_u *)v33) {
            *(uint128_t *)v33 = *(uint128_t *)local_48;
            v32->f0x12520_64 = ((uint32_t)(*(uint128_u *)v33 != *(uint128_u *)((void *)v32 + 0x123d0)) << 28) | (v32->f0x12520_64 & 0xffffffffefffffff);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v34 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v34 == 1) {
        *(uint8_t *)v34 = 0;
    }
    return;
}
