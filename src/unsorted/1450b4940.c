#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450b4940.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007c20.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401f2520.h"
#include "unsorted/1401f2540.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1409e1c40.h"
#include "unsorted/140a83f00.h"
#include "unsorted/140a92d20.h"
#include "unsorted/140c5cec0.h"
#include "unsorted/140d03110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144e7d4a0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450b5940.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1452b3730.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

int32_t sub_1450b4940(struct s_1450b4940_0 *a1, void *a2, void *a3, struct class_1462e6510 *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v12;
    uint64_t v3, v8, v16, v17;
    struct s_1450b4c00_2 *v4;
    float v5, v9, v13;
    uint128_t v6, v7, v10, v11, v14, v15;
    uint8_t local_130[8];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[37];
    uint8_t local_c8[112];

    v1 = (void *)a5;
    *(ptr_u *)local_f8 = local_c8;
    *(uint128_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[24] = 0x2ffffffff;
    *(uint32_u *)&local_f8[32] = 0;
    *(uint8_t *)&local_f8[36] = 0;
    *(v256_u *)&local_c8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_c8[40] = 0xffff;
    *(v256_u *)&local_c8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_c8[104] = 0xffff;
    if (v1 != NULL) {
        v2 = *(uint32_u *)v1;
        if (v2 != 0) {
            v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
            if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
                v4 = NULL;
            } else {
                v4 = *(ptr_u *)v3;
            }
        } else {
            v4 = NULL;
        }
        sub_1450b4c00(local_130, a4, v4);
        v5 = a1->f0x8_f32;
        v6 = *(uint128_t *)a1;
        v7 = v_shuffle32x4(v_shuffle32x4(v6, (uint128_t)as_u32(v5 + *(float_u *)local_130), 0, 1, 4, 3), v6, 0, 1, 2, 4);
        local_118 = v_shuffle32x4(v_shuffle32x4(v6, (uint128_t)as_u32(v5 - *(float_u *)&local_130[4]), 0, 1, 4, 3), v6, 0, 1, 2, 4);
        local_128 = v7;
        v8 = sub_1450b4c90(&local_128, &local_118, v4, local_f8);
        if (((v4 == NULL) | (uint8_t)v8) == 0) {
            *(uint64_u *)v1 = 0xffffffff00000000;
            sub_1450b4c00(local_130, a4, 0);
            v9 = a1->f0x8_f32;
            v10 = *(uint128_t *)a1;
            v11 = v_shuffle32x4(v_shuffle32x4(v10, (uint128_t)as_u32(v9 + *(float_u *)local_130), 0, 1, 4, 3), v10, 0, 1, 2, 4);
            local_118 = v_shuffle32x4(v_shuffle32x4(v10, (uint128_t)as_u32(v9 - *(float_u *)&local_130[4]), 0, 1, 4, 3), v10, 0, 1, 2, 4);
            local_128 = v11;
            v8 = sub_1450b4c90(&local_128, &local_118, 0, local_f8);
        }
        if ((uint8_t)v8 == 0) {
            *(uint64_u *)v1 = 0xffffffff00000000;
            v12 = 0;
            sub_144e510e0(local_f8);
            return v12;
        }
    } else {
        sub_1450b4c00(local_130, a4, 0);
        v13 = a1->f0x8_f32;
        v14 = *(uint128_t *)a1;
        v15 = v_shuffle32x4(v_shuffle32x4(v14, (uint128_t)as_u32(v13 + *(float_u *)local_130), 0, 1, 4, 3), v14, 0, 1, 2, 4);
        local_118 = v_shuffle32x4(v_shuffle32x4(v14, (uint128_t)as_u32(v13 - *(float_u *)&local_130[4]), 0, 1, 4, 3), v14, 0, 1, 2, 4);
        local_128 = v15;
        if ((uint8_t)sub_1450b4c90(&local_128, &local_118, 0, local_f8) == 0) {
            v12 = 0;
            sub_144e510e0(local_f8);
            return v12;
        }
    }
    local_108 = *(uint128_t *)a1;
    v16 = sub_1401f2540(local_f8, &local_108);
    v17 = *(uint64_u *)local_f8 + ((uint32_t)v16 << 6);
    *(uint32_u *)a2 = *(uint32_u *)(v17 + 8);
    if (a3 != NULL) {
        *(uint128_t *)a3 = *(uint128_t *)(v17 + 16);
    }
    if (v1 != NULL) {
        *(uint64_u *)v1 = *(uint64_u *)(v17 + 32);
    }
    v12 = -100000000.0f != *(float_u *)a2;
    sub_144e510e0(local_f8);
    return v12;
}

float sub_1450b4c00(struct s_1450b4c00_0 *a1, struct class_1462e6510 *a2, struct s_1450b4c00_2 *a3)
{
    float v1;
    uint32_t v2;
    uint8_t local_48[12];
    uint128_t local_38;

    if (a2 != NULL) {
        class_1462e6510__vf69(a2, local_48);
    }
    if (a3 != NULL) {
        v1 = a3->f0x98_f32 + 5.0f + a3->f0xa8_f32;
        local_38 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_38, local_48);
        v2 = as_u32(v1 - *(float_u *)&local_48[8]);
    } else {
        v2 = 0x425c0000;
    }
    a1->f0x0_32 = v2;
    a1->f0x4_32 = 0x40e00000;
    return as_f32(v2);
}

int32_t sub_1450b4c90(void *a1, void *a2, struct s_1450b4c90_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    struct s_1450b4c90_33 *v1;
    uint8_t v2, v3, v34, v75, v77, v80, v87, v89;
    uint32_t v4, v16, v17, v20, v23, v24, v33, v37, v40, v53, v72, v73, v103, v104, v105, v107, v108,
        v113;
    struct s_1450b4c90_48 *v5;
    struct s_1450b4c90_35 *v6;
    uint64_t v7, v9, v11, v14, v19, v39, v41, v44, v65, v68, v78, v83, v92, v94, v95, v97, v99, v100,
        v102, v112;
    uint16_t v8, v36, v67, v84, v91, v96;
    struct s_1450b4c90_34 *v10, *v93, *v98, *v101;
    void *v12, *v13, *v15, *v31, *v62;
    bool v18, v21, v26, v30, v32, v82, v106, v111, v114, v115, v118;
    int64_t v22, v25, v27, v28, v29, v66, v109, v110, v116, v117;
    struct s_1450b4c90_36 *v35;
    struct s_1450b4c90_37 *v38;
    struct s_1450b4c90_38 *v42;
    uint128_t v43, v45, v46, v47, v48, v49, v50, v51, v52, v60, v61;
    v256_t v54, v55, v56, v57, v58, v59;
    struct s_1450b4c90_40 *v63;
    struct s_144f65500_0 *v64;
    struct s_1450b4c90_45 *v69, *v70;
    struct s_1450b4c90_41 *v71;
    struct s_1450b4c90_42 *v74;
    struct s_1450b4c90_49 *v76;
    struct s_1450b4c90_51 *v79;
    struct s_1450b4c90_52 *v81;
    struct s_1450b4c90_43 *v85;
    struct s_1450b4c90_44 *v86;
    struct s_1450b4c90_50 *v88;
    struct s_1450b4c90_46 *v90;
    uint8_t local_2838[64];
    uint128_t local_27f8;
    uint128_t local_27e8;
    uint8_t local_27d8[40];
    uint8_t local_27b0[1133];
    uint8_t local_2338[400];
    uint8_t local_21a8[572];
    uint8_t local_1f68[40];
    uint8_t local_1f40[1224];
    uint64_t local_1a78;

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    v3 = v2;
    if (a3 != NULL) {
        v4 = 0;
    } else {
        if (v2 == 0) {
            sub_1455db994();
            v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v3 = v5->f0x8_8;
        }
        v4 = (rbp & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0);
    }
    *(uint64_u *)&local_2838[56] = a4;
    if (v3 == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_2838[52] = v4;
    if ((uint8_t)v4 == 0) {
        v6 = NULL;
        v7 = 0;
    } else {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v8 = *(uint16_u *)v7;
        *(uint16_u *)v7 = v8 + 1;
        if (v8 != 0) {
            v6 = (struct s_1450b4c90_35 *)&g_14aad4568;
        } else {
            *(ptr_u *)&local_2838[40] = a3;
            v9 = *(uint64_u *)&g_14aad4580;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v10->f0x1440_8 = 1;
                v11 = sub_1400063f0();
                v10->f0x1438_64 = v11;
                v12 = (void *)v10 + 5176;
            } else {
                v12 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v11 = *(uint64_u *)v12;
            }
            if (v11 == v9) {
                v13 = (void *)*(uint64_t __seg_gs *)0x58;
                a3 = *(ptr_u *)&local_2838[40];
                v6 = (struct s_1450b4c90_35 *)&g_14aad4568;
                v7 = *(uint64_u *)v13 + 5024;
            } else {
                v14 = *(uint64_u *)&g_14aad4580;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v11 = sub_1400063f0();
                    *(uint64_u *)v12 = v11;
                }
                if (v11 == v14) {
                    v15 = (void *)*(uint64_t __seg_gs *)0x58;
                    a3 = *(ptr_u *)&local_2838[40];
                    v6 = (struct s_1450b4c90_35 *)&g_14aad4568;
                    v7 = *(uint64_u *)v15 + 5024;
                } else {
                    v16 = *(uint32_u *)&g_14aad4568;
                    for (;;) {
                    continue_b132:
                        if ((v16 & 0x1ff0000) == 0) {
                            v17 = *(uint32_u *)&g_14aad4568;
                            v18 = v16 == v17;
                            *(uint32_u *)&g_14aad4568 = v18 ? v16 + 1 : v17;
                            if (v18) break;
                            v16 = v18 ? (uint64_t)v16 : (uint64_t)v17;
                        } else {
                            v19 = v16;
                            v20 = *(uint32_u *)&g_14aad4568;
                            v21 = v16 == v20;
                            *(uint32_u *)&g_14aad4568 = v21 ? v16 + 256 : v20;
                            if (v16 != v20) {
                                v16 = v21 ? v19 : (uint64_t)v20;
                                continue;
                            }
                            v22 = *(uint64_u *)&g_14aad4570;
                            v23 = ((uint32_t)*(uint64_u *)&g_14aad4570 >> 7) & 0xffffff;
                            v24 = v23;
                            while (v24 != 0) {
                                if (v22 < 4294967296) {
                                    pause();
                                    v22 = *(uint64_u *)&g_14aad4570;
                                } else {
                                    v25 = *(uint64_u *)&g_14aad4570;
                                    v26 = v22 == v25;
                                    *(uint64_u *)&g_14aad4570 = v26 ? v22 + -4294967296 : v25;
                                    v27 = v26 ? v22 : v25;
                                    if (v22 == v27) {
                                        v16 = v19;
                                        goto continue_b132;
                                    }
                                    v22 = v27;
                                }
                                v24 = v24 - 1;
                            }
                            v28 = *(uint64_u *)&g_14aad4570;
                            do {
                                local_1a78 = v28;
                                for (; v28 <= 4294967295; v28 = local_1a78) {
                                    if ((uint8_t)sub_140006180(&g_14aad4570, 1, &local_1a78) != 0) {
                                        v16 = v19;
                                        goto continue_b132;
                                    }
                                }
                                v29 = *(uint64_u *)&g_14aad4570;
                                v30 = v28 == v29;
                                *(uint64_u *)&g_14aad4570 = v30 ? v28 + -4294967296 : v29;
                                v28 = v30 ? v28 : v29;
                            } while (local_1a78 != (uint64_t)v28);
                            v16 = v19;
                        }
                    }
                    v31 = (void *)*(uint64_t __seg_gs *)0x58;
                    a3 = *(ptr_u *)&local_2838[40];
                    v6 = (struct s_1450b4c90_35 *)&g_14aad4568;
                    v7 = *(uint64_u *)v31 + 5024;
                }
            }
        }
    }
    v32 = a3 != NULL;
    if (v32) {
        v33 = 0;
        v34 = 0;
    } else {
        v35 = *(ptr_u *)&g_149095b00;
        v36 = v35->f0x14_32;
        if (v36 == 0) {
            v37 = 0;
            goto L_b24;
        }
        v38 = *(ptr_u *)&g_14abbf348;
        v39 = 0;
        v33 = 0;
        v34 = 0;
        do {
            v40 = *(uint32_u *)(v35->f0x18_64 + v39);
            v41 = v38->f0x28_64 + ((uint32_t)(uint16_t)v40 << 4);
            if (*(uint16_u *)(v41 + 8) != (uint16_t)(v40 >> 16)) goto continue_b21;
            v42 = *(ptr_u *)v41;
            if (v42 == NULL) goto continue_b21;
            if (v33 > 831) goto continue_b21;
            v43 = *(uint128_t *)a1;
            v44 = v35->f0x30_64 + (v39 << 3);
            v45 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(v44 + 16));
            v46 = *(uint128_t *)v44;
            v47 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v46, v45);
            v48 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a2);
            v49 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v43, v48);
            v50 = v_fadd32x4(v_fmuladd32x4(v43, u128(0x3f0000003f000000, 0x3f0000003f000000), v48), v_fmuladd32x4(v_fneg32x4(v46), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v45)));
            v51 = v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v52 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v_shuffle32x4(v47, v47, 1, 2, 4, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7)), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_shuffle32x4(v49, v49, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v51, v47), v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            if (v_shuffle32x4(v52, v52, 0, 1, 6, 6) == 0) {
                v34 = v34 | (v42->f0x154_8 >> 6);
                *(ptr_u *)(local_2838 + ((uint64_t)v33 << 3) + 3520) = v42;
                v33 = v33 + 1;
            }
        continue_b21:
            v39 = v39 + 4;
        } while ((uint32_t)v36 << 2 != v39);
        if (v33 == 0) {
            v37 = 0;
            goto L_b24;
        }
    }
    *(uint128_u *)&local_2338[376] = 0;
    *(ptr_u *)&local_2338[392] = local_21a8;
    *(uint32_u *)&local_2338[384] = 6;
    *(uint64_u *)&local_21a8[48] = 128;
    *(uint32_u *)&local_21a8[568] = 0;
    sub_1451ae520(local_1f68);
    if (*(uint8_t *)(*(uint64_u *)local_1f68 + 30) != 3) {
        memcpy(local_27d8, local_1f68, 1264);
    } else {
        v53 = *(uint32_u *)&local_1f68[36];
        *(v256_u *)local_27d8 = *(v256_u *)local_1f68;
        *(uint64_u *)&local_27d8[32] = 256;
        if (v53 != 0) {
            if (v53 >= 257) {
                *(uint32_u *)&local_27d8[32] = v53;
            }
            memcpy(local_27b0, local_1f40, (uint64_t)v53 << 2);
            *(uint32_u *)&local_27d8[36] = v53;
        }
        v54 = *(v256_u *)&local_1f40[1024];
        v55 = *(v256_u *)&local_1f40[1101];
        v56 = *(v256_u *)&local_1f40[1088];
        *(v256_u *)&local_27b0[1056] = *(v256_u *)&local_1f40[1056];
        v57 = *(v256_u *)&local_1f40[1144];
        *(v256_u *)&local_27b0[1101] = v55;
        *(v256_u *)&local_27b0[1088] = v56;
        *(v256_u *)&local_27b0[1024] = v54;
        v58 = *(v256_u *)&local_1f40[1176];
        *(v256_u *)local_2338 = v57;
        v59 = *(v256_u *)&local_1f40[1192];
        *(v256_u *)&local_2338[32] = v58;
        *(v256_u *)&local_2338[48] = v59;
    }
    *(ptr_u *)local_27d8 = local_2338;
    *(uint32_u *)&local_2338[368] = 1;
    if (v32) {
        sub_1401f2520(local_27d8, a3);
        v34 = (a3->f0x154_8 >> 6) | v34;
    } else {
        sub_1450b5940(local_27d8, &local_1a78, v33);
    }
    v60 = *(uint128_t *)a2;
    v61 = *(uint128_t *)a1;
    v62 = (void *)sub_144febb80(local_27d8);
    local_27f8 = v60;
    local_27e8 = v61;
    sub_1451ae4b0(v62, &local_27e8, &local_27f8);
    v63 = *(ptr_u *)&local_2838[56];
    *(ptr_u *)&local_2338[376] = v63;
    if (v63 == NULL) {
        v64 = *(ptr_u *)local_27d8;
        v65 = 0;
        v66 = 0;
    } else {
        if (v63->f0x20_32 == 3) {
            sub_144e710b0(v63);
        }
        v65 = v63->f0x0_64;
        if (v65 == 0) {
            sub_144ec6720();
            v67 = v63->f0x1c_16;
            v68 = (uint32_t)v67 << 6;
            v69 = (struct s_1450b4c90_45 *)sub_144f97130(v68);
            if (v67 != 0 && v69 != NULL) {
                v70 = v69;
                do {
                    *(v256_u *)((void *)v70 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v70 = v256(0, 0, 0, 0);
                    v70->f0x20_64 = 0xffffffff00000000;
                    v70->f0x28_16 = 0xffff;
                    v70 = (void *)v70 + 64;
                } while ((uint64_t)v70 != (uint64_t)v69 + v68);
            }
            v63->f0x0_64 = (uint64_t)v69;
            sub_144ec6670();
            v63->f0x24_8 = 1;
            v65 = v63->f0x0_64;
        }
        v64 = *(ptr_u *)local_27d8;
        v66 = v63->f0x1c_16;
    }
    sub_144f65500(v64, v65, v66, 0);
    v71 = *(ptr_u *)local_27d8;
    v72 = (uint32_t)(uint8_t)~v34 & 1;
    v73 = (v72 + 16) << 8;
    v71->f0x10_64 = (uint64_t)v63;
    *(uint64_u *)&local_27b0[1096] = 0x8000000;
    *(uint32_u *)&local_21a8[568] = v73;
    v71->f0x1f_8 = (uint8_t)(v72 << 1) | (v71->f0x1f_8 & 0xfc);
    *(uint8_t *)&local_27b0[1131] = 1;
    v71->f0x8_64 = sub_1452b3730(v73);
    v74 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v75 = v74->f0x8_8;
    if (v75 == 0) {
        sub_1455db994();
        v76 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v77 = v76->f0x8_8;
    } else {
        v77 = v75;
    }
    v78 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v78 == 0) {
        if (v77 == 0) {
            sub_1455db994();
            v79 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v77 = v79->f0x8_8;
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) {
            v80 = 0;
            goto L_b70;
        }
    }
    if (v77 == 0) {
        sub_1455db994();
        v81 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v77 = v81->f0x8_8;
        v80 = *(uint16_u *)v78 == 0;
    } else {
        v80 = *(uint16_u *)v78 == 0;
    }
L_b70:
    if (v77 == 0) {
        sub_1455db994();
    }
    v82 = v80 != 0;
    if (v82) {
        v83 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v84 = *(uint16_u *)v83;
        *(uint16_u *)v83 = v84 + 1;
        if (v84 == 0) {
            sub_1400716e0(&g_14aad4568);
            v85 = (struct s_1450b4c90_43 *)&g_14aad4568;
            v83 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            v85 = (struct s_1450b4c90_43 *)&g_14aad4568;
        }
    } else {
        v85 = NULL;
        v83 = 0;
    }
    v86 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v87 = v86->f0x8_8;
    if (v87 == 0) {
        sub_1455db994();
        v88 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v89 = v88->f0x8_8;
    } else {
        v89 = v87;
    }
    if (*(uint16_u *)v78 == 0) {
        if (v89 == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) {
            v37 = (uint32_t)sub_1400d0610(local_27d8, 0);
            goto L_b78;
        }
        v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v89 = v90->f0x8_8;
    }
    if (v89 == 0) {
        sub_1455db994();
    }
    *(uint16_u *)v78 = *(uint16_u *)v78 + 1;
    v37 = (uint32_t)sub_1400d0610(local_27d8, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        *(uint16_u *)v78 = *(uint16_u *)v78 - 1;
    } else {
        *(uint16_u *)v78 = *(uint16_u *)v78 - 1;
    }
L_b78:
    if (v82) {
        v91 = *(uint16_u *)v83;
        *(uint16_u *)v83 = v91 - 1;
        if (v91 == 1) {
            v92 = v85->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v93 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v93->f0x1440_8 = 1;
                v94 = sub_1400063f0();
                v93->f0x1438_64 = v94;
            } else {
                v94 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v94 != v92) {
                sub_1402c59f0(v85);
            }
        }
    }
    *(uint64_u *)&local_21a8[48] = 128;
    *(uint32_u *)&local_2338[388] = 0;
    v95 = *(uint64_u *)&local_2338[392];
    if ((uint64_t)local_21a8 != v95 && v95 != 0) {
        sub_144d9c130(v95);
    }
    *(uint32_u *)&local_2338[384] = 6;
    *(uint64_u *)&local_2338[392] = 0;
    sub_144f67c80(local_27d8);
L_b24:
    if (*(uint8_t *)&local_2838[52] == 0) {
        return v37;
    }
    v96 = *(uint16_u *)v7;
    *(uint16_u *)v7 = v96 - 1;
    if (v96 != 1) {
        return v37;
    }
    v97 = v6->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v98 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v98->f0x1440_8 = 1;
        v99 = sub_1400063f0();
        v98->f0x1438_64 = v99;
    } else {
        v99 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v99 == v97) {
        return v37;
    }
    v100 = v6->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v101 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v101->f0x1440_8 = 1;
        v102 = sub_1400063f0();
        v101->f0x1438_64 = v102;
    } else {
        v102 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v102 == v100) {
        return v37;
    }
    v103 = v6->f0x0_32 - 1;
    v6->f0x0_32 = v103;
    if ((uint8_t)v103 != 0) {
        return v37;
    }
    if ((v103 & 0xff0000) == 0) {
        if ((v103 & 0xff00) == 0) {
            return v37;
        }
        v104 = v6->f0x0_32;
        for (;;) {
            v105 = v6->f0x0_32;
            v106 = v104 == v105;
            v6->f0x0_32 = v106 ? v104 & 0xffff00ff : v105;
            v107 = v106 ? (uint64_t)v104 : (uint64_t)v105;
            if (v104 != v105) {
                v104 = v107;
            } else {
                break;
            }
        }
        v108 = (v107 >> 8) & 0xff;
        if (v108 == 0) {
            return v37;
        }
        v109 = v6->f0x8_64;
        *(uint64_u *)local_27d8 = v109;
        for (;;) {
            if (v109 < 0) {
                if ((uint8_t)sub_1400062d0((void *)v6 + 8, v108, local_27d8) != 0) break;
                v109 = *(uint64_u *)local_27d8;
            } else {
                v110 = v6->f0x8_64;
                v111 = v109 == v110;
                v6->f0x8_64 = v111 ? v109 + ((uint64_t)v108 << 32) : (uint64_t)v110;
                v109 = v111 ? v109 : v110;
                if (*(uint64_u *)local_27d8 == (uint64_t)v109) break;
                *(uint64_u *)local_27d8 = v109;
            }
        }
    } else {
        v112 = v103;
        do {
            if (((uint32_t)v112 & 0xff0000) == 0) {
                return v37;
            }
            v113 = v6->f0x0_32;
            v114 = (uint32_t)v112 == v113;
            v6->f0x0_32 = v114 ? (uint32_t)(v112 - 0x10000) : v113;
            v115 = (uint32_t)v112 != v113;
            if (v115) {
                v112 = v114 ? (uint64_t)(uint32_t)v112 : (uint64_t)v113;
            } else {
                v116 = v6->f0x10_64;
                for (;;) {
                    *(uint64_u *)local_27d8 = v116;
                    for (;;) {
                        if (v116 > -1) {
                            v117 = v6->f0x10_64;
                            v118 = v116 == v117;
                            v6->f0x10_64 = v118 ? v116 + 4294967296 : v117;
                            v116 = v118 ? v116 : v117;
                            if (*(uint64_u *)local_27d8 == (uint64_t)v116) goto break_b46;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0((void *)v6 + 16, 1, local_27d8) != 0) goto break_b46;
                        v116 = *(uint64_u *)local_27d8;
                    }
                }
            }
        break_b46:;
        } while (v115);
    }
    return v37;
}
