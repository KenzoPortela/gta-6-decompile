#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fc45b0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140117a50.h"
#include "unsorted/140117a70.h"
#include "unsorted/140117a80.h"
#include "unsorted/140140f80.h"
#include "unsorted/14016c440.h"
#include "unsorted/141037380.h"
#include "unsorted/143169a00.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144fc4f70.h"
#include "unsorted/144fc4f80.h"
#include "unsorted/145647140.h"
#include "unsorted/145ed4d30.h"
#include "unsorted/145ed4d90.h"

void sub_144fc45b0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v16, v25, v35, v40, v41, v44, v45, v55, v57, v63, v64, v65, v68, v70, v71, v73, v74,
        v75, v78, v82, v88, v93, v95, v96, v100, v101, v106, v114;
    void *v2, *v19, *v21, *v33, *v53, *v110, *v113;
    bool v4, v14, v102;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v18, v22, v23, v24, v26, v29, v31, v32,
        v36, v37, v38, v39, v43, v46, v49, v50, v58, v59, v60, v61, v62, v66, v67, v69, v72, v76, v77,
        v79, v80, v83, v84, v85, v86, v87, v89, v92, v97, v98, v99, v103, v104, v105, v109, v115;
    struct s_144fc45b0_32 *v20;
    uint8_t v27, v47, v48, v52, v54, v56, v81, v90, v91, v94, v107, v108, v112;
    struct s_144fc45b0_36 *v28;
    struct s_144fc45b0_37 *v30;
    struct s_144fc45b0_38 *v34;
    struct s_144fc45b0_35 *v42;
    int32_t v51, v111;
    uint8_t local_49b8[16];
    uint8_t local_49a8[112];
    uint8_t local_4938[18320];
    uint8_t local_1a8[130];
    uint8_t local_120[8];
    uint8_t local_118[216];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    sub_140117a70();
    v1 = *(uint32_u *)&g_147bde788;
    v2 = *(ptr_u *)&g_14983be00;
    v3 = *(uint32_u *)&g_14983bdfc;
    *(uint64_u *)&local_49b8[8] = 128;
    *(uint32_u *)&g_148009fd8 = v1;
    *(uint128_t *)&local_118[160] = 0;
    v4 = v3 == 0;
    if (v4) {
        __chkstk();
        *(uint64_u *)local_120 = 16;
        *(ptr_u *)&local_118[168] = local_49b8;
        *(uint32_u *)&local_118[160] = 0;
        v5 = (uint64_t)local_49b8;
    } else {
        v6 = mulhi_u64((uint64_t)v3 * 100 + 74, 0x369d0369d0369d1) - 1;
        v7 = (v6 >> 1) | v6;
        v8 = (v7 >> 2) | v7;
        v9 = (v8 >> 4) | v8;
        v10 = (v9 >> 8) | v9;
        v11 = (v10 >> 16) | v10;
        v12 = (v11 >> 32) | v11;
        v13 = v12 + 1;
        __chkstk();
        v5 = (uint64_t)local_49b8 - ((v13 << 4) + (v13 << 6));
        *(uint64_u *)&local_118[168] = v5;
        *(uint32_u *)&local_118[160] = v13;
        v14 = (uint32_t)v13 == 0;
        if (v14) {
            *(uint64_u *)local_120 = 16;
        } else {
            v15 = v5;
            v16 = v13;
            do {
                *(uint64_u *)v15 = 0;
                v15 = v15 + 80;
                v16 = v16 - 1;
            } while (v16 != 0);
            *(uint64_u *)local_120 = 16;
            if (v4) goto L_b30;
        }
        *(uint64_u *)&local_118[144] = v3;
        v17 = 0;
        v18 = v3;
        do {
            v19 = v2 + v17 * 224;
            v20 = *(ptr_u *)(v19 + 208);
            if (v20 == NULL) goto continue_b49;
            if ((v20->f0xcb_8 & 1) != 0) goto continue_b49;
            if (v20->f0x40_64 == 0) goto continue_b49;
            if (*(uint32_u *)&g_14800a004 == 0) goto continue_b49;
            v21 = *(ptr_u *)(v19 + 64);
            v22 = 0;
            do {
                if (*(uint8_t *)(g_14800a020 + v22) == 1 && (*(uint8_t *)(v19 + 200) == 0 || *(uint8_t *)(v19 + 120) > 3)) goto continue_b62;
                *(uint32_u *)&local_120[4] = 0;
                v23 = *(uint64_u *)(g_14800a008 + (v22 << 3));
                if (v23 != (uint64_t)sub_145ed4d30) {
                    if (v23 != (uint64_t)sub_145ed4d90) {
                        ((fn_t)v23)(v21, local_120, v18);
                        v24 = __clobbered_rdx;
                        v25 = *(uint32_u *)&local_120[4];
                    } else {
                        v26 = sub_144db7870(v21);
                        v27 = *(uint8_t *)(v26 + *(uint8_t *)&g_14abc3b50 + 192);
                        if (v27 == 255) {
                            v24 = __clobbered_rdx;
                            v25 = *(uint32_u *)&local_120[4];
                        } else {
                            v28 = *(ptr_u *)(v26 + ((uint64_t)v27 << 3) + 16);
                            if (v28 == NULL) {
                                v24 = __clobbered_rdx;
                                v25 = *(uint32_u *)&local_120[4];
                            } else {
                                v29 = sub_140117a50(v28->f0x78_64, 0xa96169d7);
                                if (v29 == 0) {
                                    v24 = __clobbered_rdx;
                                    v25 = *(uint32_u *)&local_120[4];
                                } else {
                                    v30 = (struct s_144fc45b0_37 *)sub_144fc4f70(v29);
                                    if ((int32_t)v30->f0x4_32 >= 2) {
                                        *(ptr_u *)&local_118[128] = v30;
                                        *(uint64_u *)&local_118[136] = 0x149e39c00;
                                        v31 = 0;
                                        v32 = 0;
                                        for (;;) {
                                            v33 = (void *)v30->f0x8_64;
                                            *(uint64_u *)&local_118[208] = v31;
                                            *(uint64_u *)&local_118[192] = v32;
                                            v34 = *(ptr_u *)(v33 + (v32 << 3));
                                            v35 = v34->f0x28_32;
                                            *(ptr_u *)&local_118[184] = v34;
                                            *(uint32_u *)&local_118[204] = v35;
                                            if (sub_144dd0bd0(v35) == 0) break;
                                            v36 = *(uint64_u *)&g_149e39c50;
                                            *(uint64_u *)&local_118[152] = v36;
                                            if (v36 == 0) {
                                                v37 = *(uint32_u *)&local_118[204];
                                            } else {
                                                v38 = sub_144dd0bd0(*(uint32_u *)&local_118[204]);
                                                if ((uint8_t)((fn_t)*(uint64_u *)&local_118[152])(*(uint64_u *)&local_118[136], v38)   != 0) break;
                                                v37 = *(uint32_u *)(*(uint64_u *)&local_118[184] + 40);
                                                *(uint64_u *)&local_118[208] = *(uint32_u *)&local_120[4];
                                            }
                                            v39 = sub_140117a80(v37);
                                            v40 = *(uint64_u *)&local_118[208];
                                            v41 = v40 + 1;
                                            v32 = *(uint64_u *)&local_118[192] + 1;
                                            *(uint32_u *)&local_120[4] = v41;
                                            *(uint64_u *)(local_4938 + ((uint64_t)v40 << 3) + 0x4820) = v39;
                                            v30 = *(ptr_u *)&local_118[128];
                                            if (v32 >= v30->f0x4_32) {
                                                v24 = v41;
                                                v25 = *(uint32_u *)&local_120[4];
                                                goto L_b61;
                                            }
                                            v31 = v41;
                                        }
                                        *(uint32_u *)&local_120[4] = 0;
                                        v18 = *(uint64_u *)&local_118[144];
                                        goto continue_b62;
                                    }
                                    v24 = __clobbered_rdx;
                                    v25 = *(uint32_u *)&local_120[4];
                                }
                            }
                        }
                    }
                } else {
                    v42 = (struct s_144fc45b0_35 *)sub_144fc4f80(*(uint64_u *)(sub_144f12500(*(uint32_u *)(*(uint64_u *)v21 + 156)) + 432), 3);
                    if (v42 != NULL) {
                        if (v42->f0x30_8 != 3) {
                            v24 = __clobbered_rdx;
                            v25 = *(uint32_u *)&local_120[4];
                        } else {
                            v43 = sub_144d9fa40(v42->f0x9c_32);
                            v44 = *(uint32_u *)&local_120[4];
                            v24 = v44 + 1;
                            *(ptr_u *)(local_4938 + ((uint64_t)v44 << 3) + 0x4820) = v21;
                            v45 = v44 + 2;
                            *(uint32_u *)&local_120[4] = v45;
                            *(uint64_u *)(local_4938 + (v24 << 3) + 0x4820) = v43;
                            v25 = v45;
                        }
                    } else {
                        v24 = __clobbered_rdx;
                        v25 = *(uint32_u *)&local_120[4];
                    }
                }
            L_b61:
                if (v25 <= 1) {
                    v18 = *(uint64_u *)&local_118[144];
                    goto continue_b62;
                }
                v46 = 0;
                v47 = 255;
                v48 = 255;
                do {
                    *(uint64_u *)&local_118[192] = v46;
                    v49 = *(uint64_u *)(local_4938 + (v46 << 3) + 0x4820);
                    v50 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
                    v51 = 0xff000000;
                    for (;;) {
                        v52 = *(uint8_t *)(v49 + ((v51 >> 24) + v50) + 24);
                        if (v52 == 30) goto continue_144fc4e77;
                        v53 = *(ptr_u *)(v49 + ((uint64_t)v52 << 3) + 160);
                        if (v53 != NULL && (*(uint8_t *)(v53 + 18) & 4) == 0) break;
                    continue_144fc4e77:
                        v51 = v51 + 16777216;
                    }
                    v54 = *(uint8_t *)(v53 + 276);
                    *(uint64_u *)&local_118[208] = v49;
                    v55 = v47 < v54 ? (uint32_t)v47 : (uint32_t)v54;
                    v56 = *(uint8_t *)(v53 + 278);
                    v57 = v48 < v56 ? (uint32_t)v48 : (uint32_t)v56;
                    v58 = ((v49 >> 33) ^ v49) * 0xff51afd7ed558ccd;
                    v59 = ((v58 >> 33) ^ v58) * 0xc4ceb9fe1a85ec53;
                    *(uint64_u *)&local_118[184] = (uint32_t)(v59 >> 33) ^ (uint32_t)v59;
                    if (v14) {
                        __trap("bp");
                    }
                    v5 = *(uint64_u *)&local_118[168];
                    v60 = (uint32_t)v12 & *(uint32_u *)&local_118[184];
                    v61 = v5 + v60 * 80;
                    v62 = *(uint64_u *)v61;
                    while (v62 != *(uint64_u *)&local_118[208]) {
                        if (v62 != 0) goto continue_144fc4ecc;
                        v63 = *(uint32_u *)&local_118[164];
                        if (v63 == (uint32_t)v13 * 75 / 100) {
                            __trap("bp");
                        }
                        *(uint64_u *)v61 = *(uint64_u *)&local_118[208];
                        *(uint32_u *)&local_118[164] = v63 + 1;
                        v64 = v13;
                        v65 = (uint32_t)((v61 - v5) >> 4) * 0xcccccccd;
                        if ((uint32_t)v13 == v65) {
                            v66 = v64;
                            *(uint64_u *)(v5 + v66 * 80 + 8) = 16;
                            v67 = 0;
                            v47 = v55;
                            goto continue_b92;
                        }
                        v68 = v65;
                        do {
                            v69 = v68;
                            if (*(uint64_u *)(v5 + v69 * 80) == 0) goto continue_144fc4f35;
                            v66 = (uint32_t)v69;
                            *(uint64_u *)(v5 + v66 * 80 + 8) = 16;
                            v67 = 0;
                            v47 = v55;
                            goto continue_b92;
                        continue_144fc4f35:
                            v70 = v68 + 1;
                            v68 = v70;
                        } while ((uint32_t)v13 != v68);
                        v66 = v64;
                        *(uint64_u *)(v5 + v66 * 80 + 8) = 16;
                        v67 = 0;
                        v47 = v55;
                        goto continue_b92;
                    continue_144fc4ecc:
                        v60 = ((uint32_t)((v61 - v5 + 80) >> 4) * 0xcccccccd) & (uint32_t)v12;
                        v61 = v5 + v60 * 80;
                        v62 = *(uint64_u *)v61;
                    }
                    v71 = v13;
                    if ((uint32_t)v13 == (uint32_t)v60) {
                        v66 = v71;
                        v67 = *(uint32_u *)(v5 + v66 * 80 + 12);
                        v47 = v55;
                        goto continue_b92;
                    }
                    for (;;) {
                        v72 = (uint32_t)v60;
                        if (*(uint64_u *)(v5 + v72 * 80) != 0) break;
                        v73 = (uint32_t)v60 + 1;
                        if ((uint32_t)v13 == v73) {
                            v66 = v71;
                            v67 = *(uint32_u *)(v5 + v66 * 80 + 12);
                            v47 = v55;
                            goto continue_b92;
                        }
                        v60 = v73;
                    }
                    v66 = (uint32_t)v72;
                    v67 = *(uint32_u *)(v5 + v66 * 80 + 12);
                    v47 = v55;
                continue_b92:
                    v74 = *(uint32_u *)&local_49b8[12];
                    v75 = v67 + 1;
                    v76 = v5 + v66 * 80;
                    *(uint32_u *)(v76 + 12) = v75;
                    *(uint32_u *)(v76 + ((uint64_t)(uint32_t)v67 << 2) + 16) = v74;
                    v77 = *(uint64_u *)&local_118[192];
                    *(uint64_u *)&local_118[184] = v74;
                    v78 = *(uint32_u *)&local_120[4];
                    v46 = v77 + 1;
                    *(uint64_u *)&local_118[208] = v78;
                    v48 = v57;
                } while (v46 < v78);
                *(uint8_t *)&local_118[204] = v57;
                *(uint8_t *)&local_118[192] = v47;
                if (v78 == 0) {
                    *(uint64_u *)&local_118[152] = 0;
                } else {
                    v79 = (uint64_t)v78 << 3;
                    *(uint64_u *)&local_118[152] = v79;
                    memcpy(local_1a8, local_118, v79);
                }
                v80 = *(uint64_u *)&local_118[184];
                *(uint8_t *)&local_1a8[128] = *(uint8_t *)&local_118[192];
                v81 = *(uint8_t *)&local_118[204];
                *(uint32_u *)&local_49b8[12] = v80 + 1;
                v82 = *(uint64_u *)&local_118[208];
                v83 = (uint64_t)local_4938 + v80 * 144 - 112;
                *(uint64_u *)v83 = 16;
                *(uint8_t *)&local_1a8[129] = v81;
                if (v82 == 0) {
                    *(uint16_u *)(v83 + 136) = *(uint16_u *)&local_1a8[128];
                } else {
                    if (v82 > 16) {
                        *(uint32_u *)v83 = *(uint64_u *)&local_118[208];
                    }
                    *(uint64_u *)&local_118[192] = v83;
                    memcpy(*(uint64_u *)&local_118[192] + 8, local_1a8, *(uint64_u *)&local_118[152]);
                    v84 = *(uint64_u *)&local_118[192];
                    *(uint32_u *)(v84 + 4) = *(uint64_u *)&local_118[208];
                    *(uint16_u *)(v84 + 136) = *(uint16_u *)&local_1a8[128];
                }
                v18 = *(uint64_u *)&local_118[144];
            continue_b62:
                v22 = v22 + 1;
            } while (v22 < *(uint32_u *)&g_14800a004);
        continue_b49:
            v17 = v17 + 1;
        } while (v17 != v18);
    L_b30:
        if (v14) {
            v85 = 0;
        } else {
            v86 = v5;
            v85 = 0;
            while (*(uint64_u *)v86 == 0) {
                v85 = v85 + 1;
                if ((uint32_t)v13 == v85) goto L_b8;
                v86 = v86 + 80;
            }
        }
        if ((uint32_t)v85 != (uint32_t)v13) {
            for (;;) {
                v87 = v5 + (uint64_t)(uint32_t)v85 * 80;
                v88 = *(uint32_u *)(v87 + 12);
                if (v88 != 0) {
                    v89 = 0;
                    v90 = 255;
                    v91 = 255;
                    do {
                        v92 = (uint64_t)local_49a8 + (uint64_t)*(uint32_u *)(v87 + (v89 << 2) + 16) * 144;
                        v93 = *(uint32_u *)(v92 + 136);
                        v94 = *(uint8_t *)(v92 + 137);
                        v95 = v90 < (uint8_t)v93 ? (uint32_t)v90 : v93;
                        v96 = v91 < v94 ? (uint32_t)v91 : (uint32_t)v94;
                        v89 = v89 + 1;
                        v90 = v95;
                        v91 = v96;
                    } while (v88 != v89);
                    v97 = 0;
                    do {
                        v98 = v97 + 1;
                        v99 = (uint64_t)local_49a8 + (uint64_t)*(uint32_u *)(v87 + (v97 << 2) + 16) * 144;
                        *(uint8_t *)(v99 + 136) = v95;
                        *(uint8_t *)(v99 + 137) = v96;
                        v97 = v98;
                    } while (v88 != v97);
                }
                for (;;) {
                    v100 = (uint32_t)v85 + 1;
                    if (v100 >= (uint32_t)v13) {
                        if (v100 == (uint32_t)v13) goto L_b8;
                        v85 = v100;
                    } else {
                        if (*(uint64_u *)(v5 + (uint64_t)v100 * 80) != 0) break;
                        v85 = v100;
                    }
                }
                v85 = v100;
            }
        }
    }
L_b8:
    v101 = *(uint32_u *)&local_49b8[12];
    v102 = v101 != 0;
    if (v102) {
        v103 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
        v104 = 0;
        for (;;) {
            v105 = (uint64_t)local_49a8 + v104 * 144;
            v106 = *(uint32_u *)(v105 + 4);
            if (v106 != 0) {
                v107 = *(uint8_t *)(v105 + 136);
                v108 = *(uint8_t *)(v105 + 137);
                v109 = 0;
                do {
                    v110 = *(ptr_u *)(v105 + (v109 << 3) + 8);
                    v111 = 0xff000000;
                    for (;;) {
                        v112 = *(uint8_t *)(v110 + ((v111 >> 24) + v103) + 24);
                        if (v112 == 30) goto continue_144fc4819;
                        v113 = *(ptr_u *)(v110 + ((uint64_t)v112 << 3) + 160);
                        if (v113 != NULL && (*(uint8_t *)(v113 + 18) & 4) == 0) break;
                    continue_144fc4819:
                        v111 = v111 + 16777216;
                    }
                    v109 = v109 + 1;
                    *(uint8_t *)(v113 + 276) = v107;
                    *(uint8_t *)(v113 + 278) = v108;
                } while (v109 != v106);
            }
            v104 = v104 + 1;
            if (v104 == v101) break;
        }
    }
    v114 = *(uint32_u *)&local_118[164];
    for (;;) {
        if (v114 == 0) break;
        if (*(uint64_u *)v5 != 0) {
            *(uint64_u *)v5 = 0;
            *(uint64_u *)(v5 + 8) = 16;
            v114 = v114 - 1;
        }
        v5 = v5 + 80;
    }
    if (v102) {
        v115 = 0;
        for (;;) {
            *(uint64_u *)(local_4938 + v115 - 112) = 16;
            v115 = v115 + 144;
            if (((uint64_t)v101 << 4) + ((uint64_t)v101 << 7) == v115) break;
        }
    }
    return;
}
