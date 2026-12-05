#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b74ad0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140052c00.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/140076c60.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1402feac0.h"
#include "unsorted/14140b970.h"
#include "unsorted/14140bdb0.h"
#include "unsorted/141761e50.h"
#include "unsorted/14193c4b0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145162950.h"
#include "unsorted/14517c090.h"
#include "unsorted/1451e5020.h"
#include "unsorted/1451f5410.h"
#include "unsorted/1453c7030.h"
#include "unsorted/1453d5660.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_141b74ad0(struct s_141b74ad0_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2;
    uint32_t v3;
    uint8_t local_30[8];

    v1 = (void *)a1 + 112;
    sub_140004b40(v1);
    sub_1451e5050(a1);
    v2 = (void *)a1 + 8;
    if (a1->f0x0_32 == a2) {
        v3 = a1->f0x4_32;
        *(uint32_u *)local_30 = a2;
        *(uint32_u *)&local_30[4] = v3;
        sub_141b74b60(v2, 0, a3, local_30);
    }
    if (a1->f0x4_32 == a2) {
        *(uint32_u *)local_30 = a1->f0x0_32;
        *(uint32_u *)&local_30[4] = a2;
        sub_141b74b60(v2, 1, a3, local_30);
    }
    sub_144d9dab0(v1); return;
}

void sub_141b74b60(void *a1, uint32_t a2, uint64_t a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v7, v8, v9, v10, v14, v17, v33, v38, v39, v42, v43, v44, v55, v57, v58, v59, v61, v62,
        v64, v66, v72, v73, v79, v80, v83, v94, v98, v99, v106, v107, v108, v115, v124, v126, v128, v131;
    struct s_141b74b60_33 *v2;
    struct s_141b74b60_34 *v3;
    void *v4, *v13, *v36, *v71, *v90, *v95, *v109, *v114, *v116, *v122, *v125, *v129, *v130;
    struct s_141b74b60_38 *v5;
    uint32_t v6, v11, v15, v18, v19, v23, v27, v45, v46, v47, v48, v51, v54, v60, v63, v69, v74, v93,
        v96, v100, v101, v104, v112, v117, v120, v121, v123, v127, v139, v140, v141;
    uint16_t v12, v34, v41, v70, v75, v77, v82, v84, v85, v86, v88, v103;
    struct s_141b74b60_40 *v16;
    struct s_141b74b60_41 *v20;
    struct s_141b74b60_42 *v21, *v22, *v25, *v26, *v28, *v29, *v30, *v31;
    uint8_t v24, v32, v37, v78, v81, v87, v89, v133;
    struct s_141b74b60_43 *v35;
    struct s_141b74b60_44 *v40;
    v256_t v49, v50, v52;
    uint128_t v53;
    struct s_1453c7030_0 *v56;
    bool v65, v102;
    struct s_141b74b60_50 *v67;
    struct s_141b74b60_51 *v68;
    struct s_141b74b60_52 *v76;
    struct s_1453d5660_0 *v91;
    struct s_141b74b60_53 *v92;
    struct s_1453c7030_0 *v97;
    struct s_141b74b60_45 *v105, *v118, *v119, *v132, *v134, *v135, *v136, *v137, *v138;
    struct s_141b74b60_47 *v110;
    int32_t v111;
    struct s_141b74b60_48 *v113;
    uint8_t local_32838[128];
    uint8_t local_327b8[205504];
    uint8_t local_4f8[672];
    uint8_t local_258[400];
    uint8_t local_c0[56];
    uint8_t local_84[5];
    uint8_t local_7e[62];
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
    v1 = a2;
    *(uint32_u *)&local_7e[54] = a2;
    v2 = *(ptr_u *)&g_14abbf348;
    *(uint64_u *)&local_7e[38] = a3;
    *(ptr_u *)&local_c0[8] = local_4f8;
    *(uint64_u *)local_c0 = 84;
    *(uint64_u *)&local_c0[40] = v1;
    v3 = *(ptr_u *)(v2->f0x28_64 + ((uint32_t)*(uint16_u *)(a4 + (v1 << 2)) << 4));
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_7e[6] = v3;
    *(uint64_u *)&local_c0[48] = *(uint64_u *)(v3->f0x8_64 + 32);
    if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_258[368] = v256(0, 0, 0, 0);
        *(v256_u *)&local_258[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_258[304] = v256(0, 0, 0, 0);
        *(v256_u *)&local_258[272] = v256(0, 0, 0, 0);
    }
    v5 = *(ptr_u *)a1;
    *(ptr_u *)&local_7e[30] = a1;
    if (v5 == NULL) {
        *(uint32_u *)&local_7e[58] = 0;
        v6 = 0;
        *(uint64_u *)&local_7e[38] = 0;
        v7 = (uint64_t)local_32838;
        v8 = 0;
        v9 = 0;
        v10 = 0;
    } else {
        v10 = 0;
        v6 = 0;
        v11 = 0;
        do {
            if (v5->f0x8b_8 == 0) goto continue_b42;
            v12 = *(uint16_u *)((void *)v5 + (*(uint64_u *)&local_c0[40] << 1) + 40);
            if (v12 != 0xfffe) {
                v13 = *(ptr_u *)&local_7e[6];
                *(uint64_u *)&local_7e[46] = v10;
                v14 = sub_1401c0010(v13, v12);
                v10 = *(uint64_u *)&local_7e[46];
                v15 = (uint16_t)v14;
                if ((*(uint32_u *)(*(uint64_u *)&local_7e[38] + ((uint64_t)(v15 >> 5) << 2)) >> (v15 & 0x1f)) & 1) {
                    v16 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_c0[48] + 112) + ((uint64_t)v12 << 3));
                    if (v16 != NULL && v16->f0x10_8 == 4) {
                        v17 = (uint64_t)local_327b8 + ((uint64_t)((uint32_t)v12 >> 5) << 2) + 0x32670;
                        v18 = *(uint32_u *)v17;
                        if (!((v18 >> ((uint32_t)v12 & 0x1f)) & 1)) {
                            v19 = (uint32_t)1 << ((uint8_t)v12 & 0x1f);
                            *(uint32_u *)v17 = v18 | v19;
                            v20 = (struct s_141b74b60_41 *)v16->f0xf8_64;
                            if (v20 == NULL) {
                                v10 = (uint32_t)v10 + v16->f0xd0_32;
                            } else {
                                v21 = (struct s_141b74b60_42 *)v20->f0x20_64;
                                for (;;) {
                                    v22 = (struct s_141b74b60_42 *)v21->f0x60_64;
                                    if (v22 != NULL) {
                                        v21 = v22;
                                    } else {
                                        break;
                                    }
                                }
                                v23 = 0;
                                v24 = v19;
                                do {
                                    if (v23 == 1) {
                                        v25 = (struct s_141b74b60_42 *)v21->f0x0_64;
                                        if (v25 == NULL) {
                                            v26 = NULL;
                                            v27 = 0;
                                            v24 = 0;
                                        } else {
                                            v28 = v21;
                                            for (;;) {
                                                v26 = (struct s_141b74b60_42 *)v25->f0xc0_64;
                                                if (v28 != v26) break;
                                                v29 = (struct s_141b74b60_42 *)v25->f0x0_64;
                                                if (v29 == NULL) {
                                                    v26 = NULL;
                                                    v27 = 0;
                                                    v24 = 0;
                                                    goto continue_b31;
                                                }
                                                v28 = v25;
                                                v25 = v29;
                                                v24 = 0;
                                            }
                                            if (v26 == NULL) {
                                                v26 = v25;
                                                v27 = 1;
                                                v24 = 1;
                                            } else {
                                                for (;;) {
                                                    v30 = (struct s_141b74b60_42 *)v26->f0x60_64;
                                                    if (v30 == NULL) {
                                                        v27 = 0;
                                                        v24 = 0;
                                                        break;
                                                    }
                                                    v26 = v30;
                                                }
                                            }
                                        }
                                    } else {
                                        v26 = (struct s_141b74b60_42 *)v21->f0xc0_64;
                                        if (v26 != NULL) {
                                            for (;;) {
                                                v31 = (struct s_141b74b60_42 *)v26->f0x60_64;
                                                if (v31 == NULL) {
                                                    v27 = 0;
                                                    v24 = 0;
                                                    break;
                                                }
                                                v26 = v31;
                                            }
                                        } else {
                                            v26 = v21;
                                            v27 = 1;
                                            v24 = 1;
                                        }
                                    }
                                continue_b31:
                                    v10 = (uint32_t)v10 + *(uint32_u *)((void *)v21 + (uint64_t)v23 * 96 + 60);
                                    v23 = v27;
                                    v21 = v26;
                                } while (((v21 != NULL) | v24) != 0);
                            }
                        }
                        v32 = v5->f0x8b_8;
                        *(uint64_u *)&local_7e[46] = v10;
                        if (v32 != 0) {
                            v33 = 0;
                            do {
                                v34 = *(uint16_u *)((void *)v5 + v33 + 112);
                                v35 = (struct s_141b74b60_43 *)sub_145165400();
                                v36 = (void *)(v34 * v35->f0x14_32 + v35->f0x8_64);
                                if (*(uint16_u *)(v36 + (*(uint64_u *)&local_c0[40] << 3) + 150) != 0) {
                                    memcpy(local_258, v36, 256);
                                    *(uint32_u *)&local_258[256] = v5->f0x28_32;
                                    v37 = v5->f0x8c_8;
                                    *(uint8_t *)&local_258[260] = v37 & 1;
                                    *(uint8_t *)&local_258[261] = (v37 >> 1) & 1;
                                    memcpy(local_327b8 + (uint64_t)v6 * 272 - 128, local_258, 272);
                                    sub_1451f5440(local_258);
                                    v6 = v6 + 1;
                                }
                                v33 = v33 + 2;
                            } while ((uint32_t)v32 << 1 != v33);
                        }
                        a1 = *(ptr_u *)&local_7e[30];
                    }
                    sub_14140bdb0(a1, v5, 0);
                    v10 = *(uint64_u *)&local_7e[46];
                    goto continue_b42;
                }
            }
            *(ptr_u *)(local_327b8 + ((uint64_t)v11 << 3) + 0x322c0) = v5;
            v11 = v11 + 1;
        continue_b42:
            v5 = (struct s_141b74b60_38 *)v5->f0x20_64;
        } while (v5 != NULL);
        *(uint32_u *)&local_c0[4] = v11;
        if ((uint32_t)v10 == 0) {
            *(uint32_u *)&local_7e[58] = v11;
            *(uint64_u *)&local_7e[38] = 0;
            v7 = (uint64_t)local_32838;
            v8 = 0;
            v9 = 0;
            v10 = 0;
        } else {
            v38 = (uint32_t)v10;
            *(uint32_u *)&local_7e[58] = v11;
            __chkstk();
            v39 = (uint64_t)local_32838 - (((v38 << 2) + 15) & 0xfffffffffffffff0);
            v9 = v38 << 3;
            *(uint64_u *)&local_7e[38] = v39;
            __chkstk();
            v7 = v39 - ((v9 + 15) & 0xfffffffffffffff0);
            v8 = v7;
        }
    }
    *(uint64_u *)&local_7e[14] = v8;
    memset(v8, 0, v9);
    v40 = *(ptr_u *)&local_c0[48];
    *(uint32_u *)&local_c0[36] = v6;
    v41 = v40->f0x9a_16;
    if (v41 == 0) {
        v42 = 0;
        v43 = 0;
    } else {
        v43 = (uint64_t)v41 << 3;
        __chkstk();
        v7 = v7 - ((uint32_t)(v43 + 15) & 0xfffffff0);
        v42 = v7;
    }
    *(uint64_u *)&local_c0[16] = v42;
    memset(v42, 0, v43);
    *(uint32_u *)&local_7e[22] = 1;
    v44 = 0;
    v45 = 0;
    for (;;) {
        v46 = *(uint32_u *)&local_258[272];
        if (v46 != 0) {
            v47 = v46;
            v48 = 31;
        } else {
            v49 = *(v256_u *)&local_258[276];
            v50 = *(v256_u *)&local_258[308];
            v51 = *(uint32_u *)&local_258[396];
            v52 = *(v256_u *)&local_258[340];
            v53 = *(uint128_u *)&local_258[372];
            v54 = *(uint32_u *)&local_258[392];
            if ((((*(uint32_u *)&local_258[388] | v54) == 0) & ((v53 == 0) & eq1_256(v52, v256(0, 0, 0, 0)) & eq1_256(or256(v49, v50), v256(0, 0, 0, 0))) & (v51 == 0)) != 0) {
                __chkstk();
                v55 = v7 - 672;
                *(uint64_u *)&local_258[8] = v55;
                *(uint64_u *)local_258 = 84;
                v56 = *(ptr_u *)&local_7e[30];
                sub_14140b970(v56, local_258);
                v57 = *(uint32_u *)&local_7e[22];
                __chkstk();
                v58 = v55 - ((v57 + 15) & 0xfffffffffffffff0);
                __chkstk();
                v59 = v58 - (((v57 << 1) + 15) & 0xfffffffffffffff0);
                v60 = *(uint32_u *)&local_c0[36];
                if (v60 == 0) {
                    *(uint32_u *)&local_c0[4] = *(uint32_u *)&local_7e[58];
                    sub_14140b970(v56, local_c0);
                    sub_1453c7030(v56);
                } else {
                    *(uint64_u *)&local_7e[22] = v55;
                    *(uint64_u *)&local_7e[14] = 0;
                    v61 = (uint64_t)v60 * 272;
                    *(uint64_u *)&local_7e[46] = v61;
                    *(ptr_u *)&local_7e[6] = (void *)local_327b8 + v61 - 128;
                    v62 = (uint64_t)local_32838;
                    do {
                        v63 = *(uint32_u *)&local_7e[54];
                        v64 = *(uint64_u *)&local_c0[40];
                        v65 = v63 != 0;
                        v66 = (uint64_t)*(uint16_u *)(v62 + ((uint64_t)v65 << 1) + 256) << 3;
                        v67 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_c0[48] + 112) + v66);
                        v68 = (struct s_141b74b60_51 *)v67->f0xf8_64;
                        if (v68 == NULL) {
                            v69 = 1;
                        } else {
                            v69 = v68->f0x30_32;
                        }
                        v70 = *(uint16_u *)(v62 + ((v65 ? v64 : 0) << 3) + 150);
                        memset(v58, 0, v69);
                        if (v70 != 0) {
                            v71 = *(ptr_u *)&local_7e[38];
                            v72 = 0;
                            v73 = __clobbered_r9;
                            v74 = 0;
                            do {
                                v75 = *(uint16_u *)((v63 == 0 ? v62 + 144 : v62 + (v64 << 3) + 144) + (v72 << 1));
                                if ((int32_t)v67->f0xd0_32 <= v75) goto continue_b137;
                                v76 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_c0[16] + v66) + ((uint64_t)v75 << 3));
                                for (;;) {
                                    v77 = v76->f0x0_16;
                                    v78 = *(uint8_t *)(v58 + v77);
                                    if (v78 != 0) {
                                        v79 = (v73 & 0xffffffffffffff00) | v78;
                                        v80 = v77;
                                    } else {
                                        *(uint16_u *)(v59 + ((uint64_t)v74 << 1)) = v77;
                                        v80 = v76->f0x0_16;
                                        v79 = (v73 & 0xffffffffffffff00) | *(uint8_t *)(v58 + v80);
                                        v74 = v74 + 1;
                                    }
                                    v81 = (uint8_t)v79 + 1;
                                    v73 = (v79 & 0xffffffffffffff00) | v81;
                                    *(uint8_t *)(v58 + v80) = v81;
                                    v82 = v76->f0x2_16;
                                    if (v82 == 0xffff) break;
                                    v76 = v71 + ((uint64_t)v82 << 2);
                                }
                                v72 = v72 + 1;
                            } while (v72 != v70);
                            if (v74 != 0) {
                                v83 = 0;
                                for (;;) {
                                    v84 = *(uint16_u *)(v59 + v83);
                                    if (v70 == (uint16_t)*(uint8_t *)(v58 + v84)) break;
                                    v83 = v83 + 2;
                                    if ((uint64_t)v74 << 1 == v83) goto continue_b137;
                                }
                                if (v84 == 0xffff) goto continue_b137;
                                if (*(uint32_u *)&local_7e[54] == 0) {
                                    v85 = v84;
                                    v86 = *(uint16_u *)(v62 + 242);
                                } else {
                                    v85 = *(uint16_u *)(v62 + 240);
                                    if (*(uint32_u *)&local_7e[54] == 1) {
                                        v86 = v84;
                                    } else {
                                        v86 = *(uint16_u *)(v62 + 242);
                                    }
                                }
                                v87 = *(uint8_t *)(v62 + 261);
                                *(uint16_u *)local_84 = *(uint16_u *)(v62 + 258);
                                v88 = *(uint16_u *)(v62 + 256);
                                *(uint16_u *)&local_84[2] = v86;
                                v89 = *(uint8_t *)(v62 + 260);
                                *(uint8_t *)&local_84[4] = v87;
                                *(uint16_u *)local_7e = v88;
                                v90 = *(ptr_u *)&g_14a95dee0;
                                *(uint16_u *)&local_7e[2] = v85;
                                *(uint8_t *)&local_7e[4] = v89;
                                v91 = *(ptr_u *)&local_7e[30];
                                *(uint64_u *)(v59 - 8) = 0;
                                *(ptr_u *)(v59 - 16) = local_84;
                                v92 = (struct s_141b74b60_53 *)sub_1453d5660(v91, v90 + 304, 0, local_7e, __unset(stack_28), __unset(stack_30));
                                if (v92 == NULL) goto continue_b137;
                                if (v92->f0x8b_8 == 0) {
                                    v93 = *(uint32_u *)&local_7e[58];
                                    *(ptr_u *)(local_327b8 + ((uint64_t)v93 << 3) + 0x322c0) = v92;
                                    v94 = *(uint64_u *)&local_7e[14];
                                    *(uint32_u *)&local_7e[58] = v93 + 1;
                                    v95 = *(ptr_u *)&local_7e[22];
                                    v96 = v94 + 1;
                                    *(uint32_u *)&local_258[4] = v96;
                                    *(ptr_u *)(v95 + ((uint64_t)(uint32_t)v94 << 3)) = v92;
                                    sub_14140b970(*(uint64_u *)&local_7e[30], local_258);
                                    *(uint64_u *)&local_7e[14] = v96;
                                }
                                *(uint16_u *)(v62 + (*(uint64_u *)&local_c0[40] << 1) + 240) = v84;
                                sub_14517cc10(v92, v62, 9, *(uint32_u *)&local_7e[54]);
                            }
                        }
                    continue_b137:
                        v62 = v62 + 272;
                    } while (v62 != *(uint64_u *)&local_7e[6]);
                    *(uint32_u *)&local_c0[4] = *(uint32_u *)&local_7e[58];
                    v97 = *(ptr_u *)&local_7e[30];
                    sub_14140b970(v97, local_c0);
                    sub_1453c7030(v97);
                    v98 = (uint64_t)local_32838;
                    v99 = *(uint64_u *)&local_7e[46];
                    do {
                        sub_1451f5440(v98);
                        v98 = v98 + 272;
                        v99 = v99 - 272;
                    } while (v99 != 0);
                }
                return;
            }
            if (trunc32_256(v49) != 0) {
                v47 = trunc32_256(v49);
                v48 = 63;
            } else if (extract32_256(v49, 32) != 0) {
                v47 = extract32_256(v49, 32);
                v48 = 95;
            } else if (extract32_256(v49, 64) != 0) {
                v47 = extract32_256(v49, 64);
                v48 = 127;
            } else if (extract32_256(v49, 96) != 0) {
                v47 = extract32_256(v49, 96);
                v48 = 159;
            } else if (extract32_256(v49, 128) != 0) {
                v47 = extract32_256(v49, 128);
                v48 = 191;
            } else if (extract32_256(v49, 160) != 0) {
                v47 = extract32_256(v49, 160);
                v48 = 223;
            } else if (extract32_256(v49, 192) != 0) {
                v47 = extract32_256(v49, 192);
                v48 = 255;
            } else if (extract32_256(v49, 224) != 0) {
                v47 = extract32_256(v49, 224);
                v48 = 287;
            } else if (trunc32_256(v50) != 0) {
                v47 = trunc32_256(v50);
                v48 = 319;
            } else if (extract32_256(v50, 32) != 0) {
                v47 = extract32_256(v50, 32);
                v48 = 351;
            } else if (extract32_256(v50, 64) != 0) {
                v47 = extract32_256(v50, 64);
                v48 = 383;
            } else if (extract32_256(v50, 96) != 0) {
                v47 = extract32_256(v50, 96);
                v48 = 415;
            } else if (extract32_256(v50, 128) != 0) {
                v47 = extract32_256(v50, 128);
                v48 = 447;
            } else if (extract32_256(v50, 160) != 0) {
                v47 = extract32_256(v50, 160);
                v48 = 479;
            } else if (extract32_256(v50, 192) != 0) {
                v47 = extract32_256(v50, 192);
                v48 = 511;
            } else if (extract32_256(v50, 224) != 0) {
                v47 = extract32_256(v50, 224);
                v48 = 543;
            } else if (trunc32_256(v52) != 0) {
                v47 = trunc32_256(v52);
                v48 = 575;
            } else if (extract32_256(v52, 32) != 0) {
                v47 = extract32_256(v52, 32);
                v48 = 607;
            } else if (extract32_256(v52, 64) != 0) {
                v47 = extract32_256(v52, 64);
                v48 = 639;
            } else if (extract32_256(v52, 96) != 0) {
                v47 = extract32_256(v52, 96);
                v48 = 671;
            } else if (extract32_256(v52, 128) != 0) {
                v47 = extract32_256(v52, 128);
                v48 = 703;
            } else if (extract32_256(v52, 160) != 0) {
                v47 = extract32_256(v52, 160);
                v48 = 735;
            } else if (extract32_256(v52, 192) != 0) {
                v47 = extract32_256(v52, 192);
                v48 = 767;
            } else if (extract32_256(v52, 224) != 0) {
                v47 = extract32_256(v52, 224);
                v48 = 799;
            } else if ((uint32_t)v53 != 0) {
                v47 = v53;
                v48 = 831;
            } else if ((uint32_t)(v53 >> 32) != 0) {
                v47 = (uint32_t)(v53 >> 32);
                v48 = 863;
            } else if ((uint32_t)(v53 >> 64) != 0) {
                v47 = (uint32_t)(v53 >> 64);
                v48 = 895;
            } else {
                v100 = *(uint32_u *)&local_258[384];
                if (v100 != 0) {
                    v47 = v100;
                    v48 = 927;
                } else {
                    v101 = *(uint32_u *)&local_258[388];
                    if (v101 != 0) {
                        v47 = v101;
                        v48 = 959;
                    } else {
                        v102 = v54 == 0;
                        if ((v54 | v51) == 0) {
                            v103 = 0xffff;
                            goto L_b86;
                        }
                        v47 = v102 ? v51 : v54;
                        v48 = ((uint32_t)v102 << 5) | 0x3df;
                    }
                }
            }
        }
        v103 = v48 - clz32(-v47 & v47);
    L_b86:
        v104 = v103;
        v105 = *(ptr_u *)&local_7e[14];
        v106 = v104 << 3;
        v107 = (uint64_t)local_327b8 + ((uint64_t)(v104 >> 5) << 2) + 0x32670;
        *(uint32_u *)v107 = *(uint32_u *)v107 & rol32(0xfffffffe, (uint8_t)v103 & 0x1f);
        v108 = (uint64_t)(uint32_t)v44 << 3;
        v109 = (void *)v105 + v108;
        v110 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_c0[48] + 112) + v106);
        *(ptr_u *)(*(uint64_u *)&local_c0[16] + v106) = v109;
        v111 = v110->f0xd0_32;
        v112 = (uint32_t)v111 + v44;
        if ((uint32_t)v44 < v112 && (uint32_t)v10 < v112) {
            if ((uint32_t)v44 == 0) {
                v10 = v112;
            } else {
                memcpy(0, *(uint64_u *)&local_7e[14], v108);
                v10 = v112;
            }
        }
        v113 = (struct s_141b74b60_48 *)v110->f0xf8_64;
        if (v113 == NULL) {
            if (v111 < 1) {
                v44 = v112;
                continue;
            }
            v114 = *(ptr_u *)&local_7e[38];
            v115 = 0;
            do {
                v116 = v114 + ((uint64_t)(uint32_t)(v45 + v115) << 2);
                *(uint32_u *)v116 = 0xffff0000;
                *(ptr_u *)(v109 + (v115 << 3)) = v116;
                v115 = v115 + 1;
            } while ((uint32_t)v111 != v115);
            v44 = v112;
            v45 = v45 + (uint32_t)v115;
        } else {
            v117 = v113->f0x30_32;
            v118 = (struct s_141b74b60_45 *)v113->f0x20_64;
            *(uint32_u *)&local_c0[28] = v112;
            *(uint64_u *)&local_7e[46] = v10;
            *(uint32_u *)&local_c0[32] = v117;
            for (;;) {
                v119 = (struct s_141b74b60_45 *)v118->f0x60_64;
                if (v119 != NULL) {
                    v118 = v119;
                } else {
                    break;
                }
            }
            v120 = 0;
            v121 = 0;
            do {
                *(uint32_u *)&local_7e[6] = v121;
                v122 = (void *)v118 + (uint64_t)v120 * 96;
                v123 = *(uint32_u *)(v122 + 60);
                if (v123 == 0) {
                    v124 = v123;
                } else {
                    v125 = *(ptr_u *)(v122 + 48);
                    v124 = (uint64_t)v123 << 2;
                    v126 = 0;
                    do {
                        v127 = *(uint32_u *)(v125 + v126);
                        if (v127 < v110->f0xd0_32) {
                            v128 = *(uint64_u *)&local_7e[38];
                            v129 = (void *)(v128 + ((uint64_t)v45 << 2));
                            *(uint32_u *)v129 = (uint16_t)v121;
                            v130 = v109 + ((uint64_t)v127 << 3);
                            v131 = *(uint64_u *)v130;
                            *(uint16_u *)(v129 + 2) = -(int32_t)(v131 == 0) | (((uint32_t)v131 - (uint32_t)v128) >> 2);
                            *(ptr_u *)v130 = v129;
                            v45 = v45 + 1;
                        }
                        v126 = v126 + 4;
                    } while (v124 != v126);
                }
                if (v120 == 1) {
                    v132 = (struct s_141b74b60_45 *)v118->f0x0_64;
                    if (v132 == NULL) {
                        v118 = NULL;
                        v133 = 0;
                        v120 = 0;
                    } else {
                        for (;;) {
                            v134 = (struct s_141b74b60_45 *)v132->f0xc0_64;
                            if (v118 != v134) break;
                            v135 = (struct s_141b74b60_45 *)v132->f0x0_64;
                            if (v135 == NULL) {
                                v118 = NULL;
                                v133 = 0;
                                v120 = 0;
                                goto continue_b111;
                            }
                            v118 = v132;
                            v132 = v135;
                            v124 = 0;
                        }
                        if (v134 == NULL) {
                            v118 = v132;
                            v133 = 1;
                            v120 = 1;
                        } else {
                            for (;;) {
                                v136 = (struct s_141b74b60_45 *)v134->f0x60_64;
                                if (v136 == NULL) {
                                    v118 = v134;
                                    v133 = 0;
                                    v120 = 0;
                                    break;
                                }
                                v134 = v136;
                            }
                        }
                    }
                } else {
                    v137 = (struct s_141b74b60_45 *)v118->f0xc0_64;
                    if (v137 == NULL) {
                        v133 = 1;
                        v120 = 1;
                    } else {
                        for (;;) {
                            v138 = (struct s_141b74b60_45 *)v137->f0x60_64;
                            if (v138 == NULL) {
                                v118 = v137;
                                v133 = 0;
                                v120 = 0;
                                break;
                            }
                            v137 = v138;
                        }
                    }
                }
            continue_b111:
                v121 = *(uint32_u *)&local_7e[6] + 1;
            } while (((v118 != NULL) | v133) != 0);
            v139 = *(uint32_u *)&local_7e[22];
            v140 = *(uint32_u *)&local_c0[32];
            v10 = *(uint64_u *)&local_7e[46];
            v141 = *(uint32_u *)&local_c0[28];
            *(uint32_u *)&local_7e[22] = v139 <= v140 ? v140 : v139;
            v44 = v141;
        }
    }
}
