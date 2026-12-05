#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14258b150.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140051f40.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140073760.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400b1370.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/14055f9b0.h"
#include "unsorted/140610570.h"
#include "unsorted/1409d9030.h"
#include "unsorted/140e28840.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/140fa8740.h"
#include "unsorted/1414b29a0.h"
#include "unsorted/142571370.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9df60.h"
#include "unsorted/144da2360.h"
#include "unsorted/144db64d0.h"
#include "unsorted/144db65a0.h"
#include "unsorted/144e4f360.h"
#include "unsorted/144e4f490.h"
#include "unsorted/144e4f4a0.h"
#include "unsorted/144e4f4b0.h"
#include "unsorted/144e4f4e0.h"
#include "unsorted/144e6fbd0.h"
#include "unsorted/144e700f0.h"
#include "unsorted/144e70150.h"
#include "unsorted/144f82ed0.h"
#include "unsorted/144fc59d0.h"
#include "unsorted/144fd5f70.h"
#include "unsorted/1455ae730.h"

void sub_14258b150(struct s_14258b150_0 *a1, struct s_14258b150_1 *a2, int32_t a3)
{
    uint32_t v1, v5, v13, v14, v15, v16, v17, v19, v25, v28, v31, v32, v34, v36, v41, v45, v52, v55, v56,
        v59, v60, v73, v74, v77, v80, v81, v89, v91, v93, v94, v97, v98, v99, v110, v111, v113, v123;
    uint64_t v2, v3, v11, v22, v27, v30, v35, v40, v44, v47, v54, v57, v58, v62, v64, v68, v69, v75, v76,
        v78, v82, v83, v84, v92, v96, v100, v101, v102, v103, v109, v115, v122, v126, v127, v129, v130,
        v132, v134, v135;
    struct s_14258b150_32 *v4;
    void *v6, *v18, *v37, *v39, *v42, *v43, *v46, *v49, *v51, *v53, *v79, *v86, *v87, *v121, *v124, *v131;
    struct s_14258b150_33 *v7;
    uint128_t v8, v9;
    uint16_t v10;
    uint8_t v12, v23, v24, v29, v63, v114, v120, v125, v128, v133;
    struct s_14258b150_34 *v20;
    struct s_14258b150_35 *v21, *v70, *v71;
    struct s_1409db960_0 *v26;
    bool v33, v72, v105, v119, v138;
    struct s_1455ae730_0 *v38;
    int32_t v48, v104, v106;
    struct s_14258b150_36 *v50;
    struct s_14258b150_38 *v61;
    v256_t v65, v66, v67;
    struct s_144d9df60_0 *v85;
    struct s_14258b150_41 *v88;
    struct s_14258b150_42 *v90, *v95;
    struct s_14258b150_46 *v107;
    struct s_14258b150_47 *v108, *v116, *v118, *v136, *v137;
    struct s_14258b150_49 *v112;
    struct s_14258b150_51 *v117;
    uint8_t local_308[72];
    uint32_t local_2bc;
    uint8_t local_2b8[48];
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_27c;
    uint8_t local_278[48];
    uint8_t local_248[112];

    v1 = a1->f0x14_32;
    *(ptr_u *)&local_308[64] = a2;
    v2 = (uint64_t)a1 + (int64_t)a3 * 160 + 32;
    v3 = (uint64_t)v1 << 4;
    *(uint64_u *)&local_308[48] = v2;
    v4 = (struct s_14258b150_32 *)(((~v1 & 1) << 4) + v2);
    v4->f0x4_32 = 0;
    v5 = *(uint32_u *)(v3 + v2 + 4);
    *(ptr_u *)&local_308[56] = v4;
    if (v5 != 0) {
        v6 = *(ptr_u *)&local_308[48];
        *(ptr_u *)&local_278[32] = (void *)a1 + 32;
        v7 = *(ptr_u *)(v6 + v3 + 8);
        *(ptr_u *)&local_278[40] = (void *)a2 + 96;
        *(ptr_u *)&local_2b8[40] = (void *)v7 + v5 + ((uint64_t)v5 * 9 + (uint64_t)v5 * 18);
        *(ptr_u *)&local_278[24] = (void *)a2 + 88;
        do {
            v8 = *(uint128_u *)v7;
            v9 = *(uint128_u *)((void *)v7 + 12);
            v10 = v7->f0x1a_16;
            *(uint64_u *)&local_308[40] = v7->f0x0_32;
            *(uint128_u *)&local_2b8[12] = v9;
            *(uint128_t *)local_2b8 = v8;
            v11 = sub_14258be00(a1, local_2b8, a2);
            v12 = (uint8_t)v11 ^ 1;
            if ((uint8_t)sub_144f82ed0(local_2b8) == 0) {
                v13 = a2->f0x14_32;
                if (v13 != 0) {
                    v14 = v13 - 1;
                    v15 = (uint32_t)*(uint64_u *)&local_308[40] & 0xfffffff;
                    v16 = *(uint32_u *)(a2->f0x18_64 + (uint64_t)v14 * 12) & 0xfffffff;
                    if ((uint8_t)(v16 != 0xfffffff ? (uint32_t)((v15 == v16) & (v15 != 0xfffffff)) : (uint32_t)(v15 == 0xfffffff)) == 1) {
                        a2->f0x14_32 = v14;
                    }
                }
                v17 = a2->f0x24_32;
                if (v17 != a2->f0x20_32) {
                    v18 = (void *)a2->f0x28_64;
                    a2->f0x24_32 = v17 + 1;
                    *(uint32_u *)(v18 + ((uint64_t)v17 << 2)) = *(uint64_u *)&local_308[40];
                    v12 = 1;
                }
            }
            v19 = (uint32_t)v10 & 0x1f;
            v20 = (struct s_14258b150_34 *)sub_144e4f4e0(*(uint8_t *)&local_2b8[22]);
            if ((*(uint16_u *)&local_2b8[26] & 0x1e0) != 160) {
                v21 = NULL;
            } else {
                v22 = a1->f0x168e0_64;
                if (v22 == 0) {
                    if (v19 - 7 > 1) {
                        v23 = 0;
                        goto L_b18;
                    }
                } else if ((uint8_t)((fn_t)v22)(*(uint64_u *)&local_308[40])   == 0) {
                    v23 = 0;
                    goto L_b18;
                }
                if (a1->f0x0_32 == 0 || a1->f0x0_32 == 2) {
                    v24 = a1->f0x166c8_32 != 0;
                    if ((v12 & v24) != 1) {
                        v23 = v24;
                    } else {
                        v25 = a1->f0x16918_32;
                        a1->f0x16918_32 = v25 + 1;
                        v12 = v25 > 511 ? 0 : (uint32_t)v12;
                        v23 = 1;
                    }
                } else {
                    v23 = 0;
                }
            L_b18:
                if (v12 == 0) {
                    v21 = NULL;
                } else {
                    v26 = *(ptr_u *)&g_147bc5d90;
                    if (v26 == NULL) {
                        __trap("bp");
                    }
                    v21 = (struct s_14258b150_35 *)sub_1409db960(v26, *(uint64_u *)&local_308[40], 0);
                    if (((v21 != NULL) & v23) != 1) {
                        v12 = v21 == NULL ? 0 : (uint32_t)v12;
                    } else {
                        v27 = a1->f0x168d8_64;
                        if (v27 == 0) {
                            v21->f0x90_32 = 0;
                        } else {
                            v28 = (uint32_t)((fn_t)v27)(*(uint8_t *)&local_2b8[23], *(uint64_u *)&local_308[40]);
                            v21->f0x90_32 = v28;
                            if (v28 != 0) {
                                a1->f0x16988_8 = 1;
                                v29 = 0;
                                goto L_b62;
                            }
                        }
                    }
                }
            }
            if (v12 == 0) {
                if (v21 == NULL) goto L_b70;
                v29 = 0;
            } else {
                v30 = *(uint64_u *)&local_308[40];
                v31 = (uint32_t)v30 & 0xfffffff;
                v32 = ((uint64_t)v31 * 0x104949cd) >> 37;
                v33 = v31 == 0xfffffff;
                v34 = v33 ? 0x824a4e : v32;
                v35 = *(uint64_u *)(*(uint64_u *)&local_278[32] + (uint64_t)(v33 ? 189 : v31 - v32 * 503) * 160 + 72) + ((uint64_t)(v34 >> 5) << 2);
                *(uint32_u *)v35 = *(uint32_u *)v35 & rol32(0xfffffffe, (uint8_t)v34 & 0x1f);
                *(uint64_u *)local_248 = 128;
                sub_144da2470(v20->f0x8_32, v20->f0xc_32, &local_27c, v30);
                VCALL(v20, 20)(v20, local_27c, local_248);
                v36 = *(uint32_u *)&local_248[4];
                if (v36 != 0) {
                    v37 = NULL;
                    do {
                        v38 = *(ptr_u *)&local_308[64];
                        local_2bc = *(uint32_u *)(local_308 + (uint64_t)v37 + 200);
                        sub_1455ae730(v38, local_278, &local_2bc);
                        v39 = *(ptr_u *)local_278;
                        v40 = *(uint32_u *)&local_278[12];
                        if (*(uint8_t *)&local_278[16] == 0) {
                            v41 = *(uint16_u *)(v39 + (v40 << 4) + 12);
                        } else {
                            v42 = v39 + (v40 << 4);
                            *(uint16_u *)(v42 + 4) = 0xffff;
                            *(uint32_u *)(v42 + 8) = 0xfffffff;
                            *(uint16_u *)(v42 + 12) = 0;
                            v41 = 0;
                        }
                        v37 = v37 + 4;
                        *(uint16_u *)(v39 + (v40 << 4) + 12) = v41 - 1;
                    } while ((uint64_t)v36 << 2 != (uint64_t)v37);
                }
                a2 = *(ptr_u *)&local_308[64];
                if ((*(uint8_t *)&local_2b8[24] & 2) != 0 && ((uint32_t)*(uint16_u *)&local_2b8[26] & 0x180) == 0) {
                    sub_144e700f0(&local_2bc, *(uint64_u *)&local_308[40]);
                    if ((~local_2bc & 0xfffffff) != 0) {
                        sub_1455ae730(a2, local_278, &local_2bc);
                        v43 = *(ptr_u *)local_278;
                        v44 = *(uint32_u *)&local_278[12];
                        if (*(uint8_t *)&local_278[16] == 0) {
                            v45 = *(uint16_u *)(v43 + (v44 << 4) + 12);
                        } else {
                            v46 = v43 + (v44 << 4);
                            *(uint16_u *)(v46 + 4) = 0xffff;
                            *(uint32_u *)(v46 + 8) = 0xfffffff;
                            *(uint16_u *)(v46 + 12) = 0;
                            v45 = 0;
                        }
                        *(uint16_u *)(v43 + (v44 << 4) + 12) = v45 - 1;
                    }
                }
                if ((uint8_t)sub_144e70150(*(uint64_u *)&local_308[40]) != 0) {
                    v47 = *(uint64_u *)&g_148fdce30;
                    sub_144e4f4b0(*(uint32_u *)local_2b8, *(uint8_t *)&local_2b8[22], &local_280);
                    v48 = local_280 & 0x3fffff;
                    v49 = *(ptr_u *)(*(uint64_u *)(v47 + 112) + (v48 == 4194303 ? -1 : v48) * *(uint64_u *)(v47 + 136) + 8);
                    VCALL(v49, 16)(v49, 0xffffffff, &local_280);
                }
                if ((*(uint8_t *)&local_2b8[24] & 0x40) == 0) {
                } else {
                    v50 = *(ptr_u *)&local_308[48];
                    v51 = (void *)v50->f0x90_64;
                    v52 = v50->f0x8c_32;
                    if (v52 != 0) {
                        v53 = v51;
                        v54 = ((uint64_t)v52 << 3) + ((uint64_t)v52 << 5);
                        for (;;) {
                            v55 = *(uint32_u *)(v53 + 24) & 0xfffffff;
                            if ((uint8_t)(v55 == 0xfffffff ? (uint32_t)v33 : (uint32_t)((v31 == v55) & (v31 != 0xfffffff))) != 0) {
                                v51 = v53;
                                break;
                            }
                            if (v54 == 40) {
                                v51 = v51 + (uint64_t)v52 * 40;
                                break;
                            }
                            v53 = v53 + 40;
                            v54 = v54 - 40;
                        }
                    }
                    a2 = *(ptr_u *)&local_308[64];
                    v56 = a2->f0x4c_32;
                    if (v56 != a2->f0x48_32) {
                        v57 = v56;
                        v58 = a2->f0x50_64;
                    } else {
                        v59 = (v56 < 2 ? 1 : v56 >> 1) + v56;
                        if (v59 < 2) {
                            v60 = v56;
                            v58 = *(uint64_u *)&local_278[24];
                        } else {
                            v58 = sub_144d9c140(8, (uint64_t)v59 << 3);
                            v60 = *(uint32_u *)(*(uint64_u *)&local_308[64] + 76);
                        }
                        v61 = *(ptr_u *)&local_308[64];
                        if (v60 != 0) {
                            memcpy(v58, v61->f0x50_64, (uint64_t)v60 << 3);
                            v61 = *(ptr_u *)&local_308[64];
                        }
                        v62 = v61->f0x50_64;
                        if (((v62 == 0) | (*(uint64_u *)&local_278[24] == v62)) == 0) {
                            sub_144d9c130(v62);
                        }
                        a2 = *(ptr_u *)&local_308[64];
                        a2->f0x50_64 = v58;
                        a2->f0x48_32 = v59;
                        v57 = a2->f0x4c_32;
                    }
                    a2->f0x4c_32 = v57 + 1;
                    *(ptr_u *)(v58 + ((uint64_t)(uint32_t)v57 << 3)) = v51 + 8;
                }
                if (v21 == NULL) goto continue_b78;
                v29 = 1;
            }
        L_b62:
            sub_144da2470(v20->f0x8_32, v20->f0xc_32, local_278, *(uint64_u *)&local_308[40]);
            v63 = *(uint8_t *)&local_2b8[24];
            if (sub_144d9e070(*(uint16_u *)&local_2b8[16], v63) == 0) {
                if (sub_144d9e090(*(uint16_u *)&local_2b8[18], v63) == 0) {
                    v64 = *(uint32_u *)local_278;
                    goto L_b65;
                }
            }
            v64 = *(uint32_u *)local_278;
            VCALL(v20, 14)(v20, local_248, v64);
            v65 = *(v256_u *)local_248;
            v66 = *(v256_u *)&local_248[32];
            v67 = *(v256_u *)&local_248[64];
            *(v256_u *)((void *)v21 + 88) = *(v256_u *)&local_248[80];
            *(v256_u *)((void *)v21 + 72) = v67;
            *(v256_u *)((void *)v21 + 40) = v66;
            *(v256_u *)((void *)v21 + 8) = v65;
        L_b65:
            v68 = (uint32_t)v64;
            v21->f0x78_64 = VCALL(v20, 13)(v20, v68);
            if (v29 != 0) {
                VCALL(v20, 8)(v20, v68);
            }
            v21->f0xa0_8 = 1;
            v69 = (uint64_t)a1 + ((uint64_t)v19 << 3) + 0x167b0;
            v70 = *(ptr_u *)v69;
            for (;;) {
                v21->f0x80_64 = (uint64_t)v70;
                v71 = *(ptr_u *)v69;
                v72 = v70 == v71;
                *(uint64_u *)v69 = v72 ? (uint64_t)v21 : (uint64_t)v71;
                if (v70 != v71) {
                    v70 = v72 ? v70 : v71;
                } else {
                    break;
                }
            }
            if (v29 != 0) goto continue_b78;
        L_b70:
            v73 = (uint32_t)*(uint64_u *)&local_308[40] & 0xfffffff;
            v74 = v73 == 0xfffffff ? 0x824a4e : (uint32_t)(((uint64_t)v73 * 0x104949cd) >> 37);
            if ((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_308[48] + 56) + ((uint64_t)(v74 >> 5) << 2)) >> (v74 & 0x1f)) & 1) {
                *(uint32_u *)&local_2b8[8] = (uint32_t)sub_144db65a0() + 3;
            }
            v75 = *(uint64_u *)&local_308[56];
            v76 = v75 + 4;
            v77 = *(uint32_u *)v76;
            if (v77 != *(uint32_u *)v75) {
                v78 = v77;
                v79 = *(ptr_u *)(v75 + 8);
            } else {
                v80 = (v77 < 2 ? 1 : v77 >> 1) + v77;
                v79 = (void *)sub_144d9c140(4, (uint64_t)v80 * 9 + (uint64_t)v80 * 18 + v80);
                v81 = *(uint32_u *)v76;
                if (v81 != 0) {
                    memcpy(v79, *(uint64_u *)(v75 + 8), (uint64_t)v81 * 9 + (uint64_t)v81 * 18 + v81);
                }
                v82 = v75 + 8;
                v83 = *(uint64_u *)v82;
                if (v83 != 0) {
                    sub_144d9c130(v83);
                }
                *(ptr_u *)v82 = v79;
                *(uint32_u *)v75 = v80;
                v78 = *(uint32_u *)v76;
            }
            v84 = (uint32_t)v78;
            *(uint32_u *)v76 = v78 + 1;
            v85 = *(ptr_u *)&local_278[40];
            v86 = v79 + (v84 * 9 + v84 * 18 + v84);
            *(uint128_u *)(v86 + 12) = *(uint128_u *)&local_2b8[12];
            *(uint128_u *)v86 = *(uint128_t *)local_2b8;
            sub_144d9df60(v85, local_2b8);
        continue_b78:
            v4 = *(ptr_u *)&local_308[56];
            v7 = (void *)v7 + 28;
        } while ((uint64_t)v7 != *(uint64_u *)&local_2b8[40]);
    }
    if (*(uint16_u *)(*(uint64_u *)&local_308[48] + 48) != 0) {
        v87 = *(ptr_u *)&local_308[48];
        *(ptr_u *)&local_308[40] = (void *)a2 + 96;
        v88 = v87 + 32;
        v89 = 0;
        do {
            v90 = (struct s_14258b150_42 *)v4->f0x8_64;
            v91 = v4->f0x4_32;
            v92 = v88->f0x8_64 + ((uint64_t)v89 << 3);
            v93 = *(uint32_u *)v92;
            if (v91 != 0) {
                v94 = v93 & 0xfffffff;
                v95 = v90;
                v96 = (uint64_t)v91 * 9 + (uint64_t)v91 * 18 + v91;
                do {
                    v97 = v95->f0x0_32 & 0xfffffff;
                    if ((uint8_t)(v97 == 0xfffffff ? (uint32_t)(v94 == 0xfffffff) : (uint32_t)((v94 == v97) & (v94 != 0xfffffff))) == 1) {
                        sub_1400b87a0(v95, *(uint8_t *)(v92 + 6));
                        v95->f0x18_8 = v95->f0x18_8 | 4;
                        sub_1425768c0(a1, v95);
                        v4 = *(ptr_u *)&local_308[56];
                        goto continue_b95;
                    }
                    v95 = (void *)v95 + 28;
                    v96 = v96 - 28;
                } while (v96 != 0);
            }
            v4 = *(ptr_u *)&local_308[56];
            if (v91 == v4->f0x0_32) {
                *(uint32_u *)&local_2b8[40] = v93;
                v98 = (v91 < 2 ? 1 : v91 >> 1) + v91;
                v90 = (struct s_14258b150_42 *)sub_144d9c140(4, (uint64_t)v98 * 9 + (uint64_t)v98 * 18 + v98);
                v99 = *(uint32_u *)(*(uint64_u *)&local_308[56] + 4);
                if (v99 != 0) {
                    memcpy(v90, *(uint64_u *)(*(uint64_u *)&local_308[56] + 8), (uint64_t)v99 * 9 + (uint64_t)v99 * 18 + v99);
                }
                v100 = *(uint64_u *)(*(uint64_u *)&local_308[56] + 8);
                if (v100 != 0) {
                    sub_144d9c130(v100);
                }
                v4 = *(ptr_u *)&local_308[56];
                v101 = *(uint32_u *)&local_2b8[40];
                v4->f0x8_64 = (uint64_t)v90;
                v4->f0x0_32 = v98;
                v102 = v4->f0x4_32;
            } else {
                v102 = v91;
                v101 = v93;
            }
            v4->f0x4_32 = (uint32_t)v102 + 1;
            v103 = v102 + (uint64_t)v90 + (v102 * 9 + v102 * 18);
            if (v90 != NULL) {
                sub_144fd5f70(v103, v101);
            }
            sub_1414b2b20(v103, *(uint16_u *)(v92 + 4));
            sub_1400b87a0(v103, *(uint8_t *)(v92 + 6));
            sub_142576980(a1, v103);
            sub_14258be00(a1, v103, *(uint64_u *)&local_308[64]);
            sub_144d9df60(*(uint64_u *)&local_308[40], v103);
        continue_b95:
            v104 = v89 + 1;
            v105 = v104 >= v88->f0x10_16;
            v88 = v105 ? NULL : v88;
            v106 = v105 ? 0 : v104;
            v89 = v106;
        } while (v89 != 0 || v88 != NULL);
    }
    v107 = *(ptr_u *)&local_308[48];
    v107->f0x30_16 = 0;
    v107->f0x20_8 = 1;
    if (v107->f0x44_32 != 0) {
        memset(v107->f0x38_64, 0, (uint64_t)v107->f0x40_32 << 2);
        v107 = *(ptr_u *)&local_308[48];
    }
    v108 = (struct s_14258b150_47 *)v107->f0x98_64;
    v107->f0x98_64 = 0;
    if (v108 == NULL) {
        return;
    }
    do {
        v109 = v108->f0x80_64;
        v108->f0x80_64 = 0;
        v110 = v108->f0x0_32;
        *(uint64_u *)&local_308[40] = v109;
        v111 = v110 & 0xfffffff;
        v112 = *(ptr_u *)(*(uint64_u *)&local_308[56] + 8);
        for (;;) {
            v113 = v112->f0x0_32 & 0xfffffff;
            if ((uint8_t)(v113 == 0xfffffff ? (uint32_t)(v111 == 0xfffffff) : (uint32_t)((v111 == v113) & (v111 != 0xfffffff))) != 0) break;
            v112 = (void *)v112 + 28;
        }
        v114 = v112->f0x16_8;
        v115 = sub_144e4f4e0(v114);
        sub_144e4f4b0(v112->f0x0_32, v114, &local_284);
        if ((uint8_t)VCALL(v115, 5)(v115, local_284, (void *)v108 + 8)   == 0) {
            v116 = *(ptr_u *)(*(uint64_u *)&local_308[48] + 152);
            for (;;) {
                v117 = *(ptr_u *)&local_308[48];
                v108->f0x80_64 = (uint64_t)v116;
                v118 = (struct s_14258b150_47 *)v117->f0x98_64;
                v119 = v116 == v118;
                v117->f0x98_64 = v119 ? (uint64_t)v108 : (uint64_t)v118;
                if (v116 != v118) {
                    v116 = v119 ? v116 : v118;
                } else {
                    break;
                }
            }
        } else {
            v120 = v112->f0x18_8;
            if ((v120 & 1) == 0) {
                if ((v120 & 2) != 0) {
                    sub_144e700f0(local_2b8, v110);
                    sub_1455ae730(*(uint64_u *)&local_308[64], local_248, local_2b8);
                    v121 = *(ptr_u *)local_248;
                    v122 = *(uint32_u *)&local_248[12];
                    if (*(uint8_t *)&local_248[16] == 0) {
                        v123 = *(uint16_u *)(v121 + (v122 << 4) + 12);
                    } else {
                        v124 = v121 + (v122 << 4);
                        *(uint16_u *)(v124 + 4) = 0xffff;
                        *(uint32_u *)(v124 + 8) = 0xfffffff;
                        *(uint16_u *)(v124 + 12) = 0;
                        v123 = 0;
                    }
                    *(uint16_u *)(v121 + (v122 << 4) + 12) = v123 - 1;
                    v112->f0x18_8 = v112->f0x18_8 & 0xfd;
                }
                v125 = v108->f0x8_8;
                if (v125 == 0) {
                    v126 = 0;
                } else {
                    v126 = 0;
                    v127 = 0;
                    do {
                        v126 = v126 + *(uint64_u *)((void *)v108 + v127 + 40);
                        v127 = v127 + 24;
                    } while ((uint64_t)((uint32_t)v125 << 3) * 3 != v127);
                }
                sub_142577030(v112, v126);
                v128 = v108->f0x9_8;
                if (v128 == 0) {
                    v129 = 0;
                } else {
                    v130 = v108->f0x8_8;
                    v129 = 0;
                    v131 = (void *)v108 + v130 * 24 + 40;
                    v132 = v130;
                    do {
                        v129 = v129 + *(uint64_u *)v131;
                        v132 = v132 + 1;
                        v131 = v131 + 24;
                    } while (v132 < v128 + v130);
                }
                sub_142577090(v112, v129);
            }
            v133 = v112->f0x16_8;
            v134 = sub_144e4f4e0(v133);
            sub_144e4f4b0(v112->f0x0_32, v133, &local_288);
            VCALL(v134, 6)(v134, local_288, (void *)v108 + 8);
            sub_1409db920(v112, 5);
            if ((v112->f0x18_8 & 0x20) != 0) {
                v108->f0xa0_8 = 9;
            }
            v135 = (uint64_t)a1 + ((uint64_t)((uint32_t)v112->f0x1a_16 & 0x1f) << 3) + 0x16718;
            v136 = *(ptr_u *)v135;
            for (;;) {
                v108->f0x80_64 = (uint64_t)v136;
                v137 = *(ptr_u *)v135;
                v138 = v136 == v137;
                *(uint64_u *)v135 = v138 ? (uint64_t)v108 : (uint64_t)v137;
                if (v136 != v137) {
                    v136 = v138 ? v136 : v137;
                } else {
                    break;
                }
            }
        }
        v108 = *(ptr_u *)&local_308[40];
    } while (v108 != NULL);
    return;
}

int32_t sub_14258be00(struct s_14258be00_0 *a1, struct s_14258be00_1 *a2, struct s_1455ae730_0 *a3)
{
    uint64_t rbp;
    uint64_t v1, v6, v17, v18, v20, v21, v32, v35, v36, v57, v64, v76, v81, v89, v98, v99, v107, v116,
        v121, v124, v125;
    uint32_t v2, v3, v4, v5, v16, v19, v31, v33, v43, v44, v45, v46, v47, v48, v49, v50, v52, v55, v58,
        v59, v60, v62, v66, v67, v70, v73, v74, v75, v77, v80, v83, v87, v90, v91, v92, v100, v102, v106,
        v111, v115, v122;
    void *v7, *v10, *v13, *v15, *v22, *v28, *v37, *v53, *v65, *v69, *v72, *v85, *v86, *v88, *v94, *v104,
        *v105, *v120, *v123;
    uint16_t v8, v9, v25, v26, v40, v41, v95, v108;
    struct s_14258be00_32 *v11;
    uint8_t v12, v14, v23, v24, v27, v38, v39, v42, v71, v79, v93, v103;
    struct s_144db64d0_0 *v29;
    v256_t v30;
    struct s_1455ae730_0 *v34;
    bool v51, v84, v114, v119;
    struct s_14258be00_40 *v54, *v56;
    struct s_14258be00_41 *v61;
    struct s_14258be00_45 *v63;
    struct s_14258be00_44 *v68;
    struct s_14258be00_35 *v78;
    struct s_14258be00_36 *v82;
    struct s_14258be00_1 *v96;
    float v97;
    struct s_14258be00_37 *v101;
    struct s_1409db960_0 *v109;
    struct s_14258be00_39 *v110, *v112, *v113, *v117, *v118;
    uint8_t local_b18[56];
    uint32_t local_ae0;
    uint32_t local_adc;
    uint32_t local_ad8;
    uint32_t local_ad4;
    uint32_t local_ad0;
    uint32_t local_acc;
    uint32_t local_ac8;
    uint32_t local_ac4;
    uint8_t local_ac0[56];
    uint8_t local_a80[16];
    uint8_t local_a70[1024];
    uint8_t local_670[1033];
    uint8_t local_260[8];
    uint8_t local_258[512];

    *(uint64_u *)local_670 = 128;
    *(uint8_t *)&local_670[1032] = 0;
    v1 = (rbp & 0xffffffffffffff00) | 1;
    v2 = ((uint32_t)a2->f0x1a_16 >> 5) & 0xf;
    if (v2 > 5) {
        return v1;
    }
    v3 = a2->f0x0_32;
    *(ptr_u *)&local_b18[32] = a3;
    switch ((uint64_t)v2) {
    case 0:
        sub_144e700f0(&local_ad8, v3);
        v4 = local_ad8;
        if ((~v4 & 0xfffffff) == 0) {
            v5 = 0;
        } else {
            sub_1455ae730(a3, local_a80, &local_ad8);
            v6 = *(uint64_u *)local_a80 + ((uint64_t)*(uint32_u *)&local_a80[12] << 4);
            v7 = (void *)(v6 + 4);
            if (*(uint8_t *)local_a70 != 1) {
                if (*(uint16_u *)v7 == 0xffff) {
                    v8 = a2->f0x17_8;
                } else {
                    v9 = a1->f0x16700_16;
                    if (v9 == 0xffff || v9 != (uint16_t)a2->f0x17_8) goto L_14258bfa8;
                    v8 = v9;
                }
            } else {
                *(uint16_u *)v7 = 0xffff;
                *(uint32_u *)(v6 + 8) = 0xfffffff;
                *(uint16_u *)(v6 + 12) = 0;
                v8 = a2->f0x17_8;
            }
            *(uint16_u *)v7 = v8;
            *(uint32_u *)(v6 + 8) = a2->f0x0_32;
        L_14258bfa8:
            v10 = (void *)(v6 + 12);
            *(uint16_u *)v10 = *(uint16_u *)v10 + 1;
            a2->f0x18_8 = a2->f0x18_8 | 2;
            v11 = (struct s_14258be00_32 *)sub_144e4f4a0(a1, v4);
            if (v11 == NULL) {
                v5 = 1;
            } else if ((uint8_t)sub_144db64d0(v11) != 0) {
                v5 = 0;
            } else {
                v12 = v11->f0x16_8;
                v1 = (rbp & 0xffffffffffffff00) | v12;
                v13 = (void *)sub_144e4f4e0(v12);
                sub_144e4f4b0(v11->f0x0_32, v12, &local_ac4);
                if ((uint32_t)VCALL(v13, 19)(v13, local_ac4, &local_ac4)   != 0) {
                    v5 = 0;
                } else {
                    v5 = 1;
                }
            }
        }
        *(uint32_u *)&local_b18[40] = v5;
        *(uint32_u *)&local_b18[44] = v3;
        *(uint64_u *)local_260 = 128;
        v14 = a2->f0x16_8;
        v15 = (void *)sub_144e4f4e0(v14);
        sub_144e4f4b0(a2->f0x0_32, v14, &local_ac8);
        VCALL(v15, 20)(v15, local_ac8, local_260);
        v16 = *(uint32_u *)&local_260[4];
        *(ptr_u *)&local_b18[48] = a1;
        if (v16 == 0) {
            v17 = (v1 & 0xffffffffffffff00) | v14;
        } else {
            *(v256_u *)&local_ac0[24] = v256(0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff);
            v18 = (uint64_t)local_258;
            do {
                v19 = *(uint32_u *)v18;
                local_adc = v19;
                sub_1455ae730(a3, local_a80, &local_adc);
                v20 = (uint64_t)*(uint32_u *)&local_a80[12] << 4;
                v21 = *(uint64_u *)local_a80 + v20;
                v22 = (void *)(v21 + 4);
                if (*(uint8_t *)local_a70 != 1) {
                    v23 = a2->f0x17_8;
                    if (*(uint16_u *)v22 == 0xffff) {
                        v24 = v23;
                        v25 = v24;
                    } else {
                        v26 = a1->f0x16700_16;
                        if (((v26 == (uint16_t)v23) & (v26 != 0xffff)) != 1) goto L_14258c11b;
                        v25 = v26;
                    }
                } else {
                    *(uint16_u *)v22 = 0xffff;
                    *(uint32_u *)(v21 + 8) = 0xfffffff;
                    *(uint16_u *)(v21 + 12) = 0;
                    v27 = a2->f0x17_8;
                    v25 = v27;
                }
                *(uint16_u *)v22 = v25;
                *(uint32_u *)(v21 + 8) = a2->f0x0_32;
            L_14258c11b:
                v28 = (void *)(v21 + 12);
                *(uint16_u *)v28 = *(uint16_u *)v28 + 1;
                v29 = (struct s_144db64d0_0 *)sub_144e4f4a0(a1, v19);
                if (v29 == NULL) {
                    *(uint32_u *)&local_b18[40] = *(uint32_u *)&local_b18[40] + 1;
                } else if ((uint8_t)sub_144db64d0(v29) == 0) {
                    *(uint32_u *)&local_b18[40] = *(uint32_u *)&local_b18[40] + 1;
                }
                v30 = *(v256_u *)&local_ac0[24];
                *(ptr_u *)&local_a80[8] = local_a70;
                *(uint64_u *)local_a80 = 256;
                *(v256_u *)local_a70 = v30;
                *(v256_u *)&local_a70[32] = v30;
                *(v256_u *)&local_a70[64] = v30;
                *(v256_u *)&local_a70[96] = v30;
                *(v256_u *)&local_a70[128] = v30;
                *(v256_u *)&local_a70[160] = v30;
                *(v256_u *)&local_a70[192] = v30;
                *(v256_u *)&local_a70[224] = v30;
                *(v256_u *)&local_a70[256] = v30;
                *(v256_u *)&local_a70[288] = v30;
                *(v256_u *)&local_a70[320] = v30;
                *(v256_u *)&local_a70[352] = v30;
                *(v256_u *)&local_a70[384] = v30;
                *(v256_u *)&local_a70[416] = v30;
                *(v256_u *)&local_a70[448] = v30;
                *(v256_u *)&local_a70[480] = v30;
                *(v256_u *)&local_a70[512] = v30;
                *(v256_u *)&local_a70[544] = v30;
                *(v256_u *)&local_a70[576] = v30;
                *(v256_u *)&local_a70[608] = v30;
                *(v256_u *)&local_a70[640] = v30;
                *(v256_u *)&local_a70[672] = v30;
                *(v256_u *)&local_a70[704] = v30;
                *(v256_u *)&local_a70[736] = v30;
                *(v256_u *)&local_a70[768] = v30;
                *(v256_u *)&local_a70[800] = v30;
                *(v256_u *)&local_a70[832] = v30;
                *(v256_u *)&local_a70[864] = v30;
                *(v256_u *)&local_a70[896] = v30;
                *(v256_u *)&local_a70[928] = v30;
                *(v256_u *)&local_a70[960] = v30;
                *(v256_u *)&local_a70[992] = v30;
                sub_144e6fbd0(v19, local_a80);
                v31 = *(uint32_u *)local_a80;
                v17 = *(uint64_u *)&local_a80[8];
                if (v31 == 0) {
                    v32 = 0;
                } else {
                    v32 = 0;
                    while ((~*(uint32_u *)(v17 + (v32 << 2)) & 0xfffffff) == 0) {
                        v32 = v32 + 1;
                        if (v31 == v32) goto L_b54;
                    }
                }
                if ((uint32_t)v32 != v31) {
                    v33 = *(uint32_u *)(v17 + ((uint64_t)(uint32_t)v32 << 2));
                    for (;;) {
                        v34 = *(ptr_u *)&local_b18[32];
                        local_ae0 = v33;
                        sub_1455ae730(v34, local_ac0, &local_ae0);
                        v35 = (uint64_t)*(uint32_u *)&local_ac0[12] << 4;
                        v36 = *(uint64_u *)local_ac0 + v35;
                        v37 = (void *)(v36 + 4);
                        if (*(uint8_t *)&local_ac0[16] != 1) {
                            v38 = a2->f0x17_8;
                            if (*(uint16_u *)v37 == 0xffff) {
                                v39 = v38;
                                v40 = v39;
                            } else {
                                v41 = *(uint16_u *)(*(uint64_u *)&local_b18[48] + 0x16700);
                                if (((v41 == (uint16_t)v38) & (v41 != 0xffff)) != 1) goto L_b49;
                                v40 = v41;
                            }
                        } else {
                            *(uint16_u *)v37 = 0xffff;
                            *(uint32_u *)(v36 + 8) = 0xfffffff;
                            *(uint16_u *)(v36 + 12) = 0;
                            v42 = a2->f0x17_8;
                            v40 = v42;
                        }
                        *(uint16_u *)v37 = v40;
                        *(uint32_u *)(v36 + 8) = a2->f0x0_32;
                        for (;;) {
                        L_b49:
                            v43 = (uint32_t)v32 + 1;
                            if (v43 >= v31) {
                                if (v31 == v43) {
                                    v17 = *(uint64_u *)&local_a80[8];
                                    goto L_b54;
                                }
                                v32 = v43;
                            } else {
                                v44 = *(uint32_u *)(v17 + ((uint64_t)v43 << 2));
                                if ((~v44 & 0xfffffff) != 0) break;
                                v32 = v43;
                            }
                        }
                        v33 = v44;
                        v32 = v43;
                    }
                }
            L_b54:
                v45 = *(uint32_u *)&local_a80[4];
                a1 = *(ptr_u *)&local_b18[48];
                a3 = *(ptr_u *)&local_b18[32];
                if (v45 != 0) {
                    v46 = v45;
                    do {
                        if ((~*(uint32_u *)v17 & 0xfffffff) != 0) {
                            *(uint32_u *)v17 = 0xfffffff;
                            v47 = *(uint32_u *)&local_a80[4] - 1;
                            *(uint32_u *)&local_a80[4] = v47;
                            v46 = v47;
                        }
                        v17 = v17 + 4;
                    } while (v46 != 0);
                    v17 = *(uint64_u *)&local_a80[8];
                }
                if ((uint64_t)local_a70 != v17 && v17 != 0) {
                    sub_144d9c130(v17);
                }
                v18 = v18 + 4;
            } while (v18 != (uint64_t)local_b18 + ((uint64_t)v16 << 2) + 2240);
        }
        v48 = *(uint32_u *)&local_b18[44];
        v49 = v48 & 0xfffffff;
        v50 = ((uint64_t)v49 * 0x104949cd) >> 37;
        v51 = v49 != 0xfffffff;
        v52 = v51 ? v50 : 0x824a4e;
        v53 = (void *)a1 + (uint64_t)(v51 ? v49 - v50 * 503 : 189) * 160;
        if ((*(uint32_u *)(*(uint64_u *)(v53 + 152) + ((uint64_t)(v52 >> 5) << 2)) >> (v52 & 0x1f)) & 1) {
            v54 = *(ptr_u *)(v53 + 176);
            v55 = *(uint32_u *)(v53 + 172);
            if (v55 != 0) {
                v56 = v54;
                v57 = ((uint64_t)v55 << 3) + ((uint64_t)v55 << 5);
                for (;;) {
                    v58 = v56->f0x18_32 & 0xfffffff;
                    if ((uint8_t)(v58 == 0xfffffff ? (uint32_t)(v49 == 0xfffffff) : (uint32_t)((v49 == v58) & v51)) != 0) {
                        v54 = v56;
                        break;
                    }
                    if (v57 == 40) {
                        v54 = (void *)v54 + (uint64_t)v55 * 40;
                        break;
                    }
                    v56 = (void *)v56 + 40;
                    v57 = v57 - 40;
                }
            }
            sub_140e2a370(local_a80, v54->f0x0_64);
            if ((~*(uint32_u *)local_a80 & 0x3fffff) == 0) {
                v59 = *(uint32_u *)&local_b18[44];
                a1 = *(ptr_u *)&local_b18[48];
                v60 = *(uint32_u *)&local_b18[40];
                v1 = (v17 & 0xffffffffffffff00) | 1;
            } else {
                v61 = *(ptr_u *)&local_b18[32];
                v54->f0x1c_32 = a2->f0x0_32;
                v54->f0x20_16 = a2->f0x17_8;
                v62 = v61->f0x34_32;
                if (v62 != v61->f0x30_32) {
                    v63 = *(ptr_u *)&local_b18[32];
                    v64 = v62;
                    v65 = (void *)v63->f0x38_64;
                } else {
                    v66 = (v62 > 1 ? v62 >> 1 : 1) + v62;
                    if (v66 < 2) {
                        v67 = v62;
                        v65 = (void *)(*(uint64_u *)&local_b18[32] + 64);
                    } else {
                        v65 = (void *)sub_144d9c140(8, (uint64_t)v66 << 3);
                        v67 = *(uint32_u *)(*(uint64_u *)&local_b18[32] + 52);
                    }
                    if (v67 != 0) {
                        memcpy(v65, *(uint64_u *)(*(uint64_u *)&local_b18[32] + 56), (uint64_t)v67 << 3);
                    }
                    v68 = *(ptr_u *)&local_b18[32];
                    v69 = (void *)v68->f0x38_64;
                    if ((uint64_t)v68 + 64 != (uint64_t)v69 && v69 != NULL) {
                        sub_144d9c130(v69);
                    }
                    v63 = *(ptr_u *)&local_b18[32];
                    v63->f0x38_64 = (uint64_t)v65;
                    v63->f0x30_32 = v66;
                    v64 = v63->f0x34_32;
                }
                v70 = *(uint32_u *)&local_b18[40];
                a1 = *(ptr_u *)&local_b18[48];
                v63->f0x34_32 = v64 + 1;
                *(ptr_u *)(v65 + ((uint64_t)(uint32_t)v64 << 3)) = v54;
                a2->f0x18_8 = a2->f0x18_8 | 0x40;
                v60 = v70 + 1;
                v59 = *(uint32_u *)&local_b18[44];
                v1 = (v17 & 0xffffffffffffff00) | 1;
            }
        } else {
            v59 = v48;
            v60 = *(uint32_u *)&local_b18[40];
            v1 = (v17 & 0xffffffffffffff00) | 1;
        }
        sub_1409db920(a2, 1);
        if (v60 == 0) goto L_b67;
        break;
    case 1:
        v59 = v3;
        goto L_b67;
    case 2:
        v59 = v3;
        goto L_b75;
    case 3:
        v59 = v3;
        goto L_b87;
    case 4:
        break;
    case 5:
        if (a1->f0x16700_16 == (uint16_t)a2->f0x17_8) {
            return v1;
        }
        if ((uint8_t)sub_144db64d0(a2) != 0) {
            return v1;
        }
        v71 = a2->f0x16_8;
        v72 = (void *)sub_144e4f4e0(v71);
        sub_144e4f4b0(a2->f0x0_32, v71, &local_ad4);
        if ((uint32_t)VCALL(v72, 19)(v72, local_ad4, &local_ad4)   != 0) {
            return v1;
        }
        if ((a2->f0x1a_16 & 0x1f) != 13) {
            if ((a2->f0x18_8 & 0x20) != 0) {
                return v1;
            }
            v73 = v3 & 0xfffffff;
            v74 = v73 != 0xfffffff ? v73 : 0xffffffff;
            return (rbp & 0xffffffffffffff00) | (uint8_t)!((*(uint32_u *)(a1->f0x16850_64 + ((uint64_t)(v74 >> 5) << 2)) >> (v74 & 0x1f)) & 1);
        }
        v75 = a1->f0x168f0_32;
        if (v75 != 0) {
            v76 = 0;
            do {
                if (*(uint8_t *)((void *)a1 + v76 + 0x168f8) == 0) goto continue_14258bf67;
                if ((a2->f0x18_8 & 0x20) != 0) {
                    return v1;
                }
                v73 = v3 & 0xfffffff;
                v74 = v73 != 0xfffffff ? v73 : 0xffffffff;
                return (rbp & 0xffffffffffffff00) | (uint8_t)!((*(uint32_u *)(a1->f0x16850_64 + ((uint64_t)(v74 >> 5) << 2)) >> (v74 & 0x1f)) & 1);
            continue_14258bf67:
                v76 = v76 + 8;
            } while ((uint64_t)v75 << 3 != v76);
        }
        a1->f0x16914_8 = 1;
        return v1;
    default:
        __unreachable();
    }
    return v1;
L_b67:
    sub_144e700f0(local_a80, v59);
    v77 = *(uint32_u *)local_a80;
    if ((~v77 & 0xfffffff) != 0) {
        if (((uint32_t)*(uint16_u *)(sub_144e4f490(a1, v77) + 26) & 0x180) == 0) {
            return v1;
        }
    }
    if ((a2->f0x1a_16 & 0x1f) != 16) {
        sub_1409db920(a2, 2);
    } else {
        sub_144e4f4b0(a2->f0x0_32, a2->f0x16_8, &local_acc);
        v78 = (struct s_14258be00_35 *)sub_140f83cd0(&g_14764a920, local_acc);
        v79 = v78->f0x10_8;
        if (v79 == 3) {
            sub_142577090(a2, v78->f0x8_64);
            sub_1409db920(a2, 2);
        } else if (v79 != 1) {
            sub_1409db920(a2, 2);
        } else {
            sub_142577030(a2, v78->f0x8_64);
            sub_1409db920(a2, 2);
        }
    }
L_b75:
    sub_144e4f360(local_670, a2);
    v80 = *(uint32_u *)&local_670[4];
    if (v80 != 0) {
        v81 = 0;
        do {
            v82 = *(ptr_u *)(local_b18 + (v81 << 3) + 1200);
            if ((((uint32_t)v82->f0x18_8 & 1) | 4) > (((uint32_t)v82->f0x1a_16 >> 5) & 0xf)) {
                return v1;
            }
            v81 = v81 + 1;
        } while (v80 != v81);
    }
    if ((a2->f0x18_8 & 0x40) == 0) {
        sub_1409db920(a2, 3);
    } else {
        v83 = v59 & 0xfffffff;
        v84 = v83 != 0xfffffff;
        v85 = (void *)a1 + (uint64_t)(v84 ? v83 - (uint32_t)(((uint64_t)v83 * 0x104949cd) >> 37) * 503 : 189) * 160;
        v86 = *(ptr_u *)(v85 + 176);
        v87 = *(uint32_u *)(v85 + 172);
        if (v87 != 0) {
            v88 = v86;
            v89 = ((uint64_t)v87 << 3) + ((uint64_t)v87 << 5);
            for (;;) {
                v90 = *(uint32_u *)(v88 + 24) & 0xfffffff;
                if ((uint8_t)(v90 == 0xfffffff ? (uint32_t)(v83 == 0xfffffff) : (uint32_t)((v83 == v90) & v84)) != 0) {
                    v86 = v88;
                    break;
                }
                if (v89 == 40) {
                    v86 = v86 + (uint64_t)v87 * 40;
                    break;
                }
                v88 = v88 + 40;
                v89 = v89 - 40;
            }
        }
        if ((uint8_t)sub_144fc59d0(v86 + 8) == 0) {
            return v1;
        }
        sub_1409db920(a2, 3);
    }
L_b87:
    v91 = v59 & 0xfffffff;
    v92 = v91 != 0xfffffff ? v91 : 0xffffffff;
    if ((*(uint32_u *)(a1->f0x16850_64 + ((uint64_t)(v92 >> 5) << 2)) >> (v92 & 0x1f)) & 1) {
        return v1;
    }
    v93 = a2->f0x16_8;
    v94 = (void *)sub_144e4f4e0(v93);
    sub_144e4f4b0(a2->f0x0_32, v93, &local_ad0);
    if (VCALL(v94, 13)(v94, local_ad0, &local_ad0)   != 0) {
        return v1;
    }
    v95 = a1->f0x16700_16;
    if (v95 != 0xffff && v95 != (uint16_t)a2->f0x17_8) {
        return v1;
    }
    if ((a2->f0x18_8 & 1) == 0) {
        v96 = a2;
        v97 = 0.0f;
        do {
            v98 = v96->f0x17_8;
            v99 = *(uint64_u *)((void *)a1 + ((uint64_t)*(uint16_u *)(g_1461fdec0 + (v98 << 1)) << 3) + 0x16880);
            if (v99 != 0) {
                v97 = f32_max_x86(v97, as_f32((uint32_t)((fn_t)v99)(v98, v96->f0x0_32)));
            }
            v100 = v96->f0x4_32;
            if ((~v100 & 0xfffffff) == 0) break;
            v96 = (struct s_14258be00_1 *)sub_144e4f4a0(a1, v100);
        } while (v96 != NULL);
        v101 = *(ptr_u *)&local_b18[32];
        v102 = v101->f0x14_32;
        if (v102 == v101->f0x10_32) {
            return v1;
        }
        v103 = a2->f0x17_8;
        v104 = (void *)v101->f0x18_64;
        v101->f0x14_32 = v102 + 1;
        v105 = v104 + (uint64_t)v102 * 12;
        *(uint32_u *)v105 = v59;
        *(float_u *)(v105 + 4) = v97;
        *(uint16_u *)(v105 + 8) = v103;
        return v1;
    }
    sub_144e4f360(local_670, a2);
    v106 = *(uint32_u *)&local_670[4];
    if (v106 != 0) {
        v107 = 0;
        do {
            if ((*(uint16_u *)(*(uint64_u *)(local_b18 + (v107 << 3) + 1200) + 26) & 0x1e0) < 160) {
                return v1;
            }
            v107 = v107 + 1;
        } while (v106 != v107);
    }
    v108 = a2->f0x1a_16;
    v109 = *(ptr_u *)&g_147bc5d90;
    if (v109 == NULL) {
        __trap("bp");
    }
    v110 = (struct s_14258be00_39 *)sub_1409db960(v109, v59, 0);
    if (v110 == NULL) {
        return v1;
    }
    v111 = (uint32_t)v108 & 0x1f;
    if ((uint16_t)v111 == 4) {
        v110->f0xa0_8 = 11;
        v112 = (struct s_14258be00_39 *)a1->f0x16848_64;
        for (;;) {
            v110->f0x80_64 = (uint64_t)v112;
            v113 = (struct s_14258be00_39 *)a1->f0x16848_64;
            v114 = v112 == v113;
            a1->f0x16848_64 = v114 ? (uint64_t)v110 : (uint64_t)v113;
            if (v112 == v113) {
                sub_1409db920(a2, 4);
                return v1;
            }
            v112 = v114 ? v112 : v113;
        }
    }
    if (v111 - 2 > 3) {
        v115 = v110->f0x0_32 & 0xfffffff;
        v110->f0xa0_8 = 8;
        v116 = (uint64_t)a1 + (uint64_t)(v115 != 0xfffffff ? v115 - (uint32_t)(((uint64_t)v115 * 0x104949cd) >> 37) * 503 : 189) * 160 + 184;
        v117 = *(ptr_u *)v116;
        for (;;) {
            v110->f0x80_64 = (uint64_t)v117;
            v118 = *(ptr_u *)v116;
            v119 = v117 == v118;
            *(uint64_u *)v116 = v119 ? (uint64_t)v110 : (uint64_t)v118;
            if (v117 == v118) {
                sub_1409db920(a2, 4);
                return v1;
            }
            v117 = v119 ? v117 : v118;
        }
    }
    v110->f0x8c_16 = a2->f0x17_8;
    v110->f0xa0_8 = 11;
    v120 = *(ptr_u *)&g_147bc5d90;
    if (v120 == NULL) {
        __trap("bp");
    }
    v121 = v110->f0x89_8 == 0 ? (uint64_t)v120 + 24 : (uint64_t)v120 + 176;
    v122 = ((uint64_t)v110 - *(uint64_u *)v121) / *(uint32_u *)(v121 + 8);
    v123 = (void *)(v121 + 144);
    v124 = *(uint64_u *)v123;
    *(uint64_u *)v123 = v124 + 1;
    v110->f0x98_64 = v124;
    v125 = *(uint64_u *)(v121 + 56) + ((uint64_t)(v122 >> 5) << 2);
    *(uint32_u *)v125 = *(uint32_u *)v125 | ((uint32_t)1 << ((uint8_t)v122 & 0x1f));
    sub_1409db920(a2, 4);
    return v1;
}
