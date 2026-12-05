#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437f2750.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001a900.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140039400.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400ea130.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401a5af0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/14032bdc0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1404732d0.h"
#include "unsorted/140ad6430.h"
#include "unsorted/140c95e00.h"
#include "unsorted/140fdd7d0.h"
#include "unsorted/14117a350.h"
#include "unsorted/1418f01d0.h"
#include "unsorted/141dfa5e0.h"
#include "unsorted/142060260.h"
#include "unsorted/1420aed90.h"
#include "unsorted/1437ee290.h"
#include "unsorted/1437f3ee0.h"
#include "unsorted/143aea1a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144ecd210.h"
#include "unsorted/144ed28b0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fb16d0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/14527ccc0.h"
#include "unsorted/1455b60a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_1437f2750(struct s_1437f2750_0 *a1, void *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v9, v10, v14, v15, v16, v20, v23, v31, v33, v36, v38, v40, v45, v47, v48, v49, v51,
        v55, v90, v93, v100, v101, v102, v107, v117, v124, v127, v135, v137, v144;
    uint64_t v2, v5, v7, v13, v17, v19, v26, v35, v39, v41, v50, v52, v56, v65, v66, v78, v81, v82, v86,
        v87, v95, v98, v104, v106, v109, v114, v115, v116, v119, v122, v125, v129, v133, v136, v139, v140,
        v142, v146, v147, v148, v149, v151, v152, v153;
    struct s_1437f2750_37 *v4, *v22, *v25, *v53, *v103, *v108, *v126, *v128, *v141;
    int32_t v6;
    uint16_t v8, v12, v29, v44, v72, v75, v84, v111, v112, v113, v132, v134, v143;
    void *v11, *v28, *v30, *v43, *v46, *v54, *v61, *v63, *v67, *v74, *v77, *v83, *v88, *v89, *v92, *v94,
        *v96, *v99, *v105, *v131, *v145, *v150;
    struct s_1437f2750_35 *v18;
    struct s_1437f2750_36 *v21;
    bool v24, v138;
    int64_t v27, v42, v130;
    struct s_1437f2750_41 *v32;
    struct s_1437f2750_42 *v34;
    struct s_1437f2750_39 *v37;
    struct s_1437f2750_44 *v57;
    struct s_1420aed90_0 *v58;
    uint8_t v59, v62, v69, v76, v91, v97;
    struct s_1437f2750_45 *v60, *v118;
    struct s_1437f2750_48 *v64, *v79;
    struct s_1437f2750_53 *v68;
    struct s_1437f2750_55 *v70;
    struct s_1437f2750_56 *v71;
    struct s_1437f2750_57 *v73;
    struct s_1437f2750_50 *v80;
    struct s_1437f2750_60 *v85;
    struct s_1437f2750_66 *v110;
    struct s_1437f2750_67 *v120;
    struct s_1437f2750_68 *v121;
    struct s_1437f2750_69 *v123;
    uint8_t local_d8[24];
    uint8_t local_c0[128];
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
    v1 = a1->f0x20_32;
    if (v1 == 3) {
        return;
    }
    if ((a1->f0x9e_8 & 2) != 0) {
        a1->f0x2c_32 = 0;
        if (a1->f0x1e_16 != 0) {
            v2 = 0;
            do {
                sub_14117a350(a1, *(uint32_u *)(a1->f0x0_64 + ((uint64_t)(uint32_t)v2 << 6) + 32), 0);
                v2 = v2 + 1;
            } while (v2 != a1->f0x1e_16);
            v3 = a1->f0x2c_32;
            if (v3 != 0) {
                v4 = (struct s_1437f2750_37 *)a1->f0x30_64;
                sub_141dfa5e0(v4, (void *)v4 + ((uint64_t)v3 << 3), v3);
            }
        }
    } else {
        if (v1 != 4) {
            v5 = (uint64_t)local_d8;
        } else {
            v6 = *(uint32_u *)(*(uint64_u *)&g_14abbf348 + 16);
            v7 = (int64_t)(v6 >> 5) << 2;
            __chkstk();
            v5 = (uint64_t)local_d8 - ((v7 + 19) & 0xfffffffffffffff0);
            *(uint64_u *)&local_c0[80] = v5;
            memset(v5, 0, v7 + 4);
            v8 = a1->f0x1e_16;
            if (v8 == 0) {
                v9 = a1->f0x2c_32;
                if (v9 == 0) goto L_b140;
                *(uint64_u *)&local_c0[88] = 0;
                *(uint64_u *)&local_c0[56] = 0;
                v10 = v9;
                v11 = (void *)a1 + 44;
            } else {
                *(ptr_u *)&local_c0[112] = a2;
                *(uint8_t *)&local_c0[64] = a3;
                __chkstk();
                v5 = v5 - ((uint32_t)(((uint64_t)v8 << 2) + 15) & 0xfffffff0);
                v12 = v6 + 1;
                *(uint64_u *)&local_c0[56] = v5;
                *(uint64_u *)&local_c0[88] = 0;
                *(uint32_u *)&local_c0[120] = v12;
                v13 = 0;
                v14 = v12;
                do {
                    v15 = *(uint32_u *)(a1->f0x0_64 + ((uint64_t)(uint32_t)v13 << 6) + 32);
                    v16 = (uint16_t)v15;
                    v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (v16 << 4);
                    if (*(uint16_u *)(v17 + 8) != (uint16_t)(v15 >> 16)) goto continue_b43;
                    v18 = *(ptr_u *)v17;
                    if (v18 == NULL || v14 <= v16) goto continue_b43;
                    v19 = *(uint64_u *)&local_c0[80] + ((uint64_t)(v16 >> 5) << 2);
                    v20 = *(uint32_u *)v19;
                    *(uint32_u *)v19 = v20 | ((uint32_t)1 << (v15 & 0x1f));
                    v21 = (struct s_1437f2750_36 *)v18->f0x48_64;
                    if (((v21 == NULL) | ((v18->f0x154_8 & 1) == 0)) != 0) goto continue_b43;
                    v22 = (struct s_1437f2750_37 *)a1->f0x30_64;
                    v23 = a1->f0x2c_32;
                    v24 = v23 == 0;
                    if (v24) {
                        v25 = v22;
                    } else {
                        v26 = v23;
                        v25 = v22;
                        v27 = v23;
                        do {
                            v26 = v26 >> 1;
                            v28 = (void *)v25 + (v26 << 3);
                            v29 = *(uint16_u *)v28;
                            if ((uint8_t)(v29 == (uint16_t)v15 ? (uint32_t)(*(uint16_u *)(v28 + 2) < (uint16_t)(v15 >> 16)) : (uint32_t)(v29 < (uint16_t)v15)) != 0) {
                                v26 = ~v26 + v27;
                                v25 = v28 + 8;
                            }
                            v27 = v26;
                        } while (v27 > 0);
                    }
                    v30 = (void *)v22 + ((uint64_t)v23 << 3);
                    if (v25 == v30 || v25->f0x0_32 != v15) {
                        v31 = (uint32_t)1 << ((uint8_t)v15 & 0x1f);
                        v32 = (struct s_1437f2750_41 *)sub_1450bb780(*(uint32_u *)(*(uint64_u *)&local_c0[112] + 156));
                        if (v32 != NULL) {
                            if (*(uint8_t *)&local_c0[64] == 0) {
                                v33 = v32->f0x158_32;
                                if ((v20 & v31) != 0 || v33 > 1) {
                                    if (v33 < 2) {
                                        v14 = *(uint32_u *)&local_c0[120];
                                        goto continue_b43;
                                    }
                                    v34 = (struct s_1437f2750_42 *)sub_1450bb780(v21->f0x9c_32);
                                    if (v34 != NULL) goto L_b37;
                                    v14 = *(uint32_u *)&local_c0[120];
                                    goto continue_b43;
                                }
                            } else if ((v20 & v31) != 0) {
                                v14 = *(uint32_u *)&local_c0[120];
                                goto continue_b43;
                            }
                            v35 = sub_1437ee290(a1, v18, 0);
                            v14 = *(uint32_u *)&local_c0[120];
                            goto L_b40;
                        }
                        v34 = (struct s_1437f2750_42 *)sub_1450bb780(v21->f0x9c_32);
                        if (v34 == NULL) {
                            v14 = *(uint32_u *)&local_c0[120];
                            goto continue_b43;
                        }
                        if (*(uint8_t *)&local_c0[64] != 0) {
                            v14 = *(uint32_u *)&local_c0[120];
                            if ((v20 & v31) != 0) goto continue_b43;
                            v35 = sub_1437ee290(a1, v18, 0);
                            goto L_b40;
                        }
                    L_b37:
                        if ((v20 & v31) != 0) {
                            v14 = *(uint32_u *)&local_c0[120];
                            goto continue_b43;
                        }
                        v14 = *(uint32_u *)&local_c0[120];
                        if (v34->f0x158_32 > 1) goto continue_b43;
                        v35 = sub_1437ee290(a1, v18, 0);
                    L_b40:
                        if ((uint8_t)v35 == 0) goto continue_b43;
                        v36 = v15;
                    } else {
                        if (v21->f0x30_8 != 3) {
                            v14 = *(uint32_u *)&local_c0[120];
                            goto continue_b43;
                        }
                        v37 = *(ptr_u *)(sub_144e63d10(v21->f0x9c_32) + 2144);
                        if (v37 == NULL) {
                            v14 = *(uint32_u *)&local_c0[120];
                            goto continue_b43;
                        }
                        v38 = v37->f0x10_32;
                        if (v38 == 0) {
                            v14 = *(uint32_u *)&local_c0[120];
                            goto continue_b43;
                        }
                        v39 = *(uint64_u *)&local_c0[80] + ((uint64_t)((v38 >> 5) & 0x7ff) << 2);
                        v40 = *(uint32_u *)v39;
                        *(uint32_u *)v39 = v40 | ((uint32_t)1 << (v38 & 0x1f));
                        if (!v24) {
                            v41 = v23;
                            v42 = v23;
                            do {
                                v41 = v41 >> 1;
                                v43 = (void *)v22 + (v41 << 3);
                                v44 = *(uint16_u *)v43;
                                if ((uint8_t)(v44 == (uint16_t)v38 ? (uint32_t)(*(uint16_u *)(v43 + 2) < (uint16_t)(v38 >> 16)) : (uint32_t)(v44 < (uint16_t)v38)) != 0) {
                                    v41 = ~v41 + v42;
                                    v22 = v43 + 8;
                                }
                                v42 = v41;
                            } while (v42 > 0);
                        }
                        v45 = (uint32_t)1 << ((uint8_t)v38 & 0x1f);
                        if (v22 == v30) {
                            v14 = *(uint32_u *)&local_c0[120];
                            if ((v40 & v45) != 0) goto continue_b43;
                            v36 = v38;
                        } else {
                            v14 = *(uint32_u *)&local_c0[120];
                            if (v22->f0x0_32 == v38) goto continue_b43;
                            if ((v40 & v45) != 0) goto continue_b43;
                            v36 = v38;
                        }
                    }
                    v46 = *(ptr_u *)&local_c0[56];
                    v47 = *(uint64_u *)&local_c0[88];
                    *(uint64_u *)&local_c0[88] = v47 + 1;
                    *(uint32_u *)(v46 + ((uint64_t)v47 << 2)) = v36;
                continue_b43:
                    v13 = v13 + 1;
                } while (v13 != a1->f0x1e_16);
                v48 = a1->f0x2c_32;
                if (v48 == 0) {
                    v49 = *(uint64_u *)&local_c0[88];
                    if (v49 != 0) {
                        v11 = (void *)a1 + 44;
                        goto L_b136;
                    }
                    goto L_b140;
                }
                v10 = v48;
                v11 = (void *)a1 + 44;
            }
            v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)&local_c0[48] = v50 + 4840;
            *(uint64_u *)&local_c0[96] = v50 + 4976;
            *(uint64_u *)&local_c0[112] = v50 + 4842;
            *(uint64_u *)&local_c0[72] = v50 + 5176;
            v51 = 0;
            v52 = 0;
            do {
                v53 = (struct s_1437f2750_37 *)a1->f0x30_64;
                v54 = (void *)v53 + ((uint64_t)v51 << 3);
                v55 = *(uint32_u *)v54;
                v56 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v55 << 4);
                if (*(uint16_u *)(v56 + 8) == (uint16_t)(v55 >> 16)) {
                    v57 = *(ptr_u *)v56;
                    if (v57 != NULL) {
                        v58 = (struct s_1420aed90_0 *)v57->f0x48_64;
                        v59 = v57->f0x154_8 & 1;
                        if ((*(uint32_u *)(*(uint64_u *)&local_c0[80] + ((uint64_t)((v55 >> 5) & 0x7ff) << 2)) >> (v55 & 0x1f)) & 1) {
                            *(uint16_u *)(v54 + 4) = 256;
                            goto continue_b126;
                        }
                        v60 = (struct s_1437f2750_45 *)a1->f0x58_64;
                        *(uint64_u *)local_d8 = v59 != 0 ? (uint64_t)v58 : 0;
                        *(uint64_u *)&local_c0[120] = v52;
                        v61 = (void *)v60->f0x38_64;
                        *(ptr_u *)&local_d8[8] = v61;
                        if (v61 == v57) {
                            v52 = *(uint64_u *)&local_c0[120];
                            goto continue_b126;
                        }
                        if (v57->f0x38_64 == 0) {
                            v62 = v59;
                        } else {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            }
                            if (*(uint16_u *)*(uint64_u *)&local_c0[48] == 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint16_u *)*(uint64_u *)&local_c0[96] == 0) {
                                    sub_1400716e0(&g_14a95deb8);
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v63 = *(ptr_u *)&local_c0[96];
                                *(uint16_u *)v63 = *(uint16_u *)v63 + 1;
                                v64 = (struct s_1437f2750_48 *)v57->f0x38_64;
                                if (v64 == NULL) {
                                    v65 = 0xffffffff;
                                    v52 = 0;
                                    goto L_b92;
                                }
                                *(ptr_u *)&local_d8[16] = v64;
                                v66 = v64->f0xa8_64;
                                *(ptr_u *)&local_c0[104] = v11;
                                v67 = (void *)*(uint64_t __seg_gs *)0x58;
                                *(uint64_u *)&local_c0[64] = v66;
                                v68 = *(ptr_u *)(v67 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v69 = v68->f0x8_8;
                                v65 = 0;
                                v70 = (struct s_1437f2750_55 *)(*(uint64_u *)v67 + 4848);
                                for (;;) {
                                    if (v69 == 0) {
                                        sub_1455db994();
                                        v71 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                        v69 = v71->f0x8_8;
                                    }
                                    v72 = *(uint16_u *)*(uint64_u *)&local_c0[112];
                                    if (v65 >= v72) break;
                                    if (v69 == 0) {
                                        sub_1455db994();
                                        v73 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                        v69 = v73->f0x8_8;
                                    }
                                    if (v70->f0x0_64 == *(uint64_u *)&local_c0[64]) {
                                        v70->f0x8_16 = v70->f0x8_16 + 1;
                                        v52 = v72;
                                        v11 = *(ptr_u *)&local_c0[104];
                                        goto L_b72;
                                    }
                                    v65 = v65 + 1;
                                    v70 = (void *)v70 + 16;
                                }
                                if (v69 == 0) {
                                    sub_1455db994();
                                    v74 = *(ptr_u *)&local_c0[112];
                                    v11 = *(ptr_u *)&local_c0[104];
                                    v75 = *(uint16_u *)v74;
                                    v76 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint16_u *)v74 = v75 + 1;
                                    if (v76 != 0) {
                                        v52 = v75;
                                    } else {
                                        sub_1455db994();
                                        v52 = v75;
                                    }
                                } else {
                                    v11 = *(ptr_u *)&local_c0[104];
                                    *(uint16_u *)*(uint64_u *)&local_c0[112] = v72 + 1;
                                    v52 = v72;
                                }
                                v77 = *(ptr_u *)(*(uint64_u *)&local_d8[16] + 168);
                                v78 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v52 << 4);
                                *(ptr_u *)(v78 + 4848) = v77;
                                *(uint16_u *)(v78 + 4856) = 1;
                                sub_1400716e0(v77 + 8);
                                v65 = (uint16_t)v52;
                            } else {
                                v65 = 0xffffffff;
                            }
                        L_b72:
                            v79 = (struct s_1437f2750_48 *)v57->f0x38_64;
                            if (v79 == NULL) {
                                v52 = 0;
                            } else {
                                v80 = *(ptr_u *)(*(uint64_u *)&local_d8[8] + 56);
                                if (v80 == NULL) {
                                    v52 = 0;
                                } else {
                                    v52 = (v52 & 0xffffffffffffff00) | (uint8_t)(v79->f0xa8_64 == v80->f0xa8_64);
                                }
                            }
                        L_b92:
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v81 = *(uint64_u *)&local_c0[48];
                            if (*(uint16_u *)v81 == 0) {
                                if ((int32_t)v65 >= 0) {
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v82 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v65 << 4);
                                    v83 = (void *)(v82 + 4856);
                                    v84 = *(uint16_u *)v83;
                                    *(uint16_u *)v83 = v84 - 1;
                                    if (v84 == 1) {
                                        v85 = *(ptr_u *)(v82 + 4848);
                                        v86 = v85->f0x20_64;
                                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                            *(ptr_u *)&local_c0[104] = v11;
                                            v87 = sub_1400063f0();
                                            v11 = *(ptr_u *)&local_c0[104];
                                            *(uint64_u *)*(uint64_u *)&local_c0[72] = v87;
                                        } else {
                                            v87 = *(uint64_u *)*(uint64_u *)&local_c0[72];
                                        }
                                        if (v87 != v86) {
                                            sub_1402c59f0((void *)v85 + 8);
                                        }
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v88 = *(ptr_u *)&local_c0[112];
                                        *(uint16_u *)v88 = *(uint16_u *)v88 - 1;
                                        v52 = (uint32_t)v52;
                                    }
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v89 = *(ptr_u *)&local_c0[96];
                                    v90 = (uint32_t)*(uint16_u *)v89 - 1;
                                    v91 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint16_u *)v89 = v90;
                                    if (v91 != 0) {
                                        v81 = v90;
                                    } else {
                                        sub_1455db994();
                                        v81 = *(uint16_u *)*(uint64_u *)&local_c0[96];
                                    }
                                } else {
                                    v92 = *(ptr_u *)&local_c0[96];
                                    v93 = (uint32_t)*(uint16_u *)v92 - 1;
                                    *(uint16_u *)v92 = v93;
                                    v81 = v93;
                                }
                                if ((uint16_t)v81 == 0) {
                                    v94 = *(ptr_u *)&g_14a95ded0;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                        v81 = sub_1400063f0();
                                        *(uint64_u *)*(uint64_u *)&local_c0[72] = v81;
                                    } else {
                                        v81 = *(uint64_u *)*(uint64_u *)&local_c0[72];
                                    }
                                    v52 = (uint32_t)v52;
                                    if (v81 != (uint64_t)v94) {
                                        ((uint64_t (*)(FD_ANYARGS))sub_1402c59f0)(&g_14a95deb8,   &v81);
                                    }
                                }
                            }
                            if ((uint8_t)v52 != 0) {
                                v52 = *(uint64_u *)&local_c0[120];
                                goto continue_b126;
                            }
                            v62 = v57->f0x154_8 & 1;
                            v58 = (struct s_1420aed90_0 *)v57->f0x48_64;
                            v60 = (struct s_1437f2750_45 *)a1->f0x58_64;
                        }
                        if ((uint8_t)sub_1420aed90(v62 != 0 ? (uint64_t)v58 : 0, v60) != 0) {
                            v52 = *(uint64_u *)&local_c0[120];
                            goto continue_b126;
                        }
                        v95 = *(uint64_u *)local_d8;
                        if (v95 != 0) {
                            if ((uint8_t)sub_142060260(v95, v60->f0x9c_32) != 0) {
                                v52 = *(uint64_u *)&local_c0[120];
                                goto continue_b126;
                            }
                        }
                        *(uint8_t *)(v54 + 5) = 0;
                        v96 = v54 + 4;
                        v97 = *(uint8_t *)v96 + 1;
                        *(uint8_t *)v96 = v97;
                        if (v97 <= 4) {
                            v52 = *(uint64_u *)&local_c0[120];
                            goto continue_b126;
                        }
                        v10 = a1->f0x2c_32;
                        v53 = (struct s_1437f2750_37 *)a1->f0x30_64;
                    }
                }
                v98 = v10 - 1;
                v99 = (void *)v53 + (v98 << 3);
                if (v99 != v54) {
                    *(uint64_u *)v54 = *(uint64_u *)v99;
                    v98 = *(uint32_u *)v11 - 1;
                }
                *(uint32_u *)v11 = v98;
                v51 = v51 - 1;
                v52 = (v52 & 0xffffffffffffff00) | 1;
            continue_b126:
                v100 = *(uint32_u *)v11;
                v101 = v51 + 1;
                v51 = v101;
                v10 = v100;
            } while (v51 < v10);
            v49 = *(uint64_u *)&local_c0[88];
            if (v49 == 0) {
                if (((uint8_t)v52 & 1) != 0) {
                    v102 = v100;
                    v103 = (struct s_1437f2750_37 *)a1->f0x30_64;
                    v104 = v102;
                    sub_141dfa5e0(v103, (void *)v103 + (v104 << 3), v104);
                    goto L_b140;
                }
                goto L_b140;
            }
        L_b136:
            v105 = *(ptr_u *)&local_c0[56];
            v106 = 0;
            do {
                sub_14117a350(a1, *(uint32_u *)(v105 + v106), 0);
                v106 = v106 + 4;
            } while ((uint64_t)v49 << 2 != v106);
            v107 = *(uint32_u *)v11;
            v108 = (struct s_1437f2750_37 *)a1->f0x30_64;
            v109 = v107;
            sub_141dfa5e0(v108, (void *)v108 + (v109 << 3), v109);
        }
    L_b140:
        v110 = *(ptr_u *)&g_14abbf348;
        v111 = v110->f0x10_16;
        v112 = v110->f0x14_16;
        v113 = v111 + 1;
        if (v111 != 0xffff) {
            __chkstk();
            v5 = v5 - ((uint32_t)(((uint64_t)v113 << 1) + 15) & 0xfffffff0);
            v114 = v5;
        } else {
            v114 = 0;
        }
        if (v112 == 0) {
            *(uint16_u *)(v5 - 16) = 0;
            v115 = (uint64_t)local_c0;
            v116 = 0;
        } else {
            __chkstk();
            v116 = v5 - ((uint32_t)(((uint64_t)v112 << 2) + 15) & 0xfffffff0);
            *(uint16_u *)(v116 - 16) = v112;
            v115 = (uint64_t)local_c0;
        }
        sub_14527dee0(v115, v114, v113, v116, __unset(stack_28));
        v117 = a1->f0x3c_32;
        if (v117 != 0) {
            v118 = (struct s_1437f2750_45 *)a1->f0x58_64;
            *(ptr_u *)&local_c0[120] = (void *)a1 + v117 + 64;
            *(uint64_u *)&local_c0[112] = sub_1450da530(v118->f0x9c_32);
            v119 = (uint64_t)a1 + 64;
            do {
                v120 = *(ptr_u *)&local_c0[112];
                *(uint64_u *)&local_c0[80] = v119;
                v121 = *(ptr_u *)(v120->f0x18_64 + ((uint64_t)*(uint8_t *)v119 << 3));
                if ((uint8_t)sub_144fb16d0(v121) == 0) goto continue_b171;
                if (v121->f0x1e_16 == 0) goto continue_b171;
                v122 = 0;
                v123 = *(ptr_u *)&g_14abbf348;
                do {
                    v124 = *(uint32_u *)(v121->f0x0_64 + (v122 << 6) + 32);
                    v125 = v123->f0x28_64 + ((uint32_t)(uint16_t)v124 << 4);
                    if (*(uint16_u *)(v125 + 8) != (uint16_t)(v124 >> 16) || *(uint64_u *)v125 == 0) goto continue_b170;
                    v126 = (struct s_1437f2750_37 *)a1->f0x30_64;
                    v127 = a1->f0x2c_32;
                    if (v127 == 0) {
                        v128 = v126;
                    } else {
                        v129 = v127;
                        v128 = v126;
                        v130 = v127;
                        do {
                            v129 = v129 >> 1;
                            v131 = (void *)v128 + (v129 << 3);
                            v132 = *(uint16_u *)v131;
                            if ((uint8_t)(v132 == (uint16_t)v124 ? (uint32_t)(*(uint16_u *)(v131 + 2) < (uint16_t)(v124 >> 16)) : (uint32_t)(v132 < (uint16_t)v124)) != 0) {
                                v129 = ~v129 + v130;
                                v128 = v131 + 8;
                            }
                            v130 = v129;
                        } while (v130 > 0);
                    }
                    if ((uint64_t)v128 == (uint64_t)v126 + ((uint64_t)v127 << 3) || v128->f0x0_32 != v124) {
                        v133 = *(uint64_u *)&local_c0[8] + ((uint64_t)(uint16_t)v124 << 1);
                        v134 = *(uint16_u *)v133;
                        if ((v134 < (uint16_t)*(uint32_u *)&local_c0[20] && *(uint32_u *)(*(uint64_u *)&local_c0[24] + ((uint64_t)v134 << 2)) == v124) || (v134 < (uint16_t)*(uint32_u *)&local_c0[20] && *(uint32_u *)(*(uint64_u *)&local_c0[24] + ((uint64_t)v134 << 2)) == v124)) goto continue_b170;
                        v135 = *(uint32_u *)&local_c0[16];
                        if ((uint16_t)*(uint32_u *)&local_c0[20] >= (uint16_t)v135) goto continue_b170;
                        *(uint16_u *)v133 = *(uint32_u *)&local_c0[20];
                        v136 = *(uint32_u *)&local_c0[20];
                        for (;;) {
                            if ((uint32_t)v136 == v135) break;
                            v137 = *(uint32_u *)&local_c0[20];
                            v138 = (uint32_t)v136 == v137;
                            *(uint32_u *)&local_c0[20] = v138 ? (uint32_t)(v136 + 1) : v137;
                            v139 = v138 ? v136 : (uint64_t)v137;
                            if ((uint32_t)v136 == v137) {
                                *(uint32_u *)(*(uint64_u *)&local_c0[24] + ((uint64_t)(uint32_t)v139 << 2)) = v124;
                                v123 = *(ptr_u *)&g_14abbf348;
                                break;
                            }
                            v136 = v139;
                        }
                    } else {
                        v128->f0x4_8 = 0;
                    }
                continue_b170:
                    v122 = v122 + 1;
                } while (v122 < v121->f0x1e_16);
            continue_b171:
                v119 = *(uint64_u *)&local_c0[80] + 1;
            } while (v119 != *(uint64_u *)&local_c0[120]);
        }
        if ((uint16_t)*(uint32_u *)&local_c0[20] != 0) {
            if ((uint16_t)*(uint32_u *)&local_c0[20] != 0) {
                v140 = 0;
                do {
                    sub_14117a350(a1, *(uint32_u *)(*(uint64_u *)&local_c0[24] + (v140 << 2)), 1);
                    v140 = v140 + 1;
                } while (v140 < (uint16_t)*(uint32_u *)&local_c0[20]);
            }
            v141 = (struct s_1437f2750_37 *)a1->f0x30_64;
            v142 = a1->f0x2c_32;
            sub_141dfa5e0(v141, (void *)v141 + (v142 << 3), v142);
        }
        sub_14527df60(local_c0);
    }
    v143 = a1->f0x1e_16;
    if (v143 == a1->f0x1c_16) {
        v144 = (uint32_t)v143 << 1;
        sub_144e71130(a1->f0x18_32);
        a1->f0x1e_16 = 0;
        a1->f0x20_32 = 0;
        v145 = (void *)a1->f0x0_64;
        if (v145 != NULL) {
            memset(v145, 0, (uint32_t)a1->f0x1c_16 << 6);
            if (a1->f0x1c_16 != 0) {
                v146 = 0;
                v147 = 42;
                do {
                    v146 = v146 + 1;
                    v148 = a1->f0x0_64 + v147;
                    *(uint64_u *)(v148 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v148 = 0;
                    *(uint16_u *)(v148 - 2) = 0xffff;
                    v147 = v147 + 64;
                } while (v146 < a1->f0x1c_16);
            }
            if (a1->f0x0_64 != 0) {
                sub_144ec6720();
                v149 = a1->f0x0_64;
                if (v149 != 0) {
                    sub_144d9c130(v149);
                }
                a1->f0x0_64 = 0;
                sub_144ec6670();
                a1->f0x24_8 = 0;
            }
        }
        a1->f0x1c_16 = *(uint8_t *)&g_14abc3b78 == 0 ? v144 : ((uint16_t)v144 < 1024 ? v144 : 1024);
    }
    sub_144e71130(a1->f0x18_32);
    a1->f0x1e_16 = 0;
    a1->f0x20_32 = 0;
    v150 = (void *)a1->f0x0_64;
    if (v150 != NULL) {
        memset(v150, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v151 = 0;
            v152 = 42;
            do {
                v151 = v151 + 1;
                v153 = a1->f0x0_64 + v152;
                *(uint64_u *)(v153 - 10) = 0xffffffff00000000;
                *(uint8_t *)v153 = 0;
                *(uint16_u *)(v153 - 2) = 0xffff;
                v152 = v152 + 64;
            } while (v151 < a1->f0x1c_16);
        }
    }
    return;
}

int32_t sub_1437f3620(struct s_1437f3620_0 *a1, struct s_1437f3620_1 *a2, struct s_1437f3620_2 *a3)
{
    uint8_t v1, v3;
    struct s_1437f3620_33 *v2;
    struct s_144ecd4e0_1 *v4;
    uint64_t v5, v8, v10, v11, v16, v23, v39, v65, v68;
    uint32_t v6, v12, v19, v21, v64, v67;
    struct s_1437f3620_34 *v7;
    void *v9, *v13, *v14, *v20, *v22, *v24, *v56, *v58;
    struct s_144fa4da0_0 *v15;
    struct s_1437f3620_1 *v17;
    struct s_1437f3620_42 *v18;
    struct s_1437f3620_35 *v25;
    struct s_1437f3620_37 *v26;
    uint16_t v27, v28, v37, v38;
    uint128_t v29, v30, v31, v34, v35, v36, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v57, v59, v60, v61, v62, v63;
    struct s_1437f3620_39 *v32;
    struct s_1437f3620_41 *v33;
    struct s_1402c5300_1 *v66;
    bool v69;
    uint8_t local_a8[16];

    if ((a2->f0x1a_8 & 0x20) != 0) {
        return 0;
    }
    v1 = a1->f0x9e_8 & 2;
    if (v1 != 0) {
        if (-0.5f > *(float_u *)(a1->f0x58_64 + 104)) {
            return 0;
        }
    }
    if ((uint8_t)sub_1437ee290(a1, a2, v1 >> 1) == 0) {
        return 0;
    }
    v2 = (struct s_1437f3620_33 *)a2->f0x48_64;
    if (((v2 == NULL) | ((a2->f0x154_8 & 1) == 0)) == 0) {
        v3 = v2->f0x30_8;
        if (v3 != 4) {
            if (v3 != 3) {
                return 0;
            }
            v4 = (struct s_144ecd4e0_1 *)v2->f0x38_64;
            if ((void *)v4 != a2) {
                return 0;
            }
            if ((uint8_t)sub_144ed28b0(v2->f0x9c_32) == 0) {
                return 0;
            }
            v5 = sub_144ecd470(v4);
            return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v5 != a1->f0x58_64);
        }
    }
    sub_1402c5300(local_a8, a2);
    v6 = *(uint32_u *)local_a8;
    v7 = *(ptr_u *)&g_14abbf348;
    v8 = v7->f0x28_64 + ((uint32_t)(uint16_t)v6 << 4);
    if (*(uint16_u *)(v8 + 8) != (uint16_t)(v6 >> 16)) {
        v9 = NULL;
    } else {
        v9 = *(ptr_u *)v8;
    }
    v10 = ((uint64_t)local_a8 & 0xffffffffffffff00) | 1;
    if (v9 == a3) {
        return v10;
    }
    if ((a1->f0x9e_8 & 2) != 0) {
        v11 = VCALL(a2, 22)(a2, v6 >> 16);
        v7 = *(ptr_u *)&g_14abbf348;
        if ((uint8_t)v11 != 0) {
            v12 = a1->f0x98_32;
            v13 = (void *)v7->f0x28_64;
            v14 = v13 + ((uint32_t)(uint16_t)v12 << 4);
            if (*(uint16_u *)(v14 + 8) == (uint16_t)(v12 >> 16)) {
                v15 = *(ptr_u *)v14;
                if (v15 != NULL) {
                    *(uint64_u *)&local_a8[8] = sub_144fa4da0(a2);
                    v16 = sub_144fa4da0(v15);
                    if (*(uint64_u *)&local_a8[8] == v16) {
                        v17 = a2;
                        for (;;) {
                            if ((void *)v17 == v15) goto L_b47;
                            v18 = (struct s_1437f3620_42 *)v17->f0x170_64;
                            if (v18 == NULL) break;
                            v19 = v18->f0x4ac_32;
                            v20 = v13 + ((uint32_t)(uint16_t)v19 << 4);
                            if (*(uint16_u *)(v20 + 8) != (uint16_t)(v19 >> 16)) break;
                            v17 = *(ptr_u *)v20;
                            if (v17 == NULL) break;
                        }
                    }
                }
            }
        }
    }
    sub_14032bdc0(a3->f0x10_32, local_a8, a1->f0x9c_16);
    v21 = *(uint32_u *)local_a8;
    v22 = (void *)v7->f0x28_64;
    v23 = (uint32_t)(uint16_t)v21 << 4;
    v24 = v22 + v23;
    if (*(uint16_u *)(v24 + 8) == (uint16_t)(v21 >> 16)) {
        v25 = *(ptr_u *)v24;
        if (v25 != NULL) {
            v26 = *(ptr_u *)(v25->f0x8_64 + 32);
            if (v26 != NULL) {
                if (v26->f0x10_8 == 6) {
                    v27 = *(uint16_u *)&local_a8[4];
                    if (v27 != 0xfffe) {
                        v28 = (uint16_t)sub_1403dc2f0(v25, v27);
                        if (v28 == 0xffff || v28 >= v26->f0x9a_16 || *(uint64_u *)(v26->f0x70_64 + ((uint64_t)v28 << 3)) == 0) goto L_b47;
                        v22 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        if (*(uint16_u *)(v22 + v23 + 8) != (uint16_t)(v21 >> 16)) {
                            v29 = 0x3f80000000000000;
                            v30 = 0x3f800000;
                            v31 = u128(0x3f800000, 0x0);
                            goto L_b46;
                        }
                    }
                }
                v32 = *(ptr_u *)(v22 + v23);
                if (v32 == NULL) {
                    v29 = 0x3f80000000000000;
                    v30 = 0x3f800000;
                    v31 = u128(0x3f800000, 0x0);
                } else {
                    v33 = *(ptr_u *)(v32->f0x8_64 + 32);
                    if (v33 == NULL || v33->f0x10_8 != 6) {
                        v34 = 0x3f800000;
                        v35 = u128(0x3f800000, 0x0);
                        v36 = 0x3f80000000000000;
                    } else {
                        v37 = *(uint16_u *)&local_a8[4];
                        if (v37 == 0xfffe) {
                            v34 = 0x3f800000;
                            v35 = u128(0x3f800000, 0x0);
                            v36 = 0x3f80000000000000;
                        } else {
                            v38 = (uint16_t)sub_1403dc2f0(v32, v37);
                            if (v38 == 0xffff) {
                                v34 = 0x3f800000;
                                v35 = u128(0x3f800000, 0x0);
                                v36 = 0x3f80000000000000;
                            } else if (v38 >= v33->f0x9a_16) {
                                v34 = 0x3f800000;
                                v35 = u128(0x3f800000, 0x0);
                                v36 = 0x3f80000000000000;
                            } else {
                                v39 = v33->f0x78_64 + ((uint32_t)v38 << 6);
                                v34 = *(uint128_t *)v39;
                                v35 = *(uint128_t *)(v39 + 32);
                                v36 = *(uint128_t *)(v39 + 16);
                            }
                        }
                    }
                    v40 = *(uint128_t *)((void *)v32 + 80);
                    v41 = v_shuffle32x4(0, *(uint128_u *)((void *)v32 + 96), 4, 5, 6, 3);
                    v42 = v_shuffle32x4(0, *(uint128_u *)((void *)v32 + 112), 4, 5, 6, 3);
                    v43 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = rsqrtps(v45);
                    v47 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45);
                    v48 = rcpps(v47);
                    v49 = v_select32x4(v_fcmp_oeq32x4(v47 ^ u128(0x8000000080000000, 0x8000000080000000), v47), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48));
                    v50 = v_fmul32x4(v34, v49);
                    v51 = v_fmul32x4(v49, v35);
                    v52 = v_fmul32x4(v49, v36);
                    v53 = (uint32_t)v50;
                    v54 = (uint32_t)v51;
                    v55 = (uint32_t)v52;
                    v29 = v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v40))), 0, 0, 1, 2, 7);
                    v30 = v_fmuladd32x4(v42, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v40)));
                    v31 = v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v40))), 0, 0, 1, 2, 7);
                }
            L_b46:
                v56 = (void *)a1->f0x90_64;
                v57 = *(uint128_t *)(v56 + 32);
                v58 = *(ptr_u *)(a2->f0x8_64 + 32);
                v59 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v57, *(uint128_u *)(v56 + 48)), v57);
                v60 = (uint32_t)v59;
                v61 = *(uint128_t *)(v58 + 32);
                v62 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v61, *(uint128_u *)(v58 + 48)), v61);
                v63 = (uint32_t)v62;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(*(uint128_u *)((void *)a2 + 112) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(*(uint128_u *)((void *)a2 + 80) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), *(uint128_u *)((void *)a2 + 96) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), v_fmuladd32x4(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))))) & 7) != 0) {
                    return 0;
                }
            }
        }
    }
L_b47:
    if (v9 == NULL) {
        return v10;
    }
    sub_1402c5300(local_a8, a3);
    v64 = *(uint32_u *)local_a8;
    v65 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v64 << 4);
    if (*(uint16_u *)(v65 + 8) != (uint16_t)(v64 >> 16)) {
        return 0;
    }
    v66 = *(ptr_u *)v65;
    if (v66 == NULL) {
        return 0;
    }
    if (v66 == v9) {
        return v10;
    }
    do {
        sub_1402c5300(local_a8, v66);
        v67 = *(uint32_u *)local_a8;
        v68 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v67 << 4);
        if (*(uint16_u *)(v68 + 8) != (uint16_t)(v67 >> 16)) {
            return 0;
        }
        v66 = *(ptr_u *)v68;
        v69 = v66 != NULL;
        v10 = (v10 & 0xffffffffffffff00) | (uint8_t)v69;
        if (v66 == v9) {
            return v10;
        }
    } while (v69);
    return v10;
}

int8_t sub_1437f3bf0(struct s_1437f3bf0_0 *a1)
{
    struct s_1437f3bf0_32 *v1;
    struct s_1418f03a0_0 *v2;
    bool v3;
    uint32_t v4, v8, v13, v14, v15, v18, v23, v27;
    void *v5, *v6, *v16, *v19, *v20, *v24, *v29, *v30, *v32;
    struct s_1437f3bf0_33 *v7;
    uint64_t v9, v17, v26, v28, v33, v34;
    struct s_1437f3bf0_35 *v10;
    struct s_1437f3bf0_36 *v11;
    uint16_t v12;
    struct s_1437f3bf0_38 *v21;
    struct s_143aea1a0_2 *v22;
    struct s_1437f3620_2 *v25;
    struct s_1437f3bf0_42 *v31;
    uint8_t local_6c[28];
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = (struct s_1437f3bf0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ef3fe0(v1) != 0) {
        return 0;
    }
    if (a1->f0xab_8 != 1) {
        return 0;
    }
    if (a1->f0xa0_32 != 0) {
        sub_1437f3ee0(a1);
    }
    v2 = (struct s_1418f03a0_0 *)sub_1455b60a0(v1->f0x9c_32);
    v3 = v2 == NULL;
    if (!v3) {
        sub_1418f03a0(v2);
    }
    v4 = a1->f0x74_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x78_64;
        *(ptr_u *)&local_6c[20] = a1;
        *(ptr_u *)&local_6c[12] = v1;
        v6 = v5 + ((uint64_t)v4 << 3);
        *(ptr_u *)&local_6c[4] = v6;
        do {
            v7 = *(ptr_u *)v5;
            v8 = v7->f0x98_32;
            v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
            if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) goto continue_b30;
            v10 = *(ptr_u *)v9;
            if (v10 == NULL) goto continue_b30;
            v11 = (struct s_1437f3bf0_36 *)v10->f0x1a8_64;
            sub_1437f2750(v7, v1, a1->f0xac_8);
            v12 = v7->f0x9c_16;
            if (v12 == 0xffff) goto continue_b30;
            if (v11 == NULL) {
                v13 = 0;
            } else {
                v14 = *(uint32_u *)(v11->f0x20_64 + (int64_t)*(int16_u *)(v11->f0x28_64 + ((uint32_t)((uint64_t)v12 * 5) << 4) + 72) * 112 + 8);
                v13 = v14;
            }
            *(uint32_u *)local_6c = v13;
            v15 = v7->f0x2c_32;
            if (v15 != 0) {
                v16 = (void *)v7->f0x30_64;
                v17 = 0;
                do {
                    v18 = *(uint32_u *)(v16 + v17);
                    v19 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    v20 = v19 + ((uint32_t)(uint16_t)v18 << 4);
                    if (*(uint16_u *)(v20 + 8) != (uint16_t)(v18 >> 16)) goto continue_b28;
                    v21 = *(ptr_u *)v20;
                    if (v21 == NULL) goto continue_b28;
                    if (!v3) {
                        if ((v21->f0x154_8 & 1) == 0) {
                            v22 = NULL;
                        } else {
                            v22 = (struct s_143aea1a0_2 *)v21->f0x48_64;
                        }
                        sub_143aea1a0(v2, local_6c, v22);
                        v19 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    }
                    v23 = v7->f0x98_32;
                    v24 = v19 + ((uint32_t)(uint16_t)v23 << 4);
                    if (*(uint16_u *)(v24 + 8) != (uint16_t)(v23 >> 16)) {
                        v25 = NULL;
                    } else {
                        v25 = *(ptr_u *)v24;
                    }
                    if ((uint8_t)sub_1437f3620(v7, v21, v25) != 0) {
                        v26 = *(uint64_u *)&g_14abbf348 + 40;
                        sub_144e43930(*(uint64_u *)(*(uint64_u *)v26 + ((uint32_t)v7->f0x98_16 << 4)), local_48);
                        sub_14032bdc0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)v26 + ((uint32_t)v7->f0x98_16 << 4)) + 16), &local_50, v7->f0x9c_16);
                        sub_140c95e00(v21, local_50);
                    }
                continue_b28:
                    v17 = v17 + 8;
                } while ((uint64_t)v15 << 3 != v17);
            }
            v6 = *(ptr_u *)&local_6c[4];
            a1 = *(ptr_u *)&local_6c[20];
            v1 = *(ptr_u *)&local_6c[12];
        continue_b30:
            v5 = v5 + 8;
        } while (v5 != v6);
    }
    v27 = a1->f0x14_32;
    if (v27 == 0) {
        v28 = v27;
        a1->f0xac_8 = 0;
        return 1;
    }
    v29 = (void *)a1->f0x18_64;
    v30 = v29;
    do {
        v31 = *(ptr_u *)v30;
        ((void (*)(FD_ANYARGS))sub_144e71130)(v31->f0x18_32,   &v28);
        v31->f0x1e_16 = 0;
        v31->f0x20_32 = 0;
        v32 = (void *)v31->f0x0_64;
        if (v32 == NULL) goto continue_b37;
        memset(v32, 0, (uint32_t)v31->f0x1c_16 << 6);
        if (v31->f0x1c_16 == 0) goto continue_b37;
        v33 = 0;
        v28 = 42;
        do {
            v33 = v33 + 1;
            v34 = v31->f0x0_64 + v28;
            *(uint64_u *)(v34 - 10) = 0xffffffff00000000;
            *(uint8_t *)v34 = 0;
            *(uint16_u *)(v34 - 2) = 0xffff;
            v28 = v28 + 64;
        } while (v33 < v31->f0x1c_16);
    continue_b37:
        v30 = v30 + 8;
    } while ((uint64_t)v30 != (uint64_t)v29 + ((uint64_t)v27 << 3));
    a1->f0xac_8 = 0;
    return 1;
}
