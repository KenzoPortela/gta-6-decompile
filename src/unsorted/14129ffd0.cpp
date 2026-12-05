#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14129ffd0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/1401ce310.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/140295220.h"
#include "unsorted/140301860.h"
#include "unsorted/1404610e0.h"
#include "unsorted/1404e19d0.h"
#include "unsorted/1404ecec0.h"
#include "unsorted/14050ee90.h"
#include "unsorted/140e0ec70.h"
#include "unsorted/140e0ee90.h"
#include "unsorted/140e0f220.h"
#include "unsorted/140ef85a0.h"
#include "unsorted/140fd44a0.h"
#include "unsorted/1410770d0.h"
#include "unsorted/14127e9e0.h"
#include "unsorted/14127f110.h"
#include "unsorted/142119b60.h"
#include "unsorted/1447f1460.h"
#include "unsorted/144805760.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145435070.h"
#include "unsorted/145647140.h"
#include "unsorted/1456a6590.h"
#include "unsorted/14571fe80.h"
#include "unsorted/145791040.h"
#include "unsorted/1457ef310.h"
#include "unsorted/145928cd0.h"
#include "unsorted/145e717c0.h"
#include "unsorted/145f29cd0.h"

void sub_14129ffd0(struct s_14129ffd0_0 *a1)
{
    struct s_1412a0060_0 *v1;
    int32_t v2;
    struct s_1412a00a0_0 *v3;
    uint64_t v4;

    if ((int32_t)a1->f0x8c_32 <= 0) {
        v1 = (struct s_1412a0060_0 *)a1->f0x128_64;
        if (v1 != NULL) {
            sub_1412a20d0(v1); return;
        }
        return;
    }
    sub_1412a0060(((struct s_1400ebd90_0 *)(a1->f0x128_64)));
    v2 = a1->f0x8c_32;
    if (v2 != 0) {
        v3 = (struct s_1412a00a0_0 *)a1->f0x90_64;
        v4 = ((int64_t)v2 << 6) + ((int64_t)v2 << 8);
        do {
            sub_1412a00a0(v3);
            v3 = ((struct s_1412a00a0_0 *)(((char *)((void *)v3)) + 320));
            v4 = v4 - 320;
        } while (v4 != 0);
    }
    sub_1412a0070(((struct s_1400ebd90_0 *)(a1->f0x128_64)));
    v1 = (struct s_1412a0060_0 *)a1->f0x128_64;
    if (v1 != NULL) {
        sub_1412a20d0(v1); return;
    }
    return;
}

void sub_1412a0060(struct s_1412a0060_0 *a1)
{
    a1->f0x68_32 = 1;
    return;
}

void sub_1412a0070(struct s_1412a0070_0 *a1)
{
    a1->f0x68_32 = 0;
    sub_1412a0fc0(a1);
    sub_1412a0270(a1); return;
}

uint64_t sub_1412a00a0(struct s_1412a00a0_0 *a1)
{
    uint32_t v1, v10, v18;
    struct s_140fd44a0_0 *v2;
    uint16_t v3, v11;
    uint64_t v4, v5, v6, v8, v12, v13, v14, v16, v19;
    void *v7, *v15;
    struct s_1412a00a0_33 *v9;
    struct s_1412a00a0_32 *v17;

    sub_1412a0260(((struct s_1401ce310_0 *)(a1)));
    v1 = a1->f0xb8_32;
    if (v1 != 0) {
        sub_1410770d0(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), v1);
        a1->f0xb8_32 = 0;
    }
    v2 = (struct s_140fd44a0_0 *)a1->f0x88_64;
    if (v2 != NULL) {
        sub_140fd44a0(v2);
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x88_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 224) = v256(0, 0, 0, 0);
    v3 = a1->f0x102_16;
    if (v3 != 0) {
        v4 = a1->f0x100_16;
        v5 = (uint32_t)v3 << 4;
        v6 = v4 + a1->f0x98_64;
        v7 = (void *)(v5 + (v5 + v4 > a1->f0xa0_64 ? 0 : (((uint8_t)v6 & 7) != 0 ? 0 : v6)) - 16);
        v8 = (uint64_t)v3 + 1;
        for (;;) {
            v9 = ((struct s_1400189b0_35 *)(*(ptr_u *)v7));
            if (v9 != NULL) {
                v10 = v9->f0x10_32;
                v9->f0x10_32 = v10 - 1;
                if (v10 == 1) {
                    VCALL(v9, 0)(v9, 1);
                }
            }
            v8 = v8 - 1;
            if (v8 < 2) break;
            v7 = ((char *)(v7)) - 16;
        }
    }
    a1->f0x100_32 = 0;
    v11 = a1->f0x106_16;
    if (v11 != 0) {
        v12 = a1->f0x104_16;
        v13 = (uint32_t)v11 << 4;
        v14 = v12 + a1->f0x98_64;
        v15 = (void *)(v13 + (v13 + v12 > a1->f0xa0_64 ? 0 : (((uint8_t)v14 & 7) != 0 ? 0 : v14)) - 16);
        v16 = (uint64_t)v11 + 1;
        for (;;) {
            v17 = ((struct s_1400189b0_35 *)(*(ptr_u *)v15));
            if (v17 != NULL) {
                v18 = v17->f0x10_32;
                v17->f0x10_32 = v18 - 1;
                if (v18 == 1) {
                    VCALL(v17, 0)(v17, 1);
                }
            }
            v16 = v16 - 1;
            if (v16 < 2) break;
            v15 = ((char *)(v15)) - 16;
        }
    }
    *(uint128_u *)&a1->f0x104_16 = 0;
    a1->f0xbc_64 = 0xffffffffffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 276) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 288) = 0;
    ((uint128_t (*)(FD_ANYARGS))sub_145435070)(((char *)((void *)a1)) + 152,   &v19);
    a1->f0x134_8 = a1->f0x134_8 & 0xfb;
    return v19;
}

void sub_1412a0260(struct s_1412a0260_0 *a1)
{
    a1->f0x132_16 = 0;
    return;
}

void sub_1412a0270(struct s_1412a0270_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v9, v10, v45, v69, v70, v77, v78, v86, v87, v99, v100, v108;
    void *v2, *v5, *v39, *v43, *v51, *v54, *v55, *v56, *v57, *v58, *v59, *v64, *v65, *v66, *v68, *v74,
        *v76, *v83, *v85, *v91, *v95, *v96, *v97, *v98, *v104, *v107, *v131, *v133, *v135, *v137, *v138,
        *v141, *v142, *v149, *v152, *v156, *v159;
    struct s_1412a0270_32 *v3;
    uint16_t v4, v147, v150, v154, v157;
    uint64_t v6, v8, v11, v12, v22, v37, v41, v44, v46, v47, v50, v52, v53, v61, v62, v71, v75, v80, v84,
        v88, v92, v93, v101, v105, v106, v116, v117, v119, v120, v121, v132, v136, v139, v145, v148, v151,
        v155, v158;
    uint32_t v7, v34, v35, v36, v38, v40, v48, v60, v63, v67, v73, v79, v82, v90, v94, v103, v109, v110,
        v111, v112, v113, v130, v134, v140;
    uint128_t v13, v14, v18, v19, v20, v21, v23, v24, v31, v127;
    v256_t v15, v16, v17, v25, v26, v27, v28, v29, v30, v32, v33, v114, v115, v118, v122, v123, v124,
        v125, v126, v128;
    struct s_1412a0270_39 *v42;
    struct s_1412a0270_41 *v49;
    struct s_1412a0270_54 *v72;
    struct s_1412a0270_50 *v81;
    struct s_1412a0270_46 *v89;
    struct s_1412a0270_58 *v102;
    struct s_1412a0270_36 *v129;
    struct s_1412a0270_37 *v143, *v144;
    struct s_1412a0270_38 *v146, *v153;
    uint8_t local_e8[80];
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
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    a1->f0x300_32 = a1->f0x300_32 + 1;
    v1 = a1->f0x134_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x138_64;
    *(ptr_u *)&local_e8[72] = a1;
    sub_1412a3d00(v2, ((char *)(v2)) + ((uint64_t)(uint32_t)v1 << 3), (uint32_t)v1, ((struct s_1412a3d00_3 *)(*(uint64_u *)&local_e8[72])));
    v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
    v4 = *(uint16_u *)(*(uint64_u *)(v3->f0x2f8_64 + 8) + ((uint64_t)*(uint16_u *)(*(uint64_u *)v3->f0x138_64 + 130) << 3) + 2);
    if (v4 != 0) {
        v5 = (void *)v3->f0x118_64;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = v6 + 1;
            v7 = v7 + *(uint32_u *)(*(uint64_u *)(((char *)(v5)) + (v6 << 3)) + 32);
            if (v4 == v8) break;
            v6 = v8;
        }
    } else {
        v7 = 0;
    }
    v9 = v3->f0x114_32;
    v10 = v3->f0x1bc_32;
    if (v10 == 0) {
        v11 = 0;
        v12 = (uint64_t)local_e8;
        v13 = __clobbered_xmm4;
        v14 = __clobbered_ymm4h;
    } else {
        __chkstk();
        v11 = (uint64_t)local_e8 - ((((uint64_t)(uint32_t)v10 << 2) + 15) & 0xfffffffffffffff0);
        if (v10 < 1) {
            v7 = __clobbered_r11;
            v12 = v11;
            v13 = __clobbered_xmm4;
            v14 = __clobbered_ymm4h;
        } else {
            v15 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v16 = zext256_64((uint64_t)(uint32_t)v10 - 1);
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v18 = u128(0x1, 0x0);
            v19 = u128(0x3, 0x2);
            v20 = u128(0x5, 0x4);
            v21 = u128(0x7, 0x6);
            v22 = 0;
            v23 = u128(0x300000002, 0x100000000);
            v24 = u128(0x700000006, 0x500000004);
            do {
                v25 = concat256_128(v19, v18);
                v26 = concat256_128(v21, v20);
                v27 = v_add64x4(v25, v256(0x8, 0x8, 0x8, 0x8));
                v28 = v_add64x4(v26, v256(0x8, 0x8, 0x8, 0x8));
                v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
                v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v_eq32x8(v15, v15));
                v31 = ((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30));
                v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v22,   v11,   v23,   trunc128_256(v32),   v24,   extract128_256(v32, 128));
                v33 = v_add32x8(concat256_128(v24, v23), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v22 = v22 + 32;
                v18 = trunc128_256(v27);
                v19 = extract128_256(v27, 128);
                v20 = trunc128_256(v28);
                v21 = extract128_256(v28, 128);
                v23 = trunc128_256(v33);
                v24 = extract128_256(v33, 128);
            } while ((uint64_t)((uint32_t)(v10 + 7) >> 3) << 5 != v22);
            v7 = __clobbered_r11;
            v12 = v11;
            v13 = trunc128_256(v17);
            v14 = extract128_256(v17, 128);
        }
    }
    *(uint64_u *)&local_e8[8] = v11;
    if (v9 <= v4) {
        v34 = v9;
        v35 = 0;
    } else {
        v36 = v4;
        v37 = v4;
        v38 = 0;
        v35 = 0;
        do {
            if (v37 < v36) {
                v39 = (void *)v3->f0x118_64;
                *(uint32_u *)&local_e8[36] = v7;
                v40 = (uint32_t)v37 - v38;
                v41 = (uint64_t)v40 << 3;
                *(uint64_u *)(((char *)(v39)) + v41) = *(uint64_u *)(((char *)(v39)) + (v37 << 3));
                v42 = ((struct s_1412a0270_39 *)(*(ptr_u *)(v3->f0x118_64 + v41)));
                v43 = *(ptr_u *)(v3->f0x2f8_64 + 8);
                v44 = v42->f0x82_16;
                *(ptr_u *)&local_e8[48] = v42;
                *(uint16_u *)(((char *)(v43)) + (v44 << 3) + 2) = v40;
                v45 = v42->f0x20_32;
                *(uint64_u *)&local_e8[40] = v45;
                if (v45 >= 1) {
                    v46 = *(uint32_u *)&local_e8[36];
                    *(uint64_u *)&local_e8[56] = v46;
                    *(uint64_u *)&local_e8[64] = v35 + v46;
                    v47 = 0;
                    do {
                        v48 = *(uint64_u *)&local_e8[56] + v47;
                        *(uint32_u *)(*(uint64_u *)&local_e8[8] + ((*(int32_u *)(*(uint64_u *)&local_e8[48] + 36) + v47) << 2)) = v48;
                        v49 = ((struct s_1412a0270_41 *)(*(ptr_u *)&local_e8[72]));
                        v50 = (uint64_t)v48 << 5;
                        v51 = (void *)v49->f0x1c0_64;
                        v52 = (uint32_t)*(uint64_u *)&local_e8[64] + (uint32_t)v47;
                        v47 = v47 + 1;
                        v53 = v52 << 5;
                        *(v256_u *)(((char *)(v51)) + v50) = *(v256_u *)(((char *)(v51)) + v53);
                        v54 = (void *)v49->f0x1d0_64;
                        *(v256_u *)(((char *)(v54)) + v50) = *(v256_u *)(((char *)(v54)) + v53);
                        v55 = (void *)v49->f0x1e0_64;
                        *(v256_u *)(((char *)(v55)) + v50) = *(v256_u *)(((char *)(v55)) + v53);
                        v56 = (void *)v49->f0x1f0_64;
                        *(v256_u *)(((char *)(v56)) + v50) = *(v256_u *)(((char *)(v56)) + v53);
                        v57 = (void *)v49->f0x200_64;
                        *(v256_u *)(((char *)(v57)) + v50) = *(v256_u *)(((char *)(v57)) + v53);
                        v58 = (void *)v49->f0x210_64;
                        *(uint128_t *)(((char *)(v58)) + ((uint64_t)v48 << 4)) = *(uint128_t *)(((char *)(v58)) + (v52 << 4));
                        v59 = (void *)v49->f0x220_64;
                        *(uint32_u *)(((char *)(v59)) + ((uint64_t)v48 << 2)) = *(uint32_u *)(((char *)(v59)) + (v52 << 2));
                    } while (*(uint64_u *)&local_e8[40] != v47);
                }
                v60 = *(uint32_u *)&local_e8[36];
                *(uint32_u *)(*(uint64_u *)&local_e8[48] + 36) = v60;
                v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
                v7 = (uint32_t)*(uint64_u *)&local_e8[40] + v60;
            } else {
                v61 = (uint64_t)v38 << 3;
                v62 = *(uint64_u *)(v3->f0x138_64 + v61);
                v63 = v3->f0x25c_32;
                if (v63 != 0) {
                    v3 = (struct s_1412a0270_32 *)v3->f0x260_64;
                    *(ptr_u *)&local_e8[24] = v3;
                    *(ptr_u *)&local_e8[16] = ((char *)((void *)v3)) + ((uint64_t)v63 << 3);
                    for (;;) {
                        v64 = *(ptr_u *)&local_e8[24];
                        *(uint64_u *)&local_e8[48] = v62;
                        *(uint32_u *)&local_e8[36] = v7;
                        v65 = *(ptr_u *)v64;
                        v66 = *(ptr_u *)v65;
                        *(ptr_u *)&local_e8[40] = v65;
                        v67 = (uint32_t)VTCALL(v66, 1)(v65, v3);
                        if (v67 == 1) {
                            v68 = *(ptr_u *)&local_e8[40];
                            if ((int32_t)VCALL(v68, 2)(v68)   > 0) {
                                *(uint32_u *)&local_e8[64] = 0;
                                do {
                                    v69 = *(uint32_u *)(*(uint64_u *)&local_e8[48] + 32);
                                    if (v69 < 1) goto continue_b81;
                                    *(uint64_u *)&local_e8[56] = (__clobbered_rcx & 0xffffffffffff0000) | 1;
                                    v70 = v69;
                                    do {
                                        v71 = *(uint64_u *)(*(uint64_u *)&local_e8[40] + 32) + ((int64_t)*(int32_u *)&local_e8[64] << 4);
                                        if (*(uint32_u *)(v71 + 4) == *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_e8[48] + 136) + ((uint64_t)(uint16_t)((uint32_t)*(uint64_u *)&local_e8[56] - 1) << 2))) {
                                            sub_140e0ec70(((struct s_1400ebd90_0 *)(*(uint64_u *)&local_e8[72])), *(uint32_u *)v71);
                                            v72 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_e8[48]));
                                            *(uint32_u *)&local_e8[64] = *(uint32_u *)&local_e8[64] - 1;
                                            v70 = v72->f0x20_32;
                                        }
                                        v73 = *(uint64_u *)&local_e8[56];
                                        *(uint64_u *)&local_e8[56] = v73 + 1;
                                    } while (v70 > (uint16_t)v73);
                                continue_b81:
                                    v74 = *(ptr_u *)&local_e8[40];
                                    *(uint32_u *)&local_e8[64] = *(uint32_u *)&local_e8[64] + 1;
                                    v75 = VCALL(v74, 2)(v74);
                                } while (*(int32_u *)&local_e8[64] < (int32_t)v75);
                            }
                        } else if (v67 == 3) {
                            v76 = *(ptr_u *)&local_e8[40];
                            if ((int32_t)VCALL(v76, 2)(v76)   >= 1) {
                                *(uint32_u *)&local_e8[64] = 0;
                                do {
                                    v77 = *(uint32_u *)(*(uint64_u *)&local_e8[48] + 32);
                                    if (v77 < 1) goto continue_b74;
                                    *(uint64_u *)&local_e8[56] = (__clobbered_rcx & 0xffffffffffff0000) | 1;
                                    v78 = v77;
                                    do {
                                        v79 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_e8[48] + 136) + ((uint64_t)(uint16_t)((uint32_t)*(uint64_u *)&local_e8[56] - 1) << 2));
                                        v80 = *(uint64_u *)(*(uint64_u *)&local_e8[40] + 32) + ((int64_t)*(int32_u *)&local_e8[64] << 4);
                                        if (*(uint32_u *)(v80 + 4) == v79 || *(uint32_u *)(v80 + 8) == v79) {
                                            sub_140e0ec70(((struct s_1400ebd90_0 *)(*(uint64_u *)&local_e8[72])), *(uint32_u *)v80);
                                            v81 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_e8[48]));
                                            *(uint32_u *)&local_e8[64] = *(uint32_u *)&local_e8[64] - 1;
                                            v78 = v81->f0x20_32;
                                        }
                                        v82 = *(uint64_u *)&local_e8[56];
                                        *(uint64_u *)&local_e8[56] = v82 + 1;
                                    } while (v78 > (uint16_t)v82);
                                continue_b74:
                                    v83 = *(ptr_u *)&local_e8[40];
                                    *(uint32_u *)&local_e8[64] = *(uint32_u *)&local_e8[64] + 1;
                                    v84 = VCALL(v83, 2)(v83);
                                } while (*(int32_u *)&local_e8[64] < (int32_t)v84);
                            }
                        } else if (v67 == 7) {
                            v85 = *(ptr_u *)&local_e8[40];
                            if ((int32_t)VCALL(v85, 2)(v85)   > 0) {
                                *(uint32_u *)&local_e8[64] = 0;
                                do {
                                    v86 = *(uint32_u *)(*(uint64_u *)&local_e8[48] + 32);
                                    if (v86 < 1) goto continue_b66;
                                    *(uint64_u *)&local_e8[56] = (__clobbered_rcx & 0xffffffffffff0000) | 1;
                                    v87 = v86;
                                    do {
                                        v88 = *(uint64_u *)(*(uint64_u *)&local_e8[40] + 32) + ((int64_t)*(int32_u *)&local_e8[64] << 4);
                                        if (*(uint32_u *)(v88 + 4) == *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_e8[48] + 136) + ((uint64_t)(uint16_t)((uint32_t)*(uint64_u *)&local_e8[56] - 1) << 2))) {
                                            sub_140e0ec70(((struct s_1400ebd90_0 *)(*(uint64_u *)&local_e8[72])), *(uint32_u *)v88);
                                            v89 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_e8[48]));
                                            *(uint32_u *)&local_e8[64] = *(uint32_u *)&local_e8[64] - 1;
                                            v87 = v89->f0x20_32;
                                        }
                                        v90 = *(uint64_u *)&local_e8[56];
                                        *(uint64_u *)&local_e8[56] = v90 + 1;
                                    } while (v87 > (uint16_t)v90);
                                continue_b66:
                                    v91 = *(ptr_u *)&local_e8[40];
                                    *(uint32_u *)&local_e8[64] = *(uint32_u *)&local_e8[64] + 1;
                                    v92 = VCALL(v91, 2)(v91);
                                } while (*(int32_u *)&local_e8[64] < (int32_t)v92);
                            }
                        }
                        v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
                        v7 = *(uint32_u *)&local_e8[36];
                        v62 = *(uint64_u *)&local_e8[48];
                        v93 = *(uint64_u *)&local_e8[24] + 8;
                        *(uint64_u *)&local_e8[24] = v93;
                        if (v93 == *(uint64_u *)&local_e8[16]) {
                            v13 = __clobbered_xmm4;
                            v14 = __clobbered_ymm4h;
                            break;
                        }
                    }
                }
                v94 = v3->f0x26c_32;
                if (v94 != 0) {
                    v3 = (struct s_1412a0270_32 *)v3->f0x270_64;
                    *(ptr_u *)&local_e8[24] = v3;
                    *(ptr_u *)&local_e8[16] = ((char *)((void *)v3)) + ((uint64_t)v94 << 3);
                    for (;;) {
                        v95 = *(ptr_u *)&local_e8[24];
                        *(uint64_u *)&local_e8[48] = v62;
                        *(uint32_u *)&local_e8[36] = v7;
                        v96 = *(ptr_u *)v95;
                        v97 = *(ptr_u *)v96;
                        *(ptr_u *)&local_e8[64] = v96;
                        if ((uint32_t)VTCALL(v97, 1)(v96, v3)   == 4) {
                            v98 = *(ptr_u *)&local_e8[64];
                            if ((int32_t)VCALL(v98, 2)(v98)   >= 1) {
                                *(uint32_u *)&local_e8[56] = 0;
                                do {
                                    v99 = *(uint32_u *)(*(uint64_u *)&local_e8[48] + 32);
                                    if (v99 < 1) goto continue_b97;
                                    *(uint64_u *)&local_e8[40] = (__clobbered_rcx & 0xffffffffffff0000) | 1;
                                    v100 = v99;
                                    do {
                                        v101 = *(uint64_u *)(*(uint64_u *)&local_e8[64] + 32) + ((int64_t)*(int32_u *)&local_e8[56] << 4);
                                        if (*(uint32_u *)(v101 + 4) == *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_e8[48] + 136) + ((uint64_t)(uint16_t)((uint32_t)*(uint64_u *)&local_e8[40] - 1) << 2))) {
                                            sub_140e0ec70(((struct s_1400ebd90_0 *)(*(uint64_u *)&local_e8[72])), *(uint32_u *)v101);
                                            v102 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_e8[48]));
                                            *(uint32_u *)&local_e8[56] = *(uint32_u *)&local_e8[56] - 1;
                                            v100 = v102->f0x20_32;
                                        }
                                        v103 = *(uint64_u *)&local_e8[40];
                                        *(uint64_u *)&local_e8[40] = v103 + 1;
                                    } while (v100 > (uint16_t)v103);
                                continue_b97:
                                    v104 = *(ptr_u *)&local_e8[64];
                                    *(uint32_u *)&local_e8[56] = *(uint32_u *)&local_e8[56] + 1;
                                    v105 = VCALL(v104, 2)(v104);
                                } while (*(int32_u *)&local_e8[56] < (int32_t)v105);
                            }
                        }
                        v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
                        v7 = *(uint32_u *)&local_e8[36];
                        v62 = *(uint64_u *)&local_e8[48];
                        v106 = *(uint64_u *)&local_e8[24] + 8;
                        *(uint64_u *)&local_e8[24] = v106;
                        if (v106 == *(uint64_u *)&local_e8[16]) {
                            v13 = __clobbered_xmm4;
                            v14 = __clobbered_ymm4h;
                            break;
                        }
                    }
                }
                v107 = (void *)v3->f0x138_64;
                v108 = v38 + 1;
                v35 = v35 + *(uint32_u *)(*(uint64_u *)(((char *)(v107)) + v61) + 32);
                if (v1 > v108) {
                    v36 = *(uint16_u *)(*(uint64_u *)(v3->f0x2f8_64 + 8) + ((uint64_t)*(uint16_u *)(*(uint64_u *)(((char *)(v107)) + ((uint64_t)(uint32_t)v108 << 3)) + 130) << 3) + 2);
                    v38 = v108;
                } else {
                    v36 = v9;
                    v38 = v108;
                }
            }
            v37 = v37 + 1;
        } while (v37 != (uint32_t)v9);
        v34 = v3->f0x114_32;
    }
    v109 = v9 - v1;
    if (v34 < v109) {
        if (v3->f0x110_32 < v109) {
            sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)v3)) + 272)), v109);
            v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
            v13 = __clobbered_xmm4;
            v14 = __clobbered_ymm4h;
        }
    }
    v3->f0x114_32 = v109;
    v110 = v3->f0x1bc_32;
    v111 = v110 - v35;
    if (v110 < v35) {
        if (v3->f0x1b8_32 < v111) {
            sub_1456a6590(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 440)), v111);
            v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
            v13 = __clobbered_xmm4;
            v14 = __clobbered_ymm4h;
        }
    }
    v3->f0x1bc_32 = v111;
    if (v3->f0x1cc_32 < v111) {
        if (v3->f0x1c8_32 < v111) {
            sub_1456a6590(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 456)), v111);
            v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
            v13 = __clobbered_xmm4;
            v14 = __clobbered_ymm4h;
        }
    }
    v3->f0x1cc_32 = v111;
    if (v3->f0x1dc_32 < v111) {
        if (v3->f0x1d8_32 < v111) {
            sub_1457ef310(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 472)), v111);
            v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
            v13 = __clobbered_xmm4;
            v14 = __clobbered_ymm4h;
        }
    }
    v3->f0x1dc_32 = v111;
    if (v3->f0x1ec_32 < v111) {
        if (v3->f0x1e8_32 < v111) {
            sub_1457ef310(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 488)), v111);
            v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
            v13 = __clobbered_xmm4;
            v14 = __clobbered_ymm4h;
        }
    }
    v3->f0x1ec_32 = v111;
    if (v3->f0x1fc_32 < v111) {
        if (v3->f0x1f8_32 < v111) {
            sub_1457ef310(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 504)), v111);
            v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
            v13 = __clobbered_xmm4;
            v14 = __clobbered_ymm4h;
        }
    }
    v3->f0x1fc_32 = v111;
    if (v3->f0x20c_32 < v111) {
        if (v3->f0x208_32 < v111) {
            sub_145e717c0(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 520)), v111);
            v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
            v13 = __clobbered_xmm4;
            v14 = __clobbered_ymm4h;
        }
    }
    v3->f0x20c_32 = v111;
    v112 = v3->f0x21c_32;
    if (v112 < v111) {
        if (v3->f0x218_32 < v111) {
            sub_14571fe80(((struct s_140196e10_32 *)(((char *)((void *)v3)) + 536)), v111);
            v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
            v113 = v3->f0x21c_32;
            v13 = __clobbered_xmm4;
            v14 = __clobbered_ymm4h;
        } else {
            v113 = v112;
        }
        if (v113 != v111) {
            v114 = concat256_128(v14, v13);
            v115 = v_eq32x8(v114, v114);
            v116 = (uint64_t)v113 << 2;
            v117 = ((uint64_t)v111 << 2) - v116 - 4;
            v118 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v117), zext256_64(v117), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v119 = v3->f0x220_64 + v116;
            v120 = 0;
            do {
                v121 = v120 + 8;
                v122 = v_shuffle64x4(zext256_64(v120), zext256_64(v120), 0, 0, 0, 0);
                v123 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v119 + 24), (uint128_t)(v119 + 28), 0, 2), v_shuffle64x2((uint128_t)(v119 + 16), (uint128_t)(v119 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v119 + 8), (uint128_t)(v119 + 12), 0, 2), v_shuffle64x2((uint128_t)v119, (uint128_t)(v119 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v124 = xor256(v_shuffle64x4(v123, v123, 0, 2, 1, 3), v115);
                v125 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v122, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v118)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v122, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v118)));
                v126 = xor256(v_shuffle64x4(v125, v125, 0, 2, 1, 3), v115);
                v127 = (((uint128_t)v_truncsats32to16x4(extract128_256(v126, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v126))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v124, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v124)));
                v128 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v127, v127, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v119,   0,   trunc128_256(v128),   0,   extract128_256(v128, 128));
                v119 = v119 + 32;
                v120 = v121;
            } while ((((v117 >> 2) + 8) & 0xfffffffffffffff8) != v120);
        }
    }
    v3->f0x21c_32 = v111;
    sub_1412a3100(((struct s_14127e9e0_0 *)(*(uint64_u *)&local_e8[72])));
    v129 = ((struct s_1412a0270_36 *)(*(ptr_u *)&local_e8[72]));
    v130 = v129->f0x25c_32;
    if (v130 != 0) {
        v131 = (void *)v129->f0x260_64;
        v132 = 0;
        for (;;) {
            v133 = *(ptr_u *)(((char *)(v131)) + v132);
            VCALL(v133, 15)(v133, (uint32_t)v10, *(uint64_u *)&local_e8[8], v111);
            v132 = v132 + 8;
            if ((uint64_t)v130 << 3 == v132) {
                v129 = ((struct s_1412a0270_36 *)(*(ptr_u *)&local_e8[72]));
                break;
            }
        }
    }
    v134 = v129->f0x26c_32;
    if (v134 != 0) {
        v135 = (void *)v129->f0x270_64;
        v136 = 0;
        for (;;) {
            v137 = *(ptr_u *)(((char *)(v135)) + v136);
            v138 = *(ptr_u *)v137;
            v139 = *(uint64_u *)&local_e8[8];
            *(uint64_u *)(v12 - 16) = 0;
            VTCALL(v138, 15)(v137, (uint32_t)v10, v139, 0);
            v136 = v136 + 8;
            if ((uint64_t)v134 << 3 == v136) {
                v129 = ((struct s_1412a0270_36 *)(*(ptr_u *)&local_e8[72]));
                break;
            }
        }
    }
    v140 = v129->f0x134_32;
    if (v140 == 0) {
        v129->f0x134_32 = 0;
        return;
    }
    v141 = (void *)v129->f0x138_64;
    v142 = v141;
    v143 = (struct s_1412a0270_37 *)(uint64_t)v140;
    do {
        v144 = ((struct class_14667c1a0 *)(*(ptr_u *)v142));
        if ((int32_t)v144->f0x20_32 >= 1) {
            v145 = ((uint64_t)v143 & 0xffffffffffff0000) | 1;
            for (;;) {
                v146 = (struct s_1412a0270_38 *)v129->f0x2f8_64;
                v147 = *(uint16_u *)(v144->f0x88_64 + ((uint64_t)(uint16_t)(v145 - 1) << 2) + 2);
                v148 = v146->f0x8_64 + ((uint64_t)v147 << 3);
                *(uint16_u *)v148 = *(uint16_u *)v148 & 0xfff0;
                if (v146->f0x10_16 == 0) {
                    *(uint16_u *)(v148 + 4) = v147;
                    *(uint16_u *)(v148 + 2) = v147;
                    v149 = ((char *)((void *)v146)) + 18;
                } else {
                    v150 = v146->f0x14_16;
                    *(uint16_u *)(v148 + 4) = v150;
                    v151 = (uint32_t)v150 << 3;
                    v152 = (void *)(v148 + 2);
                    *(uint16_u *)v152 = *(uint16_u *)(v146->f0x8_64 + v151 + 2);
                    *(uint16_u *)(v146->f0x8_64 + v151 + 2) = v147;
                    v149 = (void *)(v146->f0x8_64 + ((uint64_t)*(uint16_u *)v152 << 3) + 4);
                }
                *(uint16_u *)v149 = v147;
                v146->f0x14_16 = v147;
                v146->f0x10_16 = v146->f0x10_16 + 1;
                v144 = ((struct class_14667c1a0 *)(*(ptr_u *)v142));
                if ((int32_t)v144->f0x20_32 > (uint16_t)v145) {
                    v145 = (uint32_t)v145 + 1;
                } else {
                    break;
                }
            }
        }
        v153 = (struct s_1412a0270_38 *)v129->f0x2f8_64;
        v154 = v144->f0x82_16;
        v155 = v153->f0x8_64 + ((uint64_t)v154 << 3);
        *(uint16_u *)v155 = *(uint16_u *)v155 & 0xfff0;
        if (v153->f0x10_16 == 0) {
            *(uint16_u *)(v155 + 4) = v154;
            *(uint16_u *)(v155 + 2) = v154;
            v156 = ((char *)((void *)v153)) + 18;
        } else {
            v157 = v153->f0x14_16;
            *(uint16_u *)(v155 + 4) = v157;
            v158 = (uint32_t)v157 << 3;
            v159 = (void *)(v155 + 2);
            *(uint16_u *)v159 = *(uint16_u *)(v153->f0x8_64 + v158 + 2);
            *(uint16_u *)(v153->f0x8_64 + v158 + 2) = v154;
            v156 = (void *)(v153->f0x8_64 + ((uint64_t)*(uint16_u *)v159 << 3) + 4);
        }
        *(uint16_u *)v156 = v154;
        v153->f0x14_16 = v154;
        v153->f0x10_16 = v153->f0x10_16 + 1;
        v143 = ((struct class_14667c1a0 *)(*(ptr_u *)v142));
        if (v129->f0x140_64 != 0) {
            if (v143 == NULL) {
                v129 = ((struct s_1412a0270_36 *)(*(ptr_u *)&local_e8[72]));
            } else {
                VCALL(v143, 0)(v143, 1, v156);
                v143 = (struct s_1412a0270_37 *)__clobbered_rcx;
                v129 = ((struct s_1412a0270_36 *)(*(ptr_u *)&local_e8[72]));
            }
        } else {
            sub_1412a20a0(v143);
            v129 = ((struct s_1412a0270_36 *)(*(ptr_u *)&local_e8[72]));
            v143 = ((struct class_14667c1a0 *)(*(ptr_u *)v142));
            v129->f0x140_64 = (uint64_t)v143;
        }
        v142 = ((char *)(v142)) + 8;
    } while ((uint64_t)v142 != (uint64_t)v141 + ((uint64_t)v140 << 3));
    v129->f0x134_32 = 0;
    return;
}

void sub_1412a0fc0(struct s_1412a0fc0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v10, v11, v63, v66, v70, v71, v72, v73, v75, v90, v91, v92, v93, v95, v99, v100, v107,
        v113, v115, v125, v132, v140, v144, v145, v146, v147, v148, v150, v153, v156, v159, v162, v164,
        v165, v166, v167, v172, v173, v175, v180, v185, v197, v201, v202, v203, v204, v205, v206, v210,
        v211, v215;
    void *v2, *v3, *v15, *v64, *v68, *v89, *v101, *v102, *v108, *v114, *v126, *v128, *v129, *v130, *v131,
        *v141, *v143, *v149, *v152, *v155, *v158, *v161, *v169, *v171, *v178, *v179, *v181, *v183, *v184,
        *v186, *v188, *v192, *v195, *v196, *v198, *v199, *v200, *v207, *v208, *v209, *v212, *v213;
    uint64_t v4, v7, v8, v9, v12, v13, v19, v20, v29, v42, v50, v62, v67, v69, v77, v80, v83, v86, v97,
        v105, v109, v112, v116, v119, v120, v121, v122, v123, v124, v127, v135, v136, v137, v138, v139,
        v142, v151, v154, v157, v160, v163, v168, v170, v174, v176, v177, v182, v187, v191, v194;
    struct s_1412a0fc0_32 *v5;
    uint16_t v6, v190, v193;
    struct s_1412a0fc0_34 *v14;
    int32_t v16, v41, v76, v78, v79, v81, v82, v84, v85, v87, v88, v96, v98, v104, v106, v111, v118, v134;
    uint128_t v17, v18, v25, v26, v27, v28, v30, v31, v38, v46, v47, v48, v49, v51, v52, v59;
    v256_t v21, v22, v23, v24, v32, v33, v34, v35, v36, v37, v39, v40, v43, v44, v45, v53, v54, v55, v56,
        v57, v58, v60, v61;
    struct s_1412a0fc0_33 *v65, *v189;
    struct s_1412a0fc0_40 *v74;
    struct s_1412a0fc0_41 *v94;
    struct s_1412a0fc0_42 *v103, *v214;
    struct s_1412a0fc0_43 *v110;
    struct s_1412a0fc0_37 *v117;
    struct s_1412a0fc0_38 *v133;
    uint8_t local_118[32];
    uint32_t local_f8;
    uint8_t local_f4[108];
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
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    a1->f0x300_32 = a1->f0x300_32 + 1;
    v1 = a1->f0x124_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x128_64;
    sub_1447f3ff0(v2, ((char *)(v2)) + ((uint64_t)v1 << 3), v1, a1);
    v3 = (void *)a1->f0x128_64;
    v4 = a1->f0x104_32;
    *(uint64_u *)&local_f4[20] = v1;
    v5 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v3));
    *(uint64_u *)&local_f4[68] = v4;
    v6 = *(uint16_u *)(*(uint64_u *)(a1->f0x2f8_64 + 8) + ((uint64_t)v5->f0xfa_16 << 3) + 2);
    v7 = (((uint64_t)v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v8 = (uint64_t)local_118 - v7;
    *(uint64_u *)&local_118[16] = v8;
    __chkstk();
    v9 = v8 - v7;
    *(uint64_u *)&local_f4[28] = v9;
    *(uint64_u *)&local_f4[60] = v6;
    if (v6 == 0) {
        v10 = 0;
        v11 = 0;
    } else {
        v12 = 0;
        v10 = 0;
        v11 = 0;
        do {
            v13 = v12 << 3;
            v14 = ((struct s_1404ecec0_1 *)(*(ptr_u *)(a1->f0x108_64 + v13)));
            v10 = v10 + v14->f0x24_32;
            if ((uint8_t)VCALL(v14, 0)(v14)   != 0) {
                v15 = (void *)a1->f0x108_64;
                sub_1404610e0(&local_f8, *(uint32_u *)(*(uint64_u *)(((char *)(v15)) + v13) + 248));
                v11 = v11 + *(uint32_u *)(((char *)(sub_140ef85a0(v15, ((void *)(*(uint64_u *)(a1->f0x2f8_64 + 8))), local_f8))) + 272);
            }
            v12 = v12 + 1;
        } while (v6 != v12);
    }
    v16 = a1->f0x14c_32;
    *(uint32_u *)&local_f4[92] = v10;
    if (v16 == 0) {
        v17 = __clobbered_xmm5;
        v18 = __clobbered_ymm5h;
        v19 = 0;
        v20 = *(uint64_u *)&local_f4[68];
    } else {
        __chkstk();
        v9 = v9 - ((((uint64_t)(uint32_t)v16 << 2) + 15) & 0xfffffffffffffff0);
        v20 = *(uint64_u *)&local_f4[68];
        if (v16 < 1) {
            v17 = __clobbered_xmm5;
            v18 = __clobbered_ymm5h;
            v19 = v9;
        } else {
            v21 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v22 = v_eq32x8(v21, v21);
            v23 = zext256_64((uint64_t)(uint32_t)v16 - 1);
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v25 = u128(0x1, 0x0);
            v26 = u128(0x3, 0x2);
            v27 = u128(0x5, 0x4);
            v28 = u128(0x7, 0x6);
            v29 = 0;
            v30 = u128(0x300000002, 0x100000000);
            v31 = u128(0x700000006, 0x500000004);
            do {
                v32 = concat256_128(v26, v25);
                v33 = concat256_128(v28, v27);
                v34 = v_add64x4(v32, v256(0x8, 0x8, 0x8, 0x8));
                v35 = v_add64x4(v33, v256(0x8, 0x8, 0x8, 0x8));
                v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)), v_truncsats32to16x8(v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
                v37 = xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v22);
                v38 = ((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37));
                v39 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v38, v38, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v29,   v9,   v30,   trunc128_256(v39),   v31,   extract128_256(v39, 128));
                v40 = v_add32x8(concat256_128(v31, v30), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v29 = v29 + 32;
                v25 = trunc128_256(v34);
                v26 = extract128_256(v34, 128);
                v27 = trunc128_256(v35);
                v28 = extract128_256(v35, 128);
                v30 = trunc128_256(v40);
                v31 = extract128_256(v40, 128);
            } while ((uint64_t)((uint32_t)(v16 + 7) >> 3) << 5 != v29);
            v17 = trunc128_256(v22);
            v18 = extract128_256(v22, 128);
            v19 = v9;
        }
    }
    v41 = a1->f0x19c_32;
    *(uint32_u *)&local_f4[80] = v11;
    *(uint64_u *)&local_f4[52] = 0;
    *(uint64_u *)&local_118[24] = (uint32_t)v41;
    if (v41 == 0) {
        v42 = 0;
    } else {
        __chkstk();
        v42 = v9 - ((((uint64_t)(uint32_t)v41 << 2) + 15) & 0xfffffffffffffff0);
        if (v41 < 1) {
            v9 = v42;
        } else {
            v43 = concat256_128(v18, v17);
            v44 = zext256_64((uint64_t)(uint32_t)v41 - 1);
            v45 = xor256(v_shuffle64x4(v44, v44, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v46 = u128(0x1, 0x0);
            v47 = u128(0x3, 0x2);
            v48 = u128(0x5, 0x4);
            v49 = u128(0x7, 0x6);
            v50 = 0;
            v51 = u128(0x300000002, 0x100000000);
            v52 = u128(0x700000006, 0x500000004);
            do {
                v53 = concat256_128(v47, v46);
                v54 = concat256_128(v49, v48);
                v55 = v_add64x4(v53, v256(0x8, 0x8, 0x8, 0x8));
                v56 = v_add64x4(v54, v256(0x8, 0x8, 0x8, 0x8));
                v57 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v54, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v45)), v_truncsats32to16x8(v_sgt64x4(xor256(v53, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v45)));
                v58 = xor256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), v_eq32x8(v43, v43));
                v59 = ((uint128_t)v_truncsats32to16x4(extract128_256(v58, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v58));
                v60 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v59, v59, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v50,   v42,   v51,   trunc128_256(v60),   v52,   extract128_256(v60, 128));
                v61 = v_add32x8(concat256_128(v52, v51), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v50 = v50 + 32;
                v46 = trunc128_256(v55);
                v47 = extract128_256(v55, 128);
                v48 = trunc128_256(v56);
                v49 = extract128_256(v56, 128);
                v51 = trunc128_256(v61);
                v52 = extract128_256(v61, 128);
            } while ((uint64_t)((uint32_t)(v41 + 7) >> 3) << 5 != v50);
            v9 = v42;
        }
    }
    v62 = *(uint64_u *)&local_f4[60];
    *(uint32_u *)&local_f4[104] = 0;
    *(uint64_u *)&local_f4[4] = v19;
    *(uint64_u *)&local_f4[12] = v42;
    if ((int32_t)v20 <= (int32_t)v62) {
        v63 = v16;
    } else {
        v64 = (void *)a1->f0x128_64;
        v65 = (struct s_1412a0fc0_33 *)a1->f0x2f8_64;
        *(uint32_u *)&local_f4[104] = 0;
        *(uint64_u *)&local_f4[52] = 0;
        *(uint64_u *)&local_f4[44] = (uint32_t)v16;
        v66 = *(uint16_u *)(v65->f0x8_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)v64 + 250) << 3) + 2);
        v67 = 0;
        do {
            *(uint64_u *)&local_f4[60] = v62;
            *(uint64_u *)&local_f4[36] = v67;
            if (v62 >= v66) {
                v68 = (void *)a1->f0x128_64;
                v69 = (uint32_t)v67;
                v70 = a1->f0x23c_32;
                *(uint32_u *)&local_f4[84] = 0;
                *(uint64_u *)&local_118[8] = v69;
                v71 = *(uint32_u *)(*(uint64_u *)(((char *)(v68)) + (v69 << 3)) + 248);
                if (v70 != 0) {
                    *(uint32_u *)&local_f4[84] = 0;
                    v72 = 0;
                    v73 = 0;
                    do {
                        v74 = ((struct s_1412a0fc0_40 *)(*(ptr_u *)(a1->f0x240_64 + ((uint64_t)(uint16_t)v72 << 3))));
                        v75 = (uint32_t)VCALL(v74, 1)(v74);
                        if (v75 > 9) goto continue_b65;
                        switch ((uint64_t)v75) {
                        case 0:
                            if ((int32_t)VCALL(v74, 2)(v74)   < 1) break;
                            v76 = 0;
                            for (;;) {
                                v77 = v74->f0x20_64 + ((int64_t)v76 << 4);
                                if (*(uint32_u *)(v77 + 4) == v71) {
                                    sub_140e0ec70(a1, *(uint32_u *)v77);
                                    v76 = v76 - 1;
                                }
                                v78 = v76 + 1;
                                if (v78 < (int32_t)VCALL(v74, 2)(v74)) {
                                    v76 = v78;
                                } else {
                                    break;
                                }
                            }
                            break;
                        case 1: case 3: case 4: case 6: case 7:
                            break;
                        case 2:
                            if ((int32_t)VCALL(v74, 2)(v74)   < 1) break;
                            v79 = 0;
                            for (;;) {
                                v80 = v74->f0x20_64 + ((int64_t)v79 << 4);
                                if (*(uint32_u *)(v80 + 4) == v71 || *(uint32_u *)(v80 + 8) == v71) {
                                    sub_140e0ec70(a1, *(uint32_u *)v80);
                                    v79 = v79 - 1;
                                }
                                v81 = v79 + 1;
                                if (v81 < (int32_t)VCALL(v74, 2)(v74)) {
                                    v79 = v81;
                                } else {
                                    break;
                                }
                            }
                            break;
                        case 5:
                            if ((int32_t)VCALL(v74, 2)(v74)   < 1) break;
                            v82 = 0;
                            for (;;) {
                                v83 = v74->f0x20_64 + ((int64_t)v82 << 4);
                                if (*(uint32_u *)(v83 + 4) == v71 || *(uint32_u *)(v83 + 8) == v71) {
                                    sub_140e0ec70(a1, *(uint32_u *)v83);
                                    v82 = v82 - 1;
                                }
                                v84 = v82 + 1;
                                if (v84 < (int32_t)VCALL(v74, 2)(v74)) {
                                    v82 = v84;
                                } else {
                                    break;
                                }
                            }
                            break;
                        case 8:
                            if ((int32_t)VCALL(v74, 2)(v74)   < 1) break;
                            v85 = 0;
                            for (;;) {
                                v86 = v74->f0x20_64 + ((int64_t)v85 << 4);
                                if (*(uint32_u *)(v86 + 4) == v71 || *(uint32_u *)(v86 + 8) == v71) {
                                    sub_140e0ec70(a1, *(uint32_u *)v86);
                                    v85 = v85 - 1;
                                }
                                v87 = v85 + 1;
                                if (v87 < (int32_t)VCALL(v74, 2)(v74)) {
                                    v85 = v87;
                                } else {
                                    break;
                                }
                            }
                            break;
                        case 9:
                            if (v74->f0x5c_32 == v71) {
                                sub_140e0ec70(a1, v74->f0x58_32);
                                v88 = *(uint32_u *)&local_f4[84];
                                v89 = *(ptr_u *)&local_118[16];
                                *(uint32_u *)&local_f4[84] = v88 + 1;
                                *(uint32_u *)(((char *)(v89)) + ((int64_t)v88 << 2)) = v73;
                            }
                            break;
                        default:
                            __unreachable();
                        }
                    continue_b65:
                        v90 = v72 + 1;
                        v72 = v90;
                        v73 = (uint16_t)v90;
                    } while (a1->f0x23c_32 > (uint16_t)v72);
                }
                if (a1->f0x24c_32 == 0) {
                    v91 = 0;
                } else {
                    v92 = 0;
                    v93 = 0;
                    v91 = 0;
                    do {
                        v94 = ((struct s_1412a0fc0_40 *)(*(ptr_u *)(a1->f0x250_64 + ((uint64_t)(uint16_t)v92 << 3))));
                        v95 = (uint32_t)VCALL(v94, 1)(v94);
                        if (v95 == 10) {
                            if (v94->f0x5c_32 == v71) {
                                sub_140e0ec70(a1, v94->f0x58_32);
                                *(uint32_u *)(*(uint64_u *)&local_f4[28] + ((int64_t)(int32_t)v91 << 2)) = v93;
                                v91 = v91 + 1;
                            }
                        } else {
                            if (v95 != 6) goto continue_b79;
                            if ((int32_t)VCALL(v94, 2)(v94)   < 1) goto continue_b79;
                            v96 = 0;
                            for (;;) {
                                v97 = v94->f0x20_64 + ((int64_t)v96 << 4);
                                if (*(uint32_u *)(v97 + 4) == v71 || *(uint32_u *)(v97 + 8) == v71) {
                                    sub_140e0ec70(a1, *(uint32_u *)v97);
                                    v96 = v96 - 1;
                                }
                                v98 = v96 + 1;
                                if (v98 < (int32_t)VCALL(v94, 2)(v94)) {
                                    v96 = v98;
                                } else {
                                    break;
                                }
                            }
                        }
                    continue_b79:
                        v99 = v92 + 1;
                        v92 = v99;
                        v93 = (uint16_t)v99;
                    } while (a1->f0x24c_32 > (uint16_t)v92);
                }
                v100 = a1->f0x26c_32;
                if (v100 != 0) {
                    v101 = (void *)a1->f0x270_64;
                    v102 = v101;
                    do {
                        v103 = ((struct s_140295220_33 *)(*(ptr_u *)v102));
                        if (v103 == NULL) goto continue_b89;
                        if ((uint32_t)VCALL(v103, 1)(v103)   != 4) goto continue_b89;
                        if ((int32_t)VCALL(v103, 2)(v103)   < 1) goto continue_b89;
                        v104 = 0;
                        for (;;) {
                            v105 = v103->f0x20_64 + ((int64_t)v104 << 4);
                            if (*(uint32_u *)(v105 + 8) == v71) {
                                sub_140e0ec70(a1, *(uint32_u *)v105);
                                v104 = v104 - 1;
                            }
                            v106 = v104 + 1;
                            if (v106 < (int32_t)VCALL(v103, 2)(v103)) {
                                v104 = v106;
                            } else {
                                break;
                            }
                        }
                    continue_b89:
                        v102 = ((char *)(v102)) + 8;
                    } while ((uint64_t)v102 != (uint64_t)v101 + ((uint64_t)v100 << 3));
                }
                v107 = *(uint32_u *)&local_f4[84];
                v108 = *(ptr_u *)&local_118[16];
                *(uint64_u *)(v9 - 16) = *(uint64_u *)&local_f4[28];
                sub_1447f48d0(a1, v107, v108, v91, __unset(stack_28));
                v109 = *(uint64_u *)&local_118[8] << 3;
                v110 = ((struct s_1404ecec0_1 *)(*(ptr_u *)(a1->f0x128_64 + v109)));
                *(uint32_u *)&local_f4[104] = *(uint32_u *)&local_f4[104] + v110->f0x24_32;
                if ((uint8_t)VCALL(v110, 0)(v110)   != 0) {
                    *(uint64_u *)&local_f4[52] = (uint32_t)*(uint64_u *)&local_f4[52] + *(uint32_u *)(*(uint64_u *)(a1->f0x128_64 + v109) + 272);
                }
                v63 = *(uint64_u *)&local_f4[44];
                v19 = *(uint64_u *)&local_f4[4];
                v42 = *(uint64_u *)&local_f4[12];
                v20 = *(uint64_u *)&local_f4[68];
                v111 = (uint32_t)*(uint64_u *)&local_f4[36] + 1;
                if ((int32_t)*(uint64_u *)&local_f4[20] <= v111) {
                    v66 = v20;
                } else {
                    v66 = *(uint16_u *)(*(uint64_u *)(a1->f0x2f8_64 + 8) + ((uint64_t)*(uint16_u *)(*(uint64_u *)(a1->f0x128_64 + ((uint64_t)(uint32_t)v111 << 3)) + 250) << 3) + 2);
                }
                v112 = *(uint64_u *)&local_f4[60];
                v113 = *(uint32_u *)&local_f4[92];
                v67 = (uint32_t)v111;
            } else {
                v114 = (void *)a1->f0x108_64;
                v115 = (uint32_t)v62 - (uint32_t)v67;
                v116 = (uint64_t)v115 << 3;
                *(uint64_u *)(((char *)(v114)) + v116) = *(uint64_u *)(((char *)(v114)) + (v62 << 3));
                v117 = ((struct s_1412a0fc0_37 *)(*(ptr_u *)(a1->f0x108_64 + v116)));
                *(uint16_u *)(*(uint64_u *)(a1->f0x2f8_64 + 8) + ((uint64_t)v117->f0xfa_16 << 3) + 2) = v115;
                v118 = v117->f0x24_32;
                if (v118 < 1) {
                    v119 = v115;
                } else {
                    v120 = *(uint32_u *)&local_f4[92];
                    v121 = *(uint32_u *)&local_f4[104] + v120;
                    v122 = 0;
                    do {
                        v123 = (uint32_t)(v121 + v122);
                        v124 = v123 << 4;
                        v119 = v122 + 1;
                        v125 = v120 + v122;
                        *(uint32_u *)(v19 + (((int32_t)v117->f0x38_32 + v122) << 2)) = v125;
                        v126 = (void *)a1->f0x150_64;
                        v127 = (uint64_t)v125 << 4;
                        *(uint128_t *)(((char *)(v126)) + v127) = *(uint128_t *)(((char *)(v126)) + v124);
                        v128 = (void *)a1->f0x160_64;
                        *(uint128_t *)(((char *)(v128)) + v127) = *(uint128_t *)(((char *)(v128)) + v124);
                        v129 = (void *)a1->f0x170_64;
                        *(uint128_t *)(((char *)(v129)) + v127) = *(uint128_t *)(((char *)(v129)) + v124);
                        v130 = (void *)a1->f0x180_64;
                        *(uint128_t *)(((char *)(v130)) + v127) = *(uint128_t *)(((char *)(v130)) + v124);
                        v131 = (void *)a1->f0x190_64;
                        *(uint32_u *)(((char *)(v131)) + ((uint64_t)v125 << 2)) = *(uint32_u *)(((char *)(v131)) + (v123 << 2));
                        v122 = v119;
                    } while ((uint64_t)v118 != v122);
                    v67 = v125;
                }
                v132 = *(uint32_u *)&local_f4[92];
                v117->f0x38_32 = v132;
                if ((uint8_t)VCALL(v117, 0)(v117, v119, v67)   != 0) {
                    sub_1404610e0(local_f4, v117->f0xf8_32);
                    v133 = (struct s_1412a0fc0_38 *)sub_140ef85a0(((void *)(a1->f0x108_64)), ((void *)(*(uint64_u *)(a1->f0x2f8_64 + 8))), *(uint32_u *)local_f4);
                    v134 = v133->f0x110_32;
                    if (v134 >= 1) {
                        v135 = *(uint32_u *)&local_f4[80];
                        v136 = *(uint32_u *)&local_f4[52] + v135;
                        v137 = 0;
                        do {
                            v138 = (uint64_t)(uint32_t)(v136 + v137) << 5;
                            v139 = v137 + 1;
                            v140 = v135 + v137;
                            *(uint32_u *)(v42 + (((int32_t)v133->f0x114_32 + v137) << 2)) = v140;
                            v141 = (void *)a1->f0x1a0_64;
                            v142 = (uint64_t)v140 << 5;
                            *(v256_u *)(((char *)(v141)) + v142) = *(v256_u *)(((char *)(v141)) + v138);
                            v143 = (void *)a1->f0x1b0_64;
                            *(v256_u *)(((char *)(v143)) + v142) = *(v256_u *)(((char *)(v143)) + v138);
                            v137 = v139;
                        } while ((uint64_t)v134 != v137);
                    }
                    v144 = *(uint32_u *)&local_f4[80];
                    v133->f0x114_32 = v144;
                    *(uint32_u *)&local_f4[80] = v134 + v144;
                }
                v112 = *(uint64_u *)&local_f4[60];
                v113 = v118 + v132;
                v20 = *(uint64_u *)&local_f4[68];
                v67 = *(uint64_u *)&local_f4[36];
                v63 = *(uint64_u *)&local_f4[44];
            }
            v62 = v112 + 1;
            *(uint32_u *)&local_f4[92] = v113;
        } while (v62 != v20);
    }
    v145 = (uint32_t)v20 - *(uint32_u *)&local_f4[20];
    if (a1->f0x104_32 < v145) {
        if (a1->f0x100_32 < v145) {
            sub_145928cd0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 256)), v145);
        }
    }
    a1->f0x104_32 = v145;
    v146 = a1->f0x14c_32;
    v147 = *(uint32_u *)&local_f4[104];
    v148 = v146 - v147;
    if (v146 < v147) {
        if (a1->f0x148_32 < v148) {
            v149 = (void *)sub_144d9c140(16, (uint64_t)v148 << 4);
            v150 = a1->f0x14c_32;
            if (v150 != 0) {
                memcpy(v149, ((void *)(a1->f0x150_64)), (uint64_t)v150 << 4);
            }
            v151 = a1->f0x150_64;
            if (v151 != 0) {
                sub_144d9c130(v151);
            }
            a1->f0x150_64 = (uint64_t)v149;
            a1->f0x148_32 = v148;
        }
    }
    a1->f0x14c_32 = v148;
    if (a1->f0x15c_32 < v148) {
        if (a1->f0x158_32 < v148) {
            v152 = (void *)sub_144d9c140(16, (uint64_t)v148 << 4);
            v153 = a1->f0x15c_32;
            if (v153 != 0) {
                memcpy(v152, ((void *)(a1->f0x160_64)), (uint64_t)v153 << 4);
            }
            v154 = a1->f0x160_64;
            if (v154 != 0) {
                sub_144d9c130(v154);
            }
            a1->f0x160_64 = (uint64_t)v152;
            a1->f0x158_32 = v148;
        }
    }
    a1->f0x15c_32 = v148;
    if (a1->f0x16c_32 < v148) {
        if (a1->f0x168_32 < v148) {
            v155 = (void *)sub_144d9c140(16, (uint64_t)v148 << 4);
            v156 = a1->f0x16c_32;
            if (v156 != 0) {
                memcpy(v155, ((void *)(a1->f0x170_64)), (uint64_t)v156 << 4);
            }
            v157 = a1->f0x170_64;
            if (v157 != 0) {
                sub_144d9c130(v157);
            }
            a1->f0x170_64 = (uint64_t)v155;
            a1->f0x168_32 = v148;
        }
    }
    a1->f0x16c_32 = v148;
    if (a1->f0x17c_32 < v148) {
        if (a1->f0x178_32 < v148) {
            v158 = (void *)sub_144d9c140(16, (uint64_t)v148 << 4);
            v159 = a1->f0x17c_32;
            if (v159 != 0) {
                memcpy(v158, ((void *)(a1->f0x180_64)), (uint64_t)v159 << 4);
            }
            v160 = a1->f0x180_64;
            if (v160 != 0) {
                sub_144d9c130(v160);
            }
            a1->f0x180_64 = (uint64_t)v158;
            a1->f0x178_32 = v148;
        }
    }
    a1->f0x17c_32 = v148;
    if (a1->f0x18c_32 < v148) {
        if (a1->f0x188_32 < v148) {
            v161 = (void *)sub_144d9c140(4, (uint64_t)v148 << 2);
            v162 = a1->f0x18c_32;
            if (v162 != 0) {
                memcpy(v161, ((void *)(a1->f0x190_64)), (uint64_t)v162 << 2);
            }
            v163 = a1->f0x190_64;
            if (v163 != 0) {
                sub_144d9c130(v163);
            }
            a1->f0x190_64 = (uint64_t)v161;
            a1->f0x188_32 = v148;
        }
    }
    a1->f0x18c_32 = v148;
    v164 = a1->f0x19c_32;
    v165 = *(uint32_u *)&local_f4[52];
    v166 = v164 - v165;
    if (v164 < v165) {
        if (a1->f0x198_32 < v166) {
            sub_1457ef310(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 408)), v166);
        }
    }
    a1->f0x19c_32 = v166;
    if (a1->f0x1ac_32 < v166) {
        if (a1->f0x1a8_32 < v166) {
            sub_1457ef310(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 424)), v166);
        }
    }
    *(uint32_u *)&local_f4[28] = v166;
    a1->f0x1ac_32 = v166;
    sub_14127f110(((struct s_14127e9e0_0 *)(a1)));
    v167 = a1->f0x23c_32;
    v168 = *(uint64_u *)&local_f4[4];
    if (v167 != 0) {
        v169 = (void *)a1->f0x240_64;
        v170 = 0;
        do {
            v171 = *(ptr_u *)(((char *)(v169)) + v170);
            VCALL(v171, 15)(v171, v63, v168, v148);
            v170 = v170 + 8;
        } while ((uint64_t)v167 << 3 != v170);
    }
    v172 = a1->f0x24c_32;
    v173 = *(uint64_u *)&local_118[24];
    v174 = *(uint64_u *)&local_f4[12];
    v175 = *(uint32_u *)&local_f4[28];
    *(uint64_u *)&local_f4[84] = v172;
    if (v172 != 0) {
        v176 = a1->f0x250_64;
        *(uint64_u *)&local_f4[84] = *(uint64_u *)&local_f4[84] << 3;
        *(uint64_u *)&local_f4[92] = v176;
        v177 = 0;
        do {
            v178 = *(ptr_u *)(*(uint64_u *)&local_f4[92] + v177);
            v179 = *(ptr_u *)v178;
            *(uint32_u *)(v9 - 32) = v173;
            *(uint32_u *)(v9 - 16) = v175;
            *(uint64_u *)(v9 - 24) = v174;
            VTCALL(v179, 15)(v178, v63, v168, v148);
            v177 = v177 + 8;
            v173 = *(uint64_u *)&local_118[24];
            v175 = v175;
        } while (*(uint64_u *)&local_f4[84] != v177);
    }
    v180 = a1->f0x26c_32;
    if (v180 != 0) {
        v181 = (void *)a1->f0x270_64;
        v182 = 0;
        do {
            v183 = *(ptr_u *)(((char *)(v181)) + v182);
            v184 = *(ptr_u *)v183;
            *(uint64_u *)(v9 - 16) = v168;
            VTCALL(v184, 15)(v183, 0, 0, v63);
            v182 = v182 + 8;
        } while ((uint64_t)v180 << 3 != v182);
    }
    v185 = a1->f0x124_32;
    if (v185 != 0) {
        v186 = (void *)a1->f0x128_64;
        v187 = 0;
        do {
            v188 = ((char *)(v186)) + v187;
            v189 = (struct s_1412a0fc0_33 *)a1->f0x2f8_64;
            v190 = *(uint16_u *)(*(uint64_u *)v188 + 250);
            v191 = v189->f0x8_64 + ((uint64_t)v190 << 3);
            *(uint16_u *)v191 = *(uint16_u *)v191 & 0xfff0;
            if (v189->f0x10_16 == 0) {
                *(uint16_u *)(v191 + 4) = v190;
                *(uint16_u *)(v191 + 2) = v190;
                v192 = ((char *)((void *)v189)) + 18;
            } else {
                v193 = v189->f0x14_16;
                *(uint16_u *)(v191 + 4) = v193;
                v194 = (uint32_t)v193 << 3;
                v195 = (void *)(v191 + 2);
                *(uint16_u *)v195 = *(uint16_u *)(v189->f0x8_64 + v194 + 2);
                *(uint16_u *)(v189->f0x8_64 + v194 + 2) = v190;
                v192 = (void *)(v189->f0x8_64 + ((uint64_t)*(uint16_u *)v195 << 3) + 4);
            }
            *(uint16_u *)v192 = v190;
            v189->f0x14_16 = v190;
            v189->f0x10_16 = v189->f0x10_16 + 1;
            v196 = *(ptr_u *)v188;
            if (v196 != NULL) {
                VCALL(v196, 3)(v196, 1);
            }
            v187 = v187 + 8;
        } while ((uint64_t)v185 << 3 != v187);
    }
    a1->f0x124_32 = 0;
    v197 = a1->f0x23c_32;
    if (v197 != 0) {
        v198 = (void *)a1->f0x240_64;
        v199 = v198;
        do {
            v200 = *(ptr_u *)v199;
            v201 = (uint32_t)VCALL(v200, 1)(v200);
            if (v201 > 8) goto continue_b173;
            switch ((uint64_t)v201) {
            case 0:
                v202 = 0;
                for (;;) {
                    if ((uint16_t)VCALL(v200, 2)(v200)   > (uint16_t)v202) {
                        v202 = v202 + 1;
                    } else {
                        break;
                    }
                }
                break;
            case 1: case 3: case 4: case 6: case 7:
                break;
            case 2:
                v203 = 0;
                for (;;) {
                    if ((uint16_t)VCALL(v200, 2)(v200)   > (uint16_t)v203) {
                        v203 = v203 + 1;
                    } else {
                        break;
                    }
                }
                break;
            case 5:
                v204 = 0;
                for (;;) {
                    if ((uint16_t)VCALL(v200, 2)(v200)   > (uint16_t)v204) {
                        v204 = v204 + 1;
                    } else {
                        break;
                    }
                }
                break;
            case 8:
                v205 = 0;
                for (;;) {
                    if ((uint16_t)VCALL(v200, 2)(v200)   > (uint16_t)v205) {
                        v205 = v205 + 1;
                    } else {
                        break;
                    }
                }
                break;
            default:
                __unreachable();
            }
        continue_b173:
            v199 = ((char *)(v199)) + 8;
        } while ((uint64_t)v199 != (uint64_t)v198 + ((uint64_t)v197 << 3));
    }
    v206 = a1->f0x24c_32;
    if (v206 != 0) {
        v207 = (void *)a1->f0x250_64;
        v208 = v207;
        do {
            v209 = *(ptr_u *)v208;
            if ((uint32_t)VCALL(v209, 1)(v209)   != 6) goto continue_b179;
            v210 = 0;
            for (;;) {
                if ((uint16_t)VCALL(v209, 2)(v209)   > (uint16_t)v210) {
                    v210 = v210 + 1;
                } else {
                    break;
                }
            }
        continue_b179:
            v208 = ((char *)(v208)) + 8;
        } while ((uint64_t)v208 != (uint64_t)v207 + ((uint64_t)v206 << 3));
    }
    v211 = a1->f0x26c_32;
    if (v211 == 0) {
        return;
    }
    v212 = (void *)a1->f0x270_64;
    v213 = v212;
    do {
        v214 = ((struct s_140295220_33 *)(*(ptr_u *)v213));
        if ((uint32_t)VCALL(v214, 1)(v214)   != 4) goto continue_b185;
        v215 = 0;
        for (;;) {
            if ((uint16_t)VCALL(v214, 2)(v214)   > (uint16_t)v215) {
                v215 = v215 + 1;
            } else {
                break;
            }
        }
    continue_b185:
        v213 = ((char *)(v213)) + 8;
    } while ((uint64_t)v213 != (uint64_t)v212 + ((uint64_t)v211 << 3));
    return;
}

int32_t sub_1412a20a0(struct s_1412a20a0_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0xffffffff00000000;
    a1->f0x88_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    a1->f0x48_64 = 0;
    return 0;
}

void sub_1412a20d0(struct s_1412a20d0_0 *a1)
{
    uint32_t v1, v2, v6, v10, v11, v15, v16, v20, v21, v26, v27, v31, v32, v36, v37, v41, v42, v46, v47,
        v51, v52, v56, v57, v61, v62, v66, v67, v71, v72, v76, v77, v81, v82, v86, v87, v91, v92, v96,
        v99, v100, v104, v105, v109, v113, v114, v118, v119, v123, v124, v128, v129, v133, v134, v138,
        v142, v143, v147;
    void *v3, *v7, *v13, *v17, *v23, *v25, *v29, *v34, *v39, *v44, *v48, *v53, *v59, *v64, *v69, *v74,
        *v79, *v84, *v89, *v95, *v98, *v102, *v107, *v110, *v112, *v116, *v121, *v126, *v131, *v136, *v139,
        *v141, *v145, *v148, *v150;
    uint64_t v4, v5, v8, v12, v14, v18, v19, v22, v24, v28, v30, v33, v35, v38, v40, v43, v45, v49, v50,
        v54, v55, v58, v60, v63, v65, v68, v70, v73, v75, v78, v80, v83, v85, v88, v90, v93, v94, v97,
        v101, v103, v106, v108, v111, v115, v117, v120, v122, v125, v127, v130, v132, v135, v137, v140,
        v144, v146, v149;
    struct s_1412a30b0_0 *v9;

    a1->f0x300_32 = a1->f0x300_32 + 1;
    v1 = a1->f0x100_32;
    if (v1 != 0) {
        v2 = a1->f0x104_32;
        if (v1 > v2) {
            if (v2 != 0) {
                v3 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
                memcpy(v3, ((void *)(a1->f0x108_64)), (uint64_t)a1->f0x104_32 << 3);
                v4 = a1->f0x108_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
                a1->f0x108_64 = (uint64_t)v3;
            } else {
                v5 = a1->f0x108_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                a1->f0x108_64 = 0;
            }
            a1->f0x100_32 = v2;
        }
    }
    v6 = a1->f0x104_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x108_64;
        v8 = 0;
        do {
            v9 = ((struct s_1412a30b0_0 *)(*(ptr_u *)(((char *)(v7)) + v8)));
            if (v9 != NULL) {
                sub_1412a30b0(v9);
            }
            v8 = v8 + 8;
        } while ((uint64_t)v6 << 3 != v8);
    }
    v10 = a1->f0x110_32;
    if (v10 != 0) {
        v11 = a1->f0x114_32;
        if (v10 > v11) {
            if (v11 == 0) {
                v12 = a1->f0x118_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                a1->f0x118_64 = 0;
            } else {
                v13 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
                memcpy(v13, ((void *)(a1->f0x118_64)), (uint64_t)a1->f0x114_32 << 3);
                v14 = a1->f0x118_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                a1->f0x118_64 = (uint64_t)v13;
            }
            a1->f0x110_32 = v11;
        }
    }
    v15 = a1->f0x120_32;
    if (v15 != 0) {
        v16 = a1->f0x124_32;
        if (v15 > v16) {
            if (v16 != 0) {
                v17 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                memcpy(v17, ((void *)(a1->f0x128_64)), (uint64_t)a1->f0x124_32 << 3);
                v18 = a1->f0x128_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                a1->f0x128_64 = (uint64_t)v17;
            } else {
                v19 = a1->f0x128_64;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                a1->f0x128_64 = 0;
            }
            a1->f0x120_32 = v16;
        }
    }
    v20 = a1->f0x130_32;
    if (v20 != 0) {
        v21 = a1->f0x134_32;
        if (v20 > v21) {
            if (v21 == 0) {
                v22 = a1->f0x138_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                a1->f0x138_64 = 0;
            } else {
                v23 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
                memcpy(v23, ((void *)(a1->f0x138_64)), (uint64_t)a1->f0x134_32 << 3);
                v24 = a1->f0x138_64;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                a1->f0x138_64 = (uint64_t)v23;
            }
            a1->f0x130_32 = v21;
        }
    }
    v25 = (void *)a1->f0x140_64;
    if (v25 != NULL) {
        VCALL(v25, 0)(v25, 1);
    }
    a1->f0x140_64 = 0;
    v26 = a1->f0x148_32;
    if (v26 != 0) {
        v27 = a1->f0x14c_32;
        if (v26 > v27) {
            if (v27 == 0) {
                v28 = a1->f0x150_64;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                a1->f0x150_64 = 0;
            } else {
                v29 = (void *)sub_144d9c140(16, (uint64_t)v27 << 4);
                memcpy(v29, ((void *)(a1->f0x150_64)), (uint64_t)a1->f0x14c_32 << 4);
                v30 = a1->f0x150_64;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                a1->f0x150_64 = (uint64_t)v29;
            }
            a1->f0x148_32 = v27;
        }
    }
    v31 = a1->f0x158_32;
    if (v31 != 0) {
        v32 = a1->f0x15c_32;
        if (v31 > v32) {
            if (v32 == 0) {
                v33 = a1->f0x160_64;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                a1->f0x160_64 = 0;
            } else {
                v34 = (void *)sub_144d9c140(16, (uint64_t)v32 << 4);
                memcpy(v34, ((void *)(a1->f0x160_64)), (uint64_t)a1->f0x15c_32 << 4);
                v35 = a1->f0x160_64;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                a1->f0x160_64 = (uint64_t)v34;
            }
            a1->f0x158_32 = v32;
        }
    }
    v36 = a1->f0x168_32;
    if (v36 != 0) {
        v37 = a1->f0x16c_32;
        if (v36 > v37) {
            if (v37 == 0) {
                v38 = a1->f0x170_64;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                a1->f0x170_64 = 0;
            } else {
                v39 = (void *)sub_144d9c140(16, (uint64_t)v37 << 4);
                memcpy(v39, ((void *)(a1->f0x170_64)), (uint64_t)a1->f0x16c_32 << 4);
                v40 = a1->f0x170_64;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                a1->f0x170_64 = (uint64_t)v39;
            }
            a1->f0x168_32 = v37;
        }
    }
    v41 = a1->f0x178_32;
    if (v41 != 0) {
        v42 = a1->f0x17c_32;
        if (v41 > v42) {
            if (v42 == 0) {
                v43 = a1->f0x180_64;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                a1->f0x180_64 = 0;
            } else {
                v44 = (void *)sub_144d9c140(16, (uint64_t)v42 << 4);
                memcpy(v44, ((void *)(a1->f0x180_64)), (uint64_t)a1->f0x17c_32 << 4);
                v45 = a1->f0x180_64;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                a1->f0x180_64 = (uint64_t)v44;
            }
            a1->f0x178_32 = v42;
        }
    }
    v46 = a1->f0x188_32;
    if (v46 != 0) {
        v47 = a1->f0x18c_32;
        if (v46 > v47) {
            if (v47 != 0) {
                v48 = (void *)sub_144d9c140(4, (uint64_t)v47 << 2);
                memcpy(v48, ((void *)(a1->f0x190_64)), (uint64_t)a1->f0x18c_32 << 2);
                v49 = a1->f0x190_64;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                a1->f0x190_64 = (uint64_t)v48;
            } else {
                v50 = a1->f0x190_64;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                a1->f0x190_64 = 0;
            }
            a1->f0x188_32 = v47;
        }
    }
    v51 = a1->f0x2c8_32;
    if (v51 != 0) {
        v52 = a1->f0x2cc_32;
        if (v51 > v52) {
            if (v52 != 0) {
                v53 = (void *)sub_144d9c140(4, (uint64_t)v52 << 2);
                memcpy(v53, ((void *)(a1->f0x2d0_64)), (uint64_t)a1->f0x2cc_32 << 2);
                v54 = a1->f0x2d0_64;
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                a1->f0x2d0_64 = (uint64_t)v53;
            } else {
                v55 = a1->f0x2d0_64;
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                a1->f0x2d0_64 = 0;
            }
            a1->f0x2c8_32 = v52;
        }
    }
    v56 = a1->f0x198_32;
    if (v56 != 0) {
        v57 = a1->f0x19c_32;
        if (v56 > v57) {
            if (v57 == 0) {
                v58 = a1->f0x1a0_64;
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                a1->f0x1a0_64 = 0;
            } else {
                v59 = (void *)sub_144d9c140(16, (uint64_t)v57 << 5);
                memcpy(v59, ((void *)(a1->f0x1a0_64)), (uint64_t)a1->f0x19c_32 << 5);
                v60 = a1->f0x1a0_64;
                if (v60 != 0) {
                    sub_144d9c130(v60);
                }
                a1->f0x1a0_64 = (uint64_t)v59;
            }
            a1->f0x198_32 = v57;
        }
    }
    v61 = a1->f0x1a8_32;
    if (v61 != 0) {
        v62 = a1->f0x1ac_32;
        if (v61 > v62) {
            if (v62 == 0) {
                v63 = a1->f0x1b0_64;
                if (v63 != 0) {
                    sub_144d9c130(v63);
                }
                a1->f0x1b0_64 = 0;
            } else {
                v64 = (void *)sub_144d9c140(16, (uint64_t)v62 << 5);
                memcpy(v64, ((void *)(a1->f0x1b0_64)), (uint64_t)a1->f0x1ac_32 << 5);
                v65 = a1->f0x1b0_64;
                if (v65 != 0) {
                    sub_144d9c130(v65);
                }
                a1->f0x1b0_64 = (uint64_t)v64;
            }
            a1->f0x1a8_32 = v62;
        }
    }
    sub_14127f110(((struct s_14127e9e0_0 *)(a1)));
    v66 = a1->f0x1b8_32;
    if (v66 != 0) {
        v67 = a1->f0x1bc_32;
        if (v66 > v67) {
            if (v67 == 0) {
                v68 = a1->f0x1c0_64;
                if (v68 != 0) {
                    sub_144d9c130(v68);
                }
                a1->f0x1c0_64 = 0;
            } else {
                v69 = (void *)sub_144d9c140(16, (uint64_t)v67 << 5);
                memcpy(v69, ((void *)(a1->f0x1c0_64)), (uint64_t)a1->f0x1bc_32 << 5);
                v70 = a1->f0x1c0_64;
                if (v70 != 0) {
                    sub_144d9c130(v70);
                }
                a1->f0x1c0_64 = (uint64_t)v69;
            }
            a1->f0x1b8_32 = v67;
        }
    }
    v71 = a1->f0x1c8_32;
    if (v71 != 0) {
        v72 = a1->f0x1cc_32;
        if (v71 > v72) {
            if (v72 == 0) {
                v73 = a1->f0x1d0_64;
                if (v73 != 0) {
                    sub_144d9c130(v73);
                }
                a1->f0x1d0_64 = 0;
            } else {
                v74 = (void *)sub_144d9c140(16, (uint64_t)v72 << 5);
                memcpy(v74, ((void *)(a1->f0x1d0_64)), (uint64_t)a1->f0x1cc_32 << 5);
                v75 = a1->f0x1d0_64;
                if (v75 != 0) {
                    sub_144d9c130(v75);
                }
                a1->f0x1d0_64 = (uint64_t)v74;
            }
            a1->f0x1c8_32 = v72;
        }
    }
    v76 = a1->f0x1d8_32;
    if (v76 != 0) {
        v77 = a1->f0x1dc_32;
        if (v76 > v77) {
            if (v77 == 0) {
                v78 = a1->f0x1e0_64;
                if (v78 != 0) {
                    sub_144d9c130(v78);
                }
                a1->f0x1e0_64 = 0;
            } else {
                v79 = (void *)sub_144d9c140(16, (uint64_t)v77 << 5);
                memcpy(v79, ((void *)(a1->f0x1e0_64)), (uint64_t)a1->f0x1dc_32 << 5);
                v80 = a1->f0x1e0_64;
                if (v80 != 0) {
                    sub_144d9c130(v80);
                }
                a1->f0x1e0_64 = (uint64_t)v79;
            }
            a1->f0x1d8_32 = v77;
        }
    }
    v81 = a1->f0x1e8_32;
    if (v81 != 0) {
        v82 = a1->f0x1ec_32;
        if (v81 > v82) {
            if (v82 == 0) {
                v83 = a1->f0x1f0_64;
                if (v83 != 0) {
                    sub_144d9c130(v83);
                }
                a1->f0x1f0_64 = 0;
            } else {
                v84 = (void *)sub_144d9c140(16, (uint64_t)v82 << 5);
                memcpy(v84, ((void *)(a1->f0x1f0_64)), (uint64_t)a1->f0x1ec_32 << 5);
                v85 = a1->f0x1f0_64;
                if (v85 != 0) {
                    sub_144d9c130(v85);
                }
                a1->f0x1f0_64 = (uint64_t)v84;
            }
            a1->f0x1e8_32 = v82;
        }
    }
    v86 = a1->f0x1f8_32;
    if (v86 != 0) {
        v87 = a1->f0x1fc_32;
        if (v86 > v87) {
            if (v87 == 0) {
                v88 = a1->f0x200_64;
                if (v88 != 0) {
                    sub_144d9c130(v88);
                }
                a1->f0x200_64 = 0;
            } else {
                v89 = (void *)sub_144d9c140(16, (uint64_t)v87 << 5);
                memcpy(v89, ((void *)(a1->f0x200_64)), (uint64_t)a1->f0x1fc_32 << 5);
                v90 = a1->f0x200_64;
                if (v90 != 0) {
                    sub_144d9c130(v90);
                }
                a1->f0x200_64 = (uint64_t)v89;
            }
            a1->f0x1f8_32 = v87;
        }
    }
    v91 = a1->f0x208_32;
    if (v91 != 0) {
        v92 = a1->f0x20c_32;
        if (v91 > v92) {
            if (v92 == 0) {
                v93 = a1->f0x210_64;
                if (v93 != 0) {
                    sub_144d9c130(v93);
                }
                a1->f0x210_64 = 0;
            } else {
                v94 = sub_144d9c140(16, (uint64_t)v92 << 4);
                v95 = (void *)a1->f0x210_64;
                v96 = a1->f0x20c_32;
                if (v96 != 0) {
                    v97 = 0;
                    do {
                        v98 = (void *)(v94 + v97);
                        if (v98 != NULL) {
                            *(uint128_t *)v98 = *(uint128_t *)(((char *)(v95)) + v97);
                        }
                        v97 = v97 + 16;
                    } while ((uint64_t)v96 << 4 != v97);
                    v95 = (void *)a1->f0x210_64;
                }
                if (v95 != NULL) {
                    sub_144d9c130(((uint64_t)(v95)));
                }
                a1->f0x210_64 = v94;
            }
            a1->f0x208_32 = v92;
        }
    }
    v99 = a1->f0x218_32;
    if (v99 != 0) {
        v100 = a1->f0x21c_32;
        if (v99 > v100) {
            if (v100 == 0) {
                v101 = a1->f0x220_64;
                if (v101 != 0) {
                    sub_144d9c130(v101);
                }
                a1->f0x220_64 = 0;
            } else {
                v102 = (void *)sub_144d9c140(4, (uint64_t)v100 << 2);
                memcpy(v102, ((void *)(a1->f0x220_64)), (uint64_t)a1->f0x21c_32 << 2);
                v103 = a1->f0x220_64;
                if (v103 != 0) {
                    sub_144d9c130(v103);
                }
                a1->f0x220_64 = (uint64_t)v102;
            }
            a1->f0x218_32 = v100;
        }
    }
    sub_1412a3100(((struct s_14127e9e0_0 *)(a1)));
    v104 = a1->f0x228_32;
    if (v104 != 0) {
        v105 = a1->f0x22c_32;
        if (v104 > v105) {
            if (v105 == 0) {
                v106 = a1->f0x230_64;
                if (v106 != 0) {
                    sub_144d9c130(v106);
                }
                a1->f0x230_64 = 0;
            } else {
                v107 = (void *)sub_144d9c140(8, (uint64_t)v105 << 3);
                memcpy(v107, ((void *)(a1->f0x230_64)), (uint64_t)a1->f0x22c_32 << 3);
                v108 = a1->f0x230_64;
                if (v108 != 0) {
                    sub_144d9c130(v108);
                }
                a1->f0x230_64 = (uint64_t)v107;
            }
            a1->f0x228_32 = v105;
        }
    }
    v109 = a1->f0x22c_32;
    if (v109 != 0) {
        v110 = (void *)a1->f0x230_64;
        v111 = 0;
        do {
            v112 = *(ptr_u *)(((char *)(v110)) + v111);
            if (v112 != NULL) {
                VCALL(v112, 3)(v112);
            }
            v111 = v111 + 8;
        } while ((uint64_t)v109 << 3 != v111);
    }
    v113 = a1->f0x238_32;
    if (v113 != 0) {
        v114 = a1->f0x23c_32;
        if (v113 > v114) {
            if (v114 == 0) {
                v115 = a1->f0x240_64;
                if (v115 != 0) {
                    sub_144d9c130(v115);
                }
                a1->f0x240_64 = 0;
            } else {
                v116 = (void *)sub_144d9c140(8, (uint64_t)v114 << 3);
                memcpy(v116, ((void *)(a1->f0x240_64)), (uint64_t)a1->f0x23c_32 << 3);
                v117 = a1->f0x240_64;
                if (v117 != 0) {
                    sub_144d9c130(v117);
                }
                a1->f0x240_64 = (uint64_t)v116;
            }
            a1->f0x238_32 = v114;
        }
    }
    v118 = a1->f0x248_32;
    if (v118 != 0) {
        v119 = a1->f0x24c_32;
        if (v118 > v119) {
            if (v119 == 0) {
                v120 = a1->f0x250_64;
                if (v120 != 0) {
                    sub_144d9c130(v120);
                }
                a1->f0x250_64 = 0;
            } else {
                v121 = (void *)sub_144d9c140(8, (uint64_t)v119 << 3);
                memcpy(v121, ((void *)(a1->f0x250_64)), (uint64_t)a1->f0x24c_32 << 3);
                v122 = a1->f0x250_64;
                if (v122 != 0) {
                    sub_144d9c130(v122);
                }
                a1->f0x250_64 = (uint64_t)v121;
            }
            a1->f0x248_32 = v119;
        }
    }
    v123 = a1->f0x258_32;
    if (v123 != 0) {
        v124 = a1->f0x25c_32;
        if (v123 > v124) {
            if (v124 == 0) {
                v125 = a1->f0x260_64;
                if (v125 != 0) {
                    sub_144d9c130(v125);
                }
                a1->f0x260_64 = 0;
            } else {
                v126 = (void *)sub_144d9c140(8, (uint64_t)v124 << 3);
                memcpy(v126, ((void *)(a1->f0x260_64)), (uint64_t)a1->f0x25c_32 << 3);
                v127 = a1->f0x260_64;
                if (v127 != 0) {
                    sub_144d9c130(v127);
                }
                a1->f0x260_64 = (uint64_t)v126;
            }
            a1->f0x258_32 = v124;
        }
    }
    v128 = a1->f0x268_32;
    if (v128 != 0) {
        v129 = a1->f0x26c_32;
        if (v128 > v129) {
            if (v129 == 0) {
                v130 = a1->f0x270_64;
                if (v130 != 0) {
                    sub_144d9c130(v130);
                }
                a1->f0x270_64 = 0;
            } else {
                v131 = (void *)sub_144d9c140(8, (uint64_t)v129 << 3);
                memcpy(v131, ((void *)(a1->f0x270_64)), (uint64_t)a1->f0x26c_32 << 3);
                v132 = a1->f0x270_64;
                if (v132 != 0) {
                    sub_144d9c130(v132);
                }
                a1->f0x270_64 = (uint64_t)v131;
            }
            a1->f0x268_32 = v129;
        }
    }
    v133 = a1->f0x278_32;
    if (v133 != 0) {
        v134 = a1->f0x27c_32;
        if (v133 > v134) {
            if (v134 == 0) {
                v135 = a1->f0x280_64;
                if (v135 != 0) {
                    sub_144d9c130(v135);
                }
                a1->f0x280_64 = 0;
            } else {
                v136 = (void *)sub_144d9c140(8, (uint64_t)v134 << 3);
                memcpy(v136, ((void *)(a1->f0x280_64)), (uint64_t)a1->f0x27c_32 << 3);
                v137 = a1->f0x280_64;
                if (v137 != 0) {
                    sub_144d9c130(v137);
                }
                a1->f0x280_64 = (uint64_t)v136;
            }
            a1->f0x278_32 = v134;
        }
    }
    v138 = a1->f0x27c_32;
    if (v138 != 0) {
        v139 = (void *)a1->f0x280_64;
        v140 = 0;
        do {
            v141 = *(ptr_u *)(((char *)(v139)) + v140);
            VCALL(v141, 3)(v141);
            v140 = v140 + 8;
        } while ((uint64_t)v138 << 3 != v140);
    }
    v142 = a1->f0x2b8_32;
    if (v142 != 0) {
        v143 = a1->f0x2bc_32;
        if (v142 > v143) {
            if (v143 == 0) {
                v144 = a1->f0x2c0_64;
                if (v144 != 0) {
                    sub_144d9c130(v144);
                }
                a1->f0x2c0_64 = 0;
            } else {
                v145 = (void *)sub_144d9c140(8, (uint64_t)v143 << 3);
                memcpy(v145, ((void *)(a1->f0x2c0_64)), (uint64_t)a1->f0x2bc_32 << 3);
                v146 = a1->f0x2c0_64;
                if (v146 != 0) {
                    sub_144d9c130(v146);
                }
                a1->f0x2c0_64 = (uint64_t)v145;
            }
            a1->f0x2b8_32 = v143;
        }
    }
    v147 = a1->f0x2bc_32;
    if (v147 != 0) {
        v148 = (void *)a1->f0x2c0_64;
        v149 = 0;
        do {
            v150 = *(ptr_u *)(((char *)(v148)) + v149);
            VCALL(v150, 3)(v150);
            v149 = v149 + 8;
        } while ((uint64_t)v147 << 3 != v149);
    }
    return;
}

void sub_1412a30b0(struct s_1412a30b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (a1->f0x104_32 != 0) {
        return;
    }
    v1 = a1->f0x6c_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(((char *)((void *)a1)) + v2 + 112);
            VCALL(v3, 1)(v3);
            v2 = v2 + 8;
        } while ((uint64_t)v1 << 3 != v2);
    }
    return;
}

void sub_1412a3100(struct s_1412a3100_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13;
    struct s_1412a3100_32 *v11;

    v1 = a1->f0x114_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x118_64;
        v3 = a1->f0x1c0_64;
        v4 = a1->f0x1d0_64;
        v5 = a1->f0x1e0_64;
        v6 = a1->f0x1f0_64;
        v7 = a1->f0x200_64;
        v8 = a1->f0x210_64;
        v9 = a1->f0x220_64;
        v10 = 0;
        for (;;) {
            v11 = ((struct s_1412a3100_32 *)(*(ptr_u *)(((char *)(v2)) + v10)));
            v10 = v10 + 8;
            v12 = v11->f0x24_32;
            v13 = v12 << 5;
            v11->f0x28_64 = v3 + v13;
            v11->f0x30_64 = v4 + v13;
            v11->f0x38_64 = v5 + v13;
            v11->f0x40_64 = v6 + v13;
            v11->f0x48_64 = v13 + v7;
            v11->f0x50_64 = (v12 << 4) + v8;
            v11->f0x88_64 = v9 + (v12 << 2);
            if ((uint64_t)v1 << 3 == v10) break;
        }
    }
    return;
}

void class_14667dae0::vf3()
{
    uint16_t v1;
    uint64_t v2, v5, v7, v10, v12, v15, v17;
    uint32_t v3, v4, v8, v9, v13, v14;
    void *v6, *v11, *v16;

    v1 = this->f0x10_16;
    if (this->f0x12_16 > v1) {
        if (v1 == 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            this->f0x8_64 = 0;
            this->f0x10_32 = 0;
        } else {
            sub_144805760(((struct s_140145b90_0 *)(((char *)((void *)this)) + 8)), v1, v1);
        }
    }
    v3 = this->f0x20_32;
    if (v3 != 0) {
        v4 = this->f0x24_32;
        if (v3 > v4) {
            if (v4 == 0) {
                v5 = this->f0x28_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                this->f0x28_64 = 0;
            } else {
                v6 = (void *)sub_144d9c140(16, (uint64_t)v4 << 6);
                memcpy(v6, ((void *)(this->f0x28_64)), (uint64_t)this->f0x24_32 << 6);
                v7 = this->f0x28_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                this->f0x28_64 = (uint64_t)v6;
            }
            this->f0x20_32 = v4;
        }
    }
    v8 = this->f0x30_32;
    if (v8 != 0) {
        v9 = this->f0x34_32;
        if (v8 > v9) {
            if (v9 == 0) {
                v10 = this->f0x38_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                this->f0x38_64 = 0;
            } else {
                v11 = (void *)sub_144d9c140(16, (uint64_t)v9 << 6);
                memcpy(v11, ((void *)(this->f0x38_64)), (uint64_t)this->f0x34_32 << 6);
                v12 = this->f0x38_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                this->f0x38_64 = (uint64_t)v11;
            }
            this->f0x30_32 = v9;
        }
    }
    v13 = this->f0x40_32;
    if (v13 == 0) {
        return;
    }
    v14 = this->f0x44_32;
    if (v13 <= v14) {
        return;
    }
    if (v14 == 0) {
        v15 = this->f0x48_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        this->f0x48_64 = 0;
    } else {
        v16 = (void *)sub_144d9c140(16, (uint64_t)v14 << 6);
        memcpy(v16, ((void *)(this->f0x48_64)), (uint64_t)this->f0x44_32 << 6);
        v17 = this->f0x48_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        this->f0x48_64 = (uint64_t)v16;
    }
    this->f0x40_32 = v14;
    return;
}

void class_14667de20::vf3()
{
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v7, v9;
    uint32_t v5, v6;

    v1 = this->f0x10_16;
    if (this->f0x12_16 > v1) {
        v2 = (void *)this->f0x8_64;
        if (v1 == 0) {
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x8_64 = 0;
            this->f0x10_32 = 0;
        } else {
            v3 = (uint64_t)((uint32_t)v1 << 2) * 9;
            v4 = (void *)sub_144d9c140(4, v3);
            memcpy(v4, v2, v3);
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x12_16 = v1;
            this->f0x8_64 = (uint64_t)v4;
        }
    }
    v5 = this->f0x20_32;
    if (v5 == 0) {
        return;
    }
    v6 = this->f0x24_32;
    if (v5 <= v6) {
        return;
    }
    if (v6 == 0) {
        v7 = this->f0x28_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        this->f0x28_64 = 0;
    } else {
        v8 = (void *)sub_144d9c140(16, (uint64_t)v6 << 5);
        memcpy(v8, ((void *)(this->f0x28_64)), (uint64_t)this->f0x24_32 << 5);
        v9 = this->f0x28_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        this->f0x28_64 = (uint64_t)v8;
    }
    this->f0x20_32 = v6;
    return;
}

void class_14667dd30::vf3()
{
    uint32_t v1, v2, v6, v9, v10, v14, v15, v19, v20;
    uint64_t v3, v4, v7, v11, v13, v16, v18, v21, v23;
    void *v5, *v8, *v12, *v17, *v22;

    v1 = this->f0x8_32;
    if (v1 != 0) {
        v2 = this->f0xc_32;
        if (v1 > v2) {
            if (v2 == 0) {
                v3 = this->f0x10_64;
                if (v3 != 0) {
                    sub_144d9c130(v3);
                }
                this->f0x10_64 = 0;
            } else {
                v4 = sub_144d9c140(16, (uint64_t)v2 << 4);
                v5 = (void *)this->f0x10_64;
                v6 = this->f0xc_32;
                if (v6 != 0) {
                    v7 = 0;
                    do {
                        v8 = (void *)(v4 + v7);
                        if (v8 != NULL) {
                            *(uint128_t *)v8 = *(uint128_t *)(((char *)(v5)) + v7);
                        }
                        v7 = v7 + 16;
                    } while ((uint64_t)v6 << 4 != v7);
                    v5 = (void *)this->f0x10_64;
                }
                if (v5 != NULL) {
                    sub_144d9c130(((uint64_t)(v5)));
                }
                this->f0x10_64 = v4;
            }
            this->f0x8_32 = v2;
        }
    }
    v9 = this->f0x18_32;
    if (v9 != 0) {
        v10 = this->f0x1c_32;
        if (v9 > v10) {
            if (v10 == 0) {
                v11 = this->f0x20_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                this->f0x20_64 = 0;
            } else {
                v12 = (void *)sub_144d9c140(16, (uint64_t)v10 << 5);
                memcpy(v12, ((void *)(this->f0x20_64)), (uint64_t)this->f0x1c_32 << 5);
                v13 = this->f0x20_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                this->f0x20_64 = (uint64_t)v12;
            }
            this->f0x18_32 = v10;
        }
    }
    v14 = this->f0x28_32;
    if (v14 != 0) {
        v15 = this->f0x2c_32;
        if (v14 > v15) {
            if (v15 == 0) {
                v16 = this->f0x30_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                this->f0x30_64 = 0;
            } else {
                v17 = (void *)sub_144d9c140(16, (uint64_t)v15 << 5);
                memcpy(v17, ((void *)(this->f0x30_64)), (uint64_t)this->f0x2c_32 << 5);
                v18 = this->f0x30_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                this->f0x30_64 = (uint64_t)v17;
            }
            this->f0x28_32 = v15;
        }
    }
    v19 = this->f0x38_32;
    if (v19 == 0) {
        return;
    }
    v20 = this->f0x3c_32;
    if (v19 <= v20) {
        return;
    }
    if (v20 == 0) {
        v21 = this->f0x40_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        this->f0x40_64 = 0;
    } else {
        v22 = (void *)sub_144d9c140(16, (uint64_t)v20 << 5);
        memcpy(v22, ((void *)(this->f0x40_64)), (uint64_t)this->f0x3c_32 << 5);
        v23 = this->f0x40_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        this->f0x40_64 = (uint64_t)v22;
    }
    this->f0x38_32 = v20;
    return;
}

void class_14667d1e0::vf3()
{
    uint16_t v1;
    uint64_t v2, v6, v7, v11, v12, v16, v17, v21, v22, v26, v27;
    uint32_t v3, v4, v8, v9, v13, v14, v18, v19, v23, v24;
    void *v5, *v10, *v15, *v20, *v25;

    v1 = this->f0x10_16;
    if (this->f0x12_16 > v1) {
        if (v1 != 0) {
            sub_142119b60(((struct s_140145b90_0 *)(((char *)((void *)this)) + 8)), v1, v1);
        } else {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            this->f0x8_64 = 0;
            this->f0x10_32 = 0;
        }
    }
    v3 = this->f0x18_32;
    if (v3 != 0) {
        v4 = this->f0x1c_32;
        if (v3 > v4) {
            if (v4 != 0) {
                v5 = (void *)sub_144d9c140(4, (uint64_t)v4 << 4);
                memcpy(v5, ((void *)(this->f0x20_64)), (uint64_t)this->f0x1c_32 << 4);
                v6 = this->f0x20_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                this->f0x20_64 = (uint64_t)v5;
            } else {
                v7 = this->f0x20_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                this->f0x20_64 = 0;
            }
            this->f0x18_32 = v4;
        }
    }
    v8 = this->f0x28_32;
    if (v8 != 0) {
        v9 = this->f0x2c_32;
        if (v8 > v9) {
            if (v9 != 0) {
                v10 = (void *)sub_144d9c140(16, (uint64_t)v9 << 4);
                memcpy(v10, ((void *)(this->f0x30_64)), (uint64_t)this->f0x2c_32 << 4);
                v11 = this->f0x30_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                this->f0x30_64 = (uint64_t)v10;
            } else {
                v12 = this->f0x30_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                this->f0x30_64 = 0;
            }
            this->f0x28_32 = v9;
        }
    }
    v13 = this->f0x38_32;
    if (v13 != 0) {
        v14 = this->f0x3c_32;
        if (v13 > v14) {
            if (v14 != 0) {
                v15 = (void *)sub_144d9c140(16, (uint64_t)v14 << 4);
                memcpy(v15, ((void *)(this->f0x40_64)), (uint64_t)this->f0x3c_32 << 4);
                v16 = this->f0x40_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                this->f0x40_64 = (uint64_t)v15;
            } else {
                v17 = this->f0x40_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                this->f0x40_64 = 0;
            }
            this->f0x38_32 = v14;
        }
    }
    v18 = this->f0x48_32;
    if (v18 != 0) {
        v19 = this->f0x4c_32;
        if (v18 > v19) {
            if (v19 != 0) {
                v20 = (void *)sub_144d9c140(16, (uint64_t)v19 << 4);
                memcpy(v20, ((void *)(this->f0x50_64)), (uint64_t)this->f0x4c_32 << 4);
                v21 = this->f0x50_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                this->f0x50_64 = (uint64_t)v20;
            } else {
                v22 = this->f0x50_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                this->f0x50_64 = 0;
            }
            this->f0x48_32 = v19;
        }
    }
    v23 = this->f0x58_32;
    if (v23 == 0) {
        return;
    }
    v24 = this->f0x5c_32;
    if (v23 <= v24) {
        return;
    }
    if (v24 != 0) {
        v25 = (void *)sub_144d9c140(16, (uint64_t)v24 << 5);
        memcpy(v25, ((void *)(this->f0x60_64)), (uint64_t)this->f0x5c_32 << 5);
        v26 = this->f0x60_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
        this->f0x60_64 = (uint64_t)v25;
    } else {
        v27 = this->f0x60_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        this->f0x60_64 = 0;
    }
    this->f0x58_32 = v24;
    return;
}

void class_14667dc90::vf3()
{
    uint32_t v1, v2, v6, v7, v11, v12;
    uint64_t v3, v5, v8, v10, v13, v15;
    void *v4, *v9, *v14;

    v1 = this->f0x8_32;
    if (v1 != 0) {
        v2 = this->f0xc_32;
        if (v1 > v2) {
            if (v2 == 0) {
                v3 = this->f0x10_64;
                if (v3 != 0) {
                    sub_144d9c130(v3);
                }
                this->f0x10_64 = 0;
            } else {
                v4 = (void *)sub_144d9c140(16, (uint64_t)v2 << 5);
                memcpy(v4, ((void *)(this->f0x10_64)), (uint64_t)this->f0xc_32 << 5);
                v5 = this->f0x10_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                this->f0x10_64 = (uint64_t)v4;
            }
            this->f0x8_32 = v2;
        }
    }
    v6 = this->f0x18_32;
    if (v6 != 0) {
        v7 = this->f0x1c_32;
        if (v6 > v7) {
            if (v7 == 0) {
                v8 = this->f0x20_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                this->f0x20_64 = 0;
            } else {
                v9 = (void *)sub_144d9c140(16, (uint64_t)v7 << 5);
                memcpy(v9, ((void *)(this->f0x20_64)), (uint64_t)this->f0x1c_32 << 5);
                v10 = this->f0x20_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                this->f0x20_64 = (uint64_t)v9;
            }
            this->f0x18_32 = v7;
        }
    }
    v11 = this->f0x28_32;
    if (v11 == 0) {
        return;
    }
    v12 = this->f0x2c_32;
    if (v11 <= v12) {
        return;
    }
    if (v12 == 0) {
        v13 = this->f0x30_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        this->f0x30_64 = 0;
    } else {
        v14 = (void *)sub_144d9c140(16, (uint64_t)v12 << 5);
        memcpy(v14, ((void *)(this->f0x30_64)), (uint64_t)this->f0x2c_32 << 5);
        v15 = this->f0x30_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        this->f0x30_64 = (uint64_t)v14;
    }
    this->f0x28_32 = v12;
    return;
}

void class_14667d9c0::vf3()
{
    uint16_t v1;
    uint64_t v2, v6, v7, v11, v12, v16, v17, v21, v22, v26, v27, v28;
    uint32_t v3, v4, v8, v9, v13, v14, v18, v19, v23, v24;
    void *v5, *v10, *v15, *v20, *v25;

    v1 = this->f0x10_16;
    if (this->f0x12_16 > v1) {
        if (v1 != 0) {
            sub_145f29cd0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 8)), v1, v1);
        } else {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            this->f0x8_64 = 0;
            this->f0x10_32 = 0;
        }
    }
    v3 = this->f0x18_32;
    if (v3 != 0) {
        v4 = this->f0x1c_32;
        if (v3 > v4) {
            if (v4 != 0) {
                v5 = (void *)sub_144d9c140(4, (uint64_t)v4 << 4);
                memcpy(v5, ((void *)(this->f0x20_64)), (uint64_t)this->f0x1c_32 << 4);
                v6 = this->f0x20_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                this->f0x20_64 = (uint64_t)v5;
            } else {
                v7 = this->f0x20_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                this->f0x20_64 = 0;
            }
            this->f0x18_32 = v4;
        }
    }
    v8 = this->f0x28_32;
    if (v8 != 0) {
        v9 = this->f0x2c_32;
        if (v8 > v9) {
            if (v9 != 0) {
                v10 = (void *)sub_144d9c140(1, v9);
                memcpy(v10, ((void *)(this->f0x30_64)), this->f0x2c_32);
                v11 = this->f0x30_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                this->f0x30_64 = (uint64_t)v10;
            } else {
                v12 = this->f0x30_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                this->f0x30_64 = 0;
            }
            this->f0x28_32 = v9;
        }
    }
    v13 = this->f0x38_32;
    if (v13 != 0) {
        v14 = this->f0x3c_32;
        if (v13 > v14) {
            if (v14 != 0) {
                v15 = (void *)sub_144d9c140(1, v14);
                memcpy(v15, ((void *)(this->f0x40_64)), this->f0x3c_32);
                v16 = this->f0x40_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                this->f0x40_64 = (uint64_t)v15;
            } else {
                v17 = this->f0x40_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                this->f0x40_64 = 0;
            }
            this->f0x38_32 = v14;
        }
    }
    v18 = this->f0x48_32;
    if (v18 != 0) {
        v19 = this->f0x4c_32;
        if (v18 > v19) {
            if (v19 != 0) {
                v20 = (void *)sub_144d9c140(1, v19);
                memcpy(v20, ((void *)(this->f0x50_64)), this->f0x4c_32);
                v21 = this->f0x50_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                this->f0x50_64 = (uint64_t)v20;
            } else {
                v22 = this->f0x50_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                this->f0x50_64 = 0;
            }
            this->f0x48_32 = v19;
        }
    }
    v23 = this->f0x58_32;
    if (v23 == 0) {
        return;
    }
    v24 = this->f0x5c_32;
    if (v23 <= v24) {
        return;
    }
    if (v24 != 0) {
        v25 = (void *)sub_144d9c140(4, ((uint64_t)v24 << 2) + ((uint64_t)v24 << 3));
        v26 = this->f0x5c_32;
        memcpy(v25, ((void *)(this->f0x60_64)), (v26 << 2) + (v26 << 3));
        v27 = this->f0x60_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        this->f0x60_64 = (uint64_t)v25;
    } else {
        v28 = this->f0x60_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        this->f0x60_64 = 0;
    }
    this->f0x58_32 = v24;
    return;
}

void sub_1412a3d00(void *a1, void *a2, uint64_t a3, struct s_1412a3d00_3 *a4)
{
    uint64_t v1, v4, v6, v17, v24, v40, v42, v45, v50, v55, v65, v89, v96, v97, v99, v100, v101;
    void *v2, *v10, *v11, *v14, *v22, *v23, *v27, *v28, *v29, *v32, *v37, *v38, *v43, *v46, *v51, *v59,
        *v61, *v63, *v70, *v77, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v90, *v92, *v95, *v98, *v102,
        *v103, *v105, *v108, *v109, *v110;
    int64_t v3, v5, v8, v9, v12, v16, v18, v19, v20, v21, v25, v30;
    struct s_1412a3d00_44 *v7;
    struct s_1412a3d00_47 *v13;
    struct s_1412a3d00_33 *v15, *v31, *v34, *v36, *v39, *v44, *v47, *v52, *v53, *v64, *v69, *v87, *v91,
        *v104, *v107;
    struct s_1412a3d00_50 *v26;
    uint16_t v33, v35, v48, v49, v57, v58, v67, v68, v74, v75, v86, v88, v93, v94, v106;
    struct s_1412a3d00_32 *v41;
    struct s_1412a3d00_34 *v54, *v60;
    struct s_1412a3d00_35 *v56;
    struct s_1412a3d00_36 *v62;
    struct s_1412a3d00_37 *v66;
    struct s_1412a3d00_38 *v71;
    struct s_1412a3d00_39 *v72;
    struct s_1412a3d00_40 *v73;
    struct s_1412a3d00_41 *v76;
    struct s_1412a3d00_42 *v78;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_1412a0270_34 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            v11 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                            if (*(uint16_u *)(((char *)(v11)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 130) << 3) + 2) < *(uint16_u *)(((char *)(v11)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 130) << 3) + 2)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((struct s_1412a0270_34 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3))));
                            v14 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                            if (*(uint16_u *)(((char *)(v14)) + ((uint64_t)v13->f0x82_16 << 3) + 2) >= *(uint16_u *)(((char *)(v14)) + ((uint64_t)v7->f0x82_16 << 3) + 2)) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 8;
                    v15 = ((struct s_1412a0270_34 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v16 = (uint64_t)a2 - (uint64_t)a1;
                    v17 = v16 >> 3;
                    v18 = v17 - 1;
                    v19 = v18 >> 1;
                    if (v19 < 1) {
                        v20 = 0;
                    } else {
                        v21 = 0;
                        do {
                            v22 = ((char *)(a1)) + (v21 << 4);
                            v23 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                            if (*(uint16_u *)(((char *)(v23)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)(((char *)(v22)) + 16) + 130) << 3) + 2) < *(uint16_u *)(((char *)(v23)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)(((char *)(v22)) + 8) + 130) << 3) + 2)) {
                                v20 = (v21 << 1) + 1;
                            } else {
                                v20 = (v21 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v21 << 3)) = *(uint64_u *)(((char *)(a1)) + (v20 << 3));
                            v21 = v20;
                        } while (v21 < v19);
                    }
                    if (((uint8_t)v16 & 8) == 0 && v20 == v19) {
                        *(uint64_u *)(((char *)(a1)) + (v19 << 3)) = *(uint64_u *)(((char *)(a1)) + (v17 << 3) - 8);
                        v20 = v18;
                    }
                    if (v20 < 1) goto continue_b107;
                    for (;;) {
                        v24 = v20 - 1;
                        v25 = v24 >> 1;
                        v26 = ((struct s_1412a0270_34 *)(*(ptr_u *)(((char *)(a1)) + (v25 << 3))));
                        v27 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                        if (*(uint16_u *)(((char *)(v27)) + ((uint64_t)v26->f0x82_16 << 3) + 2) >= *(uint16_u *)(((char *)(v27)) + ((uint64_t)v15->f0x82_16 << 3) + 2)) break;
                        *(ptr_u *)(((char *)(a1)) + (v20 << 3)) = v26;
                        if (v24 <= 1) {
                            v20 = 0;
                            break;
                        }
                        v20 = v25;
                    }
                continue_b107:
                    *(ptr_u *)(((char *)(a1)) + (v20 << 3)) = v15;
                    if (v16 <= 8) {
                        return;
                    }
                }
            }
            v28 = ((char *)(a2)) - 8;
            v29 = ((char *)(a1)) + (v3 << 3);
            v30 = (int64_t)((uint64_t)v28 - (uint64_t)a1) >> 3;
            if (v30 < 41) {
                v31 = ((struct s_1412a0270_34 *)(*(ptr_u *)v29));
                v32 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                v33 = *(uint16_u *)(((char *)(v32)) + ((uint64_t)v31->f0x82_16 << 3) + 2);
                v34 = ((struct s_1412a0270_34 *)(*(ptr_u *)a1));
                if (v33 >= *(uint16_u *)(((char *)(v32)) + ((uint64_t)v34->f0x82_16 << 3) + 2)) {
                    v35 = v33;
                } else {
                    *(ptr_u *)v29 = v34;
                    *(ptr_u *)a1 = v31;
                    v31 = ((struct s_1412a0270_34 *)(*(ptr_u *)v29));
                    v32 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v35 = *(uint16_u *)(((char *)(v32)) + ((uint64_t)v31->f0x82_16 << 3) + 2);
                }
                v36 = ((struct s_1412a0270_34 *)(*(ptr_u *)v28));
                if (*(uint16_u *)(((char *)(v32)) + ((uint64_t)v36->f0x82_16 << 3) + 2) >= v35) {
                    v37 = v29;
                } else {
                    *(ptr_u *)v28 = v31;
                    *(ptr_u *)v29 = v36;
                    v38 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v39 = ((struct s_1412a0270_34 *)(*(ptr_u *)a1));
                    if (*(uint16_u *)(((char *)(v38)) + ((uint64_t)v36->f0x82_16 << 3) + 2) >= *(uint16_u *)(((char *)(v38)) + ((uint64_t)v39->f0x82_16 << 3) + 2)) {
                        v37 = v29;
                    } else {
                        *(ptr_u *)v29 = v39;
                        *(ptr_u *)a1 = v36;
                        v37 = v29;
                    }
                }
            } else {
                v40 = v30 + 1;
                v41 = (struct s_1412a3d00_32 *)a4->f0x2f8_64;
                local_48 = (uint64_t)v2;
                v42 = v40 & 0xfffffffffffffff8;
                v43 = ((char *)(a1)) + v42;
                v44 = ((struct s_1412a0270_34 *)(*(ptr_u *)v43));
                v45 = v40 >> 3;
                v46 = (void *)v41->f0x8_64;
                v47 = ((struct s_1412a0270_34 *)(*(ptr_u *)a1));
                v48 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v44->f0x82_16 << 3) + 2);
                if (v48 >= *(uint16_u *)(((char *)(v46)) + ((uint64_t)v47->f0x82_16 << 3) + 2)) {
                    v49 = v48;
                } else {
                    *(ptr_u *)v43 = v47;
                    *(ptr_u *)a1 = v44;
                    v44 = ((struct s_1412a0270_34 *)(*(ptr_u *)v43));
                    v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v49 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v44->f0x82_16 << 3) + 2);
                }
                v50 = v45 << 4;
                v51 = ((char *)(a1)) + v50;
                v52 = ((struct s_1412a0270_34 *)(*(ptr_u *)v51));
                if (*(uint16_u *)(((char *)(v46)) + ((uint64_t)v52->f0x82_16 << 3) + 2) < v49) {
                    *(ptr_u *)v51 = v44;
                    *(ptr_u *)v43 = v52;
                    v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v53 = ((struct s_1412a0270_34 *)(*(ptr_u *)a1));
                    if (*(uint16_u *)(((char *)(v46)) + ((uint64_t)v52->f0x82_16 << 3) + 2) < *(uint16_u *)(((char *)(v46)) + ((uint64_t)v53->f0x82_16 << 3) + 2)) {
                        *(ptr_u *)v43 = v53;
                        *(ptr_u *)a1 = v52;
                        v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    }
                }
                v54 = ((struct s_1412a0270_34 *)(*(ptr_u *)v29));
                v55 = -v45;
                v56 = ((struct s_1412a0270_34 *)(*(ptr_u *)(((char *)(v29)) - v42)));
                v57 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v54->f0x82_16 << 3) + 2);
                if (v57 >= *(uint16_u *)(((char *)(v46)) + ((uint64_t)v56->f0x82_16 << 3) + 2)) {
                    v58 = v57;
                } else {
                    *(ptr_u *)v29 = v56;
                    *(ptr_u *)(((char *)(v29)) + (v55 << 3)) = v54;
                    v54 = ((struct s_1412a0270_34 *)(*(ptr_u *)v29));
                    v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v58 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v54->f0x82_16 << 3) + 2);
                }
                v59 = ((char *)(v29)) + v42;
                v60 = ((struct s_1412a0270_34 *)(*(ptr_u *)v59));
                if (*(uint16_u *)(((char *)(v46)) + ((uint64_t)v60->f0x82_16 << 3) + 2) < v58) {
                    *(ptr_u *)v59 = v54;
                    *(ptr_u *)v29 = v60;
                    v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v61 = ((char *)(v29)) + (v55 << 3);
                    v62 = ((struct s_1412a0270_34 *)(*(ptr_u *)v61));
                    if (*(uint16_u *)(((char *)(v46)) + ((uint64_t)v60->f0x82_16 << 3) + 2) < *(uint16_u *)(((char *)(v46)) + ((uint64_t)v62->f0x82_16 << 3) + 2)) {
                        *(ptr_u *)v29 = v62;
                        *(ptr_u *)v61 = v60;
                        v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    }
                }
                v63 = ((char *)(v28)) + (v55 << 3);
                v64 = ((struct s_1412a0270_34 *)(*(ptr_u *)v63));
                v65 = -(v45 << 1);
                v66 = ((struct s_1412a0270_34 *)(*(ptr_u *)(((char *)(v28)) - v50)));
                v67 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v64->f0x82_16 << 3) + 2);
                if (v67 >= *(uint16_u *)(((char *)(v46)) + ((uint64_t)v66->f0x82_16 << 3) + 2)) {
                    v68 = v67;
                } else {
                    *(ptr_u *)v63 = v66;
                    *(ptr_u *)(((char *)(v28)) + (v65 << 3)) = v64;
                    v64 = ((struct s_1412a0270_34 *)(*(ptr_u *)v63));
                    v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v68 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v64->f0x82_16 << 3) + 2);
                }
                v69 = ((struct s_1412a0270_34 *)(*(ptr_u *)v28));
                if (*(uint16_u *)(((char *)(v46)) + ((uint64_t)v69->f0x82_16 << 3) + 2) < v68) {
                    *(ptr_u *)v28 = v64;
                    *(ptr_u *)v63 = v69;
                    v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v70 = ((char *)(v28)) + (v65 << 3);
                    v71 = ((struct s_1412a0270_34 *)(*(ptr_u *)v70));
                    if (*(uint16_u *)(((char *)(v46)) + ((uint64_t)v69->f0x82_16 << 3) + 2) < *(uint16_u *)(((char *)(v46)) + ((uint64_t)v71->f0x82_16 << 3) + 2)) {
                        *(ptr_u *)v63 = v71;
                        *(ptr_u *)v70 = v69;
                        v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    }
                }
                v72 = ((struct s_1412a0270_34 *)(*(ptr_u *)v29));
                v73 = ((struct s_1412a0270_34 *)(*(ptr_u *)v43));
                v74 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v72->f0x82_16 << 3) + 2);
                if (v74 >= *(uint16_u *)(((char *)(v46)) + ((uint64_t)v73->f0x82_16 << 3) + 2)) {
                    v75 = v74;
                } else {
                    *(ptr_u *)v29 = v73;
                    *(ptr_u *)v43 = v72;
                    v72 = ((struct s_1412a0270_34 *)(*(ptr_u *)v29));
                    v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v75 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v72->f0x82_16 << 3) + 2);
                }
                v76 = ((struct s_1412a0270_34 *)(*(ptr_u *)v63));
                if (*(uint16_u *)(((char *)(v46)) + ((uint64_t)v76->f0x82_16 << 3) + 2) >= v75) {
                    v37 = v29;
                } else {
                    *(ptr_u *)v63 = v72;
                    *(ptr_u *)v29 = v76;
                    v77 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v78 = ((struct s_1412a0270_34 *)(*(ptr_u *)v43));
                    if (*(uint16_u *)(((char *)(v77)) + ((uint64_t)v76->f0x82_16 << 3) + 2) >= *(uint16_u *)(((char *)(v77)) + ((uint64_t)v78->f0x82_16 << 3) + 2)) {
                        v37 = v29;
                    } else {
                        *(ptr_u *)v29 = v78;
                        *(ptr_u *)v43 = v76;
                        v37 = v29;
                    }
                }
            }
            while ((uint64_t)v37 > (uint64_t)a1) {
                v79 = ((char *)(v37)) - 8;
                v80 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                if (*(uint16_u *)(((char *)(v80)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)v37 + 130) << 3) + 2) != *(uint16_u *)(((char *)(v80)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)v79 + 130) << 3) + 2)) break;
                v37 = v79;
            }
            v81 = ((char *)(v29)) + 8;
            while ((uint64_t)v81 < (uint64_t)a2) {
                v82 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                if (*(uint16_u *)(((char *)(v82)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)v37 + 130) << 3) + 2) != *(uint16_u *)(((char *)(v82)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)v81 + 130) << 3) + 2)) break;
                v81 = ((char *)(v81)) + 8;
            }
            v83 = v81;
            v84 = v37;
            for (;;) {
                if ((uint64_t)v81 < (uint64_t)a2) {
                    v85 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v86 = *(uint16_u *)(((char *)(v85)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)v37 + 130) << 3) + 2);
                    v87 = ((struct s_1412a0270_34 *)(*(ptr_u *)v81));
                    v88 = *(uint16_u *)(((char *)(v85)) + ((uint64_t)v87->f0x82_16 << 3) + 2);
                    if (v86 >= v88) {
                        if (v86 > v88) goto L_1412a41aa;
                        if (v81 != v83) {
                            v89 = *(uint64_u *)v83;
                            *(ptr_u *)v83 = v87;
                            *(uint64_u *)v81 = v89;
                        }
                        v83 = ((char *)(v83)) + 8;
                    }
                    v81 = ((char *)(v81)) + 8;
                    continue;
                }
            L_1412a41aa:
                if ((uint64_t)v84 <= (uint64_t)a1) {
                    v90 = v84;
                } else {
                    do {
                        v90 = ((char *)(v84)) - 8;
                        v91 = ((struct s_1412a0270_34 *)(*(ptr_u *)v90));
                        v92 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                        v93 = *(uint16_u *)(((char *)(v92)) + ((uint64_t)v91->f0x82_16 << 3) + 2);
                        v94 = *(uint16_u *)(((char *)(v92)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)v37 + 130) << 3) + 2);
                        if (v93 >= v94) {
                            if (v93 > v94) {
                                v90 = v84;
                                goto L_b52;
                            }
                            v95 = ((char *)(v37)) - 8;
                            if (v84 == v37) {
                                v37 = v95;
                            } else {
                                v96 = *(uint64_u *)v95;
                                *(ptr_u *)v95 = v91;
                                *(uint64_u *)v90 = v96;
                                v37 = v95;
                            }
                        }
                        v84 = v90;
                    } while ((uint64_t)v84 > (uint64_t)a1);
                }
            L_b52:
                if (v81 == a2 && v90 == a1) break;
                if (v90 == a1) {
                    v97 = *(uint64_u *)v37;
                    if (v83 != v81) {
                        *(uint64_u *)v37 = *(uint64_u *)v83;
                        *(uint64_u *)v83 = v97;
                        v97 = *(uint64_u *)v37;
                    }
                    *(uint64_u *)v37 = *(uint64_u *)v81;
                    *(uint64_u *)v81 = v97;
                    v81 = ((char *)(v81)) + 8;
                    v37 = ((char *)(v37)) + 8;
                    v83 = ((char *)(v83)) + 8;
                    v84 = v90;
                } else {
                    v84 = ((char *)(v90)) - 8;
                    if (v81 == a2) {
                        v98 = ((char *)(v37)) - 8;
                        v99 = *(uint64_u *)v98;
                        if (v90 != v37) {
                            v100 = *(uint64_u *)v84;
                            *(uint64_u *)v84 = v99;
                            *(uint64_u *)v98 = v100;
                            v99 = v100;
                        }
                        v83 = ((char *)(v83)) - 8;
                        *(uint64_u *)v98 = *(uint64_u *)v83;
                        *(uint64_u *)v83 = v99;
                        v37 = v98;
                    } else {
                        v101 = *(uint64_u *)v81;
                        *(uint64_u *)v81 = *(uint64_u *)v84;
                        *(uint64_u *)v84 = v101;
                        v81 = ((char *)(v81)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v37 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v83)) {
                sub_1412a3d00(v83, a2, a3, a4);
                v2 = v37;
                a2 = v37;
                v83 = a1;
            } else {
                sub_1412a3d00(a1, v37, a3, a4);
                v2 = a2;
                a1 = v83;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v83;
    }
    if (a1 == a2) {
        return;
    }
    v102 = ((char *)(a1)) + 8;
    if (v102 == a2) {
        return;
    }
    v103 = a1;
    do {
        v104 = ((struct s_1412a0270_34 *)(*(ptr_u *)(((char *)(v103)) + 8)));
        v105 = *(ptr_u *)(a4->f0x2f8_64 + 8);
        v106 = *(uint16_u *)(((char *)(v105)) + ((uint64_t)v104->f0x82_16 << 3) + 2);
        if (v106 >= *(uint16_u *)(((char *)(v105)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1 + 130) << 3) + 2)) {
            v107 = ((struct s_1412a0270_34 *)(*(ptr_u *)(((char *)(v102)) - 8)));
            if (v106 >= *(uint16_u *)(((char *)(v105)) + ((uint64_t)v107->f0x82_16 << 3) + 2)) {
                v108 = v102;
            } else {
                v108 = v102;
                do {
                    *(ptr_u *)v108 = v107;
                    v109 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v107 = ((struct s_1412a0270_34 *)(*(ptr_u *)(((char *)(v108)) - 16)));
                    v108 = ((char *)(v108)) - 8;
                } while (*(uint16_u *)(((char *)(v109)) + ((uint64_t)v104->f0x82_16 << 3) + 2) < *(uint16_u *)(((char *)(v109)) + ((uint64_t)v107->f0x82_16 << 3) + 2));
            }
        } else {
            sub_140301860(a1, v102, ((char *)(v103)) + 16);
            v108 = a1;
        }
        *(ptr_u *)v108 = v104;
        v110 = ((char *)(v102)) + 8;
        v103 = v102;
        v102 = v110;
    } while (v102 != a2);
    return;
}
