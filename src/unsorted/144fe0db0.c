#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fe0db0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001a900.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14006fe50.h"
#include "unsorted/140076c60.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1401184e0.h"
#include "unsorted/140133bc0.h"
#include "unsorted/140133cf0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140229980.h"
#include "unsorted/1406c2730.h"
#include "unsorted/140fd18b0.h"
#include "unsorted/141235fd0.h"
#include "unsorted/14153ded0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fe1540.h"
#include "unsorted/144fe15b0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/145118ec0.h"
#include "unsorted/14517b210.h"
#include "unsorted/14517eba0.h"
#include "unsorted/1455db8cc.h"

void sub_144fe0db0(struct class_146545240 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v10, v12, v16, v30, v47, v51, v53, v68;
    void *v2, *v3, *v13, *v19, *v21, *v33, *v37, *v57;
    uint8_t v4, v6, v9;
    uint32_t v5, v18, v28, v31, v54;
    struct s_144fe0db0_33 *v7;
    struct s_144fe0db0_34 *v8;
    uint128_t v11, v22, v24, v25, v26, v27, v29, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45,
        v49, v50, v58, v60, v61, v62, v63, v64, v65, v66;
    float v14, v15, v17;
    struct s_144fe0db0_38 *v20, *v56;
    struct s_144fe0db0_42 *v23, *v59;
    struct s_144fe0db0_39 *v32;
    struct s_144fe0db0_40 *v46;
    struct s_140fd18b0_0 *v48;
    struct s_144fe0db0_36 *v52;
    struct s_14153ded0_0 *v55;
    struct s_144fe1540_0 *v67;
    uint8_t local_248[48];
    uint8_t local_218[16];
    uint32_t local_1fc;
    uint128_t local_1f8;
    uint64_t local_1e8;
    uint8_t local_1d8[8];
    uint8_t local_1b8[168];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];

    v1 = a1->f0x8_64;
    *(uint64_u *)local_1d8 = 3;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = v2 + 250;
    v4 = *(uint8_t *)v3;
    if (v4 > 11) {
        a1->f0x470_32 = 0x7f7fffff;
    } else if (v4 == 1) {
        a1->f0x470_32 = 0x7f7fffff;
    } else {
        v5 = *(uint32_u *)(v2 + 156);
        if (*(uint64_u *)&g_14ab760c8 == (uint64_t)v2) {
            v6 = 1;
        } else if (sub_144eb3750(v5) != 0) {
            v6 = 0;
            a3 = __clobbered_r8;
        } else {
            v6 = (uint8_t)sub_14517b680(v2);
            a3 = __clobbered_r8;
        }
        v7 = (struct s_144fe0db0_33 *)sub_144ec2d10(v5);
        v8 = (struct s_144fe0db0_34 *)sub_144fe39f0(v5);
        if (v6 != 0) {
            v9 = v7->f0x14e_8;
        } else {
            sub_144e40a00(a1, local_1b8);
            v10 = *(uint64_u *)(*(uint64_u *)v2 + 1136);
            if (v10 != (uint64_t)class_1461f7650__vf142) {
                ((fn_t)v10)(v2, &local_1e8, 0);
                a3 = __clobbered_r8;
            } else {
                class_1461f7650__vf142((struct class_1461f7650 *)v2, &local_1e8, 0);
                a3 = 0;
            }
            v11 = v_fmul32x4((uint128_t)local_1e8, (uint128_t)*(uint64_u *)local_1b8);
            v9 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        }
        if (v8 == NULL) {
            v12 = 0;
        } else {
            v12 = (a3 & 0xffffffffffffff00) | ((v8->f0x60_8 & 2) >> 1);
        }
        v13 = v2 + 232;
        v14 = as_f32((uint32_t)sub_144fe15b0(v2, (*(uint32_u *)v13 & 0x380000) == 0x180000, v12, v6, v9, local_1d8));
        a1->f0x470_f32 = v14;
        if (3.4028235e38f > v14) {
            if (v14 >= 0.0f) {
                if ((uint8_t)sub_140133bc0(v2, (*(uint32_u *)v13 & 0x380000) == 0x180000) != 0) {
                    v15 = a1->f0x470_f32;
                    if (v15 >= 0.0f) {
                        v16 = sub_140133cf0(a1, v15, (uint8_t)(*(uint8_t *)v3 - 5) < 2, local_c8);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v16 = (uint32_t)v16;
                        }
                        v17 = a1->f0x470_f32;
                        if (((uint8_t)v16 & (!f32_lessgreater(v17, 0.0f) & !f32_unordered(v17, 0.0f))) == 0) {
                            v18 = 0;
                            goto L_b14;
                        }
                        v19 = v2 + 56;
                        v20 = *(ptr_u *)v19;
                        sub_144e43930(v20, local_1b8);
                        v21 = (void *)v20->f0x20_64;
                        if (v21 == NULL) {
                            v22 = *(uint128_t *)((void *)v20 + 128);
                            v23 = *(ptr_u *)(v20->f0x8_64 + 32);
                            v24 = v23->f0x54_32;
                            v25 = v23->f0x58_32;
                            v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v27 = v23->f0x50_32;
                            *(uint128_t *)local_218 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)((void *)v20 + 112), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)((void *)v20 + 96), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)((void *)v20 + 80), v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v22))));
                        } else {
                            VCALL(v21, 34)(v21, local_218, *(uint64_u *)local_1b8);
                        }
                        v28 = *(uint32_u *)&local_1d8[4];
                        local_1f8 = *(uint128_t *)local_218;
                        if (v28 == 0) {
                            v18 = 0;
                            goto L_b14;
                        }
                        __unknown("unlifted vcvtps2ph",   -1.0f,   &v29);
                        v30 = 0;
                        v18 = 0;
                        v31 = v28;
                        for (;;) {
                            v32 = *(ptr_u *)(local_248 + (v30 << 3) + 120);
                            if (v32 != NULL) {
                                v33 = (void *)v32->f0x18_64;
                                VCALL(v33, 13)(v33, local_218, &local_1f8);
                                v34 = *(uint128_t *)local_218;
                                v35 = local_1f8;
                                v36 = v_fcmp_oeq32x4(v35, v34);
                                if ((~(uint8_t)movemask32x4(v36) & 7) == 0) {
                                    v37 = (void *)v32->f0x18_64;
                                    if (v37 == NULL) {
                                        *(uint128_t *)local_1b8 = 0;
                                    } else {
                                        VCALL(v37, 4)(v37, local_1b8, v36);
                                        v34 = *(uint128_t *)local_218;
                                    }
                                    local_1f8 = *(uint128_t *)local_1b8;
                                    v35 = local_1f8;
                                }
                                v38 = v_fsub32x4(v34, v35);
                                *(uint32_u *)local_1b8 = 5;
                                *(uint16_u *)&local_1b8[4] = 257;
                                *(uint8_t *)&local_1b8[6] = 0;
                                *(uint64_u *)&local_1b8[8] = 0xffffffff00000000;
                                *(uint8_t *)&local_1b8[42] = 0;
                                *(uint16_u *)&local_1b8[40] = 256;
                                *(uint64_u *)&local_1b8[24] = 0x3f8000003f800000;
                                *(uint64_u *)&local_1b8[32] = 0x3f80000000000000;
                                *(uint8_t *)&local_1b8[44] = 0;
                                *(uint64_u *)&local_1b8[48] = 0x461c4000;
                                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                v42 = rsqrtps(v41);
                                v43 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
                                *(v256_u *)&local_1b8[112] = v256(0, 0, 0, 0);
                                *(uint32_u *)&local_1b8[143] = 0;
                                *(uint128_u *)&local_1b8[152] = 0;
                                sub_144e43930(*(uint64_u *)v19, &local_1b8[8]);
                                v44 = *(uint128_t *)local_218;
                                *(uint64_u *)&local_1b8[16] = 0xffffffff00000000;
                                v45 = v_fmuladd32x4(v43, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v44);
                                *(uint128_t *)&local_1b8[80] = v45;
                                *(uint128_t *)&local_1b8[96] = v45;
                                *(uint128_t *)&local_1b8[64] = v43;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v43, 0)) & 7) != 0) {
                                    v46 = *(ptr_u *)&g_14a95dee0;
                                    v47 = (uint64_t)a1 + (v30 << 2) + 1336;
                                    v48 = (struct s_140fd18b0_0 *)sub_14517ef70(v46->f0x20bb0_64, *(uint32_u *)v47);
                                    if (v48 == NULL) {
                                        sub_141236280((void *)v46 + 0x20ba0, &local_1fc, local_1b8);
                                        *(uint32_u *)v47 = local_1fc;
                                    } else {
                                        v49 = *(uint128_t *)&local_1b8[96];
                                        v50 = *(uint128_t *)&local_1b8[80];
                                        local_e8 = *(uint128_t *)&local_1b8[64];
                                        local_f8 = v49;
                                        local_108 = v50;
                                        sub_140fd18b0(v48, (uint32_t)(uint16_t)v29 | 0x10000, &local_108, &local_f8, &local_e8);
                                    }
                                    v18 = v18 | ((uint32_t)1 << ((uint32_t)v30 & 0x1f));
                                }
                                v31 = *(uint32_u *)&local_1d8[4];
                            }
                            v30 = v30 + 1;
                            if (v30 >= v31) goto L_b14;
                        }
                    }
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v18 = 0;
    } else {
        v18 = 0;
    }
L_b14:
    if (a1->f0x534_32 == 0) {
        return;
    }
    v51 = 0;
    do {
        v52 = *(ptr_u *)&g_14a95dee0;
        v53 = (uint64_t)a1 + (v51 << 2) + 1336;
        v54 = *(uint32_u *)v53;
        if ((v18 >> ((uint32_t)v51 & 0x1f)) & 1) {
            v55 = (struct s_14153ded0_0 *)sub_14517ef70(v52->f0x20bb0_64, v54);
            if (v55 == NULL) goto continue_b19;
            v56 = *(ptr_u *)(v2 + 56);
            sub_144e43930(v56, local_218);
            v57 = (void *)v56->f0x20_64;
            if (v57 == NULL) {
                v58 = *(uint128_t *)((void *)v56 + 128);
                v59 = *(ptr_u *)(v56->f0x8_64 + 32);
                v60 = v59->f0x54_32;
                v61 = v59->f0x58_32;
                v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v63 = v59->f0x50_32;
                *(uint128_t *)local_1b8 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)((void *)v56 + 112), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)((void *)v56 + 96), v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)((void *)v56 + 80), v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v58))));
            } else {
                VCALL(v57, 34)(v57, local_1b8, *(uint64_u *)local_218);
            }
            sub_14153ded0(v55, &local_d8);
            v64 = v_fsub32x4(*(uint128_t *)local_1b8, local_d8);
            v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))) > 0.25f)) goto continue_b19;
            v67 = (struct s_144fe1540_0 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
            v68 = *(uint32_u *)v53;
        } else {
            v67 = (void *)v52 + 0x20ba0;
            v68 = v54;
        }
        sub_144fe1540(v67, v68);
        *(uint32_u *)v53 = 0;
    continue_b19:
        v51 = v51 + 1;
    } while (v51 < a1->f0x534_32);
    return;
}
