#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418ad4f0.h"
#include "unsorted/140057650.h"
#include "unsorted/14006aa70.h"
#include "unsorted/140607770.h"
#include "unsorted/140661a20.h"
#include "unsorted/1407c0ca0.h"
#include "unsorted/140ac20f0.h"
#include "unsorted/140ac3850.h"
#include "unsorted/143c48b90.h"
#include "unsorted/143c48d00.h"
#include "unsorted/144d9f880.h"
#include "unsorted/144e3afb0.h"
#include "unsorted/144ed4520.h"
#include "unsorted/144fcf400.h"
#include "unsorted/145229600.h"
#include "unsorted/145335d00.h"
#include "unsorted/14537c400.h"
#include "unsorted/145467f40.h"

void class_1467121a0::vf41(uint64_t a2, uint32_t a3)
{
    if (a3 != 2 || (this->f0xa0_8 & 1) == 0) {
        return;
    }
    sub_1418ad510(this); return;
}

void sub_1418ad510(struct class_1467121a0 *a1)
{
    uint64_t rbp;
    struct s_1418ad510_32 *v1;
    void *v2, *v18, *v20, *v41;
    struct s_144d9f880_0 *v3;
    uint128_t v4, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v32, v33, v34, v36, v38, v45, v46, v47,
        v48, v49;
    struct s_1418ad510_34 *v5;
    struct s_1418ad510_35 *v6;
    uint8_t v9, v24;
    struct s_144fcf720_0 *v19;
    float v21, v22, v25, v27, v28, v30;
    struct s_1418ad510_37 *v23, *v31, *v39, *v40, *v42;
    uint64_t v26, v29, v35, v37, v43;
    uint32_t v44;
    struct s_143c48d00_0 *v50;
    uint8_t local_172;
    uint8_t local_171;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint16_t local_160;
    uint16_t local_15e;
    uint8_t local_15c[3];
    uint8_t local_159[1];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint64_t local_a0;
    uint8_t local_98[48];

    sub_1407c0d20(((struct class_1463cd890 *)(a1)), &local_a0);
    v1 = (struct s_1418ad510_32 *)local_a0;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x8_64 + 56);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2);
    if ((uint8_t)sub_144d9f880(v3, ((void *)(*(uint64_u *)&g_146dd9c38))) != 0 && a1->f0x98_64 == 0) {
        return;
    }
    if ((uint8_t)sub_145335db0(v1->f0x10c_32, v1->f0x118_8) == 0) {
        return;
    }
    v4 = a1->vt->vf25(a1);
    v5 = (struct s_1418ad510_34 *)sub_1407c10d0(v1);
    v6 = (struct s_1418ad510_35 *)sub_140ac3020(((struct s_140ac20f0_32 *)(a1->f0x8_64)), a1->f0x98_64);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[12] = 0x3f800000;
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[40] = 0x3f8000003f800000;
    if ((uint8_t)sub_140ac3850(((struct s_140ac3850_0 *)(((char *)((void *)v6)) + 8)), v4, local_98) != 0) {
        v5->f0x9b_8 = v5->f0x9b_8 | 4;
        v7 = *(uint128_t *)&local_98[16];
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)v5 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7), *(uint128_u *)v5, 0, 1, 2, 7);
        v9 = v5->f0x11d_8;
        rbp = (rbp & 0xffffffffffffff00) | v9;
        if ((uint8_t)sub_144ed4520(v9) == 0) {
            if ((uint8_t)sub_145229600(v9) == 0) goto L_b9;
        }
        v10 = *(uint128_t *)local_98;
        v11 = *(uint32_u *)&local_98[12];
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = v_fadd32x4(v10, v10);
        v14 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        v18 = ((char *)((void *)v5)) + 32;
        *(uint128_t *)v18 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v17), v15, v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_shuffle32x4(v_fmuladd32x4(v15, v13, v_fmul32x4(v16, v12)), v_fmuladd32x4(v_fneg32x4(v12), v17, v_fmul32x4(v14, v13)), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_98[32]), *(uint128_u *)v18, 0, 1, 2, 7);
    L_b9:
        v19 = (struct s_144fcf720_0 *)sub_145335e90(v1->f0x10c_32, v1->f0x118_8);
        if (v19 != NULL) {
            sub_144fcf720(v19, local_e8);
        }
    }
    v20 = ((char *)((void *)v1)) + 264;
    local_ec = 0;
    if ((uint8_t)sub_145467f40(v6->f0x124_32, ((struct s_145467f50_1 *)(v6->f0x128_64)), v4, &local_ec) != 0) {
        v21 = as_f32(local_ec);
        v5->f0x2c_f32 = v21;
        sub_1407c2500(((struct s_140607850_1 *)(v20)), v21 > 0.0f);
        if (!(v21 > 0.0f)) {
            return;
        }
    }
    if ((uint8_t)sub_140ac3000(v6->f0x10c_32, ((struct s_140888a90_0 *)(v6->f0x110_64)), v4, ((uint64_t)(local_15c))) != 0) {
        v5->f0x3c_32 = ((uint32_t)*(uint8_t *)&local_15c[2] << 16) | *(uint16_u *)local_15c | 0xff000000;
    }
    local_f0 = 0;
    if ((uint8_t)sub_145467f40(v6->f0x51c_32, ((struct s_145467f50_1 *)(v6->f0x520_64)), v4, &local_f0) != 0) {
        v5->f0x104_32 = local_f0;
    }
    local_f4 = 0;
    if ((uint8_t)sub_145467f40(v6->f0x534_32, ((struct s_145467f50_1 *)(v6->f0x538_64)), v4, &local_f4) != 0) {
        v5->f0x100_32 = local_f4;
    }
    local_f8 = 0;
    if ((uint8_t)sub_145467f40(v6->f0x13c_32, ((struct s_145467f50_1 *)(v6->f0x140_64)), v4, &local_f8) != 0) {
        v5->f0xc_32 = local_f8;
    }
    local_fc = 0;
    if ((uint8_t)sub_145467f40(v6->f0x154_32, ((struct s_145467f50_1 *)(v6->f0x158_64)), v4, &local_fc) == 0) {
        v22 = v5->f0xfc_f32;
    } else {
        v22 = as_f32(local_fc);
        v5->f0xfc_f32 = v22;
    }
    v5->f0x98_32 = ((uint32_t)!(1e-6f >= f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22)) << 9) | (v5->f0x98_32 & 0xfffffdff);
    local_100 = 0;
    if ((uint8_t)sub_145467f40(v6->f0x1cc_32, ((struct s_145467f50_1 *)(v6->f0x1d0_64)), v4, &local_100) != 0) {
        v5->f0xec_32 = local_100;
    }
    if ((uint8_t)sub_145229600(v5->f0x11d_8) != 0) {
        *(uint32_u *)local_e8 = 0;
        if ((uint8_t)sub_145467f40(v6->f0x16c_32, ((struct s_145467f50_1 *)(v6->f0x170_64)), v4, local_e8) != 0) {
            *(uint32_u *)v5->f0x50_64 = *(uint32_u *)local_e8;
        }
        *(uint32_u *)local_148 = 0;
        if ((uint8_t)sub_145467f40(v6->f0x184_32, ((struct s_145467f50_1 *)(v6->f0x188_64)), v4, local_148) != 0) {
            *(uint32_u *)(v5->f0x50_64 + 4) = *(uint32_u *)local_148;
        }
        *(uint32_u *)local_158 = 0;
        if ((uint8_t)sub_145467f40(v6->f0x19c_32, ((struct s_145467f50_1 *)(v6->f0x1a0_64)), v4, local_158) != 0) {
            *(uint32_u *)(v5->f0x50_64 + 16) = *(uint32_u *)local_158;
        }
        local_16c = 0;
        if ((uint8_t)sub_145467f40(v6->f0x1b4_32, ((struct s_145467f50_1 *)(v6->f0x1b8_64)), v4, &local_16c) != 0) {
            *(uint32_u *)(v5->f0x50_64 + 20) = local_16c;
        }
        local_170 = 0;
        if ((uint8_t)sub_145467f40(v6->f0x1e4_32, ((struct s_145467f50_1 *)(v6->f0x1e8_64)), v4, &local_170) != 0) {
            *(uint32_u *)(v5->f0x50_64 + 12) = local_170;
        }
        local_164 = 0;
        if ((uint8_t)sub_145467f40(v6->f0x4fc_32, ((struct s_145467f50_1 *)(v6->f0x500_64)), v4, &local_164) != 0) {
            *(uint32_u *)(v5->f0x50_64 + 8) = local_164;
        }
    }
    v23 = (struct s_1418ad510_37 *)v5->f0x48_64;
    if (v23 != NULL && v23->f0x30_32 != 0x6f0a89d4) {
        local_16c = 0;
        if ((uint8_t)sub_145467f40(v6->f0x1fc_32, ((struct s_145467f50_1 *)(v6->f0x200_64)), v4, &local_16c) == 0) {
            v24 = 0;
        } else {
            v25 = as_f32(local_16c);
            v26 = v5->f0x48_64 + 12;
            v27 = *(float_u *)v26;
            if (v27 != v25) {
                *(float_u *)v26 = v25;
                v24 = 1;
            } else {
                v24 = 0;
            }
        }
        local_170 = 0;
        if ((uint8_t)sub_145467f40(v6->f0x214_32, ((struct s_145467f50_1 *)(v6->f0x218_64)), v4, &local_170) != 0) {
            v28 = as_f32(local_170);
            v29 = v5->f0x48_64 + 44;
            v30 = *(float_u *)v29;
            if (v30 != v28) {
                *(float_u *)v29 = v28;
                v24 = 1;
            }
        }
        *(uint128_t *)local_e8 = 0;
        if ((uint8_t)sub_140ac2fb0(v6->f0x22c_32, ((struct s_140888a90_0 *)(v6->f0x230_64)), v4, ((uint64_t)(local_e8))) != 0) {
            v31 = (struct s_1418ad510_37 *)v5->f0x48_64;
            v32 = *(uint128_t *)local_e8;
            v33 = *(uint128_t *)v31;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v33, v32)) & 7) != 0) {
                *(uint128_t *)v31 = v_shuffle32x4(v32, v33, 0, 1, 2, 7);
                v24 = 1;
            }
        }
        *(uint128_t *)local_148 = 0;
        if ((uint8_t)sub_140ac2fb0(v6->f0x244_32, ((struct s_140888a90_0 *)(v6->f0x248_64)), v4, ((uint64_t)(local_148))) != 0) {
            v34 = *(uint128_t *)local_148;
            v35 = v5->f0x48_64 + 32;
            v36 = *(uint128_t *)v35;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v36, v34)) & 7) != 0) {
                *(uint128_t *)v35 = v_shuffle32x4(v34, v36, 0, 1, 2, 7);
                v24 = 1;
            }
        }
        *(uint128_t *)local_158 = 0;
        if ((uint8_t)sub_140ac3010(v6->f0x25c_32, ((struct s_140888a90_0 *)(v6->f0x260_64)), v4, ((uint64_t)(local_158))) != 0) {
            v37 = v5->f0x48_64 + 16;
            if ((v_fcmp_une32x4(*(uint128_t *)local_158, *(uint128_u *)v37) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint128_t *)v37 = *(uint128_t *)local_158;
                sub_1406651f0(((struct s_140607850_1 *)(v20)), 0);
                goto L_1418adbf6;
            }
        }
        if (v24 != 0) {
            sub_1406651f0(((struct s_140607850_1 *)(v20)), 0);
        }
    }
L_1418adbf6:
    local_16c = 0;
    if ((uint8_t)sub_145467f40(v6->f0x34c_32, ((struct s_145467f50_1 *)(v6->f0x350_64)), v4, &local_16c) != 0) {
        v5->f0xc8_32 = local_16c;
    }
    local_170 = 0;
    if ((uint8_t)sub_145467f40(v6->f0x364_32, ((struct s_145467f50_1 *)(v6->f0x368_64)), v4, &local_170) != 0) {
        v5->f0xcc_32 = local_170;
    }
    local_171 = 0;
    if ((uint8_t)sub_140ac2fc0(v6->f0x394_32, ((struct s_140ac32e0_1 *)(v6->f0x398_64)), v4, &local_171) != 0) {
        v5->f0x11f_8 = local_171;
    }
    local_164 = 0;
    if ((uint8_t)sub_145467f40(v6->f0x54c_32, ((struct s_145467f50_1 *)(v6->f0x550_64)), v4, &local_164) != 0) {
        v5->f0xe8_32 = local_164;
    }
    local_104 = 0;
    if ((uint8_t)sub_145467f40(v6->f0x3c4_32, ((struct s_145467f50_1 *)(v6->f0x3c8_64)), v4, &local_104) != 0) {
        v5->f0x94_32 = local_104;
    }
    __unknown("unlifted vcvtps2ph",   0.0,   &v38);
    local_15e = v38;
    if ((uint8_t)sub_140ac2fd0(v6->f0x3dc_32, ((struct s_140ac3450_1 *)(v6->f0x3e0_64)), v4, &local_15e) != 0) {
        v5->f0xc0_16 = local_15e;
    }
    local_160 = v38;
    if ((uint8_t)sub_140ac2fd0(v6->f0x3f4_32, ((struct s_140ac3450_1 *)(v6->f0x3f8_64)), v4, &local_160) != 0) {
        v5->f0xc2_16 = local_160;
    }
    local_108 = 0;
    if ((uint8_t)sub_145467f40(v6->f0x40c_32, ((struct s_145467f50_1 *)(v6->f0x410_64)), v4, &local_108) != 0) {
        v5->f0xf4_32 = local_108;
    }
    local_10c = 0;
    if ((uint8_t)sub_145467f40(v6->f0x424_32, ((struct s_145467f50_1 *)(v6->f0x428_64)), v4, &local_10c) != 0) {
        v5->f0xf8_32 = local_10c;
    }
    if ((uint8_t)sub_14537c400(v5->f0x11d_8) != 0) {
        *(uint32_u *)local_e8 = 0;
        if ((uint8_t)sub_145467f40(v6->f0x43c_32, ((struct s_145467f50_1 *)(v6->f0x440_64)), v4, local_e8) != 0) {
            *(uint32_u *)v5->f0x50_64 = *(uint32_u *)local_e8;
        }
        *(uint32_u *)local_148 = 0;
        if ((uint8_t)sub_145467f40(v6->f0x454_32, ((struct s_145467f50_1 *)(v6->f0x458_64)), v4, local_148) != 0) {
            *(uint32_u *)(v5->f0x50_64 + 4) = *(uint32_u *)local_148;
        }
        *(uint32_u *)local_158 = 0;
        if ((uint8_t)sub_145467f40(v6->f0x46c_32, ((struct s_145467f50_1 *)(v6->f0x470_64)), v4, local_158) != 0) {
            *(uint32_u *)(v5->f0x50_64 + 8) = *(uint32_u *)local_158;
        }
        local_168 = 0;
        if ((uint8_t)sub_145467f40(v6->f0x484_32, ((struct s_145467f50_1 *)(v6->f0x488_64)), v4, &local_168) != 0) {
            *(uint32_u *)(v5->f0x50_64 + 12) = local_168;
        }
    }
    local_168 = 0;
    if ((uint8_t)sub_145467f40(v6->f0x49c_32, ((struct s_145467f50_1 *)(v6->f0x4a0_64)), v4, &local_168) != 0) {
        v5->f0xb0_32 = local_168;
    }
    local_172 = 255;
    if ((uint8_t)sub_140ac2fc0(v6->f0x3ac_32, ((struct s_140ac32e0_1 *)(v6->f0x3b0_64)), v4, &local_172) != 0) {
        v5->f0x120_8 = local_172;
    }
    *(uint128_t *)local_e8 = 0;
    if ((uint8_t)sub_140ac2fb0(v6->f0x22c_32, ((struct s_140888a90_0 *)(v6->f0x230_64)), v4, ((uint64_t)(local_e8))) != 0) {
        v39 = (struct s_1418ad510_37 *)v5->f0x48_64;
        if (v39 != NULL) {
            *(uint128_t *)v39 = v_shuffle32x4(*(uint128_t *)local_e8, *(uint128_u *)v39, 0, 1, 2, 7);
        }
    }
    *(uint128_t *)local_148 = 0;
    if ((uint8_t)sub_140ac2fb0(v6->f0x244_32, ((struct s_140888a90_0 *)(v6->f0x248_64)), v4, ((uint64_t)(local_148))) != 0) {
        v40 = (struct s_1418ad510_37 *)v5->f0x48_64;
        if (v40 != NULL) {
            v41 = ((char *)((void *)v40)) + 32;
            *(uint128_t *)v41 = v_shuffle32x4(*(uint128_t *)local_148, *(uint128_u *)v41, 0, 1, 2, 7);
        }
    }
    *(uint128_t *)local_158 = 0;
    if ((uint8_t)sub_140ac3010(v6->f0x25c_32, ((struct s_140888a90_0 *)(v6->f0x260_64)), v4, ((uint64_t)(local_158))) != 0) {
        v42 = (struct s_1418ad510_37 *)v5->f0x48_64;
        if (v42 != NULL) {
            *(uint128_t *)(((char *)((void *)v42)) + 16) = *(uint128_t *)local_158;
        }
    }
    local_110 = 0;
    if ((uint8_t)sub_145467f40(v6->f0x4b4_32, ((struct s_145467f50_1 *)(v6->f0x4b8_64)), v4, &local_110) != 0) {
        v5->f0xb4_32 = local_110;
    }
    local_114 = 0;
    if ((uint8_t)sub_145467f40(v6->f0x4e4_32, ((struct s_145467f50_1 *)(v6->f0x4e8_64)), v4, &local_114) != 0) {
        v5->f0xa8_32 = local_114;
    }
    local_118 = 0;
    if ((uint8_t)sub_145467f40(v6->f0x4cc_32, ((struct s_145467f50_1 *)(v6->f0x4d0_64)), v4, &local_118) != 0) {
        v5->f0xb8_32 = local_118;
    }
    v43 = sub_140ac2fe0(v6->f0x2a4_32, ((struct s_140ac30d0_1 *)(v6->f0x2a8_64)), v4, local_159);
    v44 = v5->f0xf0_32;
    if ((uint8_t)v43 == 0) {
        v5->f0xf0_32 = v44 & 0xffffff7f;
    } else {
        v5->f0xf0_32 = v44 | 0x80;
        local_11c = 0;
        v5->f0x8e_8 = 0;
        if ((uint8_t)sub_145467f40(v6->f0x274_32, ((struct s_145467f50_1 *)(v6->f0x278_64)), v4, &local_11c) != 0) {
            __unknown("unlifted vcvtps2ph",   local_11c,   &v45);
            v5->f0x80_16 = v45;
        }
        local_120 = 0;
        if ((uint8_t)sub_145467f40(v6->f0x28c_32, ((struct s_145467f50_1 *)(v6->f0x290_64)), v4, &local_120) != 0) {
            __unknown("unlifted vcvtps2ph",   local_120,   &v46);
            v5->f0x8c_16 = v46;
        }
        local_124 = 0;
        if ((uint8_t)sub_145467f40(v6->f0x2bc_32, ((struct s_145467f50_1 *)(v6->f0x2c0_64)), v4, &local_124) != 0) {
            __unknown("unlifted vcvtps2ph",   local_124,   &v47);
            v5->f0x78_16 = v47;
        }
        local_128 = 0;
        if ((uint8_t)sub_145467f40(v6->f0x2d4_32, ((struct s_145467f50_1 *)(v6->f0x2d8_64)), v4, &local_128) != 0) {
            __unknown("unlifted vcvtps2ph",   local_128,   &v48);
            v5->f0x7c_16 = v48;
        }
        local_12c = 0;
        if ((uint8_t)sub_145467f40(v6->f0x2ec_32, ((struct s_145467f50_1 *)(v6->f0x2f0_64)), v4, &local_12c) != 0) {
            sub_144e3afb0(((struct s_140095710_34 *)(((char *)((void *)v5)) + 112)), local_12c);
        }
        local_130 = 0;
        if ((uint8_t)sub_145467f40(v6->f0x304_32, ((struct s_145467f50_1 *)(v6->f0x308_64)), v4, &local_130) != 0) {
            v5->f0x70_32 = local_130;
        }
        local_134 = 0;
        if ((uint8_t)sub_145467f40(v6->f0x31c_32, ((struct s_145467f50_1 *)(v6->f0x320_64)), v4, &local_134) != 0) {
            v5->f0x74_32 = local_134;
        }
        local_138 = 0;
        if ((uint8_t)sub_145467f40(v6->f0x334_32, ((struct s_145467f50_1 *)(v6->f0x338_64)), v4, &local_138) != 0) {
            __unknown("unlifted vcvtps2ph",   local_138,   &v49);
            v5->f0x7a_16 = v49;
        }
        v50 = (struct s_143c48d00_0 *)v6->f0x508_64;
        if (v50 != NULL) {
            sub_143c48d00(v50, v5, v4);
        }
    }
    v1->f0x179_8 = v1->f0x179_8 & 0xfe;
    return;
}
