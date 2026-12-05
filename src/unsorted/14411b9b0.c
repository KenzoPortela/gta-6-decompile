#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14411b9b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/140051d40.h"
#include "unsorted/140057720.h"
#include "unsorted/140057c80.h"
#include "unsorted/140115030.h"
#include "unsorted/140302820.h"
#include "unsorted/140606ef0.h"
#include "unsorted/14093eb90.h"
#include "unsorted/140c65040.h"
#include "unsorted/1411187a0.h"
#include "unsorted/141748ce0.h"
#include "unsorted/141761e50.h"
#include "unsorted/141c58180.h"
#include "unsorted/141c581a0.h"
#include "unsorted/1426722d0.h"
#include "unsorted/14337ed30.h"
#include "unsorted/14404a2a0.h"
#include "unsorted/14404ad70.h"
#include "unsorted/14411b670.h"
#include "unsorted/14411b700.h"
#include "unsorted/14411b740.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14526d350.h"
#include "unsorted/1452f71a0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145310cd0.h"
#include "unsorted/145335be0.h"
#include "unsorted/145335c50.h"
#include "unsorted/14552e9e0.h"
#include "unsorted/145d54040.h"

void sub_14411b9b0(uint64_t a1, void *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rbp;
    uint128_t xmm11;
    struct s_14411b9b0_32 *v1;
    struct s_14411b9b0_33 *v2;
    struct s_14411b9b0_34 *v3;
    struct s_14411b9b0_38 *v4, *v15;
    uint64_t v5, v6, v7, v8, v10, v11, v13, v24, v30, v31, v38, v44, v50, v67, v80, v82, v89, v103, v113;
    uint8_t v9, v17, v18, v41, v42, v73, v93, v101, v102;
    struct s_14411b9b0_39 *v12;
    void *v14, *v23, *v25, *v26, *v33, *v43, *v45, *v47, *v68, *v69, *v70, *v71, *v83, *v85, *v86, *v87,
        *v88, *v112, *v114, *v115, *v116, *v120, *v125, *v126;
    uint32_t v16, v21, v22, v28, v29, v37, v39, v40, v49, v74, v75, v81, v90, v94, v95, v100, v107, v109,
        v111, v117, v122, v123;
    struct s_14411b9b0_40 *v19;
    struct s_14411b9b0_42 *v20;
    struct s_14411b9b0_44 *v27;
    uint128_t v32, v46, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v84, v118;
    uint16_t v34, v121;
    struct s_14411b9b0_45 *v35;
    struct s_14411b9b0_36 *v36, *v124;
    float v48;
    struct s_145302dc0_1 *v72;
    struct s_1450cb0e0_0 *v76;
    struct s_1450cb0e0_0 *v77;
    struct s_1450cb0e0_0 *v78;
    struct s_1450cb0e0_0 *v79;
    struct s_14411b9b0_48 *v91;
    struct s_145302dc0_1 *v92;
    struct s_1450cb0e0_0 *v96;
    struct s_1450cb0e0_0 *v97;
    struct s_1450cb0e0_0 *v98;
    struct s_1450cb0e0_0 *v99;
    struct s_14411b9b0_50 *v104;
    bool v105;
    struct s_14411b9b0_53 *v106;
    struct s_14411b9b0_55 *v108;
    struct s_14411b9b0_57 *v110;
    struct s_14411b9b0_35 *v119;
    uint8_t local_3cd;
    uint8_t local_3cc;
    uint8_t local_3cb[2];
    uint8_t local_3c9[69];
    uint8_t local_384[44];
    uint8_t local_358[12];
    uint8_t local_348[32];
    uint8_t local_328[80];
    uint8_t local_2d8[32];
    uint8_t local_2b8[36];
    uint8_t local_294[24];
    uint8_t local_27c[93];
    uint8_t local_21e[62];
    uint8_t local_1e0[12];
    uint8_t local_1cc[4];
    uint8_t local_1c8[64];
    uint8_t local_180[8];
    uint32_t local_178;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_14411b9b0_32 *)a7;
    v2 = (struct s_14411b9b0_33 *)a6;
    *(uint64_u *)&local_3c9[25] = a3;
    v3 = (struct s_14411b9b0_34 *)sub_145310cd0(a1);
    if (a4 == 0) {
        v4 = (struct s_14411b9b0_38 *)v3->f0x20_64;
        if (v4 == NULL) {
            return;
        }
        if ((v4->f0x84_8 & 8) == 0) {
            return;
        }
        v5 = sub_14526d350(v3, 2);
        v6 = (uint32_t)v5;
        if ((uint8_t)sub_141763920(v3, 3) == 0) {
            v7 = sub_141763920(v3, 0);
            v8 = sub_141749210(v3->f0x20_64, 1);
            if (((uint8_t)v5 | (uint8_t)v7 | (uint8_t)v8) != 1) {
                return;
            }
            v9 = v8;
            v10 = (uint32_t)v7;
        } else {
            v9 = (uint8_t)sub_141749210(v3->f0x20_64, 1);
            v10 = (rbp & 0xffffffffffffff00) | 1;
        }
        v11 = a5;
        sub_14552e9e0(v11, local_3cb, &local_3cc);
        if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
            sub_140302820(local_348, v11);
            v12 = *(ptr_u *)&g_14abbf348;
            *(uint64_u *)&local_3c9[1] = *(uint32_u *)local_348;
            v13 = v12->f0x28_64 + ((uint32_t)(uint16_t)v11 << 4);
            if (*(uint16_u *)(v13 + 8) != (uint16_t)(v11 >> 16)) {
                v2 = (struct s_14411b9b0_33 *)a6;
                *(uint64_u *)&local_3c9[17] = 0;
            } else {
                v2 = (struct s_14411b9b0_33 *)a6;
                v14 = *(ptr_u *)v13;
                if (v14 == NULL) {
                    *(uint64_u *)&local_3c9[17] = 0;
                } else {
                    *(uint64_u *)&local_3c9[17] = (uint8_t)VCALL(v14, 22)(v14, (uint32_t)v11 >> 16, v12)   != 0 ? (uint64_t)v14 : 0;
                }
            }
        } else {
            *(uint64_u *)&local_3c9[1] = 0;
            *(uint64_u *)&local_3c9[17] = 0;
        }
        *(ptr_u *)&local_3c9[33] = a2;
        *(uint8_t *)&local_3cb[1] = v5;
        if (v9 != 0) {
            v15 = (struct s_14411b9b0_38 *)v3->f0x20_64;
            local_3cd = v10;
            sub_14411b700(local_180, v15);
            v16 = local_178;
            *(uint64_u *)&local_3c9[9] = v16;
            if (v16 != 0) {
                v17 = local_3cc & 1;
                v18 = *(uint8_t *)local_3cb & 1;
                *(uint64_u *)&local_3c9[49] = *(uint64_u *)local_180;
                v10 = 0;
                do {
                    v19 = *(ptr_u *)(*(uint64_u *)&local_3c9[49] + (v10 << 3));
                    if (v2->f0x118_16 != 0) {
                        v20 = *(ptr_u *)*(uint64_u *)(a6 + 272);
                        if (v20 != NULL) {
                            v21 = *(uint32_u *)(v20->f0x10_64 + 28);
                            if (v21 == 12) {
                                if ((v19->f0x21_8 & 1) == 0) goto continue_b38;
                            } else if (v21 == 5) {
                                if ((int8_t)v19->f0x20_8 > -1) goto continue_b38;
                            }
                        }
                    }
                    if (v19->f0x8_32 != 1) goto continue_b38;
                    v22 = v19->f0x14_32;
                    if (v22 == 0) goto continue_b38;
                    v23 = (void *)v19->f0x18_64;
                    v24 = ((uint64_t)v22 << 4) + ((uint64_t)v22 << 5);
                    do {
                        v25 = v23 + 36;
                        sub_140057720(*(uint64_u *)&local_3c9[17], *(uint32_u *)v25, local_1c8, local_1e0);
                        if ((uint8_t)sub_14404a2a0((__clobbered_rcx & 0xffffffffffffff00) | v19->f0x20_8, v3, *(uint64_u *)&local_3c9[1], *(uint32_u *)v25, v18, v17, 0.0f >= *(float_u *)local_1c8) != 0) {
                            v26 = *(ptr_u *)&local_3c9[33];
                            *(ptr_u *)local_348 = v3;
                            *(ptr_u *)&local_348[8] = v19;
                            *(ptr_u *)&local_348[16] = v23;
                            *(uint128_t *)local_328 = *(uint128_t *)v26;
                            *(uint32_u *)&local_328[16] = *(uint64_u *)&local_3c9[1];
                            sub_1433846b0(local_348);
                        }
                        v23 = v23 + 48;
                        v24 = v24 - 48;
                    } while (v24 != 0);
                continue_b38:
                    v2 = (struct s_14411b9b0_33 *)a6;
                    v10 = v10 + 1;
                } while (v10 != *(uint64_u *)&local_3c9[9]);
                v6 = (v6 & 0xffffffffffffff00) | v18;
            }
            v10 = (v10 & 0xffffffffffffff00) | local_3cd;
            v11 = a5;
            a2 = *(ptr_u *)&local_3c9[33];
            v6 = (v6 & 0xffffffffffffff00) | *(uint8_t *)&local_3cb[1];
        }
        if ((uint8_t)v10 != 0) {
            v27 = (struct s_14411b9b0_44 *)a8;
            if (v27 != NULL && v27->f0x30_8 == 3) {
                v28 = v27->f0x9c_32;
                if ((uint8_t)sub_144e238f0(v28) == 0) {
                    if ((uint8_t)sub_144edb730(sub_144fa1860(v28), 12) == 0) goto L_b106;
                }
            }
            sub_145335c50(local_1e0, v3);
            v29 = *(uint32_u *)&local_1e0[8];
            *(uint64_u *)&local_21e[46] = v29;
            if (v29 == 0) {
                v6 = (v6 & 0xffffffffffffff00) | *(uint8_t *)&local_3cb[1];
            } else {
                v30 = *(uint64_u *)local_1e0;
                *(ptr_u *)&local_384[36] = local_2b8;
                *(ptr_u *)&local_384[28] = local_294;
                *(ptr_u *)&local_384[20] = &local_294[20];
                *(uint64_u *)&local_21e[38] = v30;
                *(ptr_u *)&local_384[4] = local_27c;
                *(ptr_u *)&local_384[12] = local_21e;
                *(uint32_u *)&local_3c9[61] = (uint32_t)v11 >> 16;
                *(uint64_u *)&local_21e[30] = (uint32_t)(uint16_t)v11 << 4;
                v31 = 0;
                v32 = v_eq32x4(xmm11, xmm11);
                do {
                    v33 = *(ptr_u *)&local_21e[38];
                    v34 = v2->f0x118_16;
                    *(uint64_u *)&local_21e[54] = v31;
                    v35 = *(ptr_u *)(v33 + (v31 << 3));
                    if (v34 != 0) {
                        v36 = *(ptr_u *)v2->f0x110_64;
                        if (v36 != NULL) {
                            v37 = *(uint32_u *)(v36->f0x10_64 + 28);
                            if (v37 == 12) {
                                if ((v35->f0x21_8 & 2) == 0) goto continue_b104;
                            } else if (v37 == 5 && (v35->f0x21_8 & 1) == 0) goto continue_b104;
                        }
                    }
                    v38 = sub_1452f71a0(v3->f0x9c_32);
                    if (v38 != 0 && (((uint32_t)1 << (v3->f0x30_8 & 0x1f)) & 0x1c) != 0) {
                        if ((*(uint8_t *)(v38 + 16) & 1) != 0 || (*(uint8_t *)(v38 + 20) & 1) != 0) goto continue_b104;
                    }
                    v39 = v35->f0x0_32;
                    if (v39 == 0) goto continue_b104;
                    *(uint32_u *)&local_3c9[65] = (uint32_t)sub_140606ef0(v39);
                    v40 = v35->f0x14_32;
                    *(uint64_u *)&local_3c9[9] = v40;
                    if (v40 == 0) goto continue_b104;
                    v41 = local_3cc;
                    v42 = *(uint8_t *)local_3cb;
                    v43 = (void *)v35->f0x18_64;
                    *(uint64_u *)&local_3c9[9] = *(uint64_u *)&local_3c9[9] << 6;
                    *(uint8_t *)&local_3c9[49] = v41 & 1;
                    local_3cd = v42 & 1;
                    v44 = 0;
                    do {
                        v45 = v43 + v44;
                        v46 = *(uint128_t *)v45;
                        v47 = v45 + 36;
                        sub_140057720(*(uint64_u *)&local_3c9[17], *(uint32_u *)v47, local_384, local_1cc);
                        v48 = *(float_u *)local_384;
                        if ((uint8_t)sub_14404ad70((__clobbered_rcx & 0xffffffffffffff00) | v35->f0x20_8, v3, *(uint64_u *)&local_3c9[1], *(uint32_u *)v47, local_3cd, *(uint8_t *)&local_3c9[49], 0.0f >= v48) == 0) goto continue_b103;
                        if ((v35->f0x20_8 & 8) != 0) {
                            v6 = (uint32_t)*(uint64_u *)&local_3c9[1];
                        } else {
                            v6 = *(uint32_u *)(v45 + 32);
                        }
                        v49 = v35->f0x8_32;
                        if (v49 == 3) {
                            v50 = sub_140606ef0(v35->f0x0_32);
                            if ((v3->f0xb1_8 & 8) != 0) goto continue_b103;
                            sub_140057c80(local_1c8, v3, *(uint64_u *)&local_3c9[1], 0, 0);
                            v51 = *(uint128_t *)local_1c8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v51, 0)) & 7) == 0) goto continue_b103;
                            v52 = (uint32_t)v46;
                            v53 = v_fmuladd32x4(v51, v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)&local_1c8[48]);
                            v54 = *(uint128_t *)(v45 + 16);
                            v55 = *(uint32_u *)(v45 + 28);
                            v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                            v57 = *(uint128_t *)&local_1c8[16];
                            v58 = *(uint128_t *)&local_1c8[32];
                            *(uint8_t *)local_3c9 = 1;
                            if (*(uint8_t *)(sub_140c65040((uint32_t)v50) + 132) == 0) {
                                VCALL(v3, 91)(v3, (uint32_t)v50, local_3c9);
                            }
                            v59 = v_fadd32x4(v54, v54);
                            v60 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
                            v61 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
                            v62 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
                            v63 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
                            v64 = v_fmuladd32x4(v_fneg32x4(v56), v63, v_fmul32x4(v60, v59));
                            v65 = v_fmuladd32x4(v_fneg32x4(v63), v61, v_fneg32x4(v_fmuladd32x4(v60, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v66 = (uint32_t)v_fmuladd32x4(v61, v59, v_fmul32x4(v56, v62));
                            v67 = sub_144d9c140(1, 2);
                            v68 = *(ptr_u *)&local_384[36];
                            *(uint16_u *)v67 = 256;
                            *(uint32_u *)local_348 = v50;
                            *(uint128_t *)&local_348[16] = v_fmuladd32x4(v58, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v53));
                            *(uint64_u *)&local_3c9[41] = v67;
                            *(uint128_u *)&local_328[12] = 0;
                            *(uint128_t *)local_328 = 0;
                            *(uint64_u *)&local_328[28] = 0x3f8000003f800000;
                            *(uint32_u *)&local_328[36] = 0;
                            *(uint64_u *)&local_328[40] = 0xbf800000bf800000;
                            *(uint64_u *)&local_328[48] = 0x100000000;
                            *(uint64_u *)&local_328[64] = 0;
                            *(uint64_u *)&local_328[72] = 0x3f800000;
                            *(uint32_u *)&local_2d8[16] = 0;
                            *(uint128_t *)local_2d8 = 0;
                            *(uint64_u *)&local_2d8[20] = 0xffffffff;
                            sub_141c58180(v68);
                            v69 = *(ptr_u *)&local_384[28];
                            v70 = *(ptr_u *)&local_384[20];
                            v71 = *(ptr_u *)&local_384[12];
                            v32 = v_eq32x4(v56, v56);
                            *(uint32_u *)&local_2b8[24] = 0xfffcffff;
                            *(uint32_u *)&local_2b8[32] = 0;
                            *(uint128_u *)v69 = v32;
                            *(v256_u *)(v70 + 52) = v256(0, 0, 0, 0);
                            *(v256_u *)(v70 + 32) = v256(0, 0, 0, 0);
                            *(v256_u *)v70 = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_294[16] = 8;
                            *(uint64_u *)&local_27c[64] = 0x3f8000003f800000;
                            *(uint32_u *)&local_27c[72] = 0x3f800000;
                            *(uint64_u *)&local_27c[84] = 0;
                            *(uint8_t *)&local_27c[92] = 255;
                            *(uint128_u *)v71 = 0;
                            *(uint32_u *)&local_21e[18] = 0xffffffff;
                            *(uint128_t *)&local_328[64] = v_fmuladd32x4(v58, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v51, v_shuffle32x4(v66, v66, 0, 0, 0, 0))));
                            sub_145302dc0(local_2d8, v3);
                            *(uint32_u *)&local_2d8[12] = v6;
                            *(uint32_u *)&local_2d8[16] = *(uint32_u *)v47;
                            sub_145302dc0(local_328, v3);
                            v72 = (struct s_145302dc0_1 *)a8;
                            *(uint32_u *)&local_2b8[24] = v3->f0xa0_32;
                            sub_145302dc0(&local_328[8], v72);
                            v73 = *(uint8_t *)local_3c9 ^ 1;
                            *(uint32_u *)&local_328[28] = *(uint32_u *)(v45 + 44);
                            *(uint8_t *)&local_21e[6] = v73;
                            if ((v35->f0x20_8 & 1) != 0) {
                                *(uint32_u *)&local_294[12] = *(uint32_u *)(v45 + 56);
                            }
                            *(uint64_u *)local_358 = *(uint64_u *)&local_3c9[41];
                            *(uint32_u *)&local_358[8] = 1;
                            sub_144e8f9c0(local_180, v3, local_358);
                            v74 = *(uint32_u *)&local_180[4];
                            v75 = *(uint32_u *)local_180;
                            if (((v75 > 8) | (v74 == 0)) == 0) {
                                memcpy(*(uint64_u *)&local_384[4], &local_178, (uint64_t)v74 << 3);
                            }
                            *(uint32_u *)&local_294[16] = v75;
                            *(uint32_u *)&local_294[20] = v74;
                            *(uint32_u *)&local_27c[64] = *(uint32_u *)(v45 + 40);
                            *(uint64_u *)&local_27c[68] = *(uint64_u *)(v45 + 48);
                            *(uint8_t *)&local_27c[76] = v35->f0x20_8 >> 7;
                            *(float_u *)&local_328[48] = v48;
                            sub_141c581a0(local_348, 0, 6);
                            *(uint64_u *)&local_294[16] = 8;
                            a2 = *(ptr_u *)&local_3c9[33];
                            v76 = *(ptr_u *)local_2d8;
                            if (v76 != NULL) {
                                sub_1450cb0e0(v76, local_2d8);
                            }
                            *(uint64_u *)local_2d8 = 0;
                            v77 = *(ptr_u *)&local_328[16];
                            if (v77 != NULL) {
                                sub_1450cb0e0(v77, &local_328[16]);
                            }
                            *(uint64_u *)&local_328[16] = 0;
                            v78 = *(ptr_u *)&local_328[8];
                            if (v78 != NULL) {
                                sub_1450cb0e0(v78, &local_328[8]);
                            }
                            *(uint64_u *)&local_328[8] = 0;
                            v79 = *(ptr_u *)local_328;
                            if (v79 != NULL) {
                                sub_1450cb0e0(v79, local_328);
                            }
                            v80 = *(uint64_u *)&local_3c9[41];
                            v6 = v74;
                        } else {
                            if (v49 != 0 || (v3->f0xb1_8 & 8) != 0) goto continue_b103;
                            v81 = *(uint32_u *)&local_3c9[65];
                            *(uint8_t *)local_358 = 1;
                            if (*(uint8_t *)(sub_140c65040(v81) + 132) == 0) {
                                VCALL(v3, 91)(v3, v81, local_358);
                            }
                            v82 = sub_144d9c140(1, 2);
                            *(uint16_u *)v82 = 256;
                            v83 = *(ptr_u *)&local_384[36];
                            *(uint64_u *)&local_3c9[41] = v82;
                            v84 = *(uint128_t *)a2;
                            *(uint32_u *)local_348 = v81;
                            *(uint128_t *)&local_348[16] = v84;
                            *(uint128_u *)&local_328[12] = 0;
                            *(uint128_t *)local_328 = 0;
                            *(uint64_u *)&local_328[28] = 0x3f8000003f800000;
                            *(uint32_u *)&local_328[36] = 0;
                            *(uint64_u *)&local_328[40] = 0xbf800000bf800000;
                            *(uint64_u *)&local_328[48] = 0x100000000;
                            *(uint64_u *)&local_328[64] = 0;
                            *(uint64_u *)&local_328[72] = 0x3f800000;
                            *(uint32_u *)&local_2d8[16] = 0;
                            *(uint128_t *)local_2d8 = 0;
                            *(uint64_u *)&local_2d8[20] = 0xffffffff;
                            sub_141c58180(v83);
                            v85 = *(ptr_u *)&local_384[28];
                            v86 = *(ptr_u *)&local_384[20];
                            v87 = *(ptr_u *)&local_384[12];
                            *(uint32_u *)&local_2b8[24] = 0xfffcffff;
                            *(uint32_u *)&local_2b8[32] = 0;
                            *(uint128_u *)v85 = v32;
                            *(v256_u *)(v86 + 52) = v256(0, 0, 0, 0);
                            *(v256_u *)(v86 + 32) = v256(0, 0, 0, 0);
                            *(v256_u *)v86 = v256(0, 0, 0, 0);
                            v88 = *(ptr_u *)&local_3c9[25];
                            *(uint32_u *)&local_294[16] = 8;
                            *(uint64_u *)&local_27c[64] = 0x3f8000003f800000;
                            *(uint32_u *)&local_27c[72] = 0x3f800000;
                            *(uint64_u *)&local_27c[84] = 0;
                            *(uint8_t *)&local_27c[92] = 255;
                            *(uint128_u *)v87 = 0;
                            *(uint32_u *)&local_21e[18] = 0xffffffff;
                            *(uint128_t *)&local_328[64] = *(uint128_t *)v88;
                            sub_145302dc0(local_2d8, v3);
                            v89 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + *(uint64_u *)&local_21e[30];
                            if (*(uint16_u *)(v89 + 8) != (uint16_t)*(uint32_u *)&local_3c9[61]) {
                                v90 = 0;
                            } else {
                                v91 = *(ptr_u *)v89;
                                if (v91 == NULL) {
                                    v90 = 0;
                                } else {
                                    v90 = v91->f0x10_32;
                                }
                            }
                            *(uint32_u *)&local_2d8[8] = v90;
                            *(uint32_u *)&local_2d8[12] = v6;
                            *(uint32_u *)&local_2d8[16] = *(uint32_u *)v47;
                            sub_145302dc0(local_328, v3);
                            v92 = (struct s_145302dc0_1 *)a8;
                            *(uint32_u *)&local_2b8[24] = v3->f0xa0_32;
                            sub_145302dc0(&local_328[8], v92);
                            a2 = *(ptr_u *)&local_3c9[33];
                            v80 = *(uint64_u *)&local_3c9[41];
                            v93 = *(uint8_t *)local_358 ^ 1;
                            *(uint32_u *)&local_328[28] = *(uint32_u *)(v45 + 44);
                            *(uint8_t *)&local_21e[6] = v93;
                            if ((v35->f0x20_8 & 1) != 0) {
                                *(uint32_u *)&local_294[12] = *(uint32_u *)(v45 + 56);
                            }
                            *(uint64_u *)local_1c8 = v80;
                            *(uint32_u *)&local_1c8[8] = 1;
                            sub_144e8f9c0(local_180, v3, local_1c8);
                            v94 = *(uint32_u *)&local_180[4];
                            v95 = *(uint32_u *)local_180;
                            if (((v95 > 8) | (v94 == 0)) == 0) {
                                memcpy(*(uint64_u *)&local_384[4], &local_178, (uint64_t)v94 << 3);
                            }
                            *(uint32_u *)&local_294[16] = v95;
                            *(uint32_u *)&local_294[20] = v94;
                            *(uint32_u *)&local_27c[64] = *(uint32_u *)(v45 + 40);
                            *(uint64_u *)&local_27c[68] = *(uint64_u *)(v45 + 48);
                            *(uint8_t *)&local_27c[76] = v35->f0x20_8 >> 7;
                            *(float_u *)&local_328[48] = v48;
                            sub_141c581a0(local_348, 0, 6);
                            *(uint64_u *)&local_294[16] = 8;
                            v96 = *(ptr_u *)local_2d8;
                            if (v96 != NULL) {
                                sub_1450cb0e0(v96, local_2d8);
                            }
                            *(uint64_u *)local_2d8 = 0;
                            v2 = (struct s_14411b9b0_33 *)a6;
                            v97 = *(ptr_u *)&local_328[16];
                            if (v97 != NULL) {
                                sub_1450cb0e0(v97, &local_328[16]);
                            }
                            *(uint64_u *)&local_328[16] = 0;
                            v98 = *(ptr_u *)&local_328[8];
                            if (v98 != NULL) {
                                sub_1450cb0e0(v98, &local_328[8]);
                            }
                            *(uint64_u *)&local_328[8] = 0;
                            v99 = *(ptr_u *)local_328;
                            if (v99 != NULL) {
                                sub_1450cb0e0(v99, local_328);
                            }
                            v6 = v94;
                        }
                        sub_144d9c130(v80);
                    continue_b103:
                        v44 = v44 + 64;
                    } while (*(uint64_u *)&local_3c9[9] != v44);
                continue_b104:
                    v31 = *(uint64_u *)&local_21e[54] + 1;
                } while (v31 != *(uint64_u *)&local_21e[46]);
                v6 = (v6 & 0xffffffffffffff00) | *(uint8_t *)&local_3cb[1];
            }
        }
    L_b106:
        if ((uint8_t)v6 == 0) {
            return;
        }
        sub_145335be0(local_180, v3);
        v100 = local_178;
        if (v100 == 0) {
            return;
        }
        v101 = local_3cc & 1;
        v102 = *(uint8_t *)local_3cb & 1;
        *(uint64_u *)&local_3c9[9] = *(uint64_u *)local_180;
        v103 = 0;
        do {
            v104 = *(ptr_u *)(*(uint64_u *)&local_3c9[9] + (v103 << 3));
            v105 = *(uint16_u *)(a6 + 280) == 0;
            if (!v105) {
                v106 = *(ptr_u *)*(uint64_u *)(a6 + 272);
                if (v106 != NULL) {
                    v107 = *(uint32_u *)(v106->f0x10_64 + 28);
                    if (v107 == 12) {
                        if ((v104->f0x39_8 & 8) == 0) goto continue_b129;
                    } else if (v107 == 5 && (v104->f0x39_8 & 4) == 0) goto continue_b129;
                }
            }
            if (v104->f0xc_32 != 2) goto continue_b129;
            v108 = (struct s_14411b9b0_55 *)a7;
            if (v108 == NULL) {
                v109 = 0;
            } else {
                v109 = v108->f0x70_32;
                if (!v105) {
                    v110 = *(ptr_u *)*(uint64_u *)(a6 + 272);
                    if (v110 != NULL) {
                        if ((*(uint32_u *)(v110->f0x10_64 + 28) & 0xfffffffe) == 2) {
                            v109 = v108->f0x74_32;
                        }
                    }
                }
            }
            v111 = v104->f0x2c_32;
            if (v111 == 0) goto continue_b129;
            v112 = (void *)v104->f0x30_64;
            v113 = (uint64_t)v111 << 6;
            do {
                v114 = v112 + 36;
                sub_140057720(*(uint64_u *)&local_3c9[17], *(uint32_u *)v114, local_1c8, local_1e0);
                if ((uint8_t)sub_141749250((__clobbered_rcx & 0xffffffffffffff00) | v104->f0x38_8, v3, *(uint64_u *)&local_3c9[1], *(uint32_u *)v114, v102, v101, 0.0f >= *(float_u *)local_1c8, 0) != 0) {
                    v115 = *(ptr_u *)&local_3c9[33];
                    *(ptr_u *)local_348 = v3;
                    *(uint64_u *)&local_348[24] = 0;
                    *(ptr_u *)&local_348[8] = v104;
                    *(ptr_u *)&local_348[16] = v112;
                    v116 = *(ptr_u *)&local_3c9[25];
                    *(uint128_t *)local_2d8 = *(uint128_t *)v115;
                    v117 = *(uint64_u *)&local_3c9[1];
                    *(uint128_t *)&local_2d8[16] = *(uint128_t *)v116;
                    *(uint32_u *)local_2b8 = v117;
                    *(uint32_u *)&local_2b8[4] = v109;
                    sub_145d54040(local_348);
                }
                v112 = v112 + 64;
                v113 = v113 - 64;
            } while (v113 != 0);
        continue_b129:
            v103 = v103 + 1;
        } while (v103 != v100);
    } else {
        local_f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_108 = *(uint128_t *)a2;
        if ((uint8_t)sub_1426722d0(&local_108, &local_f8) != 0) {
            return;
        }
        local_118 = *(uint128_t *)a2;
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_118, 0,   &v118);
        if (!(2500.0f > as_f32((uint32_t)v118))) {
            return;
        }
        *(uint64_u *)local_348 = 0xffffffff00000050;
        v119 = (struct s_14411b9b0_35 *)sub_144f97130(48);
        if (v119 == NULL) {
            return;
        }
        if (v1 == NULL) {
            v120 = *(ptr_u *)&local_3c9[25];
            v121 = v2->f0x118_16;
            *(uint128_t *)v119 = *(uint128_t *)a2;
            *(uint128_t *)((void *)v119 + 16) = *(uint128_t *)v120;
            if (v121 == 0) {
                v122 = 0;
                v123 = 0;
                goto L_b138;
            }
            v124 = *(ptr_u *)v2->f0x110_64;
            v123 = 0;
        } else {
            v123 = v1->f0x70_32;
            if (v2->f0x118_16 == 0) {
                v125 = *(ptr_u *)&local_3c9[25];
                *(uint128_t *)v119 = *(uint128_t *)a2;
                *(uint128_t *)((void *)v119 + 16) = *(uint128_t *)v125;
                v122 = 0;
                goto L_b138;
            }
            v124 = *(ptr_u *)v2->f0x110_64;
            if (v124 != NULL && (*(uint32_u *)(v124->f0x10_64 + 28) & 0xfffffffe) == 2) {
                v123 = v1->f0x74_32;
            }
            v126 = *(ptr_u *)&local_3c9[25];
            *(uint128_t *)v119 = *(uint128_t *)a2;
            *(uint128_t *)((void *)v119 + 16) = *(uint128_t *)v126;
        }
        if (v124 == NULL) {
            v122 = 0;
        } else {
            v122 = *(uint32_u *)(v124->f0x10_64 + 28);
        }
    L_b138:
        v119->f0x20_32 = v122;
        v119->f0x24_32 = v123;
        local_128 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_138 = *(uint128_t *)a2;
        sub_141118a30(&local_138, &local_128, local_348, sub_14411b740, sub_14411b670, v119);
    }
    return;
}
