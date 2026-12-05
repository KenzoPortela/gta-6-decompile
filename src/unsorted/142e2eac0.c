#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e2eac0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000bf60.h"
#include "unsorted/140051d40.h"
#include "unsorted/140064010.h"
#include "unsorted/1401272f0.h"
#include "unsorted/140164480.h"
#include "unsorted/140178180.h"
#include "unsorted/1402af490.h"
#include "unsorted/140323580.h"
#include "unsorted/1403766b0.h"
#include "unsorted/14038bda0.h"
#include "unsorted/140465670.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140bbed00.h"
#include "unsorted/140d03110.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/140e5f1b0.h"
#include "unsorted/140ec2bd0.h"
#include "unsorted/140f36b30.h"
#include "unsorted/14104c7b0.h"
#include "unsorted/1410c19f0.h"
#include "unsorted/1410fea10.h"
#include "unsorted/14110eec0.h"
#include "unsorted/141158da0.h"
#include "unsorted/141205b90.h"
#include "unsorted/141a00280.h"
#include "unsorted/141a04b50.h"
#include "unsorted/141a04f50.h"
#include "unsorted/141df0d70.h"
#include "unsorted/141fdfec0.h"
#include "unsorted/141fdff00.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e58980.h"
#include "unsorted/144e66d30.h"
#include "unsorted/144f200a0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14513b900.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145805d20.h"
#include "unsorted/145ecc7c0.h"

void sub_142e2eac0(void)
{
    uint32_t v1, v2, v4, v7, v8, v10, v12, v13, v14, v19, v21, v22, v24, v26, v28, v36, v38, v40;
    bool v3, v9, v25, v30, v34, v37, v42, v46;
    void *v5, *v11;
    uint64_t v6, v15, v16, v17, v23, v35;
    struct s_142e2eac0_32 *v18;
    uint8_t v20;
    int64_t v27, v29, v31, v32, v33, v39, v41, v43, v44, v45;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_147c73a38;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_147c73a38;
            v3 = v1 == v2;
            *(uint32_u *)&g_147c73a38 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147c36680 << 4;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_147c36688;
                v6 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)((uint32_t)v6 >> 4) * 272 + ((uint32_t)v6 & 0xf)))) break;
                    if (v4 - 1 != (uint32_t)v6) {
                        v6 = (uint32_t)(v6 + 1);
                    } else {
                        break;
                    }
                }
            }
            sub_140465670(&g_147c73a38);
            v7 = *(uint32_u *)&g_147c73a38;
            for (;;) {
                if ((v7 & 0x1ff0000) == 0) {
                    v8 = *(uint32_u *)&g_147c73a38;
                    v9 = v7 == v8;
                    *(uint32_u *)&g_147c73a38 = v9 ? v7 + 1 : v8;
                    if (v7 != v8) {
                        v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                        continue;
                    }
                    v10 = *(uint32_u *)&g_147c36680;
                    v11 = *(ptr_u *)&g_147c36688;
                    v12 = v10 << 4;
                    if (v12 == 0) {
                        v13 = 0;
                    } else {
                        v13 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) break;
                            v14 = v13 + 1;
                            if (v12 == v14) {
                                v13 = v12;
                                break;
                            }
                            v13 = v14;
                        }
                    }
                    v15 = (uint64_t)(v10 & 0xfffffff) * 272;
                    v16 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4);
                    if (v16 == v15) {
                        sub_140323580(&g_147c73a38); return;
                    }
                    v17 = v16 + 16;
                    do {
                        v18 = *(ptr_u *)(v11 + v17 + 8);
                        if ((uint8_t)sub_141158da0(v18) == 0) {
                            sub_141a04b50(v18, 1);
                        } else {
                            sub_141fdfec0(v18);
                            if ((uint8_t)sub_141fdff00(v18) != 0) {
                                sub_145805d20(v18);
                            }
                            if ((v18->f0x40_8 & 2) != 0) {
                                sub_142e2ee90(v18);
                            } else if (v18->f0x89_8 == 1) {
                                sub_141a00280(v18);
                            }
                            if ((v18->f0x40_8 & 0x40) != 0) {
                                sub_142e2f850(v18);
                            }
                            sub_142e2fd00(v18);
                            sub_141205b90(v18);
                            sub_140d03110(v18);
                            if (v18->f0x7c4_32 != 0) {
                                v19 = v18->f0x79c0_32;
                                if (((uint8_t)v19 & 1) == 0) {
                                    v20 = v19;
                                } else {
                                    sub_142e2fdc0(v18);
                                    v21 = v18->f0x79c0_32 & 0xfffffffe;
                                    v18->f0x79c0_32 = v21;
                                    v20 = v21;
                                }
                                if ((v20 & 2) != 0) {
                                    sub_142e2ffd0(v18);
                                    v18->f0x79c0_8 = v18->f0x79c0_8 & 0xfd;
                                }
                                sub_14104c7b0(v18);
                            }
                        }
                        if (v13 == v12) {
                            v22 = v12;
                            goto continue_b69;
                        }
                        v22 = v13 + 1;
                        for (;;) {
                            if (v22 >= v12) {
                                if (v22 == v12) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) goto continue_b69;
                            v22 = v22 + 1;
                        }
                        v22 = v12;
                    continue_b69:
                        v17 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4) + 16;
                        v13 = v22;
                    } while (v17 != v15 + 16);
                    sub_140323580(&g_147c73a38); return;
                }
                v23 = v7;
                v24 = *(uint32_u *)&g_147c73a38;
                v25 = v7 == v24;
                *(uint32_u *)&g_147c73a38 = v25 ? v7 + 256 : v24;
                if (v7 != v24) {
                    v7 = v25 ? v23 : (uint64_t)v24;
                    continue;
                }
                v26 = ((uint32_t)*(uint64_u *)&g_147c73a40 >> 7) & 0xffffff;
                v27 = *(uint64_u *)&g_147c73a40;
                v28 = v26;
                while (v28 != 0) {
                    if (v27 < 4294967296) {
                        pause();
                        v27 = *(uint64_u *)&g_147c73a40;
                    } else {
                        v29 = *(uint64_u *)&g_147c73a40;
                        v30 = v27 == v29;
                        *(uint64_u *)&g_147c73a40 = v30 ? v27 + -4294967296 : v29;
                        v31 = v30 ? v27 : v29;
                        if (v27 == v31) goto L_b37;
                        v27 = v31;
                    }
                    v28 = v28 - 1;
                }
                v32 = *(uint64_u *)&g_147c73a40;
                do {
                    local_38 = v32;
                    for (; v32 <= 4294967295; v32 = local_38) {
                        if ((uint8_t)sub_140006180(&g_147c73a40, 1, &local_38) != 0) goto L_b37;
                    }
                    v33 = *(uint64_u *)&g_147c73a40;
                    v34 = v32 == v33;
                    *(uint64_u *)&g_147c73a40 = v34 ? v32 + -4294967296 : v33;
                    v32 = v34 ? v32 : v33;
                } while (local_38 != (uint64_t)v32);
            L_b37:
                v7 = v23;
            }
        } else {
            v35 = v1;
            v36 = *(uint32_u *)&g_147c73a38;
            v37 = v1 == v36;
            *(uint32_u *)&g_147c73a38 = v37 ? v1 + 0x10000 : v36;
            if (v1 != v36) {
                v1 = v37 ? v35 : (uint64_t)v36;
                continue;
            }
            v38 = ((uint32_t)*(uint64_u *)&g_147c73a48 >> 7) & 0xffffff;
            v39 = *(uint64_u *)&g_147c73a48;
            v40 = v38;
            while (v40 != 0) {
                if (v39 < 4294967296) {
                    pause();
                    v39 = *(uint64_u *)&g_147c73a48;
                } else {
                    v41 = *(uint64_u *)&g_147c73a48;
                    v42 = v39 == v41;
                    *(uint64_u *)&g_147c73a48 = v42 ? v39 + -4294967296 : v41;
                    v43 = v42 ? v39 : v41;
                    if (v39 == v43) goto L_b17;
                    v39 = v43;
                }
                v40 = v40 - 1;
            }
            v44 = *(uint64_u *)&g_147c73a48;
            do {
                local_38 = v44;
                for (; v44 <= 4294967295; v44 = local_38) {
                    if ((uint8_t)sub_140006180(&g_147c73a48, 1, &local_38) != 0) goto L_b17;
                }
                v45 = *(uint64_u *)&g_147c73a48;
                v46 = v44 == v45;
                *(uint64_u *)&g_147c73a48 = v46 ? v44 + -4294967296 : v45;
                v44 = v46 ? v44 : v45;
            } while (local_38 != (uint64_t)v44);
        L_b17:
            v1 = v35;
        }
    }
}

void sub_142e2ee90(struct s_142e2ee90_0 *a1)
{
    uint32_t v1, v4, v6, v7, v8, v11, v12, v18, v22, v24, v25, v26, v33, v38, v54, v60, v70, v92;
    struct s_142e2ee90_34 *v2;
    uint64_t v3, v9, v34, v55;
    void *v5, *v13, *v35, *v40, *v56, *v61, *v62, *v71, *v72;
    struct s_142e2ee90_35 *v10;
    uint8_t v14, v19, v42, v50, v67, v77, v120;
    struct s_142e2ee90_32 *v15, *v16, *v17;
    uint128_t v20, v21, v27, v28, v29, v30, v31, v43, v44, v45, v46, v47, v48, v51, v52, v58, v64, v65,
        v66, v69, v74, v75, v76, v79, v83, v84, v85, v87, v88, v89, v90, v91, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v119, v121, v122, v123, v124;
    struct s_142e2ee90_37 *v23;
    struct s_142e2ee90_39 *v32;
    struct s_142e2ee90_40 *v36;
    uint16_t v37;
    bool v39, v57, v68, v78, v94;
    struct s_142e2ee90_41 *v41, *v49, *v59, *v63, *v73;
    float v53, v80, v81, v82, v86, v93, v95;
    struct s_1450cb0e0_0 *v118;
    uint8_t local_1e8[32];
    uint8_t local_1c8[48];
    uint8_t local_198[20];
    uint8_t local_158[116];

    if ((uint8_t)sub_141a00b50(a1, 0x100000) != 0) {
        return;
    }
    v1 = a1->f0xb4_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)a1 + v3;
        if ((*(uint8_t *)(v5 + 197) & 1) != 0) goto continue_b8;
        v6 = *(uint32_u *)(v5 + 192);
        if (v6 == 0x1ffff) goto continue_b8;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
        if ((~v7 & v2->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            v4 = v4 + 1 - (v2->f0x0_64 == 0);
        }
    continue_b8:
        v3 = v3 + 112;
    } while ((uint64_t)v1 * 112 != v3);
    if (v4 == 0) {
        return;
    }
    if ((a1->f0x10_8 & 0x7f) != 0) {
        return;
    }
    v8 = a1->f0x28_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
    if (v10 == NULL) {
        return;
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
    if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
        return;
    }
    v12 = v10->f0x30_32;
    if ((v11 & v12) != v12) {
        return;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        return;
    }
    v14 = *(uint8_t *)(v13 + (uint32_t)v9 * v10->f0x8_32 + 48);
    if (v14 == 2) {
        v15 = (struct s_142e2ee90_32 *)sub_140d4def0(v8);
        if (v15 == NULL) {
            return;
        }
    } else {
        if (v14 != 3) {
            return;
        }
        v16 = (struct s_142e2ee90_32 *)sub_144f200a0(v8);
        v17 = (struct s_142e2ee90_32 *)sub_144e58980(v16->f0x9c_32);
        v15 = v17 == NULL ? v16 : v17;
    }
    v18 = v15->f0x9c_32;
    if ((uint8_t)sub_144e67180(v18) == 0) {
        return;
    }
    v19 = v15->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v19, v18, local_158) == 0) {
        v20 = 0;
    } else {
        v20 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v19 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_158 << 4));
    }
    sub_14104de60(a1, local_1e8, 1);
    v21 = v_fmul32x4(v20, v20);
    if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) {
        v22 = a1->f0x28_32;
        v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
        v24 = v22 & 0x1ffff;
        v25 = v23->f0x30_32;
        v26 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
        v27 = *(uint128_t *)(((((v22 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v24 * v23->f0x8_32 + v23->f0x0_64 : 0) + 80);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    sub_140bbed00(local_158);
    *(uint128_t *)local_158 = *(uint128_t *)local_1e8;
    *(uint32_u *)&local_158[88] = 2047;
    *(uint32_u *)&local_158[16] = 0x41f00000;
    if ((uint8_t)sub_14513b900(local_158) == 0) {
        return;
    }
    v33 = *(uint32_u *)&local_158[112];
    v34 = (uint64_t)v33 & 0xffff;
    if (v34 == 0xffff || (uint32_t)v34 > 4799) {
        return;
    }
    v35 = *(ptr_u *)&g_14a9e88c0;
    v36 = *(ptr_u *)(v35 + (v34 << 3) + 3120);
    if (v36 == NULL) {
        return;
    }
    v37 = v36->f0x8_16;
    v38 = v33 >> 16;
    v39 = v36->f0x48_16 != 0;
    if (v38 >= v37 || ((v37 != 0) | v39) == 0) {
        return;
    }
    v40 = (void *)v36->f0x0_64;
    if (v40 == NULL) {
        return;
    }
    v41 = v40 + (uint64_t)v38 * 52;
    v42 = v41->f0x2c_8;
    if (v42 == 0) {
        return;
    }
    v43 = v_shuffle32x4(v20, 0, 0, 1, 6, 3);
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = *(uint128_t *)local_1e8;
    v49 = v41;
    v50 = v42;
    v51 = 0;
    v52 = 0;
    v53 = 0.0f;
    do {
        v54 = (int16_t)v49->f0x26_16;
        v55 = v50;
        v56 = *(ptr_u *)(*(uint64_u *)(v35 + ((uint64_t)v49->f0x14_16 << 3) + 3120) + 16);
        v57 = v49 != v41;
        if (v57) {
            v58 = 0xccbebc20;
            v59 = NULL;
            do {
                v60 = *(uint32_u *)(v56 + ((uint64_t)v54 << 5) + 4);
                v61 = *(ptr_u *)(v35 + ((uint64_t)(uint16_t)v60 << 3) + 3120);
                if (v61 != NULL) {
                    v62 = *(ptr_u *)v61;
                    if (v62 != NULL) {
                        v63 = v62 + (uint64_t)(v60 >> 16) * 52;
                        if (!(((uint32_t)0x3800 >> ((uint32_t)*(uint8_t *)((void *)v63 + 43) & 0x1f)) & 1)) {
                            v64 = v_fsub32x4(*(uint128_u *)v63, *(uint128_u *)v49);
                            v65 = v_fmul32x4(v64, v52);
                            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                            v67 = (uint8_t)(v_fcmp_olt32x4(v58, v66) & v_fcmp_olt32x4(0, v66)) & 1;
                            v68 = v67 != 0;
                            if (!v68) {
                                v64 = v51;
                            }
                            v59 = v68 ? v63 : v59;
                            if (v67 == 0) {
                                v51 = v64;
                                goto continue_b54;
                            }
                            v51 = v64;
                            v58 = v66;
                            goto continue_b54;
                        }
                    }
                }
            continue_b54:
                v54 = v54 + 1;
                v55 = v55 - 1;
            } while (v55 != 0);
        } else {
            v69 = 0xccbebc20;
            v59 = NULL;
            do {
                v70 = *(uint32_u *)(v56 + ((uint64_t)v54 << 5) + 4);
                v71 = *(ptr_u *)(v35 + ((uint64_t)(uint16_t)v70 << 3) + 3120);
                if (v71 != NULL) {
                    v72 = *(ptr_u *)v71;
                    if (v72 != NULL) {
                        v73 = v72 + (uint64_t)(v70 >> 16) * 52;
                        if (!(((uint32_t)0x3800 >> ((uint32_t)*(uint8_t *)((void *)v73 + 43) & 0x1f)) & 1)) {
                            v74 = v_fsub32x4(*(uint128_u *)v73, *(uint128_u *)v49);
                            v75 = v_fmul32x4(v74, v_fcmp_olt32x4(0, v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43));
                            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                            v77 = (uint8_t)((uint32_t)v_fcmp_olt32x4(0, v76) & (uint32_t)v_fcmp_olt32x4(v69, v76)) & 1;
                            v78 = v77 != 0;
                            if (!v78) {
                                v74 = v51;
                            }
                            v59 = v78 ? v73 : v59;
                            if (v77 == 0) {
                                v51 = v74;
                                goto continue_b43;
                            }
                            v51 = v74;
                            v69 = v76;
                            goto continue_b43;
                        }
                    }
                }
            continue_b43:
                v54 = v54 + 1;
                v55 = v55 - 1;
            } while (v55 != 0);
        }
        if (v59 == NULL) {
            return;
        }
        if (v57) {
            v79 = v_fmul32x4(v51, v51);
            v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
            v81 = as_f32(rsqrtss(as_u32(v80)));
            v82 = v53 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v80) & as_u32(f32_fma(f32_fma(-0.5f, v81 * v81 * v80, 0.5f), v81, v81) * v80));
        } else {
            if (v53 != 0.0f) {
                return;
            }
            v83 = v_fsub32x4(v48, *(uint128_u *)v59);
            v84 = v_fmul32x4(v83, v83);
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v86 = as_f32(rsqrtss((uint32_t)v85));
            v82 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v85)), 0, 32) & insert128(v85, as_u32(f32_fma(f32_fma(-0.5f, v86 * v86 * as_f32((uint32_t)v85), 0.5f), v86, v86) * as_f32((uint32_t)v85)), 0, 32)));
        }
        if (!(v82 >= 35.0f)) goto continue_142e2f522;
        v87 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = rsqrtps(v89);
        v91 = v_fcmp_olt32x4(0, v89) & v_fmul32x4(v51, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90));
        *(uint128_t *)&local_1e8[16] = *(uint128_u *)v49;
        v92 = 0;
        do {
            v93 = (float)(int32_t)(-(v92 & 1) | 1);
            v94 = v92 > 2;
            if (v94) {
                v95 = 7.0f;
            } else {
                v95 = 0.0f;
            }
            *(uint64_u *)local_198 = 0;
            *(uint64_u *)&local_198[8] = 0x1ffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (v32->f0x1448_64 == 0) {
                *(uint32_u *)&local_198[16] = 0;
            }
            v96 = v_shuffle32x4((uint128_t)as_u32(v93), (uint128_t)as_u32(v93), 0, 0, 0, 0);
            v97 = (uint128_t)as_u32(v93 * 1.5707964f);
            v98 = v_ftosi_rtz32x4(v_fadd32x4(v96, (v96 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v99 = v_sitof32x4(v98);
            v100 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v99, v_fmuladd32x4(v99, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v97, v97, 0, 0, 0, 0)));
            v101 = v_fmul32x4(v100, v100);
            v102 = v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v103 = v_fmuladd32x4(v_fmul32x4(v101, v100), v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v100);
            v104 = v98 & u128(0x100000001, 0x100000001);
            v105 = v_select32x4(v_eq32x4(v104, 0), v103, v102);
            v106 = v_select32x4(v_sub32x4(0, v104), v103, v102);
            v107 = v_fmul32x4(v91, v_select32x4(v_eq32x4(v98 & u128(0x200000002, 0x200000002), 0), v105, v105 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v108 = v_fmul32x4(v91, v_select32x4(v_eq32x4(v_sub32x4(v98, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v106, v106 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v109 = v_shuffle32x4(v108, v108, 1, 0, 7, 7);
            v110 = v_fadd32x4(v107, v109);
            v111 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v109, v107), v110, 0, 4, 1, 5), v_shuffle32x4(v91, v110, 2, 1, 5, 7), 2, 1, 4, 6);
            v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
            v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = rsqrtps(v114);
            v116 = (uint128_t)as_u32((float)(int32_t)((((v94 ? v92 - 3 : v92) + 1) >> 1) * 5));
            sub_141a07230(local_1c8);
            v117 = (uint128_t)as_u32(35.0f - v53 + v95);
            *(uint128_t *)local_1c8 = v_fadd32x4(v_fmul32x4(v_fcmp_olt32x4(0, v114) & v_fmul32x4(v111, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115)), v_shuffle32x4(v116, v116, 0, 0, 0, 0)), v_fmuladd32x4(v91, v_shuffle32x4(v117, v117, 0, 0, 0, 0), *(uint128_u *)&local_1e8[16]));
            *(uint128_t *)&local_1c8[32] = v91;
            *(uint32_u *)&local_198[12] = *(uint32_u *)&local_198[12] | 0x102000;
            sub_141a072d0(a1, local_1c8);
            v118 = *(ptr_u *)local_198;
            if (v118 != NULL) {
                sub_1450cb0e0(v118, local_198);
            }
            v92 = v92 + 1;
        } while (v92 != 6);
        return;
    continue_142e2f522:
        v119 = v_shuffle32x4(v51, 0, 0, 1, 6, 3);
        v120 = v59->f0x2c_8;
        v121 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
        v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
        v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
        v124 = rsqrtps(v123);
        v49 = v59;
        v50 = v120;
        v52 = v_fcmp_olt32x4(0, v123) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), v119);
        v53 = v82;
    } while (v50 != 0);
    return;
}

void sub_142e2f850(struct s_142e2f850_0 *a1)
{
    struct s_142e2f850_32 *v1;
    uint128_t v2, v3, v4, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35;
    uint64_t v5;
    uint32_t v6, v8, v9, v10;
    struct s_142e2f850_33 *v7;
    float v11;
    void *v12, *v13;
    bool v17;
    struct s_1450cb0e0_0 *v36;
    struct s_1450cb0e0_0 *v37;
    struct s_1450cb0e0_0 *v38;
    struct s_1450cb0e0_0 *v39;
    struct s_1450cb0e0_0 *v40;
    struct s_1450cb0e0_0 *v41;
    uint8_t local_1e1;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint8_t local_1d8[48];
    uint8_t local_1a8[16];
    uint8_t local_168[64];
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = (struct s_142e2f850_32 *)sub_14104df20((uint8_t)a1->f0x10_32, a1->f0x28_32);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 2) {
        return;
    }
    if ((v1->f0xb1_8 & 4) != 0 || a1->f0x7a54_8 != 0) {
        return;
    }
    if ((uint8_t)sub_141a00b50(a1, 0xc00000) != 0) {
        return;
    }
    local_1e1 = 1;
    *(uint64_u *)&local_118[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[56] = 0x3f8000003f800000;
    *(uint128_t *)local_118 = 0;
    sub_144dc7dd0(v1, local_168, &local_1e1, local_118, 1);
    sub_144dc7690(local_118, &local_1e0, &local_1dc);
    v2 = *(uint128_t *)&local_118[16];
    v3 = *(uint64_u *)&local_118[32];
    v4 = (uint64_t)v2;
    v5 = sub_142e30a00(v1);
    v6 = a1->f0x70e0_32;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)&g_14a02ceb8;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((v6 ^ v9) > 0x1ffff || (v10 = v7->f0x30_32, (v9 & v10) != v10)) {
            v11 = -0.35f;
        } else {
            v12 = (void *)v7->f0x0_64;
            if (v12 == NULL) {
                v11 = -0.35f;
            } else {
                v13 = v12 + v8 * v7->f0x8_32;
                if (*(uint32_u *)(v13 + 0x2b58) != 1) {
                    v11 = -0.35f;
                } else {
                    v11 = *(float_u *)(g_146168480 + ((uint64_t)(*(int32_u *)(v13 + 0xb224) > 4) << 2));
                }
            }
        }
    } else {
        v11 = -0.35f;
    }
    v14 = local_1dc;
    v15 = *(uint128_t *)local_168;
    v16 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v4);
    v17 = (uint8_t)v5 == 0;
    if (v17) {
        v18 = v_fmul32x4(v3, u128(0x4040000040400000, 0x4040000040400000));
        v19 = (uint128_t)as_u32(v11 + 2.0f);
        v20 = (uint128_t)as_u32(v11 + 3.0f);
        v21 = local_1e0;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = v_fmuladd32x4(v4, v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)&local_168[16]);
        v24 = v_fmul32x4(v4, v_shuffle32x4(v20, v20, 0, 0, 0, 0));
        v25 = v_fadd32x4(v_fadd32x4(v16, v18), *(uint128_u *)&local_168[48]);
    } else {
        v26 = (uint128_t)as_u32(v11 + 2.0f);
        v27 = (uint128_t)as_u32(v11 + 3.0f);
        v18 = v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v3);
        v24 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v4);
        v28 = local_1e0;
        v22 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v23 = v_fadd32x4(v24, *(uint128_u *)&local_168[16]);
        v25 = v_fadd32x4(v_fadd32x4(v16, v18), *(uint128_u *)&local_168[48]);
    }
    v29 = v_fmul32x4(v22, v3);
    v30 = v_fadd32x4(v23, v29);
    v31 = sub_140378240(v1);
    local_128 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_128, local_1d8);
    v32 = (uint128_t)as_u32(*(float_u *)&local_1d8[8] - as_f32((uint32_t)v31));
    v33 = v_shuffle32x4(v2, v2, 0, 1, -1, 4);
    sub_145ecc7c0(local_1d8);
    *(uint128_t *)local_1d8 = v_shuffle32x4(v_fadd32x4(v_fsub32x4(v15, v18), v16), v32, 0, 1, 4, 3);
    if (v17) {
        v34 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v35 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v34, v2, 5, -1, -1, -1), v34, 0, 4, 2, 3), v2, 0, 1, 2, 5);
        *(uint128_t *)&local_1d8[32] = v35;
        *(uint32_u *)&local_1a8[12] = *(uint32_u *)&local_1a8[12] | 0x802000;
        sub_141a072d0(a1, local_1d8);
        v36 = *(ptr_u *)local_1a8;
        if (v36 != NULL) {
            sub_1450cb0e0(v36, local_1a8);
        }
        sub_145ecc7c0(local_1d8);
        *(uint128_t *)local_1d8 = v_shuffle32x4(v25, v32, 0, 1, 4, 3);
        *(uint128_t *)&local_1d8[32] = v35;
        *(uint32_u *)&local_1a8[12] = *(uint32_u *)&local_1a8[12] | 0x802000;
        sub_141a072d0(a1, local_1d8);
        v37 = *(ptr_u *)local_1a8;
        if (v37 != NULL) {
            sub_1450cb0e0(v37, local_1a8);
        }
        sub_145ecc7c0(local_1d8);
        *(uint128_t *)local_1d8 = v_shuffle32x4(v30, v32, 0, 1, 4, 3);
        *(uint128_t *)&local_1d8[32] = v35;
    } else {
        *(uint128_t *)&local_1d8[32] = v33;
        *(uint32_u *)&local_1a8[12] = *(uint32_u *)&local_1a8[12] | 0x802000;
        sub_141a072d0(a1, local_1d8);
        v38 = *(ptr_u *)local_1a8;
        if (v38 != NULL) {
            sub_1450cb0e0(v38, local_1a8);
        }
        sub_145ecc7c0(local_1d8);
        *(uint128_t *)local_1d8 = v_shuffle32x4(v25, v32, 0, 1, 4, 3);
        *(uint128_t *)&local_1d8[32] = v33;
        *(uint32_u *)&local_1a8[12] = *(uint32_u *)&local_1a8[12] | 0x802000;
        sub_141a072d0(a1, local_1d8);
        v39 = *(ptr_u *)local_1a8;
        if (v39 != NULL) {
            sub_1450cb0e0(v39, local_1a8);
        }
        sub_145ecc7c0(local_1d8);
        *(uint128_t *)local_1d8 = v_shuffle32x4(v30, v32, 0, 1, 4, 3);
        *(uint128_t *)&local_1d8[32] = v33;
    }
    *(uint32_u *)&local_1a8[12] = *(uint32_u *)&local_1a8[12] | 0x402000;
    sub_141a072d0(a1, local_1d8);
    v40 = *(ptr_u *)local_1a8;
    if (v40 != NULL) {
        sub_1450cb0e0(v40, local_1a8);
    }
    sub_145ecc7c0(local_1d8);
    *(uint128_t *)local_1d8 = v_shuffle32x4(v_fadd32x4(v_fsub32x4(v15, v24), v29), v32, 0, 1, 4, 3);
    *(uint128_t *)&local_1d8[32] = v33;
    *(uint32_u *)&local_1a8[12] = *(uint32_u *)&local_1a8[12] | 0x402000;
    sub_141a072d0(a1, local_1d8);
    v41 = *(ptr_u *)local_1a8;
    if (v41 != NULL) {
        sub_1450cb0e0(v41, local_1a8);
    }
    return;
}

uint64_t sub_142e2fd00(struct s_142e2fd00_0 *a1)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4, v7;
    uint8_t v6;
    uint8_t local_b8[116];

    v1 = a1->f0x7c4_32;
    if (v1 == a1->f0x7c0_32) {
        return v1;
    }
    v2 = a1->f0xb4_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = 0;
    do {
        v4 = (uint64_t)a1 + v3 + 208;
        v5 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4));
        v6 = ~(uint8_t)v5;
        if ((v6 & 7) == 0) {
            v7 = ((uint64_t)v5 & 0xffffffffffffff00) | v6;
            goto continue_b4;
        }
        sub_140bbed00(local_b8);
        *(uint128_t *)local_b8 = *(uint128_t *)v4;
        *(uint32_u *)&local_b8[88] = 2047;
        *(uint32_u *)&local_b8[16] = 0x41f00000;
        v7 = sub_14513b900(local_b8);
        if ((uint8_t)v7 != 0) {
            v7 = sub_142e30360(*(uint32_u *)&local_b8[112], a1);
        }
    continue_b4:
        v3 = v3 + 112;
    } while ((uint64_t)v2 * 112 != v3);
    return v7;
}

void sub_142e2fdc0(struct s_142e2fdc0_0 *a1)
{
    uint32_t v1, v2, v5, v8, v11, v12;
    uint64_t v3, v4, v6, v9, v10, v15, v16, v19, v29;
    bool v7;
    void *v13, *v17, *v18, *v21, *v30, *v31, *v32;
    float v14, v20, v25, v26, v27, v28;
    uint128_t v22, v23, v24;

    v1 = a1->f0xb4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = v3 + 112;
            v2 = v2 + ((uint32_t)*(uint8_t *)((void *)a1 + v3 + 197) & 1);
            v3 = v4;
        } while ((uint64_t)v1 * 112 != v3);
    }
    v5 = a1->f0x7c4_32;
    v6 = (uint64_t)v5 * 112;
    v7 = v5 == 0;
    if (v7) {
        v8 = 0;
    } else {
        v9 = 0;
        v8 = 0;
        do {
            v10 = (uint64_t)a1 + v9 + 2060;
            v11 = *(uint32_u *)v10;
            if (((uint8_t)v11 & 2) != 0) {
                *(uint32_u *)v10 = v11 | 0x4000000;
                v8 = v8 + 1;
            }
            v9 = v9 + 112;
        } while (v6 != v9);
    }
    v12 = v8 - v2 + v1;
    a1->f0x7a60_32 = v12;
    if (v7) {
        return;
    }
    v13 = (void *)a1 + 2000;
    v14 = f32_max_x86(40.0f / (float)(int64_t)(uint64_t)(v12 > 2 ? v12 : 2), 10.0f);
    v15 = 0;
    v16 = 0;
    do {
        v17 = v13 + v15 * 112;
        if ((*(uint8_t *)(v17 + 63) & 4) != 0) goto continue_142e2ff66;
        v18 = v17 + 88;
        *(uint32_u *)v18 = 0;
        v19 = 0;
        v20 = 0.0f;
        do {
            if (v16 == v19) goto continue_b15;
            v21 = v13 + v19;
            if ((*(uint8_t *)(v21 + 63) & 4) == 0) goto continue_b15;
            v22 = v_fsub32x4(*(uint128_t *)v17, *(uint128_u *)v21);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            v26 = as_f32(rsqrtss(as_u32(v25)));
            v27 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(-0.5f, v26 * v26 * v25, 0.5f), v26, v26) * v25));
            if (v14 > v27) {
                v20 = f32_fma(-(1.0f / v14), v27, 1.0f) + v20;
                *(float_u *)v18 = v20;
            }
        continue_b15:
            v19 = v19 + 112;
        } while (v6 != v19);
    continue_142e2ff66:
        v15 = v15 + 1;
        v16 = v16 + 112;
    } while (v15 != v5);
    v28 = a1->f0x58_f32;
    v29 = 0;
    do {
        v30 = (void *)a1 + v29;
        v31 = v30 + 2088;
        *(float_u *)v31 = v28 * *(float_u *)v31;
        v32 = v30 + 2063;
        *(uint8_t *)v32 = *(uint8_t *)v32 & 0xfb;
        v29 = v29 + 112;
    } while (v6 != v29);
    return;
}

void sub_142e2ffd0(struct s_142e2ffd0_0 *a1)
{
    uint32_t v1, v9, v20, v21, v22, v24, v25, v26;
    uint64_t v2, v5, v28, v29, v33, v34;
    uint16_t v3;
    void *v4, *v6, *v10, *v12, *v19, *v27, *v30;
    float v7, v8, v17, v18, v31, v32;
    uint8_t v11, v23;
    uint128_t v13, v14, v15, v16;

    v1 = a1->f0x7c4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 112;
    if (a1->f0x7a50_8 != 0) {
        v3 = a1->f0x7a08_16;
        v4 = (void *)a1->f0x7a00_64;
        v5 = ((uint32_t)v3 << 5) + (uint64_t)v4;
        v6 = (void *)a1 + 2000;
        v7 = 0.0f;
        do {
            if (v3 == 0) {
                v8 = f32_max_x86(0.0f, 0.2f * *(float_u *)(v6 + 80)) + f32_max_x86(5.0f, *(float_u *)(v6 + 76));
            } else {
                v9 = a1->f0x7a60_32;
                v10 = v4;
                v11 = 0;
                v8 = 3.4028235e38f;
                for (;;) {
                    v12 = v10 + 20;
                    if ((uint8_t)sub_142e30340((uint8_t)*(uint32_u *)v12, v9) == 0) {
                        v10 = v10 + 32;
                        if ((uint64_t)v10 != v5) continue;
                        if ((v11 & 1) != 0) goto continue_b18;
                        v8 = f32_max_x86(0.0f, 0.2f * *(float_u *)(v6 + 80)) + f32_max_x86(5.0f, *(float_u *)(v6 + 76));
                        goto continue_b18;
                    }
                    v13 = v_fsub32x4(*(uint128_t *)v6, *(uint128_u *)v10);
                    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    v17 = as_f32(rsqrtss((uint32_t)v16));
                    v18 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v16)), 0, 32) & insert128(v16, as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * as_f32((uint32_t)v16), 0.5f), v17, v17) * as_f32((uint32_t)v16)), 0, 32)));
                    v8 = f32_max_x86(5.0f, f32_min_x86(v8, v18));
                    if (*(float_u *)(v10 + 16) > v18) break;
                    v10 = v10 + 32;
                    if ((uint64_t)v10 == v5) goto continue_b18;
                    v11 = 1;
                }
                v19 = v6 + 60;
                v20 = *(uint32_u *)v19;
                v21 = v20 | 0x200000;
                *(uint32_u *)v19 = v21;
                v22 = *(uint32_u *)v12;
                if (((uint8_t)v22 & 8) == 0) {
                    v23 = v22;
                    v24 = v21;
                } else {
                    v25 = v20 | 0x200080;
                    *(uint32_u *)v19 = v25;
                    v23 = *(uint32_u *)v12;
                    v24 = v25;
                }
                if ((v23 & 4) != 0) {
                    v26 = v24 | 0x40;
                    *(uint32_u *)v19 = v26;
                    v23 = *(uint32_u *)v12;
                    v24 = v26;
                }
                if ((v23 & 1) != 0) {
                    *(uint32_u *)v19 = v24 | 0x10;
                }
                v27 = v6 + 64;
                *(uint32_u *)v27 = *(uint32_u *)v27 | *(uint32_u *)(v10 + 24);
            }
        continue_b18:
            v7 = v8 + v7;
            *(float_u *)(v6 + 84) = v8;
            v6 = v6 + 112;
        } while ((uint64_t)v6 != (uint64_t)a1 + v2 + 2000);
        v28 = a1->f0x7c4_32;
        v2 = v28 * 112;
    } else {
        v29 = 0;
        v7 = 0.0f;
        do {
            v30 = (void *)a1 + v29;
            v31 = f32_max_x86(0.0f, 0.2f * *(float_u *)(v30 + 2080)) + f32_max_x86(5.0f, *(float_u *)(v30 + 2076));
            v7 = v31 + v7;
            *(float_u *)(v30 + 2084) = v31;
            v29 = v29 + 112;
        } while (v2 != v29);
        v28 = v1;
    }
    if ((uint32_t)v28 != 0) {
        v32 = (float)(int64_t)(uint64_t)(uint32_t)v28 * a1->f0x64_f32;
        v33 = 0;
        do {
            v34 = (uint64_t)a1 + v33 + 2084;
            *(float_u *)v34 = v32 * *(float_u *)v34 * (1.0f / v7);
            v33 = v33 + 112;
        } while (v2 != v33);
    }
    return;
}

float sub_142e302d0(struct s_142e302d0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;
    uint128_t v4;

    if (a1 == NULL) {
        return 0.0f;
    }
    v1 = sub_1401781c0(*(uint32_u *)(a1->f0x20_64 + 1036));
    if ((uint8_t)v1 == 0) {
        v2 = a1->f0xfa_8;
        if ((uint8_t)(((v1 & 0xffffffffffffff00) | v2) - 5) > 1) {
            if (v2 != 1) {
                v3 = 0;
            } else {
                ((uint128_t (*)(FD_ANYARGS))sub_140ec32a0)(a1,   &v4);
                v3 = as_u32(as_f32((uint32_t)v4) * 1.6f);
            }
        } else {
            v3 = 0x41700000;
        }
    } else {
        v3 = 0x41a00000;
    }
    return as_f32(v3);
}

int8_t sub_142e30340(uint8_t a1, uint32_t a2)
{
    if ((a1 & 8) != 0) {
        if (a2 < 3) {
            return 0;
        }
    } else if (((a1 >> 2) & (a2 < 3)) != 0) {
        return 0;
    }
    return 1;
}

uint64_t sub_142e30360(uint32_t a1, struct s_142e30360_1 *a2)
{
    uint32_t v1, v3, v8, v15, v18, v22, v64, v65, v69, v70, v72, v73;
    void *v2, *v5, *v10, *v16;
    uint64_t v4, v11, v19, v24, v25, v62, v67;
    struct s_142e30360_33 *v6;
    uint16_t v7, v21;
    bool v9;
    struct s_142e30360_34 *v12;
    uint8_t v13, v23, v26, v39, v40, v44, v47;
    struct s_142e30360_35 *v14;
    struct s_142e30360_37 *v17;
    struct s_142e30360_38 *v20;
    float v27, v28, v34, v35, v36, v37, v38, v42, v43, v45, v46, v48, v58, v60, v61;
    struct s_142e30360_39 *v29;
    uint128_t v30, v31, v32, v33, v49, v50, v51, v52, v53, v54, v56, v59, v63, v68;
    int32_t v41, v55, v57;
    struct s_1450cb0e0_0 *v66;
    struct s_1450cb0e0_0 *v71;
    uint32_t local_18c;
    uint64_t local_188;
    uint8_t local_180[24];
    uint8_t local_168[48];
    uint8_t local_138[20];
    uint8_t local_f0[8];

    v1 = a1 & 0xffff;
    if (v1 == 0xffff) {
        return v1;
    }
    v2 = (void *)a2 + 0x74e4;
    v3 = a2->f0x74e0_32;
    v4 = (uint64_t)v3 << 2;
    v5 = (void *)a2 + v4 + 0x74e4;
    if (v3 != 0) {
        while (*(uint32_u *)v2 != a1) {
            if (v4 == 4) {
                v2 = v5;
                break;
            }
            v2 = v2 + 4;
            v4 = v4 - 4;
        }
    }
    if (v2 != v5 || v3 == a2->f0x74dc_32) {
        return v1;
    }
    a2->f0x74e0_32 = v3 + 1;
    *(uint32_u *)v5 = a1;
    if (v1 > 4799) {
        return v1;
    }
    v6 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120);
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v7 = v6->f0x8_16;
    v8 = a1 >> 16;
    v9 = v6->f0x48_16 != 0;
    if (v8 >= v7) {
        return (uint64_t)v6;
    }
    if (((v7 != 0) | v9) == 0) {
        return (uint64_t)v6;
    }
    v10 = (void *)v6->f0x0_64;
    if (v10 == NULL) {
        return (uint64_t)v6;
    }
    v11 = (uint64_t)v8 * 52;
    v12 = v10 + v11;
    v13 = v12->f0x2c_8;
    v6 = (struct s_142e30360_33 *)((v11 & 0xffffffffffffff00) | v13);
    if (v13 == 0) {
        return (uint64_t)v6;
    }
    v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_180[8] = v12;
    v15 = 0;
    do {
        v16 = *(ptr_u *)&g_14a9e88c0;
        v17 = (struct s_142e30360_37 *)(*(uint64_u *)(*(uint64_u *)(v16 + ((uint64_t)v12->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v12->f0x26_16 + v15) << 5));
        v18 = *(uint32_u *)((void *)v17 + 4);
        v19 = (uint64_t)v18 & 0xffff;
        if (v19 == 0xffff || (uint32_t)v19 > 4799) goto continue_b61;
        v20 = *(ptr_u *)(v16 + (v19 << 3) + 3120);
        if (v20 == NULL) goto continue_b61;
        v21 = v20->f0x8_16;
        v22 = v18 >> 16;
        v23 = v20->f0x48_16 != 0;
        if (v22 >= v21 || ((v21 != 0) | v23) == 0) goto continue_b61;
        v24 = v20->f0x0_64;
        if (v24 == 0) goto continue_b61;
        v25 = (uint64_t)v22 * 52;
        v26 = a2->f0x85_8;
        local_18c = v15;
        local_188 = (uint64_t)v12;
        *(ptr_u *)&local_180[16] = v17;
        *(uint64_u *)local_180 = v24 + v25;
        v27 = 0.0f;
        v28 = 0.0f;
        for (;;) {
            if (!(40.0f > v27)) break;
            v25 = sub_140e5f1b0(*(uint64_u *)&g_14a9e88c0, local_180, &local_188, local_f0, v12, 0);
            if ((uint8_t)v25 == 0) break;
            v29 = *(ptr_u *)local_180;
            v30 = *(uint128_u *)v29;
            v31 = *(uint128_u *)local_188;
            v32 = v_fsub32x4(v30, v31);
            v33 = v_fmul32x4(v32, v32);
            v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
            v35 = as_f32(rsqrtss(as_u32(v34)));
            v36 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v34) & as_u32(f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34));
            v28 = v36 + v28;
            if (v29->f0x2c_8 > 2) goto continue_b57;
            if (!(v28 > 6.0f)) goto continue_b57;
            if ((v17->f0x14_8 & 0x20) != 0) {
                v37 = 0.5f * v17->f0x8_f32;
            } else {
                v38 = v17->f0x8_f32;
                v39 = v17->f0x1b_8;
                v40 = v17->f0x1a_8;
                if (v39 == 0) {
                    v41 = v40;
                } else {
                    if (v40 != 0) {
                        v42 = 0.5f * v17->f0xc_f32;
                        v37 = f32_fma(v38, (float)(int32_t)(uint32_t)v39, v42);
                        v43 = f32_fma(v38, (float)(int32_t)(uint32_t)v40, v42);
                        goto L_b34;
                    }
                    v41 = v39;
                }
                v37 = 0.5f * (float)v41 * v38;
            }
            v43 = v37;
        L_b34:
            v44 = v26 & 1;
            if (v44 != 0) {
                v45 = 6.0f;
            } else {
                v45 = 4.0f;
            }
            v46 = v37 + v43;
            v47 = v44 & !(v45 >= v46);
            if (v47 != 0) {
                v48 = 6.0f;
            } else {
                v48 = 4.0f;
            }
            v49 = v_fsub32x4(v31, v30);
            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = rsqrtps(v52);
            v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49);
            v55 = f32_to_i32_trunc(v46 / v48);
            v56 = v_fadd32x4(v_fmul32x4(v54, u128(0x40c0000040c00000, 0x40c0000040c00000)), v30);
            v57 = v55 > 1 ? v55 : 1;
            v58 = f32_fma(-v48, (float)v57, v46) / (float)(v57 + 1);
            v59 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v54, v54, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 1, 2, 4, 7), 0x3f800000));
            v60 = v58 - v43 + 2.0f;
            v61 = v58 + v48;
            if (v47 == 0) {
                v62 = 1;
                for (;;) {
                    *(uint64_u *)local_138 = 0;
                    *(uint64_u *)&local_138[8] = 0x1ffff;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (v14->f0x1448_64 == 0) {
                        *(uint32_u *)&local_138[16] = 0;
                    }
                    sub_141a07230(local_168);
                    v63 = (uint128_t)as_u32(f32_fma(v61, (float)(int32_t)(v62 - 1), v60));
                    *(uint128_t *)local_168 = v_fmuladd32x4(v59, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v56);
                    *(uint128_t *)&local_168[32] = v54;
                    *(uint8_t *)&local_138[14] = *(uint8_t *)&local_138[14] | 4;
                    sub_141a072d0(a2, local_168);
                    v64 = a2->f0x7c0_32;
                    v65 = a2->f0x7c4_32;
                    v66 = *(ptr_u *)local_138;
                    if (v66 != NULL) {
                        sub_1450cb0e0(v66, local_138);
                    }
                    if (v65 == v64) {
                        v28 = 0.0f;
                        v26 = 0;
                        break;
                    }
                    if ((int32_t)v62 >= v55) {
                        v28 = 0.0f;
                        v26 = 0;
                        break;
                    }
                    v62 = (uint32_t)(v62 + 1);
                }
            } else {
                v67 = 1;
                for (;;) {
                    *(uint64_u *)local_138 = 0;
                    *(uint64_u *)&local_138[8] = 0x1ffff;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (v14->f0x1448_64 == 0) {
                        *(uint32_u *)&local_138[16] = 0;
                    }
                    sub_141a07230(local_168);
                    v68 = (uint128_t)as_u32(f32_fma(v61, (float)(int32_t)(v67 - 1), v60));
                    *(uint128_t *)local_168 = v_fmuladd32x4(v59, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v56);
                    *(uint128_t *)&local_168[32] = v54;
                    *(uint8_t *)&local_138[14] = *(uint8_t *)&local_138[14] | 2;
                    sub_141a072d0(a2, local_168);
                    v69 = a2->f0x7c0_32;
                    v70 = a2->f0x7c4_32;
                    v71 = *(ptr_u *)local_138;
                    if (v71 != NULL) {
                        sub_1450cb0e0(v71, local_138);
                    }
                    if (v70 == v69) {
                        v28 = 0.0f;
                        v26 = 0;
                        break;
                    }
                    if ((int32_t)v67 >= v55) {
                        v28 = 0.0f;
                        v26 = 0;
                        break;
                    }
                    v67 = (uint32_t)(v67 + 1);
                }
            }
        continue_b57:
            v72 = a2->f0x7c4_32;
            if (v72 == a2->f0x7c0_32) {
                return v72;
            }
            v27 = v36 + v27;
            v12 = *(ptr_u *)&local_180[8];
            v17 = *(ptr_u *)&local_180[16];
            v25 = v72;
        }
        v15 = local_18c;
        v6 = (struct s_142e30360_33 *)((v25 & 0xffffffffffffff00) | v12->f0x2c_8);
    continue_b61:
        v73 = v15 + 1;
        v15 = v73;
    } while (v15 < (uint8_t)(uint64_t)v6);
    return (uint64_t)v6;
}

int8_t sub_142e30a00(void *a1)
{
    uint8_t v1;
    uint32_t v2, v7, v10, v14;
    uint64_t v3, v11;
    void *v4, *v9, *v16;
    struct s_142e30a00_32 *v5;
    uint16_t v6, v13;
    bool v8, v15;
    struct s_142e30a00_33 *v12;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[65];

    local_88 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_88, local_78);
    if (sub_140f3a890(local_78) != 0) {
        v1 = 0;
    L_b2:
        return v1;
    }
    sub_14038bda0(local_68);
    *(ptr_u *)local_68 = a1;
    *(uint8_t *)&local_68[8] = 1;
    *(uint8_t *)&local_68[24] = *(uint8_t *)&local_68[24] | 0x48;
    *(uint32_u *)&local_68[12] = 0x41a00000;
    sub_1410feb20(local_68);
    if (*(uint8_t *)&local_68[64] != 1) {
        return 0;
    }
    if (!(1.5f > *(float_u *)&local_68[36])) {
        return 0;
    }
    v2 = *(uint32_u *)&local_68[40];
    v3 = (uint64_t)v2 & 0xffff;
    if (v3 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v3 > 4799) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14a9e88c0;
    v5 = *(ptr_u *)(v4 + (v3 << 3) + 3120);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x8_16;
    v7 = v2 >> 16;
    v8 = v5->f0x48_16 != 0;
    if (v7 >= v6) {
        return 0;
    }
    if (((v6 != 0) | v8) == 0) {
        return 0;
    }
    v9 = (void *)v5->f0x0_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = *(uint32_u *)&local_68[44];
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff || (uint32_t)v11 > 4799) {
        return 0;
    }
    v12 = *(ptr_u *)(v4 + (v11 << 3) + 3120);
    if (v12 == NULL) {
        return 0;
    }
    v13 = v12->f0x8_16;
    v14 = v10 >> 16;
    v15 = v12->f0x48_16 != 0;
    if (v14 >= v13 || ((v13 != 0) | v15) == 0) {
        return 0;
    }
    v16 = (void *)v12->f0x0_64;
    if (v16 != NULL) {
        if ((*(uint32_u *)(v9 + (uint64_t)v7 * 52 + 12) & 0x80000010) != 16) {
            v1 = (*(uint32_u *)(v16 + (uint64_t)v14 * 52 + 12) & 0x80000010) != 16;
            goto L_b2;
        }
    }
    return 0;
}
