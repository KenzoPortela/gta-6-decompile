#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14311cc70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400c71d0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/14031c540.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1406492d0.h"
#include "unsorted/1408feaf0.h"
#include "unsorted/140936a60.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/140bbed00.h"
#include "unsorted/141375c80.h"
#include "unsorted/142a777e0.h"
#include "unsorted/142e0a090.h"
#include "unsorted/142e0f620.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/14513b900.h"
#include "unsorted/145421400.h"

int32_t sub_14311cc70(struct s_14311cc70_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint32_t v1, v2, v5, v6, v12, v15, v19, v25, v28, v30, v31, v35, v39, v45, v47, v58, v59, v61, v67,
        v71, v76, v78, v80, v85, v86, v88, v89, v95, v96, v97, v108, v119;
    uint64_t v3, v11, v24, v36, v44, v49, v68, v82, v83, v84, v92, v93, v98, v100, v101, v105, v106, v110,
        v116, v121;
    struct s_14311cc70_32 *v4;
    void *v7, *v8, *v16, *v18, *v20, *v22, *v29, *v34, *v41, *v42, *v48, *v65, *v66, *v73, *v74, *v79,
        *v81, *v99, *v104, *v120;
    struct s_14311cc70_34 *v9;
    struct s_14311cc70_33 *v10;
    struct s_14311cc70_35 *v13;
    uint16_t v14, v38, v70, v107;
    int32_t v17, v23, v46, v50, v57, v63, v91, v112, v113, v114;
    uint128_t v21, v43, v51, v52, v53;
    struct s_14311cc70_36 *v26;
    uint8_t v27, v33, v55, v64, v72, v75, v87, v90, v94;
    float v32, v54;
    struct s_14311cc70_38 *v37;
    bool v40;
    struct s_14311cc70_39 *v56, *v60;
    struct s_14311cc70_40 *v62;
    struct s_14311cc70_41 *v69;
    struct s_14311cc70_42 *v77;
    struct s_14311cc70_45 *v102, *v103;
    int64_t v109, v115;
    struct s_14311cc70_46 *v111;
    struct s_14311cc70_47 *v117, *v118;
    struct s_14311cc70_48 *v122, *v123;
    uint32_t local_1c4;
    uint8_t local_1c0[4];
    uint8_t local_1b9[17];
    uint8_t local_1a4[12];
    uint8_t local_198[40];
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint8_t local_158[48];
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[116];
    uint128_t local_88;

    v1 = a1->f0x158_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return 0;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
    if (*(uint8_t *)(v8 + 48) != 2) {
        return 0;
    }
    if (sub_142e0fcf0(v1) == 0) {
        v9 = NULL;
        a1->f0x13a_8 = 0;
        return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    }
    v10 = (struct s_14311cc70_33 *)sub_141378970(v8);
    if (v10 == NULL) {
        v9 = NULL;
        a1->f0x13a_8 = 0;
        return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    }
    v9 = (struct s_14311cc70_34 *)v10->f0x18_64;
    v11 = sub_1400c71d0(v10->f0x350_8);
    if (v9 == NULL) {
        a1->f0x13a_8 = 0;
        return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)v11 != 0) {
        a1->f0x13a_8 = 0;
        return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    }
    v12 = a3 & 0xffff;
    if (v12 == 0xffff) {
        return 0;
    }
    if (v12 > 4799) {
        return 0;
    }
    v13 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v12 << 3) + 3120);
    if (v13 == NULL) {
        return 0;
    }
    v14 = v13->f0x8_16;
    v15 = a3 >> 16;
    if (((v15 < v14) & ((v13->f0x48_16 | v14) != 0)) != 1) {
        return 0;
    }
    v16 = (void *)v13->f0x0_64;
    if (v16 == NULL) {
        return 0;
    }
    v17 = v10->f0x138_32;
    v18 = (void *)a5;
    *(uint32_u *)v18 = v17;
    v19 = v9->f0x34_32;
    v20 = v16 + (uint64_t)v15 * 52;
    v21 = *(uint128_u *)v20;
    local_16c = 0xffffffff;
    *(ptr_u *)&local_1b9[9] = v20;
    v22 = (void *)v9->f0x38_64;
    v23 = v19 - v17;
    v24 = (uint32_t)(v23 < 50 ? v23 : 50);
    local_88 = v21;
    sub_142e0a3e0(v19, v22, &local_88, &local_16c, (v17 > 5 ? v17 : 5) - 5, 50, 0x7f7fffff);
    v25 = local_16c;
    if (v25 == -1) {
        return 0;
    }
    if (v25 == (uint32_t)(v24 + (uint32_t)v17 - 1)) {
        return 0;
    }
    v26 = *(ptr_u *)&local_1b9[9];
    *(uint8_t *)&local_158[23] = 0;
    *(uint32_u *)&local_158[16] = 0;
    *(uint64_u *)&local_128[8] = v24;
    *(uint32_u *)&local_198[36] = v19;
    *(uint128_t *)local_158 = 0;
    v27 = v26->f0x2c_8;
    if (v27 == 0) {
        *(uint32_u *)a4 = 0xffffffff;
        v28 = 0;
        v29 = NULL;
        *(uint32_u *)v18 = local_16c;
        v30 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    } else {
        *(uint32_u *)&local_198[12] = 0xffffffff;
        *(uint64_u *)&local_158[32] = 0;
        *(uint32_u *)&local_198[32] = 0;
        *(uint64_u *)&local_1b9[1] = 0;
        v31 = 0;
        v32 = 3.4028235e38f;
        v28 = 0;
        v33 = v27;
        do {
            v34 = *(ptr_u *)&g_14a9e88c0;
            v35 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v34 + ((uint64_t)v26->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v26->f0x26_16 + v31) << 5) + 4);
            if (v35 == a2) goto continue_b40;
            v36 = (uint64_t)v35 & 0xffff;
            if (v36 == 0xffff || (uint32_t)v36 > 4799) goto continue_b40;
            v37 = *(ptr_u *)(v34 + (v36 << 3) + 3120);
            if (v37 == NULL) goto continue_b40;
            v38 = v37->f0x8_16;
            *(uint64_u *)&local_168[8] = v35;
            v39 = v35 >> 16;
            v40 = v37->f0x48_16 != 0;
            if (v39 >= v38 || ((v38 != 0) | v40) == 0) {
                v26 = *(ptr_u *)&local_1b9[9];
            } else {
                v41 = (void *)v37->f0x0_64;
                v26 = *(ptr_u *)&local_1b9[9];
                if (v41 == NULL) goto continue_b40;
                v42 = v41 + (uint64_t)v39 * 52;
                v43 = *(uint128_u *)v42;
                *(ptr_u *)&local_198[16] = v42;
                if ((v43 >> 112) & 1) {
                    *(ptr_u *)local_198 = v42;
                    *(uint64_u *)local_108 = 0;
                    *(ptr_u *)local_168 = v26;
                    v44 = sub_1405814f0(v34, local_198, local_168, local_108, v26, 0xffffffff);
                    v45 = *(uint64_u *)&local_168[8];
                    if ((uint8_t)v44 != 0) {
                        v43 = *(uint128_u *)*(uint64_u *)local_198;
                    }
                } else {
                    v45 = *(uint64_u *)&local_168[8];
                }
                v46 = local_16c;
                local_170 = 0xffffffff;
                v47 = v9->f0x34_32;
                v48 = (void *)v9->f0x38_64;
                local_118 = v43;
                v49 = sub_142e0a3e0(v47, v48, &local_118, &local_170, (v46 > 10 ? v46 : 10) - 10, 50, 0x7f7fffff);
                v50 = local_170;
                v51 = v_fsub32x4(*(uint128_t *)(v49 + 64), v43);
                v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
                v55 = v50 != -1;
                *(uint32_u *)&local_198[12] = v32 > v54 ? v45 : *(uint32_u *)&local_198[12];
                if ((v55 & (v50 < v46)) != 0) {
                    v56 = (struct s_14311cc70_39 *)((v49 & 0xffffffffffffff00) | v55);
                } else {
                    v57 = *(uint32_u *)v18 + *(uint32_u *)&local_128[8];
                    if (v50 > v57) {
                        v56 = (struct s_14311cc70_39 *)(uint64_t)(uint32_t)v57;
                    } else {
                        v58 = v50 + 1;
                        local_1c4 = v28;
                        *(uint64_u *)&local_198[24] = (uint32_t)v50;
                        *(uint32_u *)local_1a4 = v58;
                        if (v58 != *(uint32_u *)&local_198[36]) {
                            v59 = *(uint64_u *)&local_198[24];
                            *(uint32_u *)local_1c0 = 0;
                            *(uint64_u *)&local_198[24] = v59 + 7;
                            v60 = (struct s_14311cc70_39 *)(uint64_t)v58;
                            do {
                                v61 = *(uint32_u *)&local_158[8];
                                if (v61 != 0) {
                                    v62 = *(ptr_u *)(*(uint64_u *)local_158 + ((uint64_t)((uint32_t)(uint64_t)v60 % v61) << 3));
                                    for (; v62 != NULL; v62 = v62->f0x8_64) {
                                        if ((uint32_t)(uint64_t)v60 == v62->f0x0_32) {
                                            v63 = *(uint64_u *)&local_198[24];
                                            v64 = 255;
                                            goto L_b81;
                                        }
                                    }
                                }
                                sub_140bbed00(local_108);
                                v65 = (void *)v9->f0x38_64;
                                *(ptr_u *)&local_158[40] = v60;
                                *(uint128_t *)local_108 = *(uint128_t *)(v65 + (uint64_t)(uint32_t)(uint64_t)v60 * 96 + 64);
                                *(uint32_u *)&local_108[88] = 0x3fff;
                                *(uint32_u *)&local_108[16] = 0x41a00000;
                                if ((uint8_t)sub_14513b900(local_108) == 0) {
                                    v64 = 255;
                                    v60 = *(ptr_u *)&local_158[40];
                                    v63 = *(uint64_u *)&local_198[24];
                                } else {
                                    v66 = *(ptr_u *)&local_1b9[9];
                                    if (*(uint16_u *)&local_108[112] != 0xffff) {
                                        v67 = *(uint32_u *)&local_108[112];
                                        v68 = (uint64_t)v67 & 0xffff;
                                        if (v68 != 0xffff && (uint32_t)v68 <= 4799) {
                                            v69 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v68 << 3) + 3120);
                                            if (v69 != NULL) {
                                                v70 = v69->f0x8_16;
                                                v71 = v67 >> 16;
                                                v72 = v69->f0x48_16 != 0;
                                                if (v71 < v70 && ((v70 != 0) | v72) != 0) {
                                                    v73 = (void *)v69->f0x0_64;
                                                    if (v73 != NULL) {
                                                        v74 = v73 + (uint64_t)v71 * 52;
                                                        if (v74 == v66) {
                                                            v64 = 255;
                                                            v60 = *(ptr_u *)&local_158[40];
                                                            v63 = *(uint64_u *)&local_198[24];
                                                            goto L_b81;
                                                        }
                                                        v75 = *(uint8_t *)(v74 + 44);
                                                        v64 = v75;
                                                        *(ptr_u *)&local_1a4[4] = v74;
                                                        if ((uint64_t)v74 == *(uint64_u *)&local_198[16]) {
                                                            if (v75 == 2) {
                                                                *(uint8_t *)local_198 = 1;
                                                                sub_1408feaf0(local_158, local_1a4, local_198);
                                                            }
                                                            v76 = *(uint32_u *)local_1c0;
                                                            *(uint32_u *)local_1c0 = ((uint64_t)v76 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v76 + 1);
                                                            v60 = *(ptr_u *)&local_158[40];
                                                            v63 = *(uint64_u *)&local_198[24];
                                                            goto L_b81;
                                                        }
                                                        if (v75 == 0) {
                                                            v60 = *(ptr_u *)&local_158[40];
                                                            v63 = *(uint64_u *)&local_198[24];
                                                            goto L_b81;
                                                        }
                                                        v77 = *(ptr_u *)&local_1a4[4];
                                                        v78 = 0;
                                                        do {
                                                            v79 = *(ptr_u *)&g_14a9e88c0;
                                                            v80 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v79 + ((uint64_t)v77->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v77->f0x26_16 + v78) << 5) + 4);
                                                            v81 = *(ptr_u *)(v79 + ((uint64_t)(uint16_t)v80 << 3) + 3120);
                                                            if (v81 == NULL) goto continue_b74;
                                                            v82 = *(uint64_u *)v81;
                                                            if (v82 == 0) goto continue_b74;
                                                            v83 = v82 + (uint64_t)(v80 >> 16) * 52;
                                                            if (v83 != *(uint64_u *)&local_198[16]) {
                                                                v84 = sub_14311dcf0(*(uint64_u *)&local_198[16], v83);
                                                                v77 = *(ptr_u *)&local_1a4[4];
                                                                if ((uint8_t)v84 == 0) {
                                                                    *(ptr_u *)local_128 = v77;
                                                                    *(uint64_u *)local_198 = 0;
                                                                    *(uint64_u *)local_168 = v83;
                                                                    if ((uint8_t)sub_1405814f0(v79, local_168, local_128, local_198, v77, 0xffffffff) != 0 && *(uint64_u *)local_168 == *(uint64_u *)&local_1b9[9] && *(uint64_u *)local_128 == *(uint64_u *)&local_198[16]) {
                                                                        if (*(uint8_t *)(*(uint64_u *)&local_1a4[4] + 44) == 2) {
                                                                            *(uint8_t *)local_1b9 = 1;
                                                                            sub_1408feaf0(local_158, local_1a4, local_1b9);
                                                                        }
                                                                        v85 = *(uint32_u *)local_1c0;
                                                                        *(uint32_u *)local_1c0 = ((uint64_t)v85 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v85 + 1);
                                                                    }
                                                                    v77 = *(ptr_u *)&local_1a4[4];
                                                                    goto continue_b74;
                                                                }
                                                            }
                                                            if (v64 == 2) {
                                                                *(uint8_t *)local_198 = 1;
                                                                sub_1408feaf0(local_158, local_1a4, local_198);
                                                                v77 = *(ptr_u *)&local_1a4[4];
                                                            }
                                                            v86 = *(uint32_u *)local_1c0;
                                                            *(uint32_u *)local_1c0 = ((uint64_t)v86 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v86 + 1);
                                                        continue_b74:
                                                            v87 = v77->f0x2c_8;
                                                            v88 = v78 + 1;
                                                            v78 = v88;
                                                            v64 = v87;
                                                        } while (v78 < v64);
                                                        v64 = v87;
                                                        v60 = *(ptr_u *)&local_158[40];
                                                        v63 = *(uint64_u *)&local_198[24];
                                                        goto L_b81;
                                                    }
                                                }
                                            }
                                        }
                                        v28 = local_1c4;
                                        v29 = *(ptr_u *)&local_1b9[1];
                                        v30 = 0;
                                        goto L_b126;
                                    }
                                    v64 = 255;
                                    v60 = *(ptr_u *)&local_158[40];
                                    v63 = *(uint64_u *)&local_198[24];
                                }
                            L_b81:
                                v89 = (uint64_t)v60 + 1;
                                *(uint32_u *)local_1a4 = v89;
                                if ((int32_t)(uint64_t)v60 >= v63) break;
                                v60 = (struct s_14311cc70_39 *)(uint64_t)v89;
                            } while (v89 != *(uint32_u *)&local_198[36]);
                            if (*(uint8_t *)local_1c0 == 0) {
                                v56 = (struct s_14311cc70_39 *)(uint64_t)v89;
                                v18 = (void *)a5;
                                v28 = local_1c4;
                            } else {
                                v90 = *(uint8_t *)local_1c0;
                                if (local_1c4 == 0) {
                                    v91 = (uint32_t)sub_1400f6200(10);
                                    v92 = (uint64_t)(uint32_t)v91 << 3;
                                    v93 = sub_144f97130(v91 < 0 ? 0xffffffffffffffff : v92);
                                    *(uint64_u *)&local_1b9[1] = v93;
                                    local_1c4 = v91;
                                    *(uint64_u *)&local_158[32] = (v93 & 0xffffffffffffff00) | 1;
                                    if (v91 == 0) {
                                        local_1c4 = 0;
                                        v94 = 0;
                                    } else {
                                        memset(*(uint64_u *)&local_1b9[1], 0, v92);
                                        v94 = 0;
                                    }
                                } else {
                                    v56 = *(ptr_u *)(*(uint64_u *)&local_1b9[1] + ((v90 % (uint64_t)local_1c4) << 3));
                                    for (; v56 != NULL; v56 = v56->f0x18_64) {
                                        if (v56->f0x0_32 != v90) continue;
                                        v56->f0x4_8 = 1;
                                        v18 = (void *)a5;
                                        v28 = local_1c4;
                                        goto L_b39;
                                    }
                                    v94 = *(uint8_t *)&local_158[32] == 0;
                                }
                                v95 = *(uint32_u *)&local_198[32] + 1;
                                *(uint32_u *)&local_198[32] = v95;
                                if (v95 == local_1c4 && v94 == 0) {
                                    v96 = local_1c4;
                                    v97 = (uint32_t)sub_1400f6200(v96);
                                    v98 = (uint64_t)v97 << 3;
                                    *(uint64_u *)&local_198[16] = v98;
                                    v99 = (void *)sub_144f97130((int32_t)v97 < 0 ? 0xffffffffffffffff : v98);
                                    memset(v99, 0, *(uint64_u *)&local_198[16]);
                                    if (v96 != 0) {
                                        v100 = local_1c4;
                                        v101 = 0;
                                        do {
                                            v102 = *(ptr_u *)(*(uint64_u *)&local_1b9[1] + (v101 << 3));
                                            while (v102 != NULL) {
                                                v103 = (struct s_14311cc70_45 *)v102->f0x18_64;
                                                v104 = v99 + ((uint64_t)(v102->f0x0_32 % v97) << 3);
                                                v102->f0x18_64 = *(uint64_u *)v104;
                                                *(ptr_u *)v104 = v102;
                                                v102 = v103;
                                            }
                                            v101 = v101 + 1;
                                        } while (v101 != v100);
                                    }
                                    if (*(uint64_u *)&local_1b9[1] != 0) {
                                        sub_144d9c130(*(uint64_u *)&local_1b9[1]);
                                    }
                                    *(ptr_u *)&local_1b9[1] = v99;
                                    local_1c4 = v97;
                                }
                                v105 = (v90 % (uint64_t)local_1c4) << 3;
                                v106 = *(uint64_u *)(*(uint64_u *)&local_1b9[1] + v105);
                                v56 = (struct s_14311cc70_39 *)sub_144f97130(32);
                                if (v56 == NULL) {
                                    *(ptr_u *)(*(uint64_u *)&local_1b9[1] + v105) = v56;
                                } else {
                                    v107 = *(uint16_u *)local_108;
                                    v56->f0x0_32 = v90;
                                    v56->f0x4_8 = 0;
                                    v56->f0x7_8 = *(uint8_t *)&local_108[2];
                                    v56->f0x5_16 = v107;
                                    v56->f0x8_32 = *(uint64_u *)&local_168[8];
                                    v56->f0xc_32 = v90;
                                    v56->f0x10_f32 = v54;
                                    v56->f0x18_64 = v106;
                                    *(ptr_u *)(*(uint64_u *)&local_1b9[1] + v105) = v56;
                                }
                                v18 = (void *)a5;
                                v28 = local_1c4;
                            }
                        } else {
                            v56 = (struct s_14311cc70_39 *)(uint64_t)v58;
                            v18 = (void *)a5;
                            v28 = local_1c4;
                        }
                    }
                }
            L_b39:
                v26 = *(ptr_u *)&local_1b9[9];
                v33 = v26->f0x2c_8;
                v32 = f32_min_x86(v54, v32);
            }
        continue_b40:
            v108 = v31 + 1;
            v31 = v108;
        } while (v31 < v33);
        *(uint32_u *)a4 = *(uint32_u *)&local_198[12];
        if ((int32_t)v28 < 1) {
            v29 = *(ptr_u *)&local_1b9[1];
            *(uint32_u *)v18 = local_16c;
            v30 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        } else {
            v29 = *(ptr_u *)&local_1b9[1];
            v109 = v28;
            v110 = 0;
            for (;;) {
                v111 = *(ptr_u *)(v29 + (v110 << 3));
                if (v111 != NULL) break;
                v110 = v110 + 1;
                if ((uint64_t)v109 == v110) {
                    *(uint32_u *)v18 = local_16c;
                    v30 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                    goto L_b126;
                }
            }
            v112 = 0;
            do {
                if (v111->f0x4_8 == 0) {
                    v113 = v111->f0xc_32;
                    if (v113 >= v112 && v32 >= v111->f0x10_f32) {
                        *(uint32_u *)a4 = v111->f0x8_32;
                        v112 = v113;
                    }
                }
                v111 = (struct s_14311cc70_46 *)v111->f0x18_64;
                if (v111 != NULL) continue;
                v114 = v110 + 1;
                if (v114 >= (int32_t)v28) continue;
                v115 = (int64_t)v114 + 1;
                for (;;) {
                    v111 = *(ptr_u *)(v29 + (v115 << 3) - 8);
                    if (v111 != NULL) break;
                    if (v115 < v109) {
                        v115 = v115 + 1;
                    } else {
                        break;
                    }
                }
                v110 = v115 - 1;
            } while (v111 != NULL);
            *(uint32_u *)v18 = local_16c;
            v30 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        }
    }
L_b126:
    if (v28 != 0) {
        v116 = 0;
        do {
            v117 = *(ptr_u *)(v29 + (v116 << 3));
            while (v117 != NULL) {
                v118 = (struct s_14311cc70_47 *)v117->f0x18_64;
                sub_144d9c130(v117);
                v117 = v118;
            }
            v116 = v116 + 1;
        } while (v116 != v28);
    }
    if (v29 != NULL) {
        sub_144d9c130(v29);
    }
    v119 = *(uint32_u *)&local_158[8];
    v120 = *(ptr_u *)local_158;
    if (v119 != 0) {
        v121 = 0;
        for (;;) {
            v122 = *(ptr_u *)(v120 + (v121 << 3));
            if (v122 != NULL) {
                for (;;) {
                    v123 = (struct s_14311cc70_48 *)v122->f0x8_64;
                    sub_144d9c130(v122);
                    if (v123 == NULL) break;
                    v122 = v123;
                }
            }
            v121 = v121 + 1;
            if (v121 >= v119) break;
        }
    }
    if (v120 == NULL) {
        return v30;
    }
    sub_144d9c130(v120);
    return v30;
}

int32_t sub_14311d7d0(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v2, v6, v9, v16, v17, v27, v33, v35, v36, v40, v44, v52, v60;
    void *v3, *v7, *v12, *v18, *v22, *v34, *v38, *v39, *v46, *v47;
    struct s_14311d7d0_32 *v4;
    uint16_t v5, v43;
    struct s_14311d7d0_33 *v8;
    uint8_t v10, v45;
    struct s_142a78000_0 *v11;
    int32_t v13, v14, v19, v20, v21, v23, v24, v49, v50, v51;
    uint64_t v15, v25, v41;
    uint128_t v26, v29, v30, v31, v48, v54, v55, v56, v57;
    float v28, v32, v37, v53, v58, v59;
    struct s_14311d7d0_35 *v42;
    uint32_t local_14c;
    uint8_t local_148[40];
    uint8_t local_120[16];
    uint64_t local_110;
    uint8_t local_108[16];
    uint64_t local_f0;

    sub_140936f40(local_108);
    v1 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    sub_140b84d70(local_108, &local_f0, 1);
    sub_145421400(local_108, local_f0);
    v2 = a2 & 0xffff;
    if (v2 == 0xffff) {
        return 0;
    }
    if (v2 > 4799) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = *(ptr_u *)(v3 + ((uint64_t)v2 << 3) + 3120);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x8_16;
    v6 = a2 >> 16;
    if (((v6 >= v5) | ((v4->f0x48_16 == 0) & (v5 == 0))) != 0) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_14311d7d0_33 *)local_f0;
    v9 = v8->f0x2f9c0_32;
    v10 = v8->f0x2f990_8 == 3;
    if (((((uint8_t)v9 & 4) == 0) & v10) != 1) {
        v11 = (struct s_142a78000_0 *)v8->f0x2fa00_64;
        *(ptr_u *)&local_148[24] = a3;
        if ((uint8_t)sub_142a78000(v11) == 0 && (v10 & (uint8_t)((v9 & 4) >> 2)) == 0) {
            return v1;
        }
        v12 = *(ptr_u *)&local_108[8];
        v13 = *(uint32_u *)a4;
        v14 = *(uint32_u *)v12 - 1;
        v15 = (uint32_t)(~(v13 >> 31) & v13);
        for (;;) {
            if ((int32_t)v15 >= v14) {
                return v1;
            }
            sub_142a77e50(v12, local_148, (uint32_t)v15);
            if (*(uint32_u *)local_148 != a2) {
                v15 = (uint32_t)v15 + 1;
            } else {
                v16 = v15 + 1;
                sub_142a77e50(v12, local_148, v16);
                v17 = *(uint32_u *)local_148;
                if (v17 != a2) {
                    *(uint32_u *)*(uint64_u *)&local_148[24] = v17;
                    *(uint32_u *)a4 = v15;
                    return v1;
                }
                v15 = v16;
            }
        }
    }
    v18 = *(ptr_u *)&local_108[8];
    v19 = *(uint32_u *)a4;
    local_14c = a1;
    *(ptr_u *)&local_120[8] = a4;
    v20 = *(uint32_u *)v18;
    v21 = v19 + 35;
    v22 = v7 + (uint64_t)v6 * 52;
    v23 = v19 == -1 ? v20 : (v20 < v21 ? v20 : v21);
    v24 = ~(v19 >> 31) & v19;
    if (v24 >= v23) {
        v25 = 0xffffffff;
    } else {
        v26 = *(uint128_u *)v22;
        v27 = v24;
        v28 = 3.4028235e38f;
        v25 = 0xffffffff;
        do {
            sub_142a778a0(v18, local_148, v27);
            v29 = v_fsub32x4(*(uint128_t *)local_148, v26);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
            v25 = v28 > v32 ? v27 : (uint32_t)v25;
            v33 = v27 + 1;
            v27 = v33;
            v28 = f32_min_x86(v32, v28);
        } while ((uint32_t)v23 != v27);
    }
    if ((uint32_t)v25 == (uint32_t)(v23 - 1)) {
        return 0;
    }
    v34 = v22 + 44;
    v35 = local_14c;
    if (*(uint8_t *)v34 == 0) {
        *(uint32_u *)*(uint64_u *)&local_120[8] = v25;
        return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    }
    *(ptr_u *)&local_148[24] = a3;
    *(uint32_u *)&local_148[36] = v25 + 10;
    v36 = 0;
    v37 = 3.4028235e38f;
    do {
        v38 = v22 + 20;
        v39 = v22 + 38;
        v40 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v3 + ((uint64_t)*(uint16_u *)v38 << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)v39 + v36) << 5) + 4);
        if (v40 != v35) {
            v41 = (uint64_t)v40 & 0xffff;
            if (v41 != 0xffff && (uint32_t)v41 <= 4799) {
                v42 = *(ptr_u *)(v3 + (v41 << 3) + 3120);
                if (v42 != NULL) {
                    v43 = v42->f0x8_16;
                    v44 = v40 >> 16;
                    v45 = v42->f0x48_16 != 0;
                    if (v44 < v43 && ((v43 != 0) | v45) != 0) {
                        v46 = (void *)v42->f0x0_64;
                        if (v46 != NULL) {
                            v47 = v46 + (uint64_t)v44 * 52;
                            v48 = *(uint128_u *)v47;
                            if ((v48 >> 112) & 1) {
                                *(uint64_u *)local_148 = 0;
                                *(ptr_u *)local_120 = v47;
                                local_110 = (uint64_t)v22;
                                if ((uint8_t)sub_1405814f0(v3, local_120, &local_110, local_148, v22, 0xffffffff) != 0) {
                                    v48 = *(uint128_u *)*(uint64_u *)local_120;
                                }
                                v18 = *(ptr_u *)&local_108[8];
                            }
                            v49 = *(uint32_u *)v18;
                            v50 = *(uint32_u *)&local_148[36];
                            v51 = v49 >= v50 ? v50 : v49;
                            v52 = v25;
                            v53 = 3.4028235e38f;
                            for (;;) {
                                if (((int32_t)v25 > v51 ? (uint32_t)v25 : (uint32_t)v51) == v52) break;
                                sub_142a778a0(v18, local_148, v52);
                                v54 = v_fsub32x4(*(uint128_t *)local_148, v48);
                                v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                                v58 = as_f32(rsqrtss((uint32_t)v57));
                                v59 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v57)), 0, 32) & insert128(v57, as_u32(f32_fma(f32_fma(-0.5f, v58 * v58 * as_f32((uint32_t)v57), 0.5f), v58, v58) * as_f32((uint32_t)v57)), 0, 32)));
                                v52 = v52 + 1;
                                v53 = f32_min_x86(v59, v53);
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v3 + ((uint64_t)*(uint16_u *)v38 << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)v39 + v36) << 5) + 27) == 0) {
                                v53 = v53 * 1.5f;
                            }
                            a3 = *(ptr_u *)&local_148[24];
                            v35 = local_14c;
                            if (v37 > v53) {
                                *(uint32_u *)a3 = v40;
                                v37 = v53;
                                goto continue_b41;
                            }
                        }
                    }
                }
            }
        }
    continue_b41:
        v60 = v36 + 1;
        v36 = v60;
    } while (v36 < *(uint8_t *)v34);
    *(uint32_u *)*(uint64_u *)&local_120[8] = v25;
    return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
}

int8_t sub_14311dcf0(struct s_14311dcf0_0 *a1, uint64_t a2)
{
    uint8_t v1;
    void *v2, *v3, *v7;
    uint64_t v4, v5, v8;
    uint32_t v6;
    bool v9;

    if (((a2 == 0) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = a1->f0x2c_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = *(ptr_u *)(*(uint64_u *)(v2 + ((uint64_t)a1->f0x14_16 << 3) + 3120) + 16);
    v4 = (int16_t)a1->f0x26_16;
    v5 = (uint64_t)v1 - 1;
    do {
        v6 = *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v4 << 5) + 4);
        v7 = *(ptr_u *)(v2 + ((uint64_t)(uint16_t)v6 << 3) + 3120);
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = (uint64_t)(v6 >> 16) * 52 + *(uint64_u *)v7;
        }
        v9 = v8 == a2;
        if (v9) break;
        v4 = v4 + 1;
        v5 = v5 - 1;
    } while (v5 != -1);
    return v9;
}
