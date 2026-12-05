#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412bacb0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140049600.h"
#include "unsorted/1400c6700.h"
#include "unsorted/1403303f0.h"
#include "unsorted/14036b6c0.h"
#include "unsorted/140454290.h"
#include "unsorted/1404a1f50.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/140b381e0.h"
#include "unsorted/141ffb570.h"
#include "unsorted/143100960.h"
#include "unsorted/143815580.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144e929d0.h"

void sub_1412bacb0(struct s_1412bacb0_0 *a1)
{
    uint32_t v1, v2, v3, v6, v10, v12, v16, v23, v24, v25, v28, v32, v33, v37, v44, v45, v46, v49, v52,
        v53, v57, v64, v65, v66, v69, v72, v73, v77, v84, v85, v86, v89, v92, v93, v97, v104, v105, v106,
        v109;
    uint128_t v4;
    int32_t v5, v18, v39, v59, v79, v99, v113;
    uint64_t v7, v9, v15, v21, v22, v30, v36, v42, v43, v51, v56, v62, v63, v71, v76, v82, v83, v91, v96,
        v102, v103, v111, v114, v115, v118, v123;
    struct s_1412bacb0_32 *v8;
    struct s_1412bacb0_33 *v11;
    void *v13, *v14, *v19, *v20, *v27, *v29, *v34, *v35, *v40, *v41, *v48, *v50, *v54, *v55, *v60, *v61,
        *v68, *v70, *v74, *v75, *v80, *v81, *v88, *v90, *v94, *v95, *v100, *v101, *v108, *v110;
    struct s_1412bacb0_34 *v17;
    struct s_1412bacb0_35 *v26;
    struct s_1412bacb0_36 *v31;
    struct s_1412bacb0_37 *v38;
    struct s_1412bacb0_38 *v47;
    struct s_1412bacb0_39 *v58;
    struct s_1412bacb0_40 *v67;
    struct s_1412bacb0_41 *v78;
    struct s_1412bacb0_42 *v87;
    struct s_1412bacb0_43 *v98;
    struct s_1412bacb0_44 *v107;
    struct s_1412bacb0_45 *v112, *v119, *v120, *v121, *v122;
    int64_t v116, v117;
    uint32_t local_144;
    uint8_t local_140[8];
    uint8_t local_138[112];

    v1 = a1->f0xd8_32;
    if ((a1->f0x120_32 | v1) != 0) {
        v2 = v1;
    } else {
        *(uint8_t *)local_138 = 0;
        *(v256_u *)&local_138[56] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[76] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_138[108] = 0x1010101;
        v3 = a1->f0x630_32;
        *(uint32_u *)&local_138[4] = v3;
        v4 = *(uint128_t *)((void *)a1 + 720);
        v5 = a1->f0x2d8_32;
        *(uint128_u *)&local_138[8] = v4;
        v6 = a1->f0x69c_32;
        *(uint32_u *)&local_138[24] = v6;
        *(ptr_u *)&local_138[64] = (void *)a1 + 736;
        *(uint8_t *)&local_138[50] = 0;
        *(uint16_u *)&local_138[48] = 0;
        *(uint128_t *)&local_138[32] = *(uint128_t *)((void *)a1 + 1664);
        *(uint8_t *)&local_138[48] = a1->f0x6fd_8;
        *(uint8_t *)&local_138[49] = 1;
        if (v5 >= 0) {
            if ((uint32_t)(v4 >> 96) == -1) {
                *(uint16_u *)local_140 = v6;
                a1->f0x2dc_32 = (uint32_t)sub_140950110((uint32_t)v5, v3, &local_138[72], local_140);
            } else {
                sub_141ffb570((uint32_t)v5, v3, (uint32_t)(v4 >> 96), &local_138[72]);
            }
        }
        sub_140b381e0(local_138, (void *)a1 + 216, 0, 0);
        v7 = *(uint64_u *)&local_138[88];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v2 = a1->f0xd8_32;
    }
    if (v2 != 0) {
        v8 = (struct s_1412bacb0_32 *)sub_144e929d0(a1->f0x630_32);
        if (v8 == NULL) goto L_b15;
        v9 = v8->f0x60_64;
        if ((uint8_t)sub_1400c6700(v9) == 0) goto L_b15;
        if ((uint8_t)sub_143815820(0, v2, a1->f0x120_32, v9) != 0) goto L_b15;
        a1->f0x120_32 = 0;
        a1->f0xd8_64 = 0xffffffff00000000;
    }
    if (a1->f0x120_32 == 0) {
        sub_143100f20(a1->f0x630_32, a1->f0x69c_32, (void *)a1 + 216);
    }
L_b15:
    if (a1->f0xe0_32 == 0) {
        v10 = a1->f0xd8_32;
        if (v10 != 0) {
            v11 = *(ptr_u *)&g_14a922f28;
            if (v11 != NULL) {
                if (v11->f0x20_8 != 1 || v11->f0x21_8 == 1) {
                    v12 = v11->f0x14_32;
                    if (v12 == 0) goto L_1412baf5d;
                    v13 = (void *)v11->f0x18_64;
                    v14 = *(ptr_u *)&g_14ab83ec0;
                    v15 = 0;
                    for (;;) {
                        v16 = *(uint32_u *)(v13 + v15);
                        v17 = v14 + v16;
                        if (*(uint32_u *)((v16 != 0 ? (uint64_t)v17 : (uint64_t)v16) + 32) == v10) break;
                        v15 = v15 + 4;
                        if ((uint64_t)v12 << 2 == v15) goto L_1412baf5d;
                    }
                } else {
                    v18 = v11->f0x14_32 - 1;
                    if (v18 < 0) goto L_1412baf5d;
                    v19 = (void *)v11->f0x18_64;
                    v20 = *(ptr_u *)&g_14ab83ec0;
                    v21 = 0;
                    v22 = (uint32_t)v18;
                    for (;;) {
                        v23 = (uint32_t)(v21 + v22) >> 1;
                        v24 = *(uint32_u *)(v19 + ((uint64_t)v23 << 2));
                        v17 = v20 + v24;
                        v25 = *(uint32_u *)((v24 != 0 ? (uint64_t)v17 : (uint64_t)v24) + 32);
                        if (v25 == v10) break;
                        if (v25 > v10) {
                            v22 = v23 - 1;
                        } else {
                            v21 = v23 + 1;
                        }
                        if ((int32_t)v21 > (int32_t)v22) goto L_1412baf5d;
                    }
                }
                if (v17 != NULL && v17->f0x19_8 == 1) {
                    v26 = (struct s_1412bacb0_35 *)sub_14036b6c0(v17->f0x10_64);
                    v27 = (void *)v26->f0x8_64;
                    v28 = v26->f0x4_32;
                    if (v28 == 0) {
                        v29 = v27;
                    } else {
                        v29 = v27;
                        v30 = (uint64_t)v28 << 2;
                        while (*(uint32_u *)v29 != 0x7d52cb7a) {
                            if (v30 == 4) goto L_1412baf5d;
                            v29 = v29 + 4;
                            v30 = v30 - 4;
                        }
                    }
                    if ((uint64_t)v29 != (uint64_t)v27 + ((uint64_t)v28 << 2)) goto L_b39;
                }
            }
        }
    L_1412baf5d:
        *(uint8_t *)local_138 = 0;
        *(uint64_u *)&local_138[8] = 0x400000000000;
        *(uint64_u *)&local_138[16] = 0xffffffffffffffff;
        *(v256_u *)&local_138[56] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[76] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_138[108] = 0x1010101;
        *(uint32_u *)&local_138[4] = a1->f0x630_32;
        *(uint32_u *)&local_138[24] = a1->f0x69c_32;
        *(uint8_t *)&local_138[50] = 0;
        *(uint16_u *)&local_138[48] = 0;
        *(uint128_t *)&local_138[32] = *(uint128_t *)((void *)a1 + 1664);
        sub_143101090(local_140, local_138);
        a1->f0xe0_32 = *(uint32_u *)local_140;
    }
L_b39:
    if (a1->f0x108_32 == 0) {
        return;
    }
    v31 = *(ptr_u *)&g_14a922f28;
    if (v31 != NULL) {
        v32 = a1->f0xe8_32;
        if (v32 != 0) {
            if (v31->f0x20_8 != 1 || v31->f0x21_8 == 1) {
                v33 = v31->f0x14_32;
                if (v33 == 0) goto L_1412bb0de;
                v34 = (void *)v31->f0x18_64;
                v35 = *(ptr_u *)&g_14ab83ec0;
                v36 = 0;
                for (;;) {
                    v37 = *(uint32_u *)(v34 + v36);
                    v38 = v35 + v37;
                    if (*(uint32_u *)((v37 != 0 ? (uint64_t)v38 : (uint64_t)v37) + 32) == v32) break;
                    v36 = v36 + 4;
                    if ((uint64_t)v33 << 2 == v36) goto L_1412bb0de;
                }
            } else {
                v39 = v31->f0x14_32 - 1;
                if (v39 < 0) goto L_1412bb0de;
                v40 = (void *)v31->f0x18_64;
                v41 = *(ptr_u *)&g_14ab83ec0;
                v42 = 0;
                v43 = (uint32_t)v39;
                for (;;) {
                    v44 = (uint32_t)(v42 + v43) >> 1;
                    v45 = *(uint32_u *)(v40 + ((uint64_t)v44 << 2));
                    v38 = v41 + v45;
                    v46 = *(uint32_u *)((v45 != 0 ? (uint64_t)v38 : (uint64_t)v45) + 32);
                    if (v46 == v32) break;
                    if (v46 > v32) {
                        v43 = v44 - 1;
                    } else {
                        v42 = v44 + 1;
                    }
                    if ((int32_t)v42 > (int32_t)v43) goto L_1412bb0de;
                }
            }
            if (v38 != NULL && v38->f0x19_8 == 1) {
                v47 = (struct s_1412bacb0_38 *)sub_14036b6c0(v38->f0x10_64);
                v48 = (void *)v47->f0x8_64;
                v49 = v47->f0x4_32;
                if (v49 == 0) {
                    v50 = v48;
                } else {
                    v50 = v48;
                    v51 = (uint64_t)v49 << 2;
                    while (*(uint32_u *)v50 != 0x358dd21f) {
                        if (v51 == 4) goto L_1412bb0de;
                        v50 = v50 + 4;
                        v51 = v51 - 4;
                    }
                }
                if ((uint64_t)v50 != (uint64_t)v48 + ((uint64_t)v49 << 2)) {
                    return;
                }
            }
        }
    L_1412bb0de:
        v52 = a1->f0xf0_32;
        if (v52 != 0) {
            if (v31->f0x20_8 != 1 || v31->f0x21_8 != 0) {
                v53 = v31->f0x14_32;
                if (v53 == 0) goto L_1412bb1d7;
                v54 = (void *)v31->f0x18_64;
                v55 = *(ptr_u *)&g_14ab83ec0;
                v56 = 0;
                for (;;) {
                    v57 = *(uint32_u *)(v54 + v56);
                    v58 = v55 + v57;
                    if (*(uint32_u *)((v57 != 0 ? (uint64_t)v58 : (uint64_t)v57) + 32) == v52) break;
                    v56 = v56 + 4;
                    if ((uint64_t)v53 << 2 == v56) goto L_1412bb1d7;
                }
            } else {
                v59 = v31->f0x14_32 - 1;
                if (v59 < 0) goto L_1412bb1d7;
                v60 = (void *)v31->f0x18_64;
                v61 = *(ptr_u *)&g_14ab83ec0;
                v62 = 0;
                v63 = (uint32_t)v59;
                for (;;) {
                    v64 = (uint32_t)(v62 + v63) >> 1;
                    v65 = *(uint32_u *)(v60 + ((uint64_t)v64 << 2));
                    v58 = v61 + v65;
                    v66 = *(uint32_u *)((v65 != 0 ? (uint64_t)v58 : (uint64_t)v65) + 32);
                    if (v66 == v52) break;
                    if (v66 > v52) {
                        v63 = v64 - 1;
                    } else {
                        v62 = v64 + 1;
                    }
                    if ((int32_t)v62 > (int32_t)v63) goto L_1412bb1d7;
                }
            }
            if (v58 != NULL && v58->f0x19_8 == 1) {
                v67 = (struct s_1412bacb0_40 *)sub_14036b6c0(v58->f0x10_64);
                v68 = (void *)v67->f0x8_64;
                v69 = v67->f0x4_32;
                if (v69 == 0) {
                    v70 = v68;
                } else {
                    v70 = v68;
                    v71 = (uint64_t)v69 << 2;
                    while (*(uint32_u *)v70 != 0x358dd21f) {
                        if (v71 == 4) goto L_1412bb1d7;
                        v70 = v70 + 4;
                        v71 = v71 - 4;
                    }
                }
                if ((uint64_t)v70 != (uint64_t)v68 + ((uint64_t)v69 << 2)) {
                    return;
                }
            }
        }
    L_1412bb1d7:
        v72 = a1->f0xf8_32;
        if (v72 != 0) {
            if (v31->f0x20_8 != 1 || v31->f0x21_8 != 0) {
                v73 = v31->f0x14_32;
                if (v73 == 0) goto L_1412bb2d0;
                v74 = (void *)v31->f0x18_64;
                v75 = *(ptr_u *)&g_14ab83ec0;
                v76 = 0;
                for (;;) {
                    v77 = *(uint32_u *)(v74 + v76);
                    v78 = v75 + v77;
                    if (*(uint32_u *)((v77 != 0 ? (uint64_t)v78 : (uint64_t)v77) + 32) == v72) break;
                    v76 = v76 + 4;
                    if ((uint64_t)v73 << 2 == v76) goto L_1412bb2d0;
                }
            } else {
                v79 = v31->f0x14_32 - 1;
                if (v79 < 0) goto L_1412bb2d0;
                v80 = (void *)v31->f0x18_64;
                v81 = *(ptr_u *)&g_14ab83ec0;
                v82 = 0;
                v83 = (uint32_t)v79;
                for (;;) {
                    v84 = (uint32_t)(v82 + v83) >> 1;
                    v85 = *(uint32_u *)(v80 + ((uint64_t)v84 << 2));
                    v78 = v81 + v85;
                    v86 = *(uint32_u *)((v85 != 0 ? (uint64_t)v78 : (uint64_t)v85) + 32);
                    if (v86 == v72) break;
                    if (v86 > v72) {
                        v83 = v84 - 1;
                    } else {
                        v82 = v84 + 1;
                    }
                    if ((int32_t)v82 > (int32_t)v83) goto L_1412bb2d0;
                }
            }
            if (v78 != NULL && v78->f0x19_8 == 1) {
                v87 = (struct s_1412bacb0_42 *)sub_14036b6c0(v78->f0x10_64);
                v88 = (void *)v87->f0x8_64;
                v89 = v87->f0x4_32;
                if (v89 == 0) {
                    v90 = v88;
                } else {
                    v90 = v88;
                    v91 = (uint64_t)v89 << 2;
                    while (*(uint32_u *)v90 != 0x358dd21f) {
                        if (v91 == 4) goto L_1412bb2d0;
                        v90 = v90 + 4;
                        v91 = v91 - 4;
                    }
                }
                if ((uint64_t)v90 != (uint64_t)v88 + ((uint64_t)v89 << 2)) {
                    return;
                }
            }
        }
    L_1412bb2d0:
        v92 = a1->f0x100_32;
        if (v92 != 0) {
            if (v31->f0x20_8 != 1 || v31->f0x21_8 != 0) {
                v93 = v31->f0x14_32;
                if (v93 == 0) goto L_1412bb3c8;
                v94 = (void *)v31->f0x18_64;
                v95 = *(ptr_u *)&g_14ab83ec0;
                v96 = 0;
                for (;;) {
                    v97 = *(uint32_u *)(v94 + v96);
                    v98 = v95 + v97;
                    if (*(uint32_u *)((v97 != 0 ? (uint64_t)v98 : (uint64_t)v97) + 32) == v92) break;
                    v96 = v96 + 4;
                    if ((uint64_t)v93 << 2 == v96) goto L_1412bb3c8;
                }
            } else {
                v99 = v31->f0x14_32 - 1;
                if (v99 < 0) goto L_1412bb3c8;
                v100 = (void *)v31->f0x18_64;
                v101 = *(ptr_u *)&g_14ab83ec0;
                v102 = 0;
                v103 = (uint32_t)v99;
                for (;;) {
                    v104 = (uint32_t)(v102 + v103) >> 1;
                    v105 = *(uint32_u *)(v100 + ((uint64_t)v104 << 2));
                    v98 = v101 + v105;
                    v106 = *(uint32_u *)((v105 != 0 ? (uint64_t)v98 : (uint64_t)v105) + 32);
                    if (v106 == v92) break;
                    if (v106 > v92) {
                        v103 = v104 - 1;
                    } else {
                        v102 = v104 + 1;
                    }
                    if ((int32_t)v102 > (int32_t)v103) goto L_1412bb3c8;
                }
            }
            if (v98 != NULL && v98->f0x19_8 == 1) {
                v107 = (struct s_1412bacb0_44 *)sub_14036b6c0(v98->f0x10_64);
                v108 = (void *)v107->f0x8_64;
                v109 = v107->f0x4_32;
                if (v109 == 0) {
                    v110 = v108;
                } else {
                    v110 = v108;
                    v111 = (uint64_t)v109 << 2;
                    while (*(uint32_u *)v110 != 0x358dd21f) {
                        if (v111 == 4) goto L_1412bb3c8;
                        v110 = v110 + 4;
                        v111 = v111 - 4;
                    }
                }
                if ((uint64_t)v110 != (uint64_t)v108 + ((uint64_t)v109 << 2)) {
                    return;
                }
            }
        }
    }
L_1412bb3c8:
    local_144 = 0x3db23cb5;
    *(ptr_u *)&local_138[8] = &local_138[16];
    *(uint64_u *)local_138 = 64;
    v112 = (struct s_1412bacb0_45 *)sub_144e929d0(a1->f0x630_32);
    if (v112 != NULL) {
        sub_143816870(v112->f0x60_64, &local_144, 1, 0, 0, 0, 0, local_138, 0, 0, 0);
        v113 = *(uint32_u *)&local_138[4];
        if (v113 == 0) {
            a1->f0x108_64 = 0xffffffff00000000;
        } else {
            sub_144e523e0(local_140, a1->f0x69c_32);
            v114 = *(uint64_u *)local_140;
            v115 = (uint64_t)(uint32_t)v114 * 0x5cdcfaa7 + (v114 >> 32);
            *(uint64_u *)local_140 = v115;
            v116 = (uint32_t)v115 & 0x7fffffff;
            v117 = v116 / v113;
            if ((int32_t)v117 != v117) __trap("de");
            v118 = (uint32_t)(v116 % v113);
            if (a1->f0xe8_32 == 0) {
                v119 = (struct s_1412bacb0_45 *)2;
                *(uint32_u *)((void *)a1 + 216 + ((uint64_t)v119 << 3)) = *(uint32_u *)(*(uint64_u *)&local_138[8] + (v118 << 2));
            } else if (a1->f0xf0_32 == 0) {
                v120 = (struct s_1412bacb0_45 *)3;
                *(uint32_u *)((void *)a1 + 216 + ((uint64_t)v120 << 3)) = *(uint32_u *)(*(uint64_u *)&local_138[8] + (v118 << 2));
            } else if (a1->f0xf8_32 == 0) {
                v121 = (struct s_1412bacb0_45 *)4;
                *(uint32_u *)((void *)a1 + 216 + ((uint64_t)v121 << 3)) = *(uint32_u *)(*(uint64_u *)&local_138[8] + (v118 << 2));
            } else if (a1->f0x100_32 == 0) {
                v122 = (struct s_1412bacb0_45 *)5;
                *(uint32_u *)((void *)a1 + 216 + ((uint64_t)v122 << 3)) = *(uint32_u *)(*(uint64_u *)&local_138[8] + (v118 << 2));
            }
        }
    }
    *(uint32_u *)&local_138[4] = 0;
    v123 = *(uint64_u *)&local_138[8];
    if (((v123 == 0) | ((uint64_t)&local_138[16] == v123)) == 0) {
        sub_144d9c130(v123);
    }
    return;
}
