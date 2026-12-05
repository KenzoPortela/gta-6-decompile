#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412f9610.h"
#include "unsorted/140004870.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010e990.h"
#include "unsorted/140188910.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140465670.h"
#include "unsorted/1404670d0.h"
#include "unsorted/1404ed900.h"
#include "unsorted/141553620.h"
#include "unsorted/14484d240.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1452b3730.h"
#include "unsorted/145416280.h"
#include "unsorted/145647140.h"
#include "unsorted/1456c6220.h"
#include "unsorted/145f2b2a0.h"

int8_t sub_1412f9610(void)
{
    sub_1412f9620();
    return 1;
}

void sub_1412f9620(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v13, v15, v36, v51, v52, v55, v57, v59, v60, v78, v86, v89,
        v92, v95, v98, v101, v107, v116, v120, v122, v124;
    bool v9, v53, v121, v126, v130;
    uint64_t v10, v11, v14, v17, v26, v27, v28, v32, v38, v39, v40, v41, v43, v50, v56, v58, v62, v63,
        v64, v65, v70, v71, v72, v76, v77, v79, v81, v82, v83, v84, v85, v88, v91, v94, v97, v100, v103,
        v104, v105, v109, v110, v111, v114, v115, v118, v119;
    uint128_t v12, v18, v19, v20, v21, v22, v23, v24, v29, v30, v31, v33, v34, v49;
    void *v16, *v25, *v35, *v37, *v54, *v61, *v80, *v87, *v90, *v93, *v96, *v99, *v102, *v108, *v117;
    uint16_t v42, v68;
    struct s_1412f9620_41 *v44, *v45;
    struct s_1412f9620_32 *v46;
    struct s_1412f9620_33 *v47;
    struct s_1412f9620_34 *v48;
    struct s_1412f9620_38 *v66;
    struct s_1412f9620_36 *v67;
    struct s_1412f9620_39 *v69;
    struct s_1412f9620_40 *v73;
    uint8_t v74, v75;
    struct s_1404670d0_3 *v106, *v112;
    struct s_14484e330_0 *v113;
    int64_t v123, v125, v127, v128, v129;
    uint64_t local_1b08;
    uint8_t local_1af8[16];
    uint128_t local_1ae8;
    uint128_t local_1ad8;
    uint128_t local_1ac8;
    uint128_t local_1ab8;
    uint128_t local_1aa8;
    uint128_t local_1a98;
    uint8_t local_1a88[16];
    uint8_t local_1878[32];

    __chkstk();
    v1 = *(uint32_u *)&g_149e537bc;
    if (v1 != 0) {
        v2 = v1;
    } else {
        if (*(uint32_u *)&g_149e54074 == *(uint32_u *)&g_149e54078) {
            return;
        }
        sub_144ec37c0(local_1878);
        while (*(uint32_u *)&g_149e54074 != *(uint32_u *)&g_149e54078) {
            v3 = *(uint32_u *)&g_149e54070;
            v4 = v3 - 1;
            do {
                v5 = *(uint32_u *)&g_149e54074;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(*(uint64_u *)&g_149e54080 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = *(uint32_u *)&g_149e54074;
                v9 = v5 == v8;
                *(uint32_u *)&g_149e54074 = v9 ? v6 : v8;
                if (!v9) continue;
                v10 = (uint32_t)(v9 ? (uint64_t)v5 : (uint64_t)v8) & v4;
                v11 = *(uint64_u *)&g_149e54088 + (v10 << 4);
                v12 = *(uint128_t *)v11;
                v13 = *(uint32_u *)(v11 + 4);
                *(uint32_u *)(*(uint64_u *)&g_149e54080 + (v10 << 2)) = v5 + v3;
                v14 = sub_1456c6220(&g_149e540a8, v12, v13);
                v15 = *(uint32_u *)&g_149e54094;
                if (v15 != 0) {
                    v16 = *(ptr_u *)&g_149e54098;
                    v17 = 0;
                    do {
                        if (*(uint32_u *)(v16 + v17) == (uint32_t)v14) goto break_b15;
                        v17 = v17 + 4;
                    } while ((uint64_t)v15 << 2 != v17);
                }
                if (*(uint32_u *)&g_149e537bc != 0) {
                    v18 = *(uint128_t *)local_1878;
                    v19 = v_fsub32x4(v18, *(uint128_u *)&g_149e540e0);
                    v20 = v_fsub32x4(v18, v12);
                    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) == 0) break;
                }
                *(uint128_t *)&g_149e540e0 = v12;
                *(uint32_u *)&g_149e537bc = 1;
                break;
            } while (v6 <= v7);
        break_b15:;
        }
        v2 = *(uint32_u *)&g_149e537bc;
    }
    if (v2 != 2) {
        if (v2 != 1) {
            return;
        }
        sub_144e71130(*(uint32_u *)&g_149e537e8);
        *(uint16_u *)&g_149e537ee = 0;
        *(uint32_u *)&g_149e537f0 = 0;
        v25 = *(ptr_u *)&g_149e537d0;
        if (v25 != NULL) {
            memset(v25, 0, (uint32_t)*(uint16_u *)&g_149e537ec << 6);
            if (*(uint16_u *)&g_149e537ec != 0) {
                v26 = 0;
                v27 = 42;
                do {
                    v26 = v26 + 1;
                    v28 = *(uint64_u *)&g_149e537d0 + v27;
                    *(uint64_u *)(v28 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v28 = 0;
                    *(uint16_u *)(v28 - 2) = 0xffff;
                    v27 = v27 + 64;
                } while (v26 < *(uint16_u *)&g_149e537ec);
            }
        }
        v29 = *(uint32_u *)&g_149e540e4;
        v30 = *(uint32_u *)&g_149e540e0;
        v31 = *(uint32_u *)&g_149e540e8;
        *(uint32_u *)&g_149e541a4 = 0;
        v32 = sub_145f2b2a0(v30, v29);
        sub_14484d570(local_1878, (uint32_t)v32, v31);
        v33 = *(uint128_t *)local_1878;
        v34 = *(uint128_t *)&local_1878[16];
        v35 = (void *)sub_144febb80(&g_149e53800);
        *(uint128_t *)local_1a88 = v34;
        *(uint128_t *)local_1af8 = v33;
        sub_141554400(v35, local_1af8, local_1a88);
        v36 = *(uint32_u *)&g_149e537f0;
        *(ptr_u *)&g_149e53e18 = (void *)&g_149e537d0;
        if (v36 == 3) {
            sub_144e71130(*(uint32_u *)&g_149e537e8);
            *(uint16_u *)&g_149e537ee = 0;
            *(uint32_u *)&g_149e537f0 = 0;
            v37 = *(ptr_u *)&g_149e537d0;
            if (v37 == NULL) goto L_b135;
            memset(v37, 0, (uint32_t)*(uint16_u *)&g_149e537ec << 6);
            if (*(uint16_u *)&g_149e537ec != 0) {
                v38 = 0;
                v39 = 42;
                do {
                    v38 = v38 + 1;
                    v40 = *(uint64_u *)&g_149e537d0 + v39;
                    *(uint64_u *)(v40 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v40 = 0;
                    *(uint16_u *)(v40 - 2) = 0xffff;
                    v39 = v39 + 64;
                } while (v38 < *(uint16_u *)&g_149e537ec);
            }
        }
        v41 = *(uint64_u *)&g_149e537d0;
        if (v41 == 0) {
        L_b135:
            sub_144ec6720();
            v42 = *(uint16_u *)&g_149e537ec;
            v43 = (uint32_t)v42 << 6;
            v44 = (struct s_1412f9620_41 *)sub_144f97130(v43);
            if (v42 != 0 && v44 != NULL) {
                v45 = v44;
                do {
                    *(v256_u *)((void *)v45 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v45 = v256(0, 0, 0, 0);
                    v45->f0x20_64 = 0xffffffff00000000;
                    v45->f0x28_16 = 0xffff;
                    v45 = (void *)v45 + 64;
                } while ((uint64_t)v45 != (uint64_t)v44 + v43);
            }
            *(ptr_u *)&g_149e537d0 = v44;
            sub_144ec6670();
            *(uint8_t *)&g_149e537f4 = 1;
            v41 = *(uint64_u *)&g_149e537d0;
        }
        sub_144f65500(*(uint64_u *)&g_149e53800, v41, *(uint16_u *)&g_149e537ec, 0);
        v46 = *(ptr_u *)&g_149e53800;
        v46->f0x10_64 = (uint64_t)&g_149e537d0;
        *(uint32_u *)&g_149e54068 = 128;
        v46->f0x1f_8 = (v46->f0x1f_8 & 0xf8) | 4;
        v46->f0x8_64 = sub_1452b3730(128);
        *(uint8_t *)&g_149e53c8d = 0;
        *(uint64_u *)&g_149e53c70 = 8194;
        *(uint64_u *)&g_149e53c78 = 0x200000;
        *(uint64_u *)&g_149e53c80 = 0;
        *(uint64_u *)local_1a88 = 0;
        *(ptr_u *)&local_1a88[8] = (void *)sub_145416280;
        sub_1451ae4e0(&g_149e53800, local_1a88);
        *(uint64_u *)local_1a88 = 0;
        *(ptr_u *)&local_1a88[8] = (void *)sub_140004870;
        sub_1451ae490(&g_149e53800, local_1a88);
        sub_1400d0610(&g_149e53800, 0);
        *(uint32_u *)&g_149e537bc = 2;
    }
    v47 = *(ptr_u *)&g_149e53e18;
    if (v47->f0x20_32 != 4) {
        return;
    }
    v48 = (struct s_1412f9620_34 *)sub_144febb80(&g_149e53800);
    v49 = *(uint128_t *)((void *)v48 + 96);
    v50 = sub_1456c6220(&g_149e540a8, v49, v48->f0x64_32);
    v51 = *(uint32_u *)&g_149e540c0;
    for (;;) {
    continue_b28:
        if ((v51 & 0x10000ff) == 0) {
            v52 = *(uint32_u *)&g_149e540c0;
            v53 = v51 == v52;
            *(uint32_u *)&g_149e540c0 = v53 ? v51 | 0x1000000 : v52;
            if (v51 != v52) {
                v51 = v53 ? (uint64_t)v51 : (uint64_t)v52;
                continue;
            }
            v54 = *(ptr_u *)&g_149e54098;
            v55 = *(uint32_u *)&g_149e54094;
            if (v55 != 0) {
                v56 = 0;
                do {
                    if (*(uint32_u *)(v54 + v56) == (uint32_t)v50) goto L_b56;
                    v56 = v56 + 4;
                } while ((uint64_t)v55 << 2 != v56);
            }
            if (v55 != *(uint32_u *)&g_149e54090) {
                v57 = v55;
                v58 = v55;
            } else {
                v59 = (v55 > 1 ? v55 >> 1 : 1) + v55;
                v54 = (void *)sub_144d9c140(4, (uint64_t)v59 << 2);
                v60 = *(uint32_u *)&g_149e54094;
                v61 = *(ptr_u *)&g_149e54098;
                if (v60 != 0) {
                    memcpy(v54, v61, (uint64_t)v60 << 2);
                }
                if (v61 == NULL) {
                    v57 = v60;
                } else {
                    sub_144d9c130(v61);
                    v57 = *(uint32_u *)&g_149e54094;
                }
                *(ptr_u *)&g_149e54098 = v54;
                *(uint32_u *)&g_149e54090 = v59;
                v58 = v57;
            }
            *(uint32_u *)&g_149e54094 = v57 + 1;
            *(uint32_u *)(v54 + (v58 << 2)) = v50;
        L_b56:
            sub_140465670(&g_149e540c0);
            *(ptr_u *)local_1af8 = v47;
            *(uint64_u *)local_1878 = 384;
            *(uint64_u *)local_1a88 = 64;
            *(uint64_u *)&local_1af8[8] = 0;
            if (v47->f0x1c_16 == 0) {
                *(uint32_u *)&g_149e537bc = 0;
                return;
            }
            v62 = 0;
            do {
                v63 = (uint64_t)(uint32_t)v62 << 6;
                v64 = *(uint64_u *)(v47->f0x0_64 + v63 + 32);
                v65 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v64 << 4);
                if (*(uint16_u *)(v65 + 8) != (uint16_t)(v64 >> 16)) {
                    v66 = NULL;
                } else {
                    v67 = *(ptr_u *)v65;
                    if (v67 == NULL) {
                        v66 = NULL;
                    } else {
                        v66 = *(ptr_u *)(v67->f0x8_64 + 32);
                        if (v66 != NULL) {
                            if ((uint16_t)(v64 >> 32) != 0xfffe && v66->f0x10_8 == 6) {
                                v68 = (uint16_t)sub_1403dc2f0(v67, v64 >> 32);
                                if (v68 == 0xffff) {
                                    v66 = NULL;
                                } else if (v68 >= v66->f0x9a_16) {
                                    v66 = NULL;
                                } else {
                                    v66 = *(ptr_u *)(v66->f0x70_64 + ((uint64_t)v68 << 3));
                                }
                            }
                        }
                    }
                }
                v69 = *(ptr_u *)&g_14abbf348;
                v70 = *(uint64_u *)(v47->f0x0_64 + v63 + 32);
                v71 = v69->f0x28_64 + ((uint32_t)(uint16_t)v70 << 4);
                if (*(uint16_u *)(v71 + 8) != (uint16_t)(v70 >> 16)) goto continue_b123;
                v72 = v70 >> 48;
                if (v72 == 0xffff || v66 == NULL) goto continue_b123;
                v73 = *(ptr_u *)v71;
                if (v73 == NULL) goto continue_b123;
                v74 = v66->f0x10_8;
                if (v74 != 5) {
                    v75 = v74;
                } else {
                    v76 = VCALL(v66, 29)(v66, v72, v69);
                    v77 = VCALL(v66, 10)(v66, (uint32_t)v76);
                    v78 = *(uint32_u *)&g_149e540f4;
                    v79 = (uint16_t)v77;
                    if (v78 != 0) {
                        v80 = *(ptr_u *)&g_149e540f8;
                        v81 = 0;
                        do {
                            if (*(uint64_u *)(v80 + v81) == v79) {
                                local_1a98 = v49;
                                v82 = (uint64_t)&g_149e540f0;
                                v83 = (uint64_t)&local_1a98;
                                v84 = (uint32_t)v50;
                                v85 = 0;
                                goto L_b111;
                            }
                            v81 = v81 + 8;
                        } while ((uint64_t)v78 << 3 != v81);
                    }
                    v86 = *(uint32_u *)&g_149e54134;
                    if (v86 != 0) {
                        v87 = *(ptr_u *)&g_149e54138;
                        v88 = 0;
                        do {
                            if (*(uint64_u *)(v87 + v88) == v79) {
                                local_1aa8 = v49;
                                v82 = (uint64_t)&g_149e54130;
                                v83 = (uint64_t)&local_1aa8;
                                v84 = (uint32_t)v50;
                                v85 = 4;
                                goto L_b111;
                            }
                            v88 = v88 + 8;
                        } while ((uint64_t)v86 << 3 != v88);
                    }
                    v89 = *(uint32_u *)&g_149e54144;
                    if (v89 != 0) {
                        v90 = *(ptr_u *)&g_149e54148;
                        v91 = 0;
                        do {
                            if (*(uint64_u *)(v90 + v91) == v79) {
                                local_1ab8 = v49;
                                v82 = (uint64_t)&g_149e54140;
                                v83 = (uint64_t)&local_1ab8;
                                v84 = (uint32_t)v50;
                                v85 = 5;
                                goto L_b111;
                            }
                            v91 = v91 + 8;
                        } while ((uint64_t)v89 << 3 != v91);
                    }
                    v92 = *(uint32_u *)&g_149e54154;
                    if (v92 != 0) {
                        v93 = *(ptr_u *)&g_149e54158;
                        v94 = 0;
                        do {
                            if (*(uint64_u *)(v93 + v94) == v79) {
                                local_1ac8 = v49;
                                v82 = (uint64_t)&g_149e54150;
                                v83 = (uint64_t)&local_1ac8;
                                v84 = (uint32_t)v50;
                                v85 = 6;
                                goto L_b111;
                            }
                            v94 = v94 + 8;
                        } while ((uint64_t)v92 << 3 != v94);
                    }
                    v95 = *(uint32_u *)&g_149e54174;
                    if (v95 != 0) {
                        v96 = *(ptr_u *)&g_149e54178;
                        v97 = 0;
                        do {
                            if (*(uint64_u *)(v96 + v97) == v79) {
                                local_1ad8 = v49;
                                v82 = (uint64_t)&g_149e54170;
                                v83 = (uint64_t)&local_1ad8;
                                v84 = (uint32_t)v50;
                                v85 = 8;
                                goto L_b111;
                            }
                            v97 = v97 + 8;
                        } while ((uint64_t)v95 << 3 != v97);
                    }
                    v98 = *(uint32_u *)&g_149e54164;
                    if (v98 != 0) {
                        v99 = *(ptr_u *)&g_149e54168;
                        v100 = 0;
                        do {
                            if (*(uint64_u *)(v99 + v100) == v79) {
                                local_1ae8 = v49;
                                v82 = (uint64_t)&g_149e54160;
                                v83 = (uint64_t)&local_1ae8;
                                v84 = (uint32_t)v50;
                                v85 = 7;
                                goto L_b111;
                            }
                            v100 = v100 + 8;
                        } while ((uint64_t)v98 << 3 != v100);
                    }
                    v101 = *(uint32_u *)&g_149e54114;
                    if (v101 != 0) {
                        v102 = *(ptr_u *)&g_149e54118;
                        v103 = 0;
                        do {
                            if (*(uint64_u *)(v102 + v103) != v79) goto continue_1412f9e04;
                            local_1b08 = (uint64_t)local_1878;
                            v104 = (uint32_t)v50;
                            v105 = 2;
                            v106 = (struct s_1404670d0_3 *)&g_149e54110;
                            sub_14484d960(local_1af8, v104, v105, v106, local_1b08);
                            v75 = v66->f0x10_8;
                            goto L_b113;
                        continue_1412f9e04:
                            v103 = v103 + 8;
                        } while ((uint64_t)v101 << 3 != v103);
                    }
                    v107 = *(uint32_u *)&g_149e54104;
                    if (v107 == 0) {
                        v75 = v66->f0x10_8;
                        goto L_b113;
                    }
                    v108 = *(ptr_u *)&g_149e54108;
                    v109 = 0;
                    while (*(uint64_u *)(v108 + v109) != v79) {
                        v109 = v109 + 8;
                        if ((uint64_t)v107 << 3 == v109) {
                            v75 = v66->f0x10_8;
                            goto L_b113;
                        }
                    }
                    local_1b08 = (uint64_t)local_1878;
                    v110 = (uint32_t)v50;
                    v111 = 1;
                    v112 = (struct s_1404670d0_3 *)&g_149e54100;
                    sub_14484d960(local_1af8, v110, v111, v112, local_1b08);
                    v75 = v66->f0x10_8;
                    goto L_b113;
                L_b111:
                    sub_14484d610(local_1af8, v83, v84, v85, v82, local_1878);
                    v75 = v66->f0x10_8;
                }
            L_b113:
                if (v75 != 4) goto continue_b123;
                if ((v73->f0x154_8 & 1) != 0) {
                    v113 = (struct s_14484e330_0 *)v73->f0x48_64;
                } else {
                    v113 = NULL;
                }
                v114 = VCALL(v66, 29)(v66, v72);
                v115 = VCALL(v66, 10)(v66, (uint32_t)v114);
                v116 = *(uint32_u *)&g_149e54174;
                if (v116 == 0) goto continue_b123;
                v117 = *(ptr_u *)&g_149e54178;
                v118 = 0;
                while (*(uint64_u *)(v117 + v118) != (uint16_t)v115) {
                    v118 = v118 + 8;
                    if ((uint64_t)v116 << 3 == v118) goto continue_b123;
                }
                sub_14484e330(v113, (uint32_t)v50, local_1a88);
            continue_b123:
                v62 = v62 + 1;
                *(uint64_u *)&local_1af8[8] = v62;
            } while (v62 != v47->f0x1c_16);
            *(uint32_u *)&g_149e537bc = 0;
            return;
        }
        v119 = v51;
        v120 = *(uint32_u *)&g_149e540c0;
        v121 = v51 == v120;
        *(uint32_u *)&g_149e540c0 = v121 ? v51 + 0x10000 : v120;
        if (v51 != v120) {
            v51 = v121 ? v119 : (uint64_t)v120;
            continue;
        }
        v122 = ((uint32_t)*(uint64_u *)&g_149e540d0 >> 7) & 0xffffff;
        v123 = *(uint64_u *)&g_149e540d0;
        v124 = v122;
        while (v124 != 0) {
            if (v123 < 4294967296) {
                pause();
                v123 = *(uint64_u *)&g_149e540d0;
            } else {
                v125 = *(uint64_u *)&g_149e540d0;
                v126 = v123 == v125;
                *(uint64_u *)&g_149e540d0 = v126 ? v123 + -4294967296 : v125;
                v127 = v126 ? v123 : v125;
                if (v123 == v127) {
                    v51 = v119;
                    goto continue_b28;
                }
                v123 = v127;
            }
            v124 = v124 - 1;
        }
        v128 = *(uint64_u *)&g_149e540d0;
        do {
            *(uint64_u *)local_1878 = v128;
            for (; v128 <= 4294967295; v128 = *(uint64_u *)local_1878) {
                if ((uint8_t)sub_140006180(&g_149e540d0, 1, local_1878) != 0) {
                    v51 = v119;
                    goto continue_b28;
                }
            }
            v129 = *(uint64_u *)&g_149e540d0;
            v130 = v128 == v129;
            *(uint64_u *)&g_149e540d0 = v130 ? v128 + -4294967296 : v129;
            v128 = v130 ? v128 : v129;
        } while (*(uint64_u *)local_1878 != (uint64_t)v128);
        v51 = v119;
    }
}
