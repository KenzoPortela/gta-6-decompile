#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e05c30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140038650.h"
#include "unsorted/14005c700.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140092640.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010e720.h"
#include "unsorted/14017dc60.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/1407393d0.h"
#include "unsorted/140739650.h"
#include "unsorted/14095e9b0.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/140a83f00.h"
#include "unsorted/141430000.h"
#include "unsorted/141789ca0.h"
#include "unsorted/141893600.h"
#include "unsorted/142c07310.h"
#include "unsorted/142d2f420.h"
#include "unsorted/142d9cbb0.h"
#include "unsorted/142df0760.h"
#include "unsorted/142e05a10.h"
#include "unsorted/1440c78c0.h"
#include "unsorted/1447c2ff0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fbf8e0.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/14506e3e0.h"
#include "unsorted/14509c0f0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1452ae040.h"
#include "unsorted/1453511f0.h"
#include "unsorted/14542c750.h"
#include "unsorted/1454b6460.h"
#include "unsorted/1455ceaa0.h"
#include "unsorted/145854d40.h"
#include "unsorted/145e71520.h"

void sub_142e05c30(struct s_142e05c30_0 *a1, struct s_142e05c30_1 *a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v8, v9, v12, v13, v16, v17;
    struct s_142e05c30_32 *v2;
    uint8_t v3;
    uint64_t v4, v11;
    struct s_142e05c30_35 *v7;
    void *v10;
    struct s_142e05e00_2 *v14;
    struct s_142e05c30_33 *v15;
    struct s_142e05c30_34 *v18;
    bool v19;
    uint32_t local_44;

    v1 = a1->f0xe4_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1400b8f40_32 *)(((char *)((void *)a1)) + 232));
    if (a2 == NULL) {
        v3 = 0;
        v4 = 0;
        v5 = v1;
        for (;;) {
            if (v2->f0xc_32 != 3) goto continue_b23;
            v6 = v2->f0x0_32;
            if (v6 != 0x1ffff) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        sub_142e05e00(a1, ((struct s_14002dec0_2 *)(v2)), ((struct s_1400016d0_33 *)(((char *)(v10)) + v8 * v7->f0x8_32)), a3);
                        v5 = a1->f0xe4_32;
                    }
                }
            }
            v2->f0xc_32 = 4;
            v3 = 1;
        continue_b23:
            v4 = v4 + 1;
            if (v4 >= v5) {
                if ((v3 & 1) == 0) {
                    return;
                }
                VCALL(a1, 33)(a1, a2, 0x87598e2); return;
            }
            v2 = ((struct s_1400b8f40_32 *)(((char *)((void *)v2)) + 40));
        }
    } else {
        v3 = 0;
        v11 = 0;
        v12 = v1;
    }
    do {
        if (v2->f0xc_32 != 3) goto continue_b14;
        v13 = v2->f0x0_32;
        if (v13 == 0x1ffff) {
            v14 = NULL;
        } else {
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v16 = v13 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) != 0) {
                v14 = NULL;
            } else if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                v14 = NULL;
            } else {
                v14 = (struct s_142e05e00_2 *)(v16 * v15->f0x8_32 + v15->f0x0_64);
            }
        }
        v18 = (struct s_142e05c30_34 *)sub_144fbf8e0(a2->f0x9c_32);
        v19 = v14 == NULL;
        if (((v18 == NULL) | v19) != 0) {
            if (!v19) {
                sub_142e05e00(a1, ((struct s_14002dec0_2 *)(v2)), v14, a3);
                v12 = a1->f0xe4_32;
            }
            v2->f0xc_32 = 4;
            v3 = 1;
        } else {
            sub_142d9cbb0(v18->f0x1c_32, ((void *)(v18->f0x20_64)), &local_44, v14);
            if (((local_44 == 0) | (uint8_t)a3) != 0) {
                sub_142e05e00(a1, ((struct s_14002dec0_2 *)(v2)), v14, a3);
                v12 = a1->f0xe4_32;
                v2->f0xc_32 = 4;
                v3 = 1;
            }
        }
    continue_b14:
        v11 = v11 + 1;
        v2 = ((struct s_1400b8f40_32 *)(((char *)((void *)v2)) + 40));
    } while (v11 < v12);
    if ((v3 & 1) != 0) {
        VCALL(a1, 33)(a1, a2, 0x87598e2); return;
    }
    return;
}

void sub_142e05e00(struct s_142e05e00_0 *a1, struct s_142e05e00_1 *a2, struct s_142e05e00_2 *a3, uint32_t a4)
{
    struct s_142e05e00_32 *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v10, v11, v22, v23, v24, v25, v26, v38, v40, v41, v49, v50, v52,
        v56, v57, v58, v60, v61, v62, v63, v64, v65, v68;
    struct s_142e05e00_33 *v6;
    float v9, v39, v43;
    struct s_142e05e00_34 *v12;
    uint32_t v13, v18, v27;
    uint16_t v14, v34;
    uint64_t v15, v16, v35, v47, v51, v53, v59, v66, v67, v69;
    struct s_142e05e00_35 *v17;
    struct s_140739650_0 *v19, *v20;
    struct s_142e05e00_36 *v21;
    v256_t v28, v29, v30, v31, v32, v33;
    struct s_142e05e00_39 *v36, *v37;
    void *v42;
    struct class_14667b160 *v44;
    struct class_1466e1f70 *v45;
    struct class_14651ccc0 *v46, *v48;
    struct s_1454b6460_0 *v54;
    struct s_142e05e00_37 *v55;
    uint8_t local_f38[37];
    uint8_t local_f08[12];
    uint8_t local_ef8[128];
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint8_t local_e18[48];
    uint8_t local_de8[1264];
    uint8_t local_8f8[1173];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = (struct s_142e05e00_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((v1->f0x222_8 & 4) != 0) {
            sub_142e05a10(a1, local_de8, a2->f0x20_8);
            v2 = *(uint128_t *)local_de8;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
                VCALL(a1, 20)(a1, local_8f8);
                v3 = (uint32_t)v2;
                v4 = v_shuffle32x4(v2, v2, 2, 2, 6, 6);
                v5 = v_fmuladd32x4(v4, *(uint128_u *)&local_8f8[32], v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)&local_8f8[16], v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_t *)local_8f8, *(uint128_u *)&local_8f8[48])));
                local_e58 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                sub_144dc3790(&local_e58, local_8f8);
                v6 = (struct s_142e05e00_33 *)a1->f0x18_64;
                if (v6 != NULL) {
                    v7 = *(uint128_t *)local_8f8;
                    if ((uint8_t)VCALL(v6, 1)(v6, 2, v4)   != 0) {
                        v8 = v_fsub32x4(v7, v5);
                        v9 = v6->f0xf0_f32;
                        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v9 * v9) {
                            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v13 = (uint32_t)(((uint64_t)a3 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                            *(uint32_u *)local_ef8 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                            *(uint128_t *)&local_ef8[16] = v5;
                            *(ptr_u *)local_8f8 = local_ef8;
                            *(ptr_u *)&local_8f8[8] = (void *)sub_142e06910;
                            *(ptr_u *)&local_8f8[16] = (void *)sub_142d2f420;
                            *(ptr_u *)&local_8f8[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_8f8)));
                        }
                    }
                }
            }
        }
    }
    sub_14509ce30(a3, 0, 0, 0);
    v14 = a1->f0x248_16;
    if (v14 != 0) {
        v15 = v14;
    } else {
        v16 = sub_1440c78c0();
        a1->f0x248_16 = v16;
        v15 = (uint32_t)v16;
    }
    sub_141430210(a3, v15, 0);
    sub_145854d40(a3->f0x9c_32, 2);
    sub_141430390(a3, 41, 1, 0);
    v17 = (struct s_142e05e00_35 *)sub_140a0aa60(a3->f0x9c_32);
    if (v17 != NULL) {
        v18 = v17->f0x180_32;
        if ((v18 >> 9) & 1) {
            v17->f0x180_32 = v18 & 0xfffffdff;
            if ((v17->f0x198_64 | v17->f0x188_64) != 0) {
                ((fn_t)v17->f0x1a0_64)(((char *)((void *)v17)) + 392, 9);
            }
        }
        if (v17->f0x208_32 != 0xf24db8b1) {
            v17->f0x208_32 = 0xf24db8b1;
        }
    }
    sub_141430390(a3, 6, 0, 0);
    sub_141430390(a3, 0, 0, 0);
    sub_141430390(a3, 1, 1, 0);
    v19 = (struct s_140739650_0 *)sub_1450da490(a3->f0x9c_32);
    if (v19 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, a3->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v20 = (struct s_140739650_0 *)sub_1450da490(a3->f0x9c_32);
        if (v20 != NULL) {
            sub_1407393d0(v20, 2, 1, 1);
        }
    } else {
        sub_1407393d0(v19, 2, 1, 1);
    }
    v21 = (struct s_142e05e00_36 *)a3->f0x38_64;
    if (v21 == NULL) {
        return;
    }
    sub_142e05a10(a1, local_e18, a2->f0x20_8);
    v22 = *(uint32_u *)local_e18;
    v23 = *(uint32_u *)&local_e18[4];
    v24 = *(uint32_u *)&local_e18[8];
    VCALL(a1, 20)(a1, local_8f8);
    v25 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)&local_8f8[32], v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)&local_8f8[16], v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_t *)local_8f8, *(uint128_u *)&local_8f8[48])));
    if ((uint8_t)a4 == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_e18[32])) & 7) != 0) {
            if (a1->f0x238_64 == 0) {
                v26 = *(uint128_t *)&local_e18[32];
                local_e38 = v25;
                local_e28 = v26;
                sub_142e06990(a1, &local_e38, ((struct s_14005d3e0_0 *)(&local_e28)), local_ef8, ((uint64_t)(local_f08)));
                *(uint64_u *)&local_f38[16] = 0;
                *(uint128_t *)local_f38 = 0;
                *(uint64_u *)&local_f38[24] = 0x1ffffffff;
                *(uint32_u *)&local_f38[32] = 0;
                *(uint32_u *)&local_458[368] = 0;
                *(uint128_u *)&local_458[376] = 0;
                *(ptr_u *)&local_458[392] = local_2c8;
                *(uint32_u *)&local_458[384] = 6;
                *(uint64_u *)&local_2c8[48] = 128;
                *(uint8_t *)&local_f38[36] = 0;
                *(uint32_u *)&local_2c8[568] = 0;
                sub_1451ae520(((struct s_14010a590_0 *)(local_de8)));
                if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
                    memcpy(local_8f8, local_de8, 1264);
                } else {
                    v27 = *(uint32_u *)&local_de8[36];
                    *(v256_u *)local_8f8 = *(v256_u *)local_de8;
                    *(uint64_u *)&local_8f8[32] = 256;
                    if (v27 != 0) {
                        if (v27 >= 257) {
                            *(uint32_u *)&local_8f8[32] = v27;
                        }
                        memcpy(&local_8f8[40], &local_de8[40], (uint64_t)v27 << 2);
                        *(uint32_u *)&local_8f8[36] = v27;
                    }
                    v28 = *(v256_u *)&local_de8[1064];
                    v29 = *(v256_u *)&local_de8[1141];
                    v30 = *(v256_u *)&local_de8[1128];
                    *(v256_u *)&local_8f8[1096] = *(v256_u *)&local_de8[1096];
                    v31 = *(v256_u *)&local_de8[1184];
                    *(v256_u *)&local_8f8[1141] = v29;
                    *(v256_u *)&local_8f8[1128] = v30;
                    *(v256_u *)&local_8f8[1064] = v28;
                    v32 = *(v256_u *)&local_de8[1216];
                    *(v256_u *)local_458 = v31;
                    v33 = *(v256_u *)&local_de8[1232];
                    *(v256_u *)&local_458[32] = v32;
                    *(v256_u *)&local_458[48] = v33;
                }
                *(ptr_u *)local_8f8 = local_458;
                *(ptr_u *)&local_458[376] = local_f38;
                sub_144ec6720();
                v34 = *(uint16_u *)&local_f38[28];
                v35 = (uint32_t)v34 << 6;
                v36 = (struct s_142e05e00_39 *)sub_144f97130(v35);
                if (v34 != 0 && v36 != NULL) {
                    v37 = v36;
                    do {
                        *(v256_u *)(((char *)((void *)v37)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v37 = v256(0, 0, 0, 0);
                        v37->f0x20_64 = 0xffffffff00000000;
                        v37->f0x28_16 = 0xffff;
                        v37 = ((struct s_1400dd220_37 *)(((char *)((void *)v37)) + 64));
                    } while ((uint64_t)v37 != (uint64_t)v36 + v35);
                }
                *(ptr_u *)local_f38 = v36;
                ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)(  &v38);
                *(uint8_t *)&local_f38[36] = 1;
                sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(*(uint64_u *)local_f38)), *(uint16_u *)&local_f38[28], 0);
                *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = local_f38;
                v39 = *(float_u *)&local_f08[8];
                v40 = *(uint128_t *)&local_ef8[48];
                v41 = v_fsub32x4(v40, v_shuffle32x4(v38, (uint128_t)as_u32(v39), -1, -1, 4, -1));
                v42 = (void *)sub_144febb80(local_8f8);
                local_e68 = v41;
                local_e78 = v_fadd32x4(v41, u128(0xbdcccccd, 0x0));
                sub_1451ae4b0(v42, &local_e68, &local_e78);
                *(uint64_u *)&local_8f8[1136] = 4;
                if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0) != 0) {
                    v43 = as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2)) - *(float_u *)(*(uint64_u *)local_f38 + 8);
                    *(float_u *)&local_f08[8] = v39 + v43;
                    *(float_u *)&local_ef8[56] = f32_fma(v43, -0.5f, as_f32((uint32_t)v_shuffle64x2(v40, v40, 1, 2)));
                    v40 = *(uint128_t *)&local_ef8[48];
                }
                v44 = (struct class_14667b160 *)sub_144f97130(336);
                ((struct class_14667b160 *)(v44))->ctor_2();
                sub_1447cb8c0(v44, local_f08);
                v45 = (struct class_1466e1f70 *)sub_144f97130(64);
                ((struct class_1466e1f70 *)(v45))->ctor_2();
                sub_14542c750(((struct s_140007c20_0 *)(v45)), ((struct s_14002eb40_35 *)(v44)));
                sub_14017dc60(((struct s_14002eb40_35 *)(v45->f0x20_64)), 1);
                v45->f0x28_64 = 0x4000;
                v45->f0x30_64 = 0x2007fb3fc4;
                v46 = (struct class_14651ccc0 *)sub_144f97130(352);
                ((struct class_14651ccc0 *)(v46))->ctor();
                a1->f0x238_64 = (uint64_t)v46;
                sub_1451f3770(((struct s_14002cd70_0 *)(v46)), ((struct class_146622850 *)(v45)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
                v47 = a1->f0x238_64 + 24;
                *(uint8_t *)v47 = *(uint8_t *)v47 | 0x20;
                v48 = (struct class_14651ccc0 *)a1->f0x238_64;
                *(uint128_t *)local_de8 = *(uint128_t *)local_ef8;
                v49 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v50 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v49, v49), v40));
                v51 = v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
                *(uint128_t *)&local_de8[48] = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), ((uint128_t)v51 << 64) | v51, 0, 1, 2, 4);
                v52 = v_shuffle32x4(0, *(uint128_u *)&local_ef8[32], 4, 5, 6, 3);
                *(uint128_t *)&local_de8[16] = v_shuffle32x4(0, *(uint128_u *)&local_ef8[16], 4, 5, 6, 3);
                *(uint128_t *)&local_de8[32] = v52;
                sub_14506e3e0(((struct s_14002cd70_0 *)(v48)), local_de8);
                sub_140a846c0(local_de8, ((struct s_14002cd70_0 *)(a1->f0x238_64)));
                *(uint64_u *)&local_2c8[48] = 128;
                *(uint32_u *)&local_458[388] = 0;
                v53 = *(uint64_u *)&local_458[392];
                if ((uint64_t)local_2c8 != v53 && v53 != 0) {
                    sub_144d9c130(v53);
                }
                *(uint32_u *)&local_458[384] = 6;
                *(uint64_u *)&local_458[392] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
                sub_144e510e0(((struct class_1463708a0 *)(local_f38)));
            }
            sub_141789ca0(((struct s_14002cd70_0 *)(a3->f0x20_64)), ((void *)(a3->f0x38_64)), 1);
            if ((v21->f0x19_8 & 0x10) == 0) {
                v21->f0x101_8 = v21->f0x101_8 | 0x40;
            }
            v54 = (struct s_1454b6460_0 *)v21->f0x8_64;
            sub_1454b6460(v54, 0, sub_1455ceaa0(v54, 0) | 0x4000);
            v55 = (struct s_142e05e00_37 *)sub_144dd11e0(a3->f0x9c_32);
            if (v55 != NULL) {
                v55->f0x278_32 = *(uint32_u *)(a1->f0x238_64 + 16);
                v55->f0x16c_32 = 0x3cf5c28f;
            }
        }
    }
    *(uint64_u *)&local_de8[96] = 0x42c8000000000000;
    *(uint64_u *)&local_de8[88] = 0;
    *(uint8_t *)&local_de8[104] = 0;
    v56 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v57 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v56, v56);
    v58 = v_fround_rtz32x4(v_fmul32x4(v57, 0));
    v59 = v_truncsats32to16x4(v_ftosi_rtz32x4(v58));
    *(uint64_u *)&local_de8[112] = 0x3f800000;
    *(uint64_u *)&local_de8[120] = 0;
    v60 = *(uint128_t *)(((char *)((void *)v21)) + 128);
    v61 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v21)) + 96), 4, 5, 6, 3);
    v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v63 = v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v60);
    v64 = v_fround_rtz32x4(v_fmul32x4(v63, v57));
    v65 = v_fround_rtz32x4(v_fmul32x4(v57, v25));
    v66 = v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
    v67 = v_truncsats32to16x4(v_ftosi_rtz32x4(v64));
    v68 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v21)) + 112), 4, 5, 6, 3);
    *(uint128_t *)local_de8 = *(uint128_t *)(((char *)((void *)v21)) + 80);
    *(uint128_t *)&local_de8[16] = v61;
    *(uint128_t *)&local_de8[32] = v68;
    *(uint128_t *)&local_de8[48] = v_shuffle32x4(v_shuffle32x4(v63, v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), v63), 4, 5, 2, 3), ((uint128_t)v67 << 64) | v67, 0, 1, 2, 4);
    *(uint128_t *)&local_de8[64] = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), ((uint128_t)v66 << 64) | v66, 0, 1, 2, 4);
    *(uint64_u *)&local_de8[80] = 0x13f000000;
    *(uint8_t *)local_8f8 = 0;
    *(uint64_u *)&local_8f8[16] = 0x3f800000;
    *(uint64_u *)&local_8f8[24] = 0;
    *(uint64_u *)&local_8f8[32] = 0x3f80000000000000;
    *(uint64_u *)&local_8f8[40] = 0;
    *(uint64_u *)&local_8f8[48] = 0;
    *(uint64_u *)&local_8f8[56] = 0x3f800000;
    *(uint128_t *)&local_8f8[64] = 0;
    *(uint128_t *)&local_8f8[80] = v_shuffle32x4(v_fmul32x4(v58, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v59 << 64) | v59, 0, 1, -1, 4);
    *(uint32_u *)&local_8f8[96] = 0x3f800000;
    *(uint128_u *)&local_8f8[100] = 0;
    *(uint32_u *)&local_8f8[116] = 0x42c80000;
    *(uint8_t *)&local_8f8[120] = 0;
    *(uint64_u *)&local_8f8[128] = 0x3f800000;
    *(uint64_u *)&local_8f8[136] = 0;
    *(uint32_u *)&local_8f8[144] = 0;
    *(v256_u *)&local_8f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8f8[172] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_8f8[204] = 0x7f7fffff;
    *(uint64_u *)&local_8f8[208] = 0;
    *(uint64_u *)&local_8f8[216] = 0x3f800000;
    *(uint64_u *)&local_8f8[224] = 0x3f80000000000000;
    *(uint64_u *)&local_8f8[232] = 0;
    *(v256_u *)&local_8f8[240] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8f8[260] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ef8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ef8[64] = v256(0, 0, 0, 0);
    sub_142c074e0(((struct s_142c074e0_0 *)(local_8f8)), local_de8, local_ef8);
    local_e48 = *(uint128_t *)&local_ef8[80];
    sub_1401e49d0(((struct s_1401e49d0_0 *)(v21)), &local_e48);
    v69 = *(uint64_u *)&local_ef8[120];
    if (v69 != 0) {
        sub_144d9c130(v69);
    }
    return;
}

void sub_142e06910(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142e06910_32 *v2;
    void *v5, *v6;
    uint128_t local_18;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                local_18 = *(uint128_t *)(((char *)(a1)) + 16);
                ((struct class_1462e6510 *)((struct class_1462e6510 *)v6))->class_14633e180__vf47_off1(&local_18, ((uint64_t)v2 & 0xffffffffffffff00) | 1, 1, 1);
            }
        }
    }
    return;
}

void sub_142e06990(void *a1, void *a2, struct s_142e06990_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    uint128_t v2, v5, v7;
    float v4;
    uint64_t v6;
    uint8_t local_68[48];

    v1 = (void *)a5;
    VCALL(a1, 20)(a1, local_68);
    v2 = *(uint128_t *)&local_68[32];
    *(v256_u *)a4 = *(v256_u *)local_68;
    v3 = ((char *)(a4)) + 32;
    *(uint128_t *)v3 = v2;
    v4 = a3->f0x8_f32;
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v4), (uint128_t)as_u32(v4), 0x3e19999a);
    v6 = a3->f0x0_64;
    v7 = (uint32_t)v5;
    *(uint128_t *)v1 = v_shuffle32x4(((uint128_t)(uint64_t)v5 << 64) | v6, (uint128_t)v6, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(a4)) + 48) = v_fmuladd32x4(*(uint128_t *)v3, v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)a2);
    return;
}
