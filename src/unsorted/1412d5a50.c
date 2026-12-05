#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412d5a50.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005970.h"
#include "unsorted/140007210.h"
#include "unsorted/140018d40.h"
#include "unsorted/140350610.h"
#include "unsorted/1405ca2f0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/14076fe20.h"
#include "unsorted/14076ff70.h"
#include "unsorted/140b69900.h"
#include "unsorted/140b6a600.h"
#include "unsorted/140e146d0.h"
#include "unsorted/140e86880.h"
#include "unsorted/140fee590.h"
#include "unsorted/1414d7220.h"
#include "unsorted/142140de0.h"
#include "unsorted/144b92b20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/1452b3730.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/145302dc0.h"
#include "unsorted/1453e9f50.h"

void sub_1412d5a50(struct s_1412d5a50_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    uint64_t v2, v4;
    void *v3;
    uint32_t v5;
    uint8_t local_58[31];

    v1 = a1->f0x12e0_8;
    v2 = a5;
    v3 = (void *)a6;
    v4 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0xd90_64 + 64));
    v5 = a1->f0x318_32;
    *(ptr_u *)local_58 = (void *)a1 + 1880;
    *(uint64_u *)&local_58[8] = a3;
    *(uint64_u *)&local_58[16] = a2;
    *(uint32_u *)&local_58[24] = v5;
    *(uint8_t *)&local_58[28] = v4;
    *(uint8_t *)&local_58[29] = v1;
    *(uint8_t *)&local_58[30] = a4;
    sub_1412d5af0((void *)a1 + 2208, local_58, v2, v3);
    return;
}

void sub_1412d5af0(struct s_1412d5af0_0 *a1, struct s_1412d5af0_1 *a2, uint64_t a3, void *a4)
{
    float v1, v18, v47, v48, v49, v50, v52;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v19, v20, v21, v22, v23, v27, v30, v31, v32, v33, v34,
        v35, v36, v37;
    uint32_t v11, v38;
    v256_t v12, v13, v14, v15, v16, v17, v39, v40, v41, v42, v43, v44;
    uint64_t v24, v25, v53;
    struct s_1412d5af0_32 *v26;
    struct s_145302dc0_1 *v28;
    struct s_1452dfd90_0 *v29;
    struct s_1412d5af0_35 *v45;
    struct s_1412d5af0_36 *v46;
    void *v51;
    uint64_t local_ed0;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint8_t local_e98[37];
    uint8_t local_e68[48];
    uint8_t local_e28[1296];
    uint8_t local_918[17];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = *(float_u *)a4;
    if (!(a2->f0x18_f32 >= 1e-6f)) {
        sub_14076ff70((void *)a1 + 408, v1);
        a1->f0x1c4_8 = a1->f0x1c4_8 & 0xfd;
    } else {
        if (*(uint8_t *)a1->f0x0_64 == 0) {
            sub_1414d7720(a1); return;
        }
        local_ed0 = a3;
        sub_144b92b20(a1);
        if ((a1->f0x1c4_8 & 2) != 0) {
            if (a1->f0x1a8_f32 > *(float_u *)a4) {
                if (a1->f0x11c_32 != 0) {
                    v2 = a1->f0x198_32;
                    v3 = *(uint128_t *)a2->f0x8_64;
                    v4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0)), *(uint128_u *)a2->f0x10_64, v3);
                    local_ea8 = v3;
                    v5 = v_shuffle32x4(v4, local_ea8, 0, 1, 2, 7);
                    *(uint8_t *)&local_918[16] = 9;
                    *(uint32_u *)&local_458[368] = 0;
                    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v7 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6);
                    v8 = v_fround_rtz32x4(v_fmul32x4(v7, v5));
                    v9 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
                    v10 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v5), 0, 1, 2, 7);
                    *(uint128_u *)&local_458[376] = 0;
                    *(ptr_u *)&local_458[392] = local_2c8;
                    *(uint32_u *)&local_458[384] = 6;
                    *(uint64_u *)&local_2c8[48] = 128;
                    *(uint32_u *)&local_2c8[568] = 0;
                    sub_1405ca410(local_e28);
                    if (*(uint8_t *)(*(uint64_u *)local_e28 + 30) != 3) {
                        memcpy(local_8f8, local_e28, 1280);
                    } else {
                        *(v256_u *)local_8f8 = *(v256_u *)local_e28;
                        v11 = *(uint32_u *)&local_e28[36];
                        *(uint64_u *)&local_8f8[32] = 256;
                        if (v11 != 0) {
                            if (v11 >= 257) {
                                *(uint32_u *)&local_8f8[32] = v11;
                            }
                            memcpy(local_8d0, &local_e28[40], (uint64_t)v11 << 2);
                            *(uint32_u *)&local_8f8[36] = v11;
                        }
                        v12 = *(v256_u *)&local_e28[1064];
                        v13 = *(v256_u *)&local_e28[1141];
                        v14 = *(v256_u *)&local_e28[1128];
                        *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_e28[1096];
                        v15 = *(v256_u *)&local_e28[1184];
                        *(v256_u *)&local_8d0[1101] = v13;
                        *(v256_u *)&local_8d0[1088] = v14;
                        *(v256_u *)&local_8d0[1024] = v12;
                        v16 = *(v256_u *)&local_e28[1216];
                        *(v256_u *)local_458 = v15;
                        v17 = *(v256_u *)&local_e28[1248];
                        *(v256_u *)&local_458[32] = v16;
                        *(v256_u *)&local_458[64] = v17;
                    }
                    *(ptr_u *)local_8f8 = local_458;
                    *(ptr_u *)local_918 = (void *)&g_1466e1950;
                    *(uint128_u *)&local_e28[20] = 0;
                    *(uint128_u *)&local_e28[8] = 0;
                    *(uint32_u *)&local_e28[44] = 0;
                    *(uint8_t *)&local_e28[48] = 0;
                    *(uint64_u *)&local_e28[36] = 0x41200000;
                    *(uint128_u *)&local_e28[56] = 0;
                    *(uint64_u *)&local_e28[72] = 0x8840021c4;
                    *(uint64_u *)&local_e28[80] = 0;
                    *(uint8_t *)&local_e28[88] = *(uint8_t *)&local_e28[88] & 0xc0;
                    *(ptr_u *)local_e28 = (void *)&g_1466e1968;
                    sub_1453e9f50();
                    *(uint128_t *)&local_e28[96] = *(uint128_t *)&g_1498c13b0;
                    sub_1453e9f50();
                    *(uint128_t *)&local_e28[112] = *(uint128_t *)&g_1498c13b0;
                    *(uint32_u *)&local_e28[128] = 0;
                    v18 = a2->f0x18_f32;
                    v19 = (uint128_t)as_u32(v18 + v18);
                    v20 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)a2->f0x10_64, v10);
                    local_eb8 = v10;
                    v21 = v_shuffle32x4(v20, local_eb8, 0, 1, 2, 7);
                    v22 = v_fround_rtz32x4(v_fmul32x4(v21, v7));
                    v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
                    *(uint128_t *)&local_e28[96] = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v22, u128(0xc2000000c2000000, 0xc2000000c2000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v21), 0, 1, 2, 7);
                    *(uint128_t *)&local_e28[112] = v10;
                    *(float_u *)&local_e28[128] = v18;
                    *(ptr_u *)&local_e28[64] = (void *)a1 + 280;
                    *(uint8_t *)&local_e28[88] = *(uint8_t *)&local_e28[88] | 0x22;
                    *(uint8_t *)&local_e28[46] = 1;
                    *(uint8_t *)&local_e28[48] = 0;
                    v24 = sub_140fef080(local_918, local_e28);
                    *(ptr_u *)local_918 = (void *)&g_1465b2370;
                    *(uint64_u *)&local_2c8[48] = 128;
                    *(uint32_u *)&local_458[388] = 0;
                    v25 = *(uint64_u *)&local_458[392];
                    if ((uint64_t)local_2c8 != v25 && v25 != 0) {
                        sub_144d9c130(v25);
                    }
                    *(uint32_u *)&local_458[384] = 6;
                    *(uint64_u *)&local_458[392] = 0;
                    sub_144f67c80(local_8f8);
                    if ((uint8_t)v24 == 0) {
                        v26 = (struct s_1412d5af0_32 *)a1->f0x0_64;
                        ((void (*)(FD_ANYARGS))sub_140b6a2b0)((void *)a1 + 408, a1->f0x1a8_32, v26->f0x14_32, v26->f0x18_32, 0,   &v27);
                        *(uint32_u *)a4 = v27;
                        goto L_b5;
                    }
                }
            }
        }
        sub_142140de0(a1, a2, v1);
        sub_14076fe20(a1, v1, a4, (__clobbered_r9 & 0xffffffffffffff00) | a2->f0x1d_8);
        a1->f0x1c4_8 = a1->f0x1c4_8 | 4;
        v28 = (struct s_145302dc0_1 *)a1->f0x178_64;
        if (v28 != NULL) {
            sub_145302dc0((void *)a1 + 384, v28);
        }
    L_b5:
        if ((a1->f0x1c4_8 & 1) == 0) {
            if (a1->f0x180_64 != 0) {
                sub_140004b40(&g_14abbf350);
                v29 = (struct s_1452dfd90_0 *)a1->f0x180_64;
                if (v29 != NULL) {
                    sub_1452dfd90(v29, (void *)a1 + 384);
                }
                a1->f0x180_64 = 0;
                sub_144d9dab0(&g_14abbf350);
            }
        } else {
            v30 = *(uint32_u *)a4;
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = *(uint128_t *)a2->f0x8_64;
            v33 = *(uint128_t *)a2->f0x10_64;
            local_ec8 = v32;
            v34 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v33), v31, v32), local_ec8, 0, 1, 2, 7);
            *(uint8_t *)&local_918[16] = 9;
            *(uint32_u *)&local_458[368] = 0;
            v35 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v36 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35), v34));
            v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
            *(uint128_u *)&local_458[376] = 0;
            *(ptr_u *)&local_458[392] = local_2c8;
            *(uint32_u *)&local_458[384] = 6;
            *(uint64_u *)&local_2c8[48] = 128;
            *(uint32_u *)&local_2c8[568] = 0;
            sub_144f63ee0(local_e28);
            if (*(uint8_t *)(*(uint64_u *)local_e28 + 30) != 3) {
                memcpy(local_8f8, local_e28, 1296);
            } else {
                v38 = *(uint32_u *)&local_e28[36];
                *(v256_u *)local_8f8 = *(v256_u *)local_e28;
                *(uint64_u *)&local_8f8[32] = 256;
                if (v38 != 0) {
                    if (v38 >= 257) {
                        *(uint32_u *)&local_8f8[32] = v38;
                    }
                    memcpy(local_8d0, &local_e28[40], (uint64_t)v38 << 2);
                    *(uint32_u *)&local_8f8[36] = v38;
                }
                v39 = *(v256_u *)&local_e28[1096];
                v40 = *(v256_u *)&local_e28[1128];
                v41 = *(v256_u *)&local_e28[1064];
                *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_e28[1141];
                *(v256_u *)&local_8d0[1088] = v40;
                *(v256_u *)&local_8d0[1056] = v39;
                v42 = *(v256_u *)&local_e28[1184];
                v43 = *(v256_u *)&local_e28[1216];
                *(v256_u *)&local_8d0[1024] = v41;
                *(v256_u *)local_458 = v42;
                *(v256_u *)&local_458[32] = v43;
                v44 = *(v256_u *)&local_e28[1264];
                *(v256_u *)&local_458[64] = *(v256_u *)&local_e28[1248];
                *(v256_u *)&local_458[80] = v44;
            }
            *(ptr_u *)local_8f8 = local_458;
            *(ptr_u *)local_918 = (void *)&g_1466e19b0;
            *(uint32_u *)&local_e28[32] = 0;
            *(uint128_t *)&local_e28[16] = 0;
            *(uint32_u *)&local_e28[44] = 0;
            *(uint8_t *)&local_e28[48] = 0;
            *(uint64_u *)&local_e28[36] = 0x41200000;
            *(uint64_u *)&local_e28[64] = 0;
            *(uint64_u *)&local_e28[80] = 0;
            sub_1453e9f50();
            sub_1453e9f50();
            *(ptr_u *)local_e28 = (void *)&g_1466e19c8;
            *(uint16_u *)&local_e28[144] = 0;
            *(uint128_t *)&local_e28[96] = *(uint128_t *)a2->f0x8_64;
            *(uint128_t *)&local_e28[112] = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v34), 0, 1, 2, 7);
            *(uint32_u *)&local_e28[128] = a2->f0x18_32;
            *(uint64_u *)&local_e28[72] = sub_14073fd80();
            *(uint64_u *)&local_e28[56] = a2->f0x0_64;
            *(uint8_t *)&local_e28[88] = 32;
            *(ptr_u *)&local_e28[8] = (void *)a1 + 280;
            *(ptr_u *)local_e98 = local_e68;
            *(uint128_u *)&local_e98[8] = 0;
            *(uint64_u *)&local_e98[24] = 0x1ffffffff;
            *(uint32_u *)&local_e98[32] = 0;
            *(uint8_t *)&local_e98[36] = 0;
            *(v256_u *)&local_e68[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_e68 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_e68[32] = 0xffffffff00000000;
            *(uint16_u *)&local_e68[40] = 0xffff;
            *(ptr_u *)&local_458[376] = local_e98;
            sub_144f65500(*(uint64_u *)local_8f8, local_e68, 1, 0);
            v45 = *(ptr_u *)local_8f8;
            v45->f0x10_64 = (uint64_t)local_e98;
            *(uint32_u *)&local_2c8[568] = 256;
            v45->f0x1f_8 = (v45->f0x1f_8 & 0xfc) | 2;
            v46 = *(ptr_u *)local_8f8;
            v46->f0x8_64 = sub_1452b3730(256);
            if ((uint8_t)sub_140fef080(local_918, local_e28) != 0) {
                if (*(uint64_u *)&local_458[376] != (uint64_t)local_e98 || *(uint16_u *)&local_e98[30] == 0) {
                    v47 = 1.0f;
                } else {
                    v47 = *(float_u *)(*(uint64_u *)local_e98 + 44);
                }
                v48 = v47 * *(float_u *)a4;
                *(float_u *)a4 = v48;
                if (*(uint8_t *)(a1->f0x0_64 + 40) != 0) {
                    v49 = v48;
                } else {
                    v49 = f32_max_x86(v48, a1->f0x1b4_f32);
                }
                v50 = f32_max_x86(v49, v1);
                *(float_u *)a4 = v50;
                sub_140b6a600((void *)a1 + 408, v50);
            }
            v51 = (void *)local_ed0;
            if (a2->f0x1c_8 == 0) {
                v52 = 0.0f;
            } else {
                v52 = f32_min_x86(a2->f0x18_f32, f32_max_x86(as_f32((uint32_t)v31) - *(float_u *)a4, 0.0f));
            }
            *(float_u *)v51 = v52;
            sub_144e510e0(local_e98);
            *(ptr_u *)local_918 = (void *)&g_1465b2370;
            *(uint64_u *)&local_2c8[48] = 128;
            *(uint32_u *)&local_458[388] = 0;
            v53 = *(uint64_u *)&local_458[392];
            if ((uint64_t)local_2c8 != v53 && v53 != 0) {
                sub_144d9c130(v53);
            }
            *(uint32_u *)&local_458[384] = 6;
            *(uint64_u *)&local_458[392] = 0;
            sub_144f67c80(local_8f8);
        }
    }
    return;
}
