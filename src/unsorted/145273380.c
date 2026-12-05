#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145273380.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140007210.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c60.h"
#include "unsorted/140031a00.h"
#include "unsorted/140039c50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040120.h"
#include "unsorted/14004c170.h"
#include "unsorted/14005b8c0.h"
#include "unsorted/140073030.h"
#include "unsorted/140096e60.h"
#include "unsorted/1401294f0.h"
#include "unsorted/14017ec10.h"
#include "unsorted/140264220.h"
#include "unsorted/140440e30.h"
#include "unsorted/143258110.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/14500c5c0.h"
#include "unsorted/14516db00.h"
#include "unsorted/1452fb930.h"
#include "unsorted/145647140.h"

void sub_145273380(struct s_145273410_0 *a1, struct s_145273380_1 *a2, struct s_145273410_2 *a3)
{
    struct s_145273380_32 *v1;
    void *v2, *v3;
    uint32_t v4;
    uint64_t v5, v6;

    sub_145273410(a1, a2, a3);
    v1 = (struct s_145273380_32 *)a2->f0xa60_64;
    v2 = (void *)a1 + (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 0x2d78;
    if (v1 == NULL || v1->f0x8_32 != 2) {
        v3 = v2 + 0x2d74;
        *(uint8_t *)v3 = 0;
        v4 = *(uint32_u *)(v2 + 4);
        if (v4 == 0) {
            return;
        }
        v5 = 0;
        for (;;) {
            v6 = (uint64_t)v2 + 0x2b18 + (v5 << 3);
            if (*(uint64_u *)(v6 - 520) != 0 && *(uint64_u *)v6 != 0) {
                *(uint8_t *)v3 = 1;
                return;
            }
            v5 = v5 + 1;
            if (v4 == v5) {
                return;
            }
        }
    }
    v3 = v2 + 0x2d74;
    *(uint8_t *)v3 = 1;
    return;
}

void sub_145273410(struct s_145273410_0 *a1, struct s_145273410_1 *a2, struct s_145273410_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v13, *v28, *v34, *v42, *v54, *v55, *v61, *v63, *v77, *v83,
        *v95, *v101, *v103, *v109, *v117, *v135;
    struct s_145273410_33 *v8;
    struct s_145273410_36 *v9;
    uint64_t v10, v15, v17, v19, v21, v25, v26, v27, v29, v35, v38, v40, v52, v53, v57, v59, v62, v64,
        v66, v68, v69, v72, v73, v74, v75, v76, v78, v79, v89, v92, v96, v98, v99, v107, v113, v118, v123,
        v126, v130;
    struct s_145273410_34 *v11, *v20, *v22;
    v256_t v12, v49, v51, v85, v97, v134;
    struct s_144e6cf90_0 *v14;
    struct s_145273410_35 *v16;
    uint8_t v18, v125, v129, v132;
    uint32_t v23, v30, v39, v41, v43, v44, v45, v46, v47, v48, v56, v58, v80, v81, v82, v86, v87, v88,
        v90, v91, v93, v94, v104, v106, v108, v110, v111, v114, v124, v127, v128, v131, v161;
    uint16_t v24, v33, v37, v100;
    struct s_145273410_52 *v31;
    struct s_145273410_53 *v32;
    struct s_145273410_54 *v36;
    struct s_145273410_37 *v50;
    struct s_145273410_38 *v60;
    struct s_145273410_39 *v65;
    struct s_145273410_57 *v67;
    struct s_145273410_40 *v70;
    int32_t v71;
    struct s_145273410_60 *v84;
    struct s_145273410_42 *v102;
    struct s_145273410_43 *v105, *v112;
    struct s_145273410_44 *v115;
    struct s_145273410_45 *v116;
    struct s_145273410_46 *v119, *v122;
    struct s_145273410_47 *v120;
    struct s_145273410_48 *v121;
    struct s_145273410_49 *v133;
    uint128_t v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160;
    uint8_t local_3b8[128];
    uint8_t local_338[392];
    uint64_t local_1b0;
    uint8_t local_1a8[64];
    uint8_t local_168[192];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    v1 = (void *)a1 + (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 0x2d78;
    v2 = v1 + 4;
    *(uint32_u *)v2 = 0;
    v3 = v1 + 0x290c;
    *(uint32_u *)v3 = 0;
    v4 = v1 + 0x2b14;
    *(uint32_u *)v4 = 0;
    v5 = v1 + 0x2d1c;
    *(uint32_u *)v5 = 0;
    v6 = v1 + 0x2d60;
    *(uint64_u *)v6 = 0;
    a1->f0x5b00_8 = 0;
    v7 = v1 + 0x2d68;
    *(uint64_u *)v7 = 0;
    v8 = *(ptr_u *)(a3->f0x88_64 + 48);
    if (v8 != NULL && v8->f0x18c_32 == 4) {
        v9 = (struct s_145273410_36 *)sub_1452fb930(v8->f0x1a8_8, v8->f0x1b8_64, a2);
        if (v9 != NULL) {
            v10 = v9->f0x78_64;
            if (v10 != 0) {
                *(uint64_u *)v7 = v10;
            }
        }
    }
    v11 = (struct s_145273410_34 *)a2->f0xa60_64;
    if (v11 != NULL) {
        if (v11->f0x8_32 == 2) {
            v12 = *(v256_t *)&g_146183e00;
            v13 = v1 + 8;
            *(uint32_u *)(v1 + 0x2d70) = 1;
            *(uint128_u *)v13 = 0;
            *(uint32_u *)(v1 + 24) = 0;
            *(v256_u *)(v1 + 28) = v12;
            *(uint64_u *)(v1 + 60) = 0xffffffffffffffff;
            *(uint64_u *)(v1 + 68) = 0x8000000000000000;
            *(uint32_u *)(v1 + 76) = 0x3f800000;
            *(uint128_u *)(v1 + 80) = 0;
            *(uint32_u *)(v1 + 96) = 0x3f800000;
            *(uint128_u *)(v1 + 100) = 0;
            *(uint64_u *)(v1 + 116) = 0x3f800000;
            *(uint32_u *)(v1 + 124) = 0x3f800000;
            *(uint128_u *)(v1 + 128) = 0;
            *(uint32_u *)(v1 + 144) = 0x3f800000;
            *(uint128_u *)(v1 + 148) = 0;
            *(uint64_u *)(v1 + 164) = 0x3f800000;
            *(uint32_u *)v2 = 1;
            *(uint32_u *)v3 = 1;
            *(uint32_u *)v4 = 1;
            *(uint32_u *)v5 = 1;
            memcpy(v13, (void *)v11 + 3264, 164);
            *(uint64_u *)(v1 + 0x2910) = sub_140440e50();
            v14 = (struct s_144e6cf90_0 *)v11->f0xd80_64;
            *(uint64_u *)(v1 + 0x2b18) = *(uint64_u *)(*(uint64_u *)((void *)v14 + ((uint64_t)(uint32_t)sub_144e6cf90(v14) << 3)) + 40);
            *(uint8_t *)(v1 + 0x2d20) = 0;
            return;
        }
    }
    v15 = sub_1452745a0(a1, a2, v8, local_3b8);
    local_1b0 = v15;
    *(uint64_u *)v6 = v15;
    *(ptr_u *)&local_168[112] = &local_1b0;
    v16 = (struct s_145273410_35 *)a3->f0x90_64;
    v17 = sub_145274500(v16->f0x180_64, v16->f0x188_64);
    v18 = *(uint8_t *)(*(uint64_u *)(a3->f0x88_64 + 48) + 424);
    v19 = ((uint64_t)v11 & 0xffffffffffffff00) | v18;
    if (v18 == 1) {
        v20 = (struct s_145273410_34 *)a2->f0xa60_64;
        if (v20 == NULL) {
            v21 = 0;
            v22 = NULL;
        } else {
            v23 = v20->f0x8_32;
            v22 = v23 != 1 ? NULL : v20;
            if (((uint8_t)v17 & (v23 == 1)) != 1) {
                v21 = 0;
            } else {
                *(ptr_u *)&local_168[160] = v22;
                sub_140441120(v22);
                v24 = *(uint16_u *)(*(uint64_u *)&local_168[160] + 24);
                __chkstk();
                *(ptr_u *)&local_168[112] = (void *)local_3b8 - ((uint32_t)(((uint64_t)v24 << 3) + 15) & 0xfffffff0);
                *(uint64_u *)&local_168[152] = v24;
                if (v24 == 0) {
                    *(uint32_u *)(v1 + 0x2d70) = 0;
                    v21 = (__clobbered_r11 & 0xffffffffffffff00) | 1;
                    v22 = (struct s_145273410_34 *)__clobbered_r10;
                } else {
                    *(uint64_u *)&local_168[176] = *(uint64_u *)(__clobbered_r10 + 16);
                    v25 = 0;
                    do {
                        *(uint64_u *)&local_168[168] = v25;
                        v26 = sub_140440e60(*(uint64_u *)&local_168[176], *(uint64_u *)&local_168[152], *(uint64_u *)&local_168[168]);
                        v27 = *(uint64_u *)&local_168[168];
                        *(uint64_u *)(*(uint64_u *)&local_168[112] + (v27 << 3)) = v26;
                        v25 = v27 + 1;
                    } while (*(uint64_u *)&local_168[152] != v25);
                    v28 = v1 + 0x2d70;
                    *(uint32_u *)v28 = 0;
                    v29 = 0;
                    v21 = __clobbered_r11;
                    v30 = 0;
                    do {
                        v31 = *(ptr_u *)(*(uint64_u *)&local_168[112] + (v29 << 3));
                        if (v31 == NULL) goto continue_b85;
                        v32 = (struct s_145273410_53 *)v31->f0x50_64;
                        if (v32 == NULL) goto continue_b85;
                        v33 = v32->f0x8_16;
                        if (v33 == 0) goto continue_b85;
                        v34 = (void *)v32->f0x0_64;
                        *(ptr_u *)&local_168[168] = v34;
                        v35 = 0;
                        do {
                            v36 = *(ptr_u *)(v34 + (v35 << 3));
                            if (v36 == NULL) goto continue_b84;
                            v37 = v36->f0x36_16;
                            if (v37 == 0) goto continue_b84;
                            v38 = 0;
                            do {
                                v39 = v30 + 1;
                                v40 = (uint64_t)local_338 + ((uint64_t)v30 << 3);
                                *(uint16_u *)(v40 - 128) = v29;
                                *(uint16_u *)(v40 - 126) = v29;
                                *(uint16_u *)(v40 - 124) = v35;
                                *(uint16_u *)(v40 - 122) = v38;
                                if (v39 <= 63) goto continue_1452740c3;
                                *(uint32_u *)v28 = v39;
                                v19 = (uint32_t)v19;
                                v21 = (v38 & 0xffffffffffffff00) | 1;
                                v22 = *(ptr_u *)&local_168[160];
                                goto L_b5;
                            continue_1452740c3:
                                v41 = (uint32_t)v38 + 1;
                                v30 = v39;
                                v38 = v41;
                            } while (v37 != v41);
                            *(uint32_u *)v28 = v39;
                            v21 = v41;
                            v30 = v39;
                        continue_b84:
                            v19 = (uint32_t)v19;
                            v35 = v35 + 1;
                            v34 = *(ptr_u *)&local_168[168];
                        } while (v35 != v33);
                    continue_b85:
                        v29 = v29 + 1;
                        v21 = (v21 & 0xffffffffffffff00) | 1;
                    } while (v29 != *(uint64_u *)&local_168[152]);
                    v22 = *(ptr_u *)&local_168[160];
                }
            }
        }
    } else {
        v21 = 0;
        v22 = NULL;
    }
L_b5:
    v42 = v1 + 0x2d70;
    v43 = *(uint32_u *)v42;
    if (v43 == 0) {
        v44 = 0;
        v45 = a1->f0x5b14_32;
        *(uint32_u *)v42 = v45 > v44 ? v45 : v44;
        return;
    }
    v46 = a1->f0x5b14_32;
    v47 = *(uint32_u *)v2;
    v48 = v46 > v43 ? v46 : v43;
    if (v47 < v48) {
        v49 = *(v256_t *)&g_146183e00;
        v50 = v1 + (uint64_t)v47 * 164 + 8;
        do {
            *(uint128_u *)v50 = 0;
            v50->f0x10_32 = 0;
            *(v256_u *)((void *)v50 + 20) = v49;
            *(uint64_u *)((void *)v50 + 52) = 0xffffffffffffffff;
            *(uint64_u *)((void *)v50 + 60) = 0x8000000000000000;
            v50->f0x44_32 = 0x3f800000;
            *(uint128_u *)((void *)v50 + 72) = 0;
            v50->f0x58_32 = 0x3f800000;
            *(uint128_u *)((void *)v50 + 92) = 0;
            v50->f0x6c_64 = 0x3f800000;
            v50->f0x74_32 = 0x3f800000;
            *(uint128_u *)((void *)v50 + 120) = 0;
            v50->f0x88_32 = 0x3f800000;
            *(uint128_u *)((void *)v50 + 140) = 0;
            v50->f0x9c_64 = 0x3f800000;
            v50 = (void *)v50 + 164;
        } while ((uint64_t)v50 != (uint64_t)v1 + (uint64_t)v48 * 164 + 8);
    }
    v51 = *(v256_t *)&g_146183e00;
    *(uint32_u *)v2 = v48;
    *(uint32_u *)v3 = v48;
    *(uint32_u *)v4 = v48;
    *(uint32_u *)v5 = v48;
    *(ptr_u *)&local_168[80] = v1 + 8;
    *(ptr_u *)&local_168[120] = v1 + 0x2910;
    *(ptr_u *)&local_168[104] = v1 + 0x2b18;
    *(ptr_u *)&local_168[88] = v1 + 0x2d20;
    v52 = 164;
    v53 = 0;
    do {
        v54 = v1 + v52;
        *(uint128_u *)(v54 - 156) = 0;
        *(uint32_u *)(v54 - 140) = 0;
        *(v256_u *)(v54 - 136) = v51;
        *(uint64_u *)(v54 - 104) = 0xffffffffffffffff;
        *(uint64_u *)(v54 - 96) = 0x8000000000000000;
        *(uint32_u *)(v54 - 88) = 0x3f800000;
        *(uint128_u *)(v54 - 84) = 0;
        *(uint32_u *)(v54 - 68) = 0x3f800000;
        *(uint128_u *)(v54 - 64) = 0;
        *(uint64_u *)(v54 - 48) = 0x3f800000;
        *(uint32_u *)(v54 - 40) = 0x3f800000;
        *(uint128_u *)(v54 - 36) = 0;
        *(uint32_u *)(v54 - 20) = 0x3f800000;
        *(uint128_u *)(v54 - 16) = 0;
        *(uint64_u *)v54 = 0x3f800000;
        v55 = v1 + (v53 << 3);
        *(uint64_u *)(v55 + 0x2910) = 0;
        *(uint64_u *)(v55 + 0x2b18) = 0;
        *(uint8_t *)(v1 + v53 + 0x2d20) = 0;
        v53 = v53 + 1;
        v52 = v52 + 164;
    } while (v48 + (uint64_t)(v48 == 0) != v53);
    v56 = *(uint32_u *)v42;
    if (v56 != 0) {
        *(ptr_u *)&local_168[72] = v1 + 164;
        *(ptr_u *)&local_168[96] = (void *)a1 + 0x5b18;
        v57 = 0;
        v58 = v56;
        v44 = 0;
        for (;;) {
            v59 = (uint64_t)local_338 + (v57 << 3);
            v60 = *(ptr_u *)(*(uint64_u *)&local_168[112] + ((uint64_t)*(uint16_u *)(v59 - 128) << 3));
            if (v60 != NULL) {
                v61 = (void *)v60->f0x50_64;
                *(uint8_t *)&local_168[191] = v19;
                if (v61 == NULL) {
                    v19 = (v19 & 0xffffffffffffff00) | *(uint8_t *)&local_168[191];
                } else {
                    v62 = *(uint64_u *)(*(uint64_u *)v61 + ((uint64_t)*(uint16_u *)(v59 - 124) << 3));
                    if (v62 == 0) {
                        v19 = (v62 & 0xffffffffffffff00) | *(uint8_t *)&local_168[191];
                    } else {
                        v63 = *(ptr_u *)(v62 + 8);
                        if (v63 == NULL) {
                            v19 = (v62 & 0xffffffffffffff00) | *(uint8_t *)&local_168[191];
                        } else {
                            v64 = *(uint16_u *)(v59 - 122);
                            *(uint32_u *)&local_168[184] = v58;
                            *(uint64_u *)&local_168[128] = v21;
                            *(ptr_u *)&local_168[160] = v22;
                            *(uint64_u *)&local_168[152] = v57;
                            v65 = *(ptr_u *)(v63 + (v64 << 3));
                            if (v65 == NULL) {
                                v19 = (v62 & 0xffffffffffffff00) | *(uint8_t *)&local_168[191];
                                v21 = *(uint64_u *)&local_168[128];
                                v22 = *(ptr_u *)&local_168[160];
                                v57 = *(uint64_u *)&local_168[152];
                                v58 = *(uint32_u *)&local_168[184];
                            } else {
                                v66 = v65->f0x40_64;
                                *(ptr_u *)&local_168[168] = v65;
                                *(uint64_u *)&local_168[176] = v66;
                                if ((uint8_t)sub_144d9db40(v66) == 0) {
                                    v67 = *(ptr_u *)&local_168[168];
                                    *(uint64_u *)&local_168[176] = 0;
                                    v68 = v67->f0x10_64;
                                } else {
                                    v68 = 0;
                                }
                                v69 = *(uint64_u *)&local_168[176];
                                v21 = *(uint64_u *)&local_168[128];
                                v22 = *(ptr_u *)&local_168[160];
                                *(uint64_u *)&local_168[144] = v68;
                                if ((v68 | v69) == 0) {
                                    v19 = (v62 & 0xffffffffffffff00) | *(uint8_t *)&local_168[191];
                                    v57 = *(uint64_u *)&local_168[152];
                                    v58 = *(uint32_u *)&local_168[184];
                                } else {
                                    v70 = *(ptr_u *)&local_168[168];
                                    if ((uint8_t)v21 != 0) {
                                        v71 = a1->f0x5b14_32;
                                        v72 = ((v62 + 0x651e95c4d06fbfb1) ^ (uint64_t)v70) * 0x9ddfea08eb382d69;
                                        v62 = ((v72 >> 47) ^ ((uint64_t)v70 ^ v72)) * 0x9ddfea08eb382d69;
                                        v73 = ((v62 >> 47) ^ v62) * 0x9ddfea08eb382d69;
                                        v74 = (((uint64_t)v60 + 0x651e95c4d06fbfb1) ^ v73) * 0x9ddfea08eb382d69;
                                        v75 = ((v74 >> 47) ^ (v73 ^ v74)) * 0x9ddfea08eb382d69;
                                        v76 = ((v75 >> 47) ^ v75) * 0x9ddfea08eb382d69;
                                        if (v71 != 0) {
                                            v77 = *(ptr_u *)&local_168[96];
                                            v78 = (uint64_t)(uint32_t)v71 << 3;
                                            do {
                                                if (*(uint64_u *)v77 == v76) {
                                                    v79 = (uint64_t)v77 - *(uint64_u *)&local_168[96];
                                                    if ((uint32_t)(v79 >> 3) == -1) break;
                                                    v80 = v79 >> 3;
                                                    goto L_b27;
                                                }
                                                v77 = v77 + 8;
                                                v78 = v78 - 8;
                                            } while (v78 != 0);
                                        }
                                        if ((uint32_t)v71 == a1->f0x5b10_32) {
                                            v19 = (v62 & 0xffffffffffffff00) | *(uint8_t *)&local_168[191];
                                            v21 = *(uint64_u *)&local_168[128];
                                            v22 = *(ptr_u *)&local_168[160];
                                            v57 = *(uint64_u *)&local_168[152];
                                            v58 = *(uint32_u *)&local_168[184];
                                            goto L_b55;
                                        }
                                        v81 = v71 + 1;
                                        a1->f0x5b14_32 = v81;
                                        *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v71 << 3) + 0x5b18) = v76;
                                        v82 = *(uint32_u *)v2;
                                        if (v71 >= (int32_t)v82) {
                                            *(uint64_u *)&local_168[136] = (uint32_t)v71;
                                            *(uint32_u *)&local_168[184] = v81;
                                            if (v82 < v81) {
                                                v83 = *(ptr_u *)&local_168[80];
                                                v84 = v83 + (uint64_t)v82 * 164;
                                                do {
                                                    v85 = *(v256_t *)&g_146183e00;
                                                    *(uint128_u *)v84 = 0;
                                                    v84->f0x10_32 = 0;
                                                    *(v256_u *)((void *)v84 + 20) = v85;
                                                    *(uint64_u *)((void *)v84 + 52) = 0xffffffffffffffff;
                                                    *(uint64_u *)((void *)v84 + 60) = 0x8000000000000000;
                                                    v84->f0x44_32 = 0x3f800000;
                                                    *(uint128_u *)((void *)v84 + 72) = 0;
                                                    v84->f0x58_32 = 0x3f800000;
                                                    *(uint128_u *)((void *)v84 + 92) = 0;
                                                    v84->f0x6c_64 = 0x3f800000;
                                                    v84->f0x74_32 = 0x3f800000;
                                                    *(uint128_u *)((void *)v84 + 120) = 0;
                                                    v84->f0x88_32 = 0x3f800000;
                                                    *(uint128_u *)((void *)v84 + 140) = 0;
                                                    v84->f0x9c_64 = 0x3f800000;
                                                    v84 = (void *)v84 + 164;
                                                } while ((uint64_t)v84 != (uint64_t)v81 * 164 + (uint64_t)v83);
                                                *(uint32_u *)&local_168[184] = a1->f0x5b14_32;
                                            }
                                            *(uint32_u *)v2 = v81;
                                            v86 = *(uint32_u *)&local_168[184];
                                            v87 = *(uint32_u *)v3;
                                            if (v87 >= v86) {
                                                v88 = v86;
                                            } else {
                                                v89 = (uint64_t)v87 << 3;
                                                memset(*(uint64_u *)&local_168[120] + v89, 0, ((uint64_t)*(uint32_u *)&local_168[184] << 3) - v89);
                                                v88 = a1->f0x5b14_32;
                                            }
                                            v90 = *(uint32_u *)&local_168[184];
                                            *(uint32_u *)&local_168[184] = v88;
                                            *(uint32_u *)v3 = v90;
                                            v91 = *(uint32_u *)v4;
                                            if (v91 < v88) {
                                                v92 = (uint64_t)v91 << 3;
                                                memset(*(uint64_u *)&local_168[104] + v92, 0, ((uint64_t)v88 << 3) - v92);
                                                *(uint32_u *)&local_168[184] = a1->f0x5b14_32;
                                            }
                                            *(uint32_u *)v4 = v88;
                                            v93 = *(uint32_u *)v5;
                                            if (v93 < *(uint32_u *)&local_168[184]) {
                                                memset(*(uint64_u *)&local_168[88] + v93, 0, *(uint32_u *)&local_168[184] - (uint64_t)v93);
                                            }
                                            *(uint32_u *)v5 = *(uint32_u *)&local_168[184];
                                            v94 = *(uint32_u *)v2;
                                            if (v82 < v94) {
                                                v95 = (void *)((uint64_t)v82 * 164 + *(uint64_u *)&local_168[72]);
                                                v96 = v94 - (uint64_t)v82;
                                                do {
                                                    v97 = *(v256_t *)&g_146183e00;
                                                    *(uint128_u *)(v95 - 156) = 0;
                                                    *(uint32_u *)(v95 - 140) = 0;
                                                    *(v256_u *)(v95 - 136) = v97;
                                                    *(uint64_u *)(v95 - 104) = 0xffffffffffffffff;
                                                    *(uint64_u *)(v95 - 96) = 0x8000000000000000;
                                                    *(uint32_u *)(v95 - 88) = 0x3f800000;
                                                    *(uint128_u *)(v95 - 84) = 0;
                                                    *(uint32_u *)(v95 - 68) = 0x3f800000;
                                                    *(uint128_u *)(v95 - 64) = 0;
                                                    *(uint64_u *)(v95 - 48) = 0x3f800000;
                                                    *(uint32_u *)(v95 - 40) = 0x3f800000;
                                                    *(uint128_u *)(v95 - 36) = 0;
                                                    *(uint32_u *)(v95 - 20) = 0x3f800000;
                                                    *(uint128_u *)(v95 - 16) = 0;
                                                    *(uint64_u *)v95 = 0x3f800000;
                                                    v95 = v95 + 164;
                                                    v96 = v96 - 1;
                                                } while (v96 != 0);
                                            }
                                            v80 = *(uint64_u *)&local_168[136];
                                            v62 = v82;
                                            v69 = *(uint64_u *)&local_168[176];
                                            v70 = *(ptr_u *)&local_168[168];
                                            v22 = *(ptr_u *)&local_168[160];
                                        } else {
                                            v80 = v71;
                                            v69 = *(uint64_u *)&local_168[176];
                                            v70 = *(ptr_u *)&local_168[168];
                                            v22 = *(ptr_u *)&local_168[160];
                                        }
                                    } else {
                                        v80 = v44;
                                    }
                                L_b27:
                                    v98 = v80;
                                    v99 = v98 * 164 + *(uint64_u *)&local_168[80];
                                    v100 = *(uint16_u *)(local_338 + (*(uint64_u *)&local_168[152] << 3) - 126);
                                    v101 = *(ptr_u *)&local_168[88];
                                    *(uint64_u *)&local_168[176] = v99;
                                    *(uint32_u *)&local_168[136] = v100;
                                    *(uint8_t *)(v101 + v98) = v100;
                                    if (v69 == 0) {
                                        v102 = *(ptr_u *)(*(uint64_u *)&local_168[144] + 40);
                                        *(ptr_u *)(*(uint64_u *)&local_168[120] + (v98 << 3)) = v102;
                                        v103 = (void *)(v99 + 64);
                                        v104 = *(uint32_u *)v103 & 0x7fffffff;
                                        *(ptr_u *)&local_168[144] = v103;
                                        *(uint32_u *)v103 = v104;
                                        *(uint32_u *)&local_168[184] = v104;
                                        v105 = (struct s_145273410_43 *)v70->f0x40_64;
                                        if (v105 == NULL) {
                                            v106 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_168[168] + 16) + 8);
                                        } else {
                                            v107 = v105->f0x8_64;
                                            if ((v107 & 0x8000000000) != 0) {
                                                v108 = *(uint32_u *)&local_168[184] | 0x10;
                                                *(uint32_u *)*(uint64_u *)&local_168[144] = v108;
                                                *(uint32_u *)&local_168[184] = v108;
                                                v107 = v105->f0x8_64;
                                            }
                                            v106 = ((uint32_t)(v107 >> 16) & 0x7fffff) * 3;
                                        }
                                        v19 = (v62 & 0xffffffffffffff00) | *(uint8_t *)&local_168[191];
                                        v22 = *(ptr_u *)&local_168[160];
                                    } else {
                                        v19 = (v62 & 0xffffffffffffff00) | *(uint8_t *)&local_168[191];
                                        v102 = *(ptr_u *)(*(uint64_u *)v69 + 40);
                                        *(ptr_u *)(*(uint64_u *)&local_168[120] + (v98 << 3)) = v102;
                                        v109 = (void *)(v99 + 64);
                                        *(ptr_u *)&local_168[144] = v109;
                                        v110 = *(uint32_u *)v109 & 0x7ffffff7;
                                        v111 = v110 + 8;
                                        *(uint32_u *)v109 = v111;
                                        *(uint32_u *)&local_168[184] = v111;
                                        v112 = (struct s_145273410_43 *)v70->f0x40_64;
                                        if (v112 == NULL) {
                                            v106 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_168[168] + 16) + 8);
                                        } else {
                                            v113 = v112->f0x8_64;
                                            if ((v113 & 0x8000000000) != 0) {
                                                v114 = v110 | 0x18;
                                                *(uint32_u *)*(uint64_u *)&local_168[144] = v114;
                                                *(uint32_u *)&local_168[184] = v114;
                                                v113 = v112->f0x8_64;
                                            }
                                            v106 = ((uint32_t)(v113 >> 16) & 0x7fffff) * 3;
                                        }
                                    }
                                    v115 = *(ptr_u *)&local_168[176];
                                    v116 = *(ptr_u *)&local_168[168];
                                    v115->f0x30_32 = v106 / 3;
                                    if (v106 < 3) {
                                        v117 = *(ptr_u *)&local_168[104];
                                        v118 = v98 << 3;
                                        *(uint64_u *)(*(uint64_u *)&local_168[120] + v118) = 0;
                                        v119 = (struct s_145273410_46 *)v116->f0x8_64;
                                        v120 = (struct s_145273410_47 *)v119->f0x28_64;
                                        v121 = (struct s_145273410_48 *)v119->f0x40_64;
                                        *(ptr_u *)(v117 + v118) = v120;
                                        v102 = *(ptr_u *)(*(uint64_u *)&g_14a92d668 + 40);
                                    } else {
                                        v122 = (struct s_145273410_46 *)v116->f0x8_64;
                                        v120 = (struct s_145273410_47 *)v122->f0x28_64;
                                        v121 = (struct s_145273410_48 *)v122->f0x40_64;
                                        *(ptr_u *)(*(uint64_u *)&local_168[104] + (v98 << 3)) = v120;
                                        if (v102 == NULL) {
                                            v102 = *(ptr_u *)(*(uint64_u *)&g_14a92d668 + 40);
                                        }
                                    }
                                    v123 = *(uint64_u *)&g_14a943aa0;
                                    v115->f0x0_32 = (uint32_t)((v102->f0x18_64 - v123) >> 5);
                                    v124 = *(uint32_u *)&local_168[184];
                                    v115->f0x4_32 = (uint32_t)((v120->f0x18_64 - v123) >> 5);
                                    v125 = v121->f0x104_8;
                                    if (v125 == 0) {
                                        v126 = *(uint64_u *)&local_168[152];
                                        v127 = v124;
                                    } else {
                                        v126 = *(uint64_u *)&local_168[152];
                                        if (v125 == 6) {
                                            v127 = v124;
                                        } else {
                                            v128 = v124 | 2;
                                            *(uint32_u *)*(uint64_u *)&local_168[144] = v128;
                                            v127 = v128;
                                        }
                                        v115->f0xc_32 = v121->f0x0_32;
                                        v115->f0x8_32 = v121->f0xd0_8;
                                    }
                                    if (v126 == 0 && (uint8_t)v19 == 0) {
                                        v129 = v121->f0x108_8;
                                        if (v129 != 0) {
                                            v115->f0x24_32 = v121->f0x10_32;
                                            v115->f0x20_32 = v121->f0xd4_8;
                                            *(uint8_t *)&local_168[191] = v129;
                                            *(uint32_u *)&local_168[184] = v127;
                                            v130 = sub_14516db00(v129);
                                            v115 = *(ptr_u *)&local_168[176];
                                            v131 = *(uint32_u *)&local_168[184] | ((uint32_t)v130 == 10);
                                            v132 = *(uint8_t *)&local_168[191];
                                            v115->f0x40_32 = v131;
                                            if (v132 != 24) {
                                                *(uint32_u *)*(uint64_u *)&local_168[144] = v131 | 4;
                                            }
                                        }
                                        v22 = *(ptr_u *)&local_168[160];
                                        v116 = *(ptr_u *)&local_168[168];
                                        if (a1->f0x5b00_8 == 1 && v121->f0x11c_8 != 0) {
                                            v115->f0x28_32 = v121->f0x60_32;
                                            v115->f0x2c_32 = v121->f0xe8_8;
                                        }
                                    }
                                    if (v121->f0x114_8 != 0 && v121->f0x118_8 != 0) {
                                        v115->f0x14_32 = v121->f0x40_32;
                                        v115->f0x10_32 = v121->f0xe0_8;
                                    } else {
                                        v133 = (struct s_145273410_49 *)v116->f0x40_64;
                                        if (v133 == NULL || (v133->f0x8_64 & 0x8000000000) == 0 || v121->f0x118_8 == 0) goto L_145273b52;
                                    }
                                    v115->f0x1c_32 = v121->f0x50_32;
                                    v115->f0x18_32 = v121->f0xe4_8;
                                L_145273b52:
                                    *(v256_u *)local_168 = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
                                    *(uint32_u *)local_168 = 0x3f800000;
                                    *(uint32_u *)&local_168[20] = 0x3f800000;
                                    *(uint32_u *)&local_168[40] = 0x3f800000;
                                    if (v22 == NULL || (uint8_t)v19 == 0) {
                                        v134 = *(v256_u *)((void *)a2 + 528);
                                        *(v256_u *)&local_1a8[32] = *(v256_u *)((void *)a2 + 560);
                                        *(v256_u *)local_1a8 = v134;
                                        sub_144e36710(a3, local_168, local_1a8);
                                    } else {
                                        sub_140440e30(v22->f0x10_64, v22->f0x18_16, *(uint32_u *)&local_168[136]);
                                        sub_140440fb0(v22->f0x10_64, v22->f0x18_16, local_168, *(uint32_u *)&local_168[136]);
                                    }
                                    v135 = *(ptr_u *)&local_168[176];
                                    sub_14500d230(local_168, v135 + 68, v135 + 84, v135 + 100);
                                    v136 = *(uint128_t *)local_168;
                                    v137 = *(uint128_t *)&local_168[16];
                                    v138 = *(uint128_t *)&local_168[32];
                                    v139 = v_shuffle32x4(v136, v136, 1, 2, 4, 7);
                                    v140 = v_shuffle32x4(v137, v137, 2, 0, 5, 7);
                                    v141 = v_shuffle32x4(v136, v136, 2, 0, 5, 7);
                                    v142 = v_shuffle32x4(v137, v137, 1, 2, 4, 7);
                                    v143 = v_shuffle32x4(v138, v138, 2, 0, 5, 7);
                                    v144 = v_shuffle32x4(v138, v138, 1, 2, 4, 7);
                                    v145 = v_fmuladd32x4(v_fneg32x4(v142), v141, v_fmul32x4(v139, v140));
                                    v146 = v_fmuladd32x4(v_fneg32x4(v139), v143, v_fmul32x4(v144, v141));
                                    v147 = v_fmuladd32x4(v_fneg32x4(v144), v140, v_fmul32x4(v143, v142));
                                    v148 = *(uint32_u *)&local_168[56];
                                    v149 = v_shuffle32x4(v_fmul32x4(v145, v138), 0, 0, 1, 2, 7);
                                    v150 = v_shuffle32x4(v146, 0, 0, 4, 1, 5);
                                    v151 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                                    v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                                    v153 = rcpps(v152);
                                    v154 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v153, v152, u128(0xbf800000bf800000, 0xbf800000bf800000))), v153, v153);
                                    v155 = v_shuffle32x4(v147, v145, 0, 4, 1, 5);
                                    v156 = *(uint32_u *)&local_168[52];
                                    v157 = v_shuffle32x4(v_shuffle32x4(v147, v145, 2, 6, 3, 7), v_shuffle32x4(v146, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                    v158 = v_shuffle32x4(v155, v150, 0, 4, 1, 5);
                                    v159 = v_shuffle32x4(v155, v150, 2, 6, 3, 7);
                                    v160 = *(uint32_u *)&local_168[48];
                                    *(uint128_t *)local_1a8 = v_fmul32x4(v158, v154);
                                    *(uint128_t *)&local_1a8[16] = v_fmul32x4(v159, v154);
                                    *(uint128_t *)&local_1a8[32] = v_fmul32x4(v157, v154);
                                    *(uint128_t *)&local_1a8[48] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v157), v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v159, v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_fmul32x4(v158, v_shuffle32x4(v160, v160, 0, 0, 0, 0))))), v154);
                                    sub_14500d230(local_1a8, v135 + 116, v135 + 132, v135 + 148);
                                    v161 = v44 + 1;
                                    if (v161 > 63) {
                                        v44 = v161;
                                        v45 = a1->f0x5b14_32;
                                        *(uint32_u *)v42 = v45 > v44 ? v45 : v44;
                                        return;
                                    }
                                    v57 = *(uint64_u *)&local_168[152];
                                    v58 = *(uint32_u *)v42;
                                    v21 = *(uint64_u *)&local_168[128];
                                    v22 = *(ptr_u *)&local_168[160];
                                    v44 = v161;
                                }
                            }
                        }
                    }
                }
            }
        L_b55:
            v57 = v57 + 1;
            if (v57 >= v58) {
                v45 = a1->f0x5b14_32;
                *(uint32_u *)v42 = v45 > v44 ? v45 : v44;
                return;
            }
        }
    }
    v44 = 0;
    v45 = a1->f0x5b14_32;
    *(uint32_u *)v42 = v45 > v44 ? v45 : v44;
    return;
}

int8_t sub_145274500(uint32_t a1, void *a2)
{
    struct s_145274500_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    bool v5;
    uint8_t v6;
    uint128_t local_48;

    if (!((a1 >> 9) & 1)) {
        return 0;
    }
    v1 = *(ptr_u *)(a2 + ((uint64_t)popcnt32(a1 & 0x1ff) << 3));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = 0;
    for (;;) {
        sub_145274580(v3, &local_48, (uint32_t)v4);
        v5 = v_fcmp_olt32x4(0, local_48) != 0;
        v6 = v5;
        if (v5) {
            return v6;
        }
        if ((uint32_t)v2 - 1 == (uint32_t)v4) {
            return v6;
        }
        v4 = (uint32_t)(v4 + 1);
    }
}

void sub_145274580(void *a1, void *a2, uint32_t a3)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + ((uint64_t)a3 << 5) + 16);
    return;
}

uint64_t sub_1452745a0(struct s_1452745a0_0 *a1, struct s_1452745a0_1 *a2, struct s_1452745a0_2 *a3, void *a4)
{
    struct s_1452745a0_2 *v1;
    struct s_1452745a0_32 *v2, *v3, *v32;
    void *v4, *v11, *v21, *v28, *v62;
    uint16_t v5, v9, v10, v25, v30;
    struct s_1452745a0_33 *v6;
    uint64_t v7, v8, v13, v14, v27, v40, v60, v72;
    uint32_t v12, v15, v16, v18, v19, v26, v31, v38, v43, v57, v59, v61, v63, v64, v65, v67, v68, v70,
        v71;
    struct s_1452745a0_34 *v17;
    uint8_t v20, v22;
    struct s_1452745a0_36 *v23;
    struct s_1452745a0_37 *v24;
    struct s_1452745a0_38 *v29;
    uint128_t v33, v34, v35, v36, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56;
    struct s_1452745a0_42 *v37;
    int32_t v39, v69;
    struct s_1452745a0_43 *v58;
    struct s_140440ef0_0 *v66;
    uint64_t local_120;
    uint8_t local_118[64];
    uint8_t local_d8[64];

    v1 = a3->f0x18c_32 == 4 ? a3 : NULL;
    if (a3->f0x1a8_8 == 1) {
        v2 = (struct s_1452745a0_32 *)a2->f0xa60_64;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = v2->f0x8_32 == 1 ? v2 : NULL;
        }
    } else {
        v3 = NULL;
    }
    if (v1 != NULL) {
        v4 = (void *)sub_1452fb930(v1->f0x1a8_8, v1->f0x1b8_64, a2);
        if (v4 != NULL) {
            *(uint64_u *)local_118 = 0;
            v5 = 1;
            a1->f0x5b00_8 = *(uint8_t *)(v4 + 160);
            v6 = (void *)a1 + (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 0x2d78;
            v7 = *(uint64_u *)(v4 + ((uint64_t)((uint32_t)*(uint8_t *)(v4 + 161) ^ 1) << 3) + 104);
            *(uint64_u *)local_118 = v7;
            v8 = a1->f0x5b08_64;
            if (v8 == 0 || v7 == v8) goto L_b10;
            a1->f0x5af0_32 = 0;
            goto L_b10;
        }
    }
    if (v3 == NULL) {
        *(uint64_u *)local_118 = 0;
        a1->f0x5b00_8 = 0;
        v6 = (void *)a1 + (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 0x2d78;
        goto L_b4;
    }
    v9 = v3->f0x18_16;
    *(uint64_u *)local_118 = 0;
    a1->f0x5b00_8 = 0;
    v6 = (void *)a1 + (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 0x2d78;
    if (v9 != 0) {
        v10 = v3->f0x18_16;
        v11 = (void *)v3->f0x10_64;
        v12 = a1->f0x5af0_32;
        local_120 = (uint64_t)a1;
        *(ptr_u *)&local_118[16] = v11;
        v13 = sub_140440e60(v11, v10, v12);
        a1 = (struct s_1452745a0_0 *)local_120;
        *(uint64_u *)local_118 = v13;
        v14 = a1->f0x5b08_64;
        if (v14 == 0 || v13 == v14) {
            v5 = v9;
            v4 = NULL;
        } else {
            *(uint32_u *)&local_118[8] = v10;
            if (v10 != 0) {
                v15 = 0;
                do {
                    if (sub_140440e60(*(uint64_u *)&local_118[16], v10, v15) != v14) goto continue_145274979;
                    a1 = (struct s_1452745a0_0 *)local_120;
                    *(uint64_u *)local_118 = v14;
                    a1->f0x5af0_32 = v15;
                    v5 = v9;
                    v4 = NULL;
                    goto L_b10;
                continue_145274979:
                    v16 = v15 + 1;
                    v15 = v16;
                } while (*(uint32_u *)&local_118[8] != v15);
            }
            a1 = (struct s_1452745a0_0 *)local_120;
            a1->f0x5b08_64 = 0;
            a1->f0x5afc_32 = 0;
            v5 = v9;
            v4 = NULL;
        }
    L_b10:
        local_120 = (uint64_t)a1;
        sub_140440ef0(local_120, v3, v4, v5, local_118);
        v17 = (struct s_1452745a0_34 *)local_120;
        v18 = v5;
        *(uint32_u *)&local_118[28] = v18;
        v6->f0x2d70_32 = 0;
        *(uint32_u *)&local_118[24] = v18 + (v5 == 0);
        v19 = 0;
        v20 = 0;
        v21 = (void *)a2 + 4208;
        for (;;) {
            v22 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
            v23 = *(ptr_u *)local_118;
            *(uint32_u *)&local_118[16] = v19;
            if (v23 != NULL) {
                v24 = (struct s_1452745a0_37 *)v23->f0x50_64;
                if (v24 != NULL) {
                    v25 = v24->f0x8_16;
                    v26 = v17->f0x5af4_32;
                    *(uint64_u *)&local_118[8] = v25;
                    if ((((v26 >= v25) | v20) & 1) == 0) {
                        v27 = v26;
                        v28 = v21;
                        do {
                            v29 = *(ptr_u *)(v24->f0x0_64 + (v27 << 3));
                            if (v29 == NULL) {
                                v20 = 0;
                            } else {
                                *(ptr_u *)&local_118[56] = v29;
                                v30 = v29->f0x36_16;
                                v31 = v17->f0x5af8_32;
                                do {
                                    v20 = v31 < v30;
                                    if (v31 >= v30) break;
                                    if (*(uint8_t *)((void *)a2 + *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) + 1070) == 1) {
                                        v32 = (struct s_1452745a0_32 *)a2->f0xa60_64;
                                        *(ptr_u *)&local_118[40] = v28;
                                        *(ptr_u *)&local_118[32] = a4;
                                        *(ptr_u *)&local_118[48] = a2;
                                        if (v32 == NULL) {
                                            v33 = 0x3f800000;
                                            v34 = 0;
                                            v35 = 0x3f80000000000000;
                                            v36 = u128(0x3f800000, 0x0);
                                        } else if (v32->f0x8_32 != 1) {
                                            v33 = 0x3f800000;
                                            v34 = 0;
                                            v35 = 0x3f80000000000000;
                                            v36 = u128(0x3f800000, 0x0);
                                        } else {
                                            sub_140440fb0(v32->f0x10_64, v32->f0x18_16, local_d8, *(uint32_u *)(local_120 + 0x5af0));
                                            v33 = *(uint128_t *)local_d8;
                                            v34 = *(uint128_t *)&local_d8[48];
                                            v35 = *(uint128_t *)&local_d8[16];
                                            v36 = *(uint128_t *)&local_d8[32];
                                        }
                                        v37 = *(ptr_u *)&local_118[56];
                                        v38 = *(uint32_u *)(local_120 + 0x5af8);
                                        v39 = v38 + 1;
                                        v40 = v37->f0x18_64 + ((v37->f0x36_16 > 1 ? (int64_t)v39 : 0) << 5);
                                        v41 = *(uint128_t *)v40;
                                        v42 = *(uint128_t *)(v40 + 16);
                                        v43 = v6->f0x2d70_32;
                                        v44 = v_fmul32x4(v_fadd32x4(v42, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                        v45 = (uint32_t)v44;
                                        v46 = v_fmul32x4(v_fsub32x4(v42, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                        v47 = (uint32_t)v46;
                                        v48 = v_fmuladd32x4(v36, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmuladd32x4(v33, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v34)));
                                        v49 = v_fmuladd32x4(v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
                                        v50 = *(uint128_t *)(v21 + ((uint32_t)v22 << 4));
                                        v51 = v_fsub32x4(v48, v49);
                                        v52 = v_fadd32x4(v48, v49);
                                        v53 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v51, v52), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v52, v51), v50) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                        v54 = v_fmul32x4(v50, v50);
                                        v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), v_shuffle32x4(v54, v54, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                            v57 = v43;
                                        } else {
                                            v58 = (struct s_1452745a0_43 *)local_120;
                                            v59 = v43 + 1;
                                            v60 = *(uint64_u *)&local_118[32] + ((uint64_t)v43 << 3);
                                            *(uint16_u *)v60 = 0;
                                            *(uint16_u *)(v60 + 2) = v58->f0x5af0_16;
                                            *(uint16_u *)(v60 + 4) = v27;
                                            v6->f0x2d70_32 = v59;
                                            *(uint16_u *)(v60 + 6) = v38;
                                            v57 = v59;
                                        }
                                        v31 = v39;
                                        v17 = (struct s_1452745a0_34 *)local_120;
                                        a2 = *(ptr_u *)&local_118[48];
                                        a4 = *(ptr_u *)&local_118[32];
                                        v28 = *(ptr_u *)&local_118[40];
                                    } else {
                                        v61 = v6->f0x2d70_32;
                                        v62 = a4 + ((uint64_t)v61 << 3);
                                        *(uint16_u *)v62 = 0;
                                        v63 = v61 + 1;
                                        *(uint16_u *)(v62 + 2) = v17->f0x5af0_16;
                                        *(uint16_u *)(v62 + 4) = v27;
                                        v64 = v17->f0x5af8_32;
                                        v6->f0x2d70_32 = v63;
                                        *(uint16_u *)(v62 + 6) = v64;
                                        v31 = v64 + 1;
                                        v57 = v63;
                                    }
                                    v17->f0x5af8_32 = v31;
                                } while (v57 < 64);
                                if (v31 < v30) goto continue_b24;
                                v17->f0x5af8_32 = 0;
                            }
                            v17->f0x5af4_32 = v17->f0x5af4_32 + 1;
                        continue_b24:
                            v27 = v27 + 1;
                        } while (v27 < *(uint64_u *)&local_118[8] && v20 == 0);
                        v21 = v28;
                    }
                }
            }
            v65 = *(uint32_u *)&local_118[16];
            if (v6->f0x2d70_32 != 0) break;
            v66 = (struct s_140440ef0_0 *)local_120;
            v67 = *(uint32_u *)&local_118[28];
            v17->f0x5afc_32 = 0;
            sub_140440ef0(v66, v3, v4, v67, local_118);
            v17 = (struct s_1452745a0_34 *)local_120;
            v68 = v65 + 1;
            if (v68 == *(uint32_u *)&local_118[24]) break;
            v19 = v68;
        }
        v69 = v17->f0x5afc_32;
        if (v69 < 1) {
            v70 = 0;
            v17->f0x5afc_32 = v70;
        } else {
            v71 = v69 - 1;
            v17->f0x5afc_32 = v71;
        }
    }
L_b4:
    v72 = *(uint64_u *)local_118;
    if (v72 == 0) {
        v6->f0x2d70_32 = 0;
    }
    return v72;
}
