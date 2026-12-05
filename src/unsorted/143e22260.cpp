#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e22260.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140040120.h"
#include "unsorted/140057650.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14006a9c0.h"
#include "unsorted/1400bad30.h"
#include "unsorted/14011f640.h"
#include "unsorted/140155cf0.h"
#include "unsorted/1401808c0.h"
#include "unsorted/1402264d0.h"
#include "unsorted/14032aaa0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14087d240.h"
#include "unsorted/1409cd730.h"
#include "unsorted/140a02000.h"
#include "unsorted/140a03670.h"
#include "unsorted/140a03e40.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/1410161a0.h"
#include "unsorted/1417465d0.h"
#include "unsorted/141956c40.h"
#include "unsorted/141bc6450.h"
#include "unsorted/141bc6500.h"
#include "unsorted/141bc6ee0.h"
#include "unsorted/141bc7f80.h"
#include "unsorted/141c349b0.h"
#include "unsorted/141c34b00.h"
#include "unsorted/141ca01b0.h"
#include "unsorted/141d81d60.h"
#include "unsorted/141de9210.h"
#include "unsorted/141ed0060.h"
#include "unsorted/141faa620.h"
#include "unsorted/14209e620.h"
#include "unsorted/14209e9b0.h"
#include "unsorted/1422210c0.h"
#include "unsorted/14259c150.h"
#include "unsorted/14259c2b0.h"
#include "unsorted/1427717f0.h"
#include "unsorted/1427ca870.h"
#include "unsorted/143507f80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fefc30.h"
#include "unsorted/14512ab80.h"
#include "unsorted/14512ad40.h"
#include "unsorted/14544a0e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1458ae0a0.h"
#include "unsorted/1458ae150.h"

void sub_143e22260(void)
{
    ((struct class_14655a238 *)((struct class_14655a238 *)&g_14ab566b0))->dtor(); return;
}

void sub_143e22270(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1498d49e0 = (void *)&g_1461cf6b0;
    v1 = *(uint64_u *)&g_1498d4aa8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_1498d4aa8 = 0;
    ((struct class_14655b860 *)((struct class_14655b860 *)&g_1498d49e0))->dtor(); return;
}

struct class_14659e650 *sub_143e222b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c57500));
}

void sub_143e222c0(void)
{
    struct class_14655bc60 *v1;

    v1 = (struct class_14655bc60 *)sub_144d9c160(48);
    if (v1 != NULL) {
        v1->f0x28_8 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_14655bc60_vtbl *)((void *)&g_14655bc60));
    }
    return;
}

struct class_14659e650 *class_14655bc60__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c57408));
}

void sub_143e22310(struct s_143e22310_0 *a1, struct s_143e22310_1 *a2, uint64_t a3)
{
    uint128_t xmm9;
    struct s_143e22310_0 *v1;
    uint32_t v2, v4, v12, v22, v32, v40, v45, v50, v66, v67, v68, v72, v101, v111;
    uint8_t v3;
    uint64_t v5, v8, v10, v16, v18, v20, v23, v28, v30, v36, v38, v43, v46, v62, v64, v69, v70, v71, v73,
        v78, v79, v83, v86, v97, v99, v103, v107, v109, v113;
    uint16_t v6, v14, v26, v34, v95, v105, v115;
    struct s_143e22310_33 *v7, *v9, *v24, *v116;
    void *v11, *v21, *v25, *v31, *v33, *v39, *v41, *v42, *v44, *v47, *v63, *v65, *v82, *v84, *v100, *v102,
        *v104, *v110, *v112, *v114;
    struct s_143e22310_34 *v13;
    struct s_143e22310_32 *v15, *v17, *v19, *v27, *v29, *v35, *v37, *v96, *v98, *v106, *v108;
    v256_t v48, v49, v60, v61, v74, v75, v76, v77, v80, v81, v85, v87, v88, v89, v90, v91, v92, v94;
    uint128_t v51, v52, v53, v54, v55, v56, v57, v58, v59, v93;
    int32_t v117, v119;
    bool v118;
    uint8_t local_c9;
    uint64_t local_c8;

    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = a1;
    v2 = 0;
    v3 = a3;
    do {
        v4 = *(uint32_u *)(v1->f0x8_64 + (uint64_t)v2 * 24);
        v5 = sub_14006a9c0(v4);
        if ((uint32_t)v5 != 2) {
            v6 = a2->f0x10_16;
            if (v6 != 0) {
                v7 = (struct s_143e22310_33 *)a2->f0x8_64;
                v8 = v6;
                v9 = v7;
                do {
                    v10 = v8 >> 1;
                    v11 = ((char *)((void *)v9)) + ((v10 + (v8 & 0xfffffffffffffffe)) << 3);
                    v12 = *(uint32_u *)v11;
                    v8 = v12 >= v4 ? v10 : ~v10 + v8;
                    v9 = (struct s_143e22310_33 *)(v12 < v4 ? (uint64_t)v11 + 24 : (uint64_t)v9);
                } while ((int64_t)v8 > 0);
                if ((uint64_t)v9 != (uint64_t)v7 + (uint64_t)v6 * 24 && v9->f0x0_32 == v4) {
                    v13 = ((struct s_140003fc0_0 *)(((char *)((void *)v9)) + 8));
                    goto L_b29;
                }
            }
            v14 = a1->f0x10_16;
            if (a1->f0x0_8 == 0) {
                if (v14 == 0) {
                    v13 = NULL;
                    goto L_b29;
                }
                v15 = (struct s_143e22310_32 *)a1->f0x8_64;
                v16 = 0;
                while (*(uint32_u *)(((char *)((void *)v15)) + v16) != v4) {
                    v16 = v16 + 24;
                    if ((uint64_t)((uint32_t)v14 << 3) * 3 == v16) {
                        v13 = NULL;
                        goto L_b29;
                    }
                }
            } else {
                if (v14 == 0) {
                    v13 = NULL;
                    goto L_b29;
                }
                v17 = (struct s_143e22310_32 *)a1->f0x8_64;
                v18 = v14;
                v19 = v17;
                do {
                    v20 = v18 >> 1;
                    v21 = ((char *)((void *)v19)) + ((v20 + (v18 & 0xfffffffffffffffe)) << 3);
                    v22 = *(uint32_u *)v21;
                    v18 = v22 >= v4 ? v20 : ~v20 + v18;
                    v19 = (struct s_143e22310_32 *)(v22 < v4 ? (uint64_t)v21 + 24 : (uint64_t)v19);
                } while ((int64_t)v18 > 0);
                if ((uint64_t)v19 == (uint64_t)v17 + (uint64_t)v14 * 24) {
                    v13 = NULL;
                    goto L_b29;
                }
                if (v19->f0x0_32 != v4) {
                    v13 = NULL;
                    goto L_b29;
                }
            }
            a2->f0x0_8 = 0;
            if (v6 != a2->f0x12_16) {
                v23 = v6;
            } else {
                sub_14259c150(((struct s_140145b90_0 *)(((char *)((void *)a2)) + 8)), (uint64_t)v6 + 16, v6);
                v23 = a2->f0x10_16;
                v5 = (uint32_t)v5;
            }
            v24 = (struct s_143e22310_33 *)a2->f0x8_64;
            a2->f0x10_16 = v23 + 1;
            v25 = ((char *)((void *)v24)) + (uint64_t)(uint16_t)v23 * 24;
            *(uint32_u *)v25 = v4;
            *(uint32_u *)(((char *)(v25)) + 12) = 0;
            v13 = ((struct s_140003fc0_0 *)(((char *)(v25)) + 8));
        L_b29:
            if (((v13->f0x4_32 != 0) | v3) == 0) {
                v26 = a1->f0x10_16;
                if (v26 != 0) {
                    v27 = (struct s_143e22310_32 *)a1->f0x8_64;
                    v28 = v26;
                    v29 = v27;
                    do {
                        v30 = v28 >> 1;
                        v31 = ((char *)((void *)v29)) + ((v30 + (v28 & 0xfffffffffffffffe)) << 3);
                        v32 = *(uint32_u *)v31;
                        v28 = v32 >= v4 ? v30 : ~v30 + v28;
                        v29 = (struct s_143e22310_32 *)(v32 < v4 ? (uint64_t)v31 + 24 : (uint64_t)v29);
                    } while ((int64_t)v28 > 0);
                    if ((uint64_t)v29 != (uint64_t)v27 + (uint64_t)v26 * 24 && v29->f0x0_32 == v4) {
                        v33 = (void *)v29->f0x10_64;
                        sub_14259c2b0(v13, ((void *)(v13->f0x8_64)), v33, ((char *)(v33)) + ((uint64_t)v29->f0xc_32 << 2));
                        v5 = (uint32_t)v5;
                    }
                }
            }
            if ((uint32_t)v5 == 3) {
                v34 = a1->f0x10_16;
                if (v34 != 0) {
                    v35 = (struct s_143e22310_32 *)a1->f0x8_64;
                    v36 = v34;
                    v37 = v35;
                    do {
                        v38 = v36 >> 1;
                        v39 = ((char *)((void *)v37)) + ((v38 + (v36 & 0xfffffffffffffffe)) << 3);
                        v40 = *(uint32_u *)v39;
                        v36 = v40 >= v4 ? v38 : ~v38 + v36;
                        v37 = (struct s_143e22310_32 *)(v40 < v4 ? (uint64_t)v39 + 24 : (uint64_t)v37);
                    } while ((int64_t)v36 > 0);
                    if ((uint64_t)v37 != (uint64_t)v35 + (uint64_t)v34 * 24 && v37->f0x0_32 == v4) {
                        v41 = (void *)v37->f0x10_64;
                        sub_14259c2b0(v13, ((void *)(((uint64_t)v13->f0x4_32 << 2) + v13->f0x8_64)), v41, ((char *)(v41)) + ((uint64_t)v37->f0xc_32 << 2));
                        v42 = (void *)v13->f0x8_64;
                        v43 = v13->f0x4_32;
                        sub_1417465d0(v42, ((char *)(v42)) + (v43 << 2), v43);
                        v44 = (void *)v13->f0x8_64;
                        v45 = v13->f0x4_32;
                        local_c9 = v3;
                        v46 = (uint64_t)v45 << 2;
                        v47 = ((char *)(v44)) + v46;
                        if (v45 == 0) {
                            v48 = concat256_128(__clobbered_ymm9h, xmm9);
                            v49 = v_eq32x8(v48, v48);
                            v50 = 0;
                            xmm9 = trunc128_256(v49);
                            v51 = 0;
                            v52 = u128(0x8000000000000000, 0x8000000000000000);
                            v53 = u128(0x8000000000000000, 0x8000000000000000);
                            v54 = 0;
                            v55 = extract128_256(v49, 128);
                            v56 = u128(0x1, 0x0);
                            v57 = u128(0x3, 0x2);
                            v58 = u128(0x5, 0x4);
                            v59 = u128(0x7, 0x6);
                        } else {
                            v60 = concat256_128(__clobbered_ymm9h, xmm9);
                            v61 = v_eq32x8(v60, v60);
                            v62 = v46 - 4;
                            v63 = ((char *)(v44)) - 4;
                            v64 = 8;
                            for (;;) {
                                if (v62 == 0) {
                                    v50 = v45;
                                    xmm9 = trunc128_256(v61);
                                    v51 = 0;
                                    v52 = u128(0x8000000000000000, 0x8000000000000000);
                                    v53 = u128(0x8000000000000000, 0x8000000000000000);
                                    v54 = 0;
                                    v55 = extract128_256(v61, 128);
                                    v56 = u128(0x1, 0x0);
                                    v57 = u128(0x3, 0x2);
                                    v58 = u128(0x5, 0x4);
                                    v59 = u128(0x7, 0x6);
                                    goto L_b72;
                                }
                                v65 = ((char *)(v63)) + 4;
                                v66 = *(uint32_u *)v65;
                                if (v66 != *(uint32_u *)(((char *)(v63)) + 8)) {
                                    v62 = v62 - 4;
                                    v63 = v65;
                                    v64 = v64 + 4;
                                } else {
                                    break;
                                }
                            }
                            if ((uint64_t)v63 + 12 == (uint64_t)v47) {
                                v50 = v45;
                                v47 = ((char *)(v65)) + 4;
                                xmm9 = trunc128_256(v61);
                                v51 = 0;
                                v52 = u128(0x8000000000000000, 0x8000000000000000);
                                v53 = u128(0x8000000000000000, 0x8000000000000000);
                                v54 = 0;
                                v55 = extract128_256(v61, 128);
                                v56 = u128(0x1, 0x0);
                                v57 = u128(0x3, 0x2);
                                v58 = u128(0x5, 0x4);
                                v59 = u128(0x7, 0x6);
                            } else {
                                v67 = v66;
                                do {
                                    v68 = *(uint32_u *)(((char *)(v44)) + v64);
                                    if (v67 != v68) {
                                        v65 = ((char *)(v65)) + 4;
                                        *(uint32_u *)v65 = v68;
                                    }
                                    v64 = v64 + 4;
                                    v67 = v68;
                                } while (v46 != v64);
                                v44 = (void *)v13->f0x8_64;
                                v50 = v13->f0x4_32;
                                v47 = ((char *)(v65)) + 4;
                                xmm9 = trunc128_256(v61);
                                v51 = 0;
                                v52 = u128(0x8000000000000000, 0x8000000000000000);
                                v53 = u128(0x8000000000000000, 0x8000000000000000);
                                v54 = 0;
                                v55 = extract128_256(v61, 128);
                                v56 = u128(0x1, 0x0);
                                v57 = u128(0x3, 0x2);
                                v58 = u128(0x5, 0x4);
                                v59 = u128(0x7, 0x6);
                            }
                        }
                    L_b72:
                        v69 = (uint64_t)v47 - (uint64_t)v44;
                        v70 = v69 >> 2;
                        local_c8 = v70;
                        if (v50 >= (uint32_t)(v69 >> 2)) {
                            v13->f0x4_32 = (uint32_t)(v69 >> 2);
                            v3 = v3;
                        } else {
                            v71 = (uint32_t)(v69 >> 2);
                            if (v13->f0x0_32 < (uint32_t)(v69 >> 2)) {
                                v44 = (void *)sub_144d9c140(4, v71 << 2);
                                v72 = v13->f0x4_32;
                                if (v72 != 0) {
                                    memcpy(v44, ((void *)(v13->f0x8_64)), (uint64_t)v72 << 2);
                                }
                                v73 = v13->f0x8_64;
                                v74 = concat256_128(__clobbered_ymm9h, xmm9);
                                v75 = v_eq32x8(v74, v74);
                                if (v73 != 0) {
                                    sub_144d9c130(v73);
                                    v76 = concat256_128(__clobbered_ymm9h, trunc128_256(v75));
                                    v77 = v_eq32x8(v76, v76);
                                    xmm9 = trunc128_256(v77);
                                    v55 = extract128_256(v77, 128);
                                } else {
                                    xmm9 = trunc128_256(v75);
                                    v55 = extract128_256(v75, 128);
                                }
                                v13->f0x8_64 = (uint64_t)v44;
                                v13->f0x0_32 = (uint32_t)(v69 >> 2);
                                v50 = v13->f0x4_32;
                                v52 = u128(0x8000000000000000, 0x8000000000000000);
                                v53 = u128(0x8000000000000000, 0x8000000000000000);
                                v51 = 0;
                                v54 = 0;
                                v56 = u128(0x1, 0x0);
                                v57 = u128(0x3, 0x2);
                                v58 = u128(0x5, 0x4);
                                v59 = u128(0x7, 0x6);
                            }
                            if (v50 == (uint32_t)(v69 >> 2)) {
                                v13->f0x4_32 = (uint32_t)(v69 >> 2);
                                v3 = v3;
                            } else {
                                v78 = (uint64_t)v50 << 2;
                                v79 = (v71 << 2) - v78 - 4;
                                v80 = concat256_128(v53, v52);
                                v81 = or256(v80, v_lshr64x4(v_shuffle64x4(zext256_64(v79), zext256_64(v79), 0, 0, 0, 0), 2));
                                v82 = ((char *)(v44)) + v78;
                                v83 = 0;
                                do {
                                    v84 = ((char *)(v82)) + 28;
                                    v85 = concat256_128(v54, v51);
                                    v86 = v83 + 8;
                                    v87 = v_shuffle64x4(zext256_64(v83), zext256_64(v83), 0, 0, 0, 0);
                                    v88 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v82 + 24), (uint128_t)(uint64_t)v84, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v82 + 16), (uint128_t)((uint64_t)v82 + 20), 0, 2)), v85)), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v82 + 8), (uint128_t)((uint64_t)v82 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v82, (uint128_t)((uint64_t)v82 + 4), 0, 2)), v85)));
                                    v89 = concat256_128(v55, xmm9);
                                    v90 = xor256(v89, v_shuffle64x4(v88, v88, 0, 2, 1, 3));
                                    v91 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v80, or256(v87, concat256_128(v59, v58))), v81)), v_truncsats32to16x8(v_sgt64x4(xor256(v80, or256(v87, concat256_128(v57, v56))), v81)));
                                    v92 = xor256(v89, v_shuffle64x4(v91, v91, 0, 2, 1, 3));
                                    v93 = (((uint128_t)v_truncsats32to16x4(extract128_256(v92, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v92))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v90, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v90)));
                                    v94 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v93, v93, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v82,   trunc128_256(v94),   v51,   extract128_256(v94, 128),   v54);
                                    v82 = ((char *)(v82)) + 32;
                                    v83 = v86;
                                } while ((((v79 >> 2) + 8) & 0xfffffffffffffff8) != v83);
                                v13->f0x4_32 = (uint32_t)(v69 >> 2);
                                v3 = v3;
                            }
                        }
                    }
                }
            } else if ((uint32_t)v5 == 1) {
                if (v3 != 0) {
                    v95 = a1->f0x10_16;
                    if (v95 != 0) {
                        v96 = (struct s_143e22310_32 *)a1->f0x8_64;
                        v97 = v95;
                        v98 = v96;
                        do {
                            v99 = v97 >> 1;
                            v100 = ((char *)((void *)v98)) + ((v99 + (v97 & 0xfffffffffffffffe)) << 3);
                            v101 = *(uint32_u *)v100;
                            v97 = v101 >= v4 ? v99 : ~v99 + v97;
                            v98 = (struct s_143e22310_32 *)(v101 < v4 ? (uint64_t)v100 + 24 : (uint64_t)v98);
                        } while ((int64_t)v97 > 0);
                        if ((uint64_t)v98 != (uint64_t)v96 + (uint64_t)v95 * 24 && v98->f0x0_32 == v4) {
                            v13->f0x4_32 = 0;
                            v102 = (void *)v98->f0x10_64;
                            v103 = v98->f0xc_32;
                            v104 = (void *)v13->f0x8_64;
                            sub_14259c2b0(v13, v104, v102, ((char *)(v102)) + (v103 << 2));
                        }
                    }
                }
            } else if ((uint32_t)v5 == 0 && v3 != 0) {
                v105 = a1->f0x10_16;
                if (v105 != 0) {
                    v106 = (struct s_143e22310_32 *)a1->f0x8_64;
                    v107 = v105;
                    v108 = v106;
                    do {
                        v109 = v107 >> 1;
                        v110 = ((char *)((void *)v108)) + ((v109 + (v107 & 0xfffffffffffffffe)) << 3);
                        v111 = *(uint32_u *)v110;
                        v107 = v111 >= v4 ? v109 : ~v109 + v107;
                        v108 = (struct s_143e22310_32 *)(v111 < v4 ? (uint64_t)v110 + 24 : (uint64_t)v108);
                    } while ((int64_t)v107 > 0);
                    if ((uint64_t)v108 != (uint64_t)v106 + (uint64_t)v105 * 24 && v108->f0x0_32 == v4) {
                        v112 = (void *)v108->f0x10_64;
                        v113 = v108->f0xc_32;
                        v114 = (void *)(((uint64_t)v13->f0x4_32 << 2) + v13->f0x8_64);
                        sub_14259c2b0(v13, v114, v112, ((char *)(v112)) + (v113 << 2));
                    }
                }
            }
        }
        if (a2->f0x0_8 != 0) goto continue_b7;
        v115 = a2->f0x10_16;
        if (v115 != 0) {
            v116 = (struct s_143e22310_33 *)a2->f0x8_64;
            sub_141c34b00(v116, ((struct s_1409cd730_0 *)(((char *)((void *)v116)) + (uint64_t)v115 * 24)), v115);
        }
        a2->f0x0_8 = 1;
    continue_b7:
        v117 = v2 + 1;
        v118 = v117 >= v1->f0x10_16;
        v119 = v118 ? 0 : v117;
        v1 = v118 ? NULL : v1;
        v2 = v119;
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

void sub_143e22a80(struct s_143e22a80_0 *a1, struct s_143e22a80_1 *a2, uint64_t a3)
{
    struct s_143e22a80_0 *v1;
    uint32_t v2, v4, v12, v22, v32, v40, v45, v48, v53, v55, v56, v59, v68, v78;
    uint8_t v3;
    uint64_t v5, v8, v10, v16, v18, v20, v23, v28, v30, v36, v38, v43, v44, v46, v49, v51, v54, v57, v61,
        v64, v66, v70, v74, v76, v80;
    uint16_t v6, v14, v26, v34, v62, v72, v82;
    struct s_143e22a80_33 *v7, *v9, *v24, *v83;
    void *v11, *v21, *v25, *v31, *v33, *v39, *v41, *v42, *v47, *v50, *v52, *v58, *v60, *v67, *v69, *v71,
        *v77, *v79, *v81;
    struct s_143e22a80_34 *v13;
    struct s_143e22a80_32 *v15, *v17, *v19, *v27, *v29, *v35, *v37, *v63, *v65, *v73, *v75;
    int32_t v84, v86;
    bool v85;
    uint8_t local_49;

    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = a1;
    v2 = 0;
    v3 = a3;
    do {
        v4 = *(uint32_u *)(v1->f0x8_64 + (uint64_t)v2 * 24);
        v5 = sub_14006a9c0(v4);
        if ((uint32_t)v5 != 2) {
            v6 = a2->f0x10_16;
            if (v6 != 0) {
                v7 = (struct s_143e22a80_33 *)a2->f0x8_64;
                v8 = v6;
                v9 = v7;
                do {
                    v10 = v8 >> 1;
                    v11 = ((char *)((void *)v9)) + ((v10 + (v8 & 0xfffffffffffffffe)) << 3);
                    v12 = *(uint32_u *)v11;
                    v8 = v12 >= v4 ? v10 : ~v10 + v8;
                    v9 = (struct s_143e22a80_33 *)(v12 < v4 ? (uint64_t)v11 + 24 : (uint64_t)v9);
                } while ((int64_t)v8 > 0);
                if ((uint64_t)v9 != (uint64_t)v7 + (uint64_t)v6 * 24 && v9->f0x0_32 == v4) {
                    v13 = ((struct s_140003fc0_0 *)(((char *)((void *)v9)) + 8));
                    goto L_b29;
                }
            }
            v14 = a1->f0x10_16;
            if (a1->f0x0_8 == 0) {
                if (v14 == 0) {
                    v13 = NULL;
                    goto L_b29;
                }
                v15 = (struct s_143e22a80_32 *)a1->f0x8_64;
                v16 = 0;
                while (*(uint32_u *)(((char *)((void *)v15)) + v16) != v4) {
                    v16 = v16 + 24;
                    if ((uint64_t)((uint32_t)v14 << 3) * 3 == v16) {
                        v13 = NULL;
                        goto L_b29;
                    }
                }
            } else {
                if (v14 == 0) {
                    v13 = NULL;
                    goto L_b29;
                }
                v17 = (struct s_143e22a80_32 *)a1->f0x8_64;
                v18 = v14;
                v19 = v17;
                do {
                    v20 = v18 >> 1;
                    v21 = ((char *)((void *)v19)) + ((v20 + (v18 & 0xfffffffffffffffe)) << 3);
                    v22 = *(uint32_u *)v21;
                    v18 = v22 >= v4 ? v20 : ~v20 + v18;
                    v19 = (struct s_143e22a80_32 *)(v22 < v4 ? (uint64_t)v21 + 24 : (uint64_t)v19);
                } while ((int64_t)v18 > 0);
                if ((uint64_t)v19 == (uint64_t)v17 + (uint64_t)v14 * 24) {
                    v13 = NULL;
                    goto L_b29;
                }
                if (v19->f0x0_32 != v4) {
                    v13 = NULL;
                    goto L_b29;
                }
            }
            a2->f0x0_8 = 0;
            if (v6 != a2->f0x12_16) {
                v23 = v6;
            } else {
                sub_142774ea0(((struct s_142774ea0_0 *)(((char *)((void *)a2)) + 8)), (uint64_t)v6 + 16, v6);
                v23 = a2->f0x10_16;
                v5 = (uint32_t)v5;
            }
            v24 = (struct s_143e22a80_33 *)a2->f0x8_64;
            a2->f0x10_16 = v23 + 1;
            v25 = ((char *)((void *)v24)) + (uint64_t)(uint16_t)v23 * 24;
            *(uint32_u *)v25 = v4;
            *(uint32_u *)(((char *)(v25)) + 12) = 0;
            v13 = ((struct s_140003fc0_0 *)(((char *)(v25)) + 8));
        L_b29:
            if (((v13->f0x4_32 != 0) | v3) == 0) {
                v26 = a1->f0x10_16;
                if (v26 != 0) {
                    v27 = (struct s_143e22a80_32 *)a1->f0x8_64;
                    v28 = v26;
                    v29 = v27;
                    do {
                        v30 = v28 >> 1;
                        v31 = ((char *)((void *)v29)) + ((v30 + (v28 & 0xfffffffffffffffe)) << 3);
                        v32 = *(uint32_u *)v31;
                        v28 = v32 >= v4 ? v30 : ~v30 + v28;
                        v29 = (struct s_143e22a80_32 *)(v32 < v4 ? (uint64_t)v31 + 24 : (uint64_t)v29);
                    } while ((int64_t)v28 > 0);
                    if ((uint64_t)v29 != (uint64_t)v27 + (uint64_t)v26 * 24 && v29->f0x0_32 == v4) {
                        v33 = (void *)v29->f0x10_64;
                        sub_143e230f0(v13, ((void *)(v13->f0x8_64)), v33, ((char *)(v33)) + ((uint64_t)v29->f0xc_32 << 2));
                        v5 = (uint32_t)v5;
                    }
                }
            }
            if ((uint32_t)v5 == 3) {
                v34 = a1->f0x10_16;
                if (v34 != 0) {
                    v35 = (struct s_143e22a80_32 *)a1->f0x8_64;
                    v36 = v34;
                    v37 = v35;
                    do {
                        v38 = v36 >> 1;
                        v39 = ((char *)((void *)v37)) + ((v38 + (v36 & 0xfffffffffffffffe)) << 3);
                        v40 = *(uint32_u *)v39;
                        v36 = v40 >= v4 ? v38 : ~v38 + v36;
                        v37 = (struct s_143e22a80_32 *)(v40 < v4 ? (uint64_t)v39 + 24 : (uint64_t)v37);
                    } while ((int64_t)v36 > 0);
                    if ((uint64_t)v37 != (uint64_t)v35 + (uint64_t)v34 * 24 && v37->f0x0_32 == v4) {
                        v41 = (void *)v37->f0x10_64;
                        sub_143e230f0(v13, ((void *)(((uint64_t)v13->f0x4_32 << 2) + v13->f0x8_64)), v41, ((char *)(v41)) + ((uint64_t)v37->f0xc_32 << 2));
                        v42 = (void *)v13->f0x8_64;
                        v43 = v13->f0x4_32;
                        sub_14352db80(v42, ((char *)(v42)) + (v43 << 2), v43);
                        v44 = v13->f0x8_64;
                        v45 = v13->f0x4_32;
                        v46 = (uint64_t)v45 << 2;
                        v47 = (void *)(v44 + v46);
                        if (v45 == 0) {
                            v48 = 0;
                        } else {
                            local_49 = v3;
                            v49 = v46 - 4;
                            v50 = (void *)(v44 - 4);
                            v51 = 8;
                            for (;;) {
                                if (v49 == 0) {
                                    v48 = v45;
                                    v3 = v3;
                                    goto L_b74;
                                }
                                v52 = ((char *)(v50)) + 4;
                                v53 = *(uint32_u *)v52;
                                v54 = v51 + 4;
                                if (v53 != *(uint32_u *)(((char *)(v50)) + 8)) {
                                    v49 = v49 - 4;
                                    v50 = v52;
                                    v51 = v54;
                                } else {
                                    break;
                                }
                            }
                            if ((uint64_t)v50 + 12 == (uint64_t)v47) {
                                v48 = v45;
                                v3 = v3;
                                v47 = ((char *)(v52)) + 4;
                            } else {
                                v55 = v53;
                                do {
                                    v56 = *(uint32_u *)(v44 + v51);
                                    if (v55 != v56) {
                                        v52 = ((char *)(v52)) + 4;
                                        *(uint32_u *)v52 = v56;
                                    }
                                    v51 = v51 + 4;
                                    v55 = v56;
                                } while (v46 != v51);
                                v48 = v13->f0x4_32;
                                v3 = v3;
                                v47 = ((char *)(v52)) + 4;
                            }
                        }
                    L_b74:
                        v57 = (uint64_t)v47 - v44;
                        if (v48 >= (uint32_t)(v57 >> 2)) {
                            v13->f0x4_32 = (uint32_t)(v57 >> 2);
                        } else if (v13->f0x0_32 >= (uint32_t)(v57 >> 2)) {
                            v13->f0x4_32 = (uint32_t)(v57 >> 2);
                        } else {
                            v58 = (void *)sub_144d9c140(4, v57 & 0x3fffffffc);
                            v59 = v13->f0x4_32;
                            if (v59 != 0) {
                                v60 = (void *)v13->f0x8_64;
                                if (v59 != 1) {
                                    memcpy(v58, v60, (uint64_t)v59 << 2);
                                } else {
                                    *(uint32_u *)v58 = *(uint32_u *)v60;
                                }
                            }
                            v61 = v13->f0x8_64;
                            if (v61 != 0) {
                                sub_144d9c130(v61);
                            }
                            v13->f0x8_64 = (uint64_t)v58;
                            v13->f0x0_32 = (uint32_t)(v57 >> 2);
                            v13->f0x4_32 = (uint32_t)(v57 >> 2);
                        }
                    }
                }
            } else if ((uint32_t)v5 == 1) {
                if (v3 != 0) {
                    v62 = a1->f0x10_16;
                    if (v62 != 0) {
                        v63 = (struct s_143e22a80_32 *)a1->f0x8_64;
                        v64 = v62;
                        v65 = v63;
                        do {
                            v66 = v64 >> 1;
                            v67 = ((char *)((void *)v65)) + ((v66 + (v64 & 0xfffffffffffffffe)) << 3);
                            v68 = *(uint32_u *)v67;
                            v64 = v68 >= v4 ? v66 : ~v66 + v64;
                            v65 = (struct s_143e22a80_32 *)(v68 < v4 ? (uint64_t)v67 + 24 : (uint64_t)v65);
                        } while ((int64_t)v64 > 0);
                        if ((uint64_t)v65 != (uint64_t)v63 + (uint64_t)v62 * 24 && v65->f0x0_32 == v4) {
                            v13->f0x4_32 = 0;
                            v69 = (void *)v65->f0x10_64;
                            v70 = v65->f0xc_32;
                            v71 = (void *)v13->f0x8_64;
                            sub_143e230f0(v13, v71, v69, ((char *)(v69)) + (v70 << 2));
                        }
                    }
                }
            } else if ((uint32_t)v5 == 0 && v3 != 0) {
                v72 = a1->f0x10_16;
                if (v72 != 0) {
                    v73 = (struct s_143e22a80_32 *)a1->f0x8_64;
                    v74 = v72;
                    v75 = v73;
                    do {
                        v76 = v74 >> 1;
                        v77 = ((char *)((void *)v75)) + ((v76 + (v74 & 0xfffffffffffffffe)) << 3);
                        v78 = *(uint32_u *)v77;
                        v74 = v78 >= v4 ? v76 : ~v76 + v74;
                        v75 = (struct s_143e22a80_32 *)(v78 < v4 ? (uint64_t)v77 + 24 : (uint64_t)v75);
                    } while ((int64_t)v74 > 0);
                    if ((uint64_t)v75 != (uint64_t)v73 + (uint64_t)v72 * 24 && v75->f0x0_32 == v4) {
                        v79 = (void *)v75->f0x10_64;
                        v80 = v75->f0xc_32;
                        v81 = (void *)(((uint64_t)v13->f0x4_32 << 2) + v13->f0x8_64);
                        sub_143e230f0(v13, v81, v79, ((char *)(v79)) + (v80 << 2));
                    }
                }
            }
        }
        if (a2->f0x0_8 != 0) goto continue_b7;
        v82 = a2->f0x10_16;
        if (v82 != 0) {
            v83 = (struct s_143e22a80_33 *)a2->f0x8_64;
            sub_141de9210(v83, ((char *)((void *)v83)) + (uint64_t)v82 * 24, v82);
        }
        a2->f0x0_8 = 1;
    continue_b7:
        v84 = v2 + 1;
        v85 = v84 >= v1->f0x10_16;
        v86 = v85 ? 0 : v84;
        v1 = v85 ? NULL : v1;
        v2 = v86;
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

void *sub_143e22fc0(struct s_143e22fc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v14, v15, v16;
    void *v2, *v7;
    uint128_t v4, v8;
    uint64_t v13;

    if (a1->f0x28_8 != 1) {
        return NULL;
    }
    v1 = a1->f0x18_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = v1 << 4;
    } else {
        v2 = (void *)a1->f0x20_64;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = ((char *)(v2)) + (uint64_t)v6 * 208;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 12) != a2) goto continue_143e2302b;
                    v12 = v11 | (v6 << 4);
                    if (v12 == -1) {
                        v3 = v1 << 4;
                        v13 = (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf) * 12;
                        if (v13 != (uint64_t)(v1 & 0xfffffff) * 208) {
                            return (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v13 + 16) + 4) * 80 + a1->f0x10_64);
                        }
                        return NULL;
                    }
                    v14 = v1 << 4;
                    if (v12 == v14) {
                        v3 = v12;
                        v13 = (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf) * 12;
                        if (v13 != (uint64_t)(v1 & 0xfffffff) * 208) {
                            return (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v13 + 16) + 4) * 80 + a1->f0x10_64);
                        }
                        return NULL;
                    }
                    v3 = v12;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf)))) goto continue_143e230d7;
                        v13 = (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf) * 12;
                        if (v13 != (uint64_t)(v1 & 0xfffffff) * 208) {
                            return (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v13 + 16) + 4) * 80 + a1->f0x10_64);
                        }
                        return NULL;
                    continue_143e230d7:
                        v15 = v3 + 1;
                        v3 = v15;
                    } while (v14 != v3);
                    v3 = v14;
                    v13 = (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf) * 12;
                    if (v13 != (uint64_t)(v1 & 0xfffffff) * 208) {
                        return (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v13 + 16) + 4) * 80 + a1->f0x10_64);
                    }
                    return NULL;
                continue_143e2302b:
                    v16 = (v10 - 1) & v10;
                    v10 = v16;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                v3 = v1 << 4;
                break;
            }
            v5 = v6 + 1;
        }
    }
    v13 = (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf) * 12;
    if (v13 != (uint64_t)(v1 & 0xfffffff) * 208) {
        return (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v13 + 16) + 4) * 80 + a1->f0x10_64);
    }
    return NULL;
}

void sub_143e230f0(struct s_143e230f0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v3, v10, v13, v14, v15, v17, v19, v20, v22, v23;
    void *v2, *v5, *v6, *v9, *v11, *v12, *v16, *v21;
    uint32_t v4, v7, v8, v18;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    if ((uint32_t)(v1 >> 2) == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x4_32;
    v4 = v3 + ((int64_t)v1 >> 2);
    v5 = ((char *)(v2)) + (v3 << 2);
    if (v4 <= a1->f0x0_32) {
        v6 = v2;
        v7 = v3;
    } else {
        local_50 = (uint64_t)a2;
        local_48 = (uint64_t)v5;
        v6 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v8 = a1->f0x4_32;
        if (v8 != 0) {
            v9 = (void *)a1->f0x8_64;
            if (v8 != 1) {
                memcpy(v6, v9, (uint64_t)v8 << 2);
            } else {
                *(uint32_u *)v6 = *(uint32_u *)v9;
            }
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = v4;
        v3 = a1->f0x4_32;
        v7 = v3;
    }
    if (v5 == a2) {
        v11 = ((char *)(v6)) + (v3 << 2);
        v12 = a3;
        v13 = v1;
    } else {
        v14 = (uint64_t)a2 - (uint64_t)v2;
        v15 = v3 << 2;
        v16 = ((char *)(v6)) + v15;
        v17 = v14 & 0x3fffffffc;
        v11 = ((char *)(v6)) + v17;
        v18 = v7 - (uint32_t)(v14 >> 2);
        v19 = (uint32_t)(v1 >> 2);
        if (v18 >= (uint32_t)(v1 >> 2)) {
            v20 = v19 << 2;
            v21 = ((char *)(v16)) - v20;
            memcpy(v16, v21, v20);
            v22 = (uint64_t)v21 - (uint64_t)v11;
            memmove(((char *)(v16)) - v22, v11, v22);
            v12 = a3;
            v13 = v1;
        } else {
            v23 = (uint64_t)v18 << 2;
            memcpy(((char *)(v16)) + (v19 << 2) - v23, v11, v15 - v17);
            v12 = ((char *)(a3)) + v23;
            memcpy(v11, a3, v23);
            v11 = ((char *)(v11)) + v23;
            v13 = (uint64_t)a4 - (uint64_t)v12;
        }
    }
    memcpy(v11, v12, v13);
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)(v1 >> 2);
    return;
}

void sub_143e23280(void)
{
    struct class_14655bc40 *v1;

    v1 = (struct class_14655bc40 *)sub_144d9c160(48);
    if (v1 != NULL) {
        v1->f0x28_8 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_14655bc40_vtbl *)((void *)&g_14655bc40));
    }
    return;
}

void class_14655bc40::vf0(struct s_143e232c0_1 *a2, struct s_143e232c0_2 *a3, uint8_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v4, v7, v8, v9, v10, v11, v16, v19, v24;
    bool v2, v12;
    uint64_t v3, v15, v17, v18, v20, v22, v28, v31, v32, v35, v37, v38, v39, v40, v43, v46, v49, v52,
        v55, v58, v61, v64, v65, v68, v71, v72, v75, v77, v78, v79, v80;
    uint16_t v5, v6, v26, v33, v41, v47, v53, v59, v66, v73;
    int64_t v13;
    void *v14, *v27, *v29, *v30, *v34, *v36, *v42, *v44, *v45, *v48, *v50, *v51, *v54, *v56, *v57, *v60,
        *v62, *v63, *v67, *v69, *v70, *v74, *v76;
    struct s_14544a0e0_0 *v21;
    struct s_143e232c0_32 *v23, *v25;
    uint8_t local_5ca8[23568];
    uint8_t local_98;
    uint8_t local_90[12];
    uint8_t local_80;
    uint8_t local_78[32];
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
    local_58 = xmm6;
    v1 = a2->f0x0_32;
    *(ptr_u *)&local_78[16] = a2;
    a3->f0x0_32 = v1;
    a3->f0x4_32 = a2->f0x4_32;
    a3->f0x23_8 = 0;
    *(uint64_u *)local_90 = 0;
    *(uint32_u *)&local_90[8] = 0;
    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0;
    local_98 = 1;
    local_80 = 1;
    v2 = a4 == 0;
    if (v2) {
        v3 = 0;
        v4 = 0;
    } else {
        __chkstk();
        v5 = a2->f0x38_16;
        if (v5 != 0) {
            sub_14259c150(((struct s_140145b90_0 *)(local_90)), v5, 0);
        }
        v6 = a2->f0x50_16;
        if (v6 != 0) {
            sub_142774ea0(((struct s_142774ea0_0 *)(local_78)), v6, 0);
        }
        a2 = ((struct s_143e232c0_1 *)(*(ptr_u *)&local_78[16]));
        v3 = (uint64_t)local_5ca8;
        v4 = 128;
    }
    *(ptr_u *)&local_78[24] = a3;
    v7 = 0;
    do {
        if (a3->f0x4_32 == 0) {
            v8 = a2->f0x4_32;
            if (v8 != 0) {
                a3->f0x4_32 = v8;
            }
        }
        if (a3->f0x18_32 == 0) {
            v9 = a2->f0x18_32;
            if (v9 != 0) {
                a3->f0x18_32 = v9;
            }
        }
        if (a3->f0x24_32 == 0) {
            v10 = a2->f0x24_32;
            if (v10 != 0) {
                a3->f0x24_32 = v10;
            }
        }
        if (a3->f0x1c_32 == 0) {
            v11 = a2->f0x1c_32;
            if (v11 != 0) {
                a3->f0x1c_32 = v11;
                a3->f0x20_8 = a2->f0x20_8;
                a3->f0x21_8 = a2->f0x21_8;
                a3->f0x22_8 = a2->f0x22_8;
            }
        }
        if (a3->f0x23_8 == 0) {
            a3->f0x23_8 = a2->f0x23_8;
        }
        if (!v2) {
            v12 = (uint64_t)a2 == *(uint64_u *)&local_78[16];
            sub_143e22310(((struct s_143e22310_0 *)(((char *)((void *)a2)) + 40)), ((struct s_143e22310_1 *)(&local_98)), v12);
            sub_143e22a80(((struct s_143e22a80_0 *)(((char *)((void *)a2)) + 64)), ((struct s_143e22a80_1 *)(&local_80)), v12);
            if ((int32_t)a2->f0xc_32 >= 1) {
                v13 = 0;
                do {
                    v14 = (void *)(v13 * 184 + a2->f0x10_64);
                    v15 = (uint64_t)v7 * 184;
                    if (v7 != 0) {
                        v16 = *(uint32_u *)v14;
                        v17 = v3;
                        v18 = v15;
                        do {
                            if (*(uint32_u *)v17 == v16) {
                                sub_143e23ab0(((struct s_143e23ab0_0 *)(v17)), ((struct s_143e23ab0_1 *)(v14)));
                                goto L_b32;
                            }
                            v17 = v17 + 184;
                            v18 = v18 - 184;
                        } while (v18 != 0);
                    }
                    if (v7 >= v4) goto continue_b33;
                    v7 = v7 + 1;
                    if (v3 == 0) goto continue_b33;
                    sub_14544a0e0(((struct s_1427ca870_33 *)(v15 + v3)), ((struct s_1427ca870_33 *)(v14)));
                L_b32:
                continue_b33:
                    v13 = v13 + 1;
                } while (v13 < (int32_t)a2->f0xc_32);
            }
        }
        v19 = a2->f0x4_32;
        a3 = ((struct s_143e232c0_2 *)(*(ptr_u *)&local_78[24]));
        if (v19 == 0) break;
        a2 = (struct s_143e232c0_1 *)sub_143e24460(this, v19);
    } while (a2 != NULL);
    *(uint64_u *)&local_5ca8[23560] = v7;
    if (!v2) {
        if (v7 != 0) {
            v20 = *(uint64_u *)&local_5ca8[23560] * 184;
            v21 = (struct s_14544a0e0_0 *)sub_144d9c140(8, v20);
            *(ptr_u *)&local_5ca8[23552] = v21;
            if (v21 == NULL) {
                __trap("bp");
            }
            v22 = v3;
            do {
                if (v21 != NULL) {
                    sub_14544a0e0(v21, ((struct s_1427ca870_33 *)(v22)));
                }
                v21 = ((struct s_1427ca870_33 *)(((char *)((void *)v21)) + 184));
                v22 = v22 + 184;
                v20 = v20 - 184;
            } while (v20 != 0);
            a3 = ((struct s_143e232c0_2 *)(*(ptr_u *)&local_78[24]));
            v23 = (struct s_143e232c0_32 *)a3->f0x10_64;
            v24 = a3->f0xc_32;
            if (v24 != 0) {
                v25 = v23;
                do {
                    v26 = v25->f0xb2_16;
                    if (v26 != 0) {
                        v27 = (void *)v25->f0xa8_64;
                        v28 = 0;
                        do {
                            v29 = ((char *)(v27)) + v28;
                            *(uint32_u *)(((char *)(v29)) + 12) = 0;
                            v30 = ((char *)(v29)) + 16;
                            v31 = *(uint64_u *)v30;
                            if (v31 != 0) {
                                sub_144d9c130(v31);
                            }
                            *(uint32_u *)(((char *)(v29)) + 8) = 0;
                            *(uint64_u *)v30 = 0;
                            v28 = v28 + 24;
                        } while ((uint64_t)((uint32_t)v26 << 3) * 3 != v28);
                        if (v27 != NULL) {
                            sub_144d9c130(((uint64_t)(v27)));
                        }
                    }
                    if (v25->f0x9a_16 != 0) {
                        v32 = v25->f0x90_64;
                        if (v32 != 0) {
                            sub_144d9c130(v32);
                        }
                    }
                    v33 = v25->f0x82_16;
                    if (v33 != 0) {
                        v34 = (void *)v25->f0x78_64;
                        v35 = 0;
                        do {
                            v36 = ((char *)(v34)) + v35;
                            if (*(uint16_u *)(((char *)(v36)) + 26) == 0) goto continue_b60;
                            v37 = *(uint64_u *)(((char *)(v36)) + 16);
                            if (v37 != 0) {
                                sub_144d9c130(v37);
                            }
                        continue_b60:
                            v35 = v35 + 32;
                        } while ((uint32_t)v33 << 5 != v35);
                        if (v34 != NULL) {
                            sub_144d9c130(((uint64_t)(v34)));
                        }
                    }
                    a3 = ((struct s_143e232c0_2 *)(*(ptr_u *)&local_78[24]));
                    if (v25->f0x6a_16 != 0) {
                        v38 = v25->f0x60_64;
                        if (v38 != 0) {
                            sub_144d9c130(v38);
                        }
                    }
                    v25->f0x4c_32 = 0;
                    v39 = v25->f0x50_64;
                    if (v39 != 0) {
                        sub_144d9c130(v39);
                    }
                    v25->f0x48_32 = 0;
                    v25->f0x50_64 = 0;
                    sub_14512ad40(((struct s_140a02000_0 *)(((char *)((void *)v25)) + 8)));
                    v25 = ((struct s_143e232c0_32 *)(((char *)((void *)v25)) + 184));
                } while ((uint64_t)v25 != (uint64_t)v24 * 184 + (uint64_t)v23);
                v23 = (struct s_143e232c0_32 *)a3->f0x10_64;
            }
            a3->f0xc_32 = 0;
            if (v23 != NULL) {
                sub_144d9c130(((uint64_t)(v23)));
            }
            v40 = *(uint64_u *)&local_5ca8[23552];
            a3->f0x8_64 = ((uint64_t)v7 << 32) | v7;
            a3->f0x10_64 = v40;
        }
        a3->f0x28_8 = local_98;
        v41 = a3->f0x3a_16;
        if (v41 != 0) {
            v42 = (void *)a3->f0x30_64;
            v43 = 0;
            do {
                v44 = ((char *)(v42)) + v43;
                *(uint32_u *)(((char *)(v44)) + 12) = 0;
                v45 = ((char *)(v44)) + 16;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint32_u *)(((char *)(v44)) + 8) = 0;
                *(uint64_u *)v45 = 0;
                v43 = v43 + 24;
            } while ((uint64_t)((uint32_t)v41 << 3) * 3 != v43);
            a3 = ((struct s_143e232c0_2 *)(*(ptr_u *)&local_78[24]));
            if (v42 != NULL) {
                sub_144d9c130(((uint64_t)(v42)));
            }
        }
        a3->f0x30_64 = *(uint64_u *)local_90;
        a3->f0x38_32 = *(uint32_u *)&local_90[8];
        *(uint64_u *)local_90 = 0;
        *(uint32_u *)&local_90[8] = 0;
        local_98 = 1;
        a3->f0x40_8 = local_80;
        v47 = a3->f0x52_16;
        if (v47 != 0) {
            v48 = (void *)a3->f0x48_64;
            v49 = 0;
            do {
                v50 = ((char *)(v48)) + v49;
                *(uint32_u *)(((char *)(v50)) + 12) = 0;
                v51 = ((char *)(v50)) + 16;
                v52 = *(uint64_u *)v51;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                *(uint32_u *)(((char *)(v50)) + 8) = 0;
                *(uint64_u *)v51 = 0;
                v49 = v49 + 24;
            } while ((uint64_t)((uint32_t)v47 << 3) * 3 != v49);
            a3 = ((struct s_143e232c0_2 *)(*(ptr_u *)&local_78[24]));
            if (v48 != NULL) {
                sub_144d9c130(((uint64_t)(v48)));
            }
        }
        a3->f0x48_64 = *(uint64_u *)local_78;
        a3->f0x50_32 = *(uint32_u *)&local_78[8];
        *(uint64_u *)local_78 = 0;
        *(uint32_u *)&local_78[8] = 0;
        local_80 = 1;
    }
    if (*(uint32_u *)(*(uint64_u *)&local_78[16] + 28) == 0xfcef23e3) {
        a3->f0x1c_32 = 0;
    }
    v53 = *(uint16_u *)&local_78[10];
    if (v53 != 0) {
        v54 = *(ptr_u *)local_78;
        v55 = 0;
        do {
            v56 = ((char *)(v54)) + v55;
            *(uint32_u *)(((char *)(v56)) + 12) = 0;
            v57 = ((char *)(v56)) + 16;
            v58 = *(uint64_u *)v57;
            if (v58 != 0) {
                sub_144d9c130(v58);
            }
            *(uint32_u *)(((char *)(v56)) + 8) = 0;
            *(uint64_u *)v57 = 0;
            v55 = v55 + 24;
        } while ((uint64_t)((uint32_t)v53 << 3) * 3 != v55);
        if (v54 != NULL) {
            sub_144d9c130(((uint64_t)(v54)));
        }
    }
    v59 = *(uint16_u *)&local_90[10];
    if (v59 != 0) {
        v60 = *(ptr_u *)local_90;
        v61 = 0;
        do {
            v62 = ((char *)(v60)) + v61;
            *(uint32_u *)(((char *)(v62)) + 12) = 0;
            v63 = ((char *)(v62)) + 16;
            v64 = *(uint64_u *)v63;
            if (v64 != 0) {
                sub_144d9c130(v64);
            }
            *(uint32_u *)(((char *)(v62)) + 8) = 0;
            *(uint64_u *)v63 = 0;
            v61 = v61 + 24;
        } while ((uint64_t)((uint32_t)v59 << 3) * 3 != v61);
        if (v60 != NULL) {
            sub_144d9c130(((uint64_t)(v60)));
        }
    }
    if (v7 == 0) {
        return;
    }
    v65 = *(uint64_u *)&local_5ca8[23560] * 184 + v3;
    do {
        v66 = *(uint16_u *)(v3 + 178);
        if (v66 != 0) {
            v67 = *(ptr_u *)(v3 + 168);
            v68 = 0;
            do {
                v69 = ((char *)(v67)) + v68;
                *(uint32_u *)(((char *)(v69)) + 12) = 0;
                v70 = ((char *)(v69)) + 16;
                v71 = *(uint64_u *)v70;
                if (v71 != 0) {
                    sub_144d9c130(v71);
                }
                *(uint32_u *)(((char *)(v69)) + 8) = 0;
                *(uint64_u *)v70 = 0;
                v68 = v68 + 24;
            } while ((uint64_t)((uint32_t)v66 << 3) * 3 != v68);
            if (v67 != NULL) {
                sub_144d9c130(((uint64_t)(v67)));
            }
        }
        if (*(uint16_u *)(v3 + 154) != 0) {
            v72 = *(uint64_u *)(v3 + 144);
            if (v72 != 0) {
                sub_144d9c130(v72);
            }
        }
        v73 = *(uint16_u *)(v3 + 130);
        if (v73 != 0) {
            v74 = *(ptr_u *)(v3 + 120);
            v75 = 0;
            do {
                v76 = ((char *)(v74)) + v75;
                if (*(uint16_u *)(((char *)(v76)) + 26) == 0) goto continue_b121;
                v77 = *(uint64_u *)(((char *)(v76)) + 16);
                if (v77 != 0) {
                    sub_144d9c130(v77);
                }
            continue_b121:
                v75 = v75 + 32;
            } while ((uint32_t)v73 << 5 != v75);
            if (v74 != NULL) {
                sub_144d9c130(((uint64_t)(v74)));
            }
        }
        if (*(uint16_u *)(v3 + 106) != 0) {
            v78 = *(uint64_u *)(v3 + 96);
            if (v78 != 0) {
                sub_144d9c130(v78);
            }
        }
        *(uint32_u *)(v3 + 76) = 0;
        v79 = v3 + 80;
        v80 = *(uint64_u *)v79;
        if (v80 != 0) {
            sub_144d9c130(v80);
        }
        *(uint32_u *)(v3 + 72) = 0;
        *(uint64_u *)v79 = 0;
        sub_14512ad40(((struct s_140a02000_0 *)(v3 + 8)));
        v3 = v3 + 184;
    } while (v3 != v65);
    return;
}

struct class_14659e650 *class_14655bc40__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c57348));
}

struct class_14659e650 *class_14655b820__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c56400));
}

void sub_143e23ab0(struct s_143e23ab0_0 *a1, struct s_143e23ab0_1 *a2)
{
    uint128_t xmm7;
    uint16_t v1, v15, v20, v25, v75, v82;
    uint128_t v2, v33, v38, v45, v49, v53, v58, v65, v69;
    struct s_143e23ab0_32 *v3;
    uint32_t v4, v11, v28, v77;
    uint64_t v5, v9, v16, v17, v18, v22, v23, v24, v27, v30, v34, v35, v40, v46, v47, v54, v55, v60, v66,
        v67, v79, v80, v81, v84, v86;
    struct s_143e23ab0_33 *v6;
    struct s_143e23ab0_35 *v7;
    struct s_143e23ab0_34 *v8;
    struct s_143e23ab0_36 *v10;
    struct s_143e23ab0_37 *v12;
    struct s_143e23ab0_38 *v13;
    struct s_143e23ab0_39 *v14;
    void *v19, *v21, *v31, *v32, *v36, *v37, *v41, *v42, *v43, *v44, *v51, *v52, *v56, *v57, *v61, *v62,
        *v63, *v64, *v71, *v78, *v83, *v85;
    struct s_140a03670_0 *v26, *v29, *v76;
    v256_t v39, v48, v50, v59, v68, v70;
    int32_t v72, v74;
    bool v73;
    uint32_t local_74;
    uint64_t local_70;

    if (a1->f0x4_32 != 0) {
        a1->f0x4_32 = a2->f0x4_32;
    }
    if (a1->f0x8_64 == 0) {
        a1->f0x8_64 = a2->f0x8_64;
    }
    if (a1->f0x10_64 == 0) {
        a1->f0x10_64 = a2->f0x10_64;
    }
    if (a1->f0x18_64 == 0) {
        a1->f0x18_64 = a2->f0x18_64;
    }
    if (a1->f0x20_64 == 0) {
        a1->f0x20_64 = a2->f0x20_64;
    }
    if (a1->f0x38_16 == 0) {
        v1 = a2->f0x38_16;
        local_70 = (uint64_t)a2;
        if (v1 != 0) {
            v2 = v_eq32x4(xmm7, xmm7);
            v3 = ((struct s_1400682f0_33 *)(((char *)((void *)a2)) + 40));
            v4 = 0;
            do {
                v5 = (uint64_t)v4 << 4;
                v6 = (struct s_143e23ab0_33 *)sub_140a033c0(((void *)(*(uint64_u *)(v3->f0x8_64 + v5 + 8))));
                if (v6 == NULL) {
                    v7 = (struct s_143e23ab0_35 *)sub_140a03420(((void *)(*(uint64_u *)(v3->f0x8_64 + v5 + 8))));
                    if (v7 != NULL) {
                        v8 = (struct s_143e23ab0_34 *)sub_144f97130(16);
                        if (v8 == NULL) goto L_b20;
                        v8->f0x0_64 = (uint64_t)&g_14655b760;
                        v8->f0x8_32 = v7->f0x8_32;
                        goto L_b20;
                    }
                    v6 = (struct s_143e23ab0_33 *)sub_140a03470(((void *)(*(uint64_u *)(v3->f0x8_64 + v5 + 8))));
                    if (v6 == NULL) {
                        v9 = ((uint64_t)(sub_140a034d0(((void *)(*(uint64_u *)(v3->f0x8_64 + v5 + 8))))));
                        if (v9 != 0) {
                            v8 = (struct s_143e23ab0_34 *)sub_144f97130(40);
                            if (v8 == NULL) goto L_b20;
                            v8->f0x0_64 = (uint64_t)&g_14655b7a0;
                            *(v256_u *)&v8->f0x8_8 = *(v256_u *)(v9 + 8);
                            goto L_b20;
                        }
                        v10 = (struct s_143e23ab0_36 *)sub_140a03520(((void *)(*(uint64_u *)(v3->f0x8_64 + v5 + 8))));
                        if (v10 != NULL) {
                            v8 = (struct s_143e23ab0_34 *)sub_144f97130(88);
                            if (v8 == NULL) goto L_b20;
                            v8->f0x0_64 = (uint64_t)&g_14655b7c0;
                            *(uint128_u *)&v8->f0x8_8 = *(uint128_u *)(((char *)((void *)v10)) + 8);
                            v8->f0x18_64 = 7;
                            v11 = v10->f0x1c_32;
                            if (v11 == 0) goto L_b20;
                            if (v11 >= 8) {
                                v8->f0x18_32 = v11;
                            }
                            memcpy(((char *)((void *)v8)) + 32, ((char *)((void *)v10)) + 32, (uint64_t)v11 << 3);
                            v8->f0x1c_32 = v11;
                            goto L_b20;
                        }
                        v12 = (struct s_143e23ab0_37 *)sub_140a03570(((void *)(*(uint64_u *)(v3->f0x8_64 + v5 + 8))));
                        if (v12 != NULL) {
                            v8 = (struct s_143e23ab0_34 *)sub_144f97130(48);
                            if (v8 == NULL) goto L_b20;
                            v8->f0x0_64 = (uint64_t)&g_14655b7e0;
                            *(v256_u *)&v8->f0x8_8 = *(v256_u *)(((char *)((void *)v12)) + 8);
                            v8->f0x28_64 = v12->f0x28_64;
                            goto L_b20;
                        }
                        v13 = (struct s_143e23ab0_38 *)sub_140a035c0(((void *)(*(uint64_u *)(v3->f0x8_64 + v5 + 8))));
                        if (v13 != NULL) {
                            v8 = (struct s_143e23ab0_34 *)sub_144f97130(32);
                            if (v8 == NULL) goto L_b20;
                            v8->f0x0_64 = (uint64_t)&g_14655b800;
                            *(uint128_u *)&v8->f0x8_8 = *(uint128_u *)(((char *)((void *)v13)) + 8);
                            v8->f0x18_64 = v13->f0x18_64;
                            goto L_b20;
                        }
                        v14 = (struct s_143e23ab0_39 *)sub_140a03610(((void *)(*(uint64_u *)(v3->f0x8_64 + v5 + 8))));
                        if (v14 != NULL) {
                            v8 = (struct s_143e23ab0_34 *)sub_144f97130(32);
                            if (v8 == NULL) goto L_b20;
                            v8->f0x0_64 = (uint64_t)&g_14655b820;
                            v8->f0x8_8 = v14->f0x8_8;
                            v8->f0x10_64 = 0;
                            v8->f0x18_32 = 0;
                            v15 = v14->f0x18_16;
                            if (v15 == 0) goto L_b20;
                            v8->f0x18_16 = v15;
                            v8->f0x1a_16 = v15;
                            v16 = (uint32_t)v15 << 3;
                            v17 = sub_144d9c140(4, v16);
                            v18 = 0;
                            do {
                                v19 = (void *)(v17 + v18);
                                if (v19 != NULL) {
                                    *(uint64_u *)v19 = 0;
                                }
                                v18 = v18 + 8;
                            } while (v16 != v18);
                            v8->f0x10_64 = v17;
                            v20 = v8->f0x18_16;
                            if (v20 == 0) goto L_b20;
                            v21 = (void *)v14->f0x10_64;
                            v22 = 0;
                            do {
                                *(uint64_u *)(v17 + v22) = *(uint64_u *)(((char *)(v21)) + v22);
                                v22 = v22 + 8;
                            } while ((uint32_t)v20 << 3 != v22);
                            goto L_b20;
                        }
                        v6 = (struct s_143e23ab0_33 *)sub_140a03e40(((void *)(*(uint64_u *)(v3->f0x8_64 + v5 + 8))));
                        if (v6 == NULL) goto continue_b57;
                        v8 = (struct s_143e23ab0_34 *)sub_144f97130(16);
                        if (v8 == NULL) goto L_b20;
                        v23 = (uint64_t)&g_14655b840;
                    } else {
                        v8 = (struct s_143e23ab0_34 *)sub_144f97130(16);
                        if (v8 == NULL) goto L_b20;
                        v23 = (uint64_t)&g_14655b780;
                    }
                } else {
                    v8 = (struct s_143e23ab0_34 *)sub_144f97130(16);
                    if (v8 == NULL) goto L_b20;
                    v23 = (uint64_t)&g_14655b740;
                }
                v8->f0x0_64 = v23;
                v8->f0x8_64 = v6->f0x8_64;
            L_b20:
                v24 = v5 + v3->f0x8_64;
                a1->f0x28_8 = 0;
                v25 = a1->f0x38_16;
                v26 = (struct s_140a03670_0 *)a1->f0x30_64;
                if (v25 != a1->f0x3a_16) {
                    v27 = v25;
                } else {
                    v28 = (uint32_t)v25 + 16;
                    local_74 = v28;
                    v29 = (struct s_140a03670_0 *)sub_144d9c140(8, v28 << 4);
                    v30 = (uint32_t)v25 << 4;
                    memcpy(v29, v26, v30);
                    v31 = ((char *)((void *)v29)) + v30;
                    v32 = ((char *)(v31)) + 16;
                    v33 = v_shuffle64x2((uint128_t)(uint64_t)v31, (uint128_t)(uint64_t)v32, 0, 2);
                    v34 = v_truncsats32to16x4(v_eq64x2(v33, 0));
                    v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v2);
                    if (((uint8_t)v35 & 1) != 0) {
                        *(uint32_u *)v31 = 0;
                    }
                    v36 = ((char *)(v31)) + 32;
                    v37 = ((char *)(v31)) + 48;
                    if (((uint8_t)(v35 >> 16) & 1) != 0) {
                        *(uint32_u *)v32 = 0;
                    }
                    v38 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v36, (uint128_t)(uint64_t)v37, 0, 2), v33), *(v256_u *)&g_145f437e0));
                    v39 = concat256_128(v38, v38);
                    v40 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v2);
                    if (((uint8_t)v40 & 1) != 0) {
                        *(uint32_u *)v36 = 0;
                    }
                    if (((uint8_t)(v40 >> 16) & 1) != 0) {
                        *(uint32_u *)v37 = 0;
                    }
                    v41 = ((char *)(v31)) + 96;
                    v42 = ((char *)(v31)) + 112;
                    v43 = ((char *)(v31)) + 64;
                    v44 = ((char *)(v31)) + 80;
                    v45 = v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)(uint64_t)v44, 0, 2);
                    v46 = v_truncsats32to16x4(v_eq64x2(v45, 0));
                    v47 = v_truncsats32to16x4((((uint128_t)v46 << 64) | v46) ^ v2);
                    if (((uint8_t)(v47 >> 32) & 1) != 0) {
                        *(uint32_u *)v43 = 0;
                    }
                    if (((uint8_t)(v47 >> 48) & 1) != 0) {
                        *(uint32_u *)v44 = 0;
                    }
                    v48 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)(uint64_t)v42, 0, 2), v45), *(v256_u *)&g_145f437e0);
                    v49 = v_truncsats32to16x8(v48);
                    v50 = concat256_128(v49, v49);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                        *(uint32_u *)v41 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v48, v48, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                        *(uint32_u *)v42 = 0;
                    }
                    v51 = ((char *)(v31)) + 128;
                    v52 = ((char *)(v31)) + 144;
                    v53 = v_shuffle64x2((uint128_t)(uint64_t)v51, (uint128_t)(uint64_t)v52, 0, 2);
                    v54 = v_truncsats32to16x4(v_eq64x2(v53, 0));
                    v55 = v_truncsats32to16x4((((uint128_t)v54 << 64) | v54) ^ v2);
                    if (((uint8_t)v55 & 1) != 0) {
                        *(uint32_u *)v51 = 0;
                    }
                    v56 = ((char *)(v31)) + 160;
                    v57 = ((char *)(v31)) + 176;
                    if (((uint8_t)(v55 >> 16) & 1) != 0) {
                        *(uint32_u *)v52 = 0;
                    }
                    v58 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v56, (uint128_t)(uint64_t)v57, 0, 2), v53), *(v256_u *)&g_145f437e0));
                    v59 = concat256_128(v58, v58);
                    v60 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128) ^ v2);
                    if (((uint8_t)v60 & 1) != 0) {
                        *(uint32_u *)v56 = 0;
                    }
                    if (((uint8_t)(v60 >> 16) & 1) != 0) {
                        *(uint32_u *)v57 = 0;
                    }
                    v61 = ((char *)(v31)) + 192;
                    v62 = ((char *)(v31)) + 224;
                    v63 = ((char *)(v31)) + 208;
                    v64 = ((char *)(v31)) + 240;
                    v65 = v_shuffle64x2((uint128_t)(uint64_t)v61, (uint128_t)(uint64_t)v63, 0, 2);
                    v66 = v_truncsats32to16x4(v_eq64x2(v65, 0));
                    v67 = v_truncsats32to16x4((((uint128_t)v66 << 64) | v66) ^ v2);
                    if (((uint8_t)(v67 >> 32) & 1) != 0) {
                        *(uint32_u *)v61 = 0;
                    }
                    if (((uint8_t)(v67 >> 48) & 1) != 0) {
                        *(uint32_u *)v63 = 0;
                    }
                    v68 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v62, (uint128_t)(uint64_t)v64, 0, 2), v65), *(v256_u *)&g_145f437e0);
                    v69 = v_truncsats32to16x8(v68);
                    v70 = concat256_128(v69, v69);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                        *(uint32_u *)v62 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v68, v68, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                        *(uint32_u *)v64 = 0;
                    }
                    if (v26 != NULL) {
                        sub_144d9c130(((uint64_t)(v26)));
                    }
                    a1->f0x3a_16 = v28;
                    a1->f0x30_64 = (uint64_t)v29;
                    v27 = a1->f0x38_16;
                    v26 = v29;
                }
                a1->f0x38_16 = v27 + 1;
                v71 = ((char *)((void *)v26)) + ((uint32_t)(uint16_t)v27 << 4);
                *(uint32_u *)v71 = *(uint32_u *)v24;
                *(ptr_u *)(((char *)(v71)) + 8) = v8;
            continue_b57:
                v72 = v4 + 1;
                v73 = v72 >= v3->f0x10_16;
                v74 = v73 ? 0 : v72;
                v3 = v73 ? NULL : v3;
                v4 = v74;
            } while (((v3 != NULL) | (v4 != 0)) != 0);
        }
        if (a1->f0x28_8 == 0) {
            v75 = a1->f0x38_16;
            if (v75 != 0) {
                v76 = (struct s_140a03670_0 *)a1->f0x30_64;
                sub_140a03670(v76, ((struct s_140a03670_0 *)(((char *)((void *)v76)) + ((uint32_t)v75 << 4))), v75);
            }
            a1->f0x28_8 = 1;
        }
    }
    if (a1->f0x40_32 == 0) {
        a1->f0x40_32 = a2->f0x40_32;
    }
    if (a1->f0x4c_32 == 0 && (void *)a2 != a1) {
        if (a2->f0x4c_32 != 0) {
            a1->f0x4c_32 = 0;
            v77 = a2->f0x4c_32;
            if (v77 != 0) {
                v78 = (void *)a2->f0x50_64;
                v79 = (uint64_t)v77 << 2;
                if (a1->f0x48_32 < v77) {
                    v80 = a1->f0x50_64;
                    if (v80 != 0) {
                        sub_144d9c130(v80);
                    }
                    a1->f0x50_64 = 0;
                    a1->f0x48_32 = 0;
                    v81 = sub_144d9c140(4, v79);
                    a1->f0x50_64 = v81;
                    if (v81 == 0) {
                        __trap("bp");
                    }
                    a1->f0x48_32 = v77;
                }
                memcpy(((void *)(a1->f0x50_64)), v78, v79);
                a1->f0x4c_32 = v77;
            }
        }
    }
    if (a1->f0x68_16 == 0 && a2->f0x68_16 != 0) {
        a1->f0x58_8 = a2->f0x58_8;
        sub_143e24580(((struct s_140123730_33 *)(((char *)((void *)a1)) + 96)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 96)));
    }
    if (a1->f0x80_16 == 0 && a2->f0x80_16 != 0) {
        a1->f0x70_8 = a2->f0x70_8;
        if ((void *)a1 != a2) {
            v82 = a1->f0x82_16;
            if (v82 != 0) {
                v83 = (void *)a1->f0x78_64;
                v84 = 0;
                do {
                    v85 = ((char *)(v83)) + v84;
                    if (*(uint16_u *)(((char *)(v85)) + 26) == 0) goto continue_b109;
                    v86 = *(uint64_u *)(((char *)(v85)) + 16);
                    if (v86 != 0) {
                        sub_144d9c130(v86);
                    }
                continue_b109:
                    v84 = v84 + 32;
                } while ((uint32_t)v82 << 5 != v84);
                if (v83 != NULL) {
                    sub_144d9c130(((uint64_t)(v83)));
                }
            }
            sub_140a02170(((struct s_140a02170_0 *)(((char *)((void *)a1)) + 120)), ((struct s_140a02170_1 *)(((char *)((void *)a2)) + 120)));
        }
    }
    if (a1->f0x98_16 == 0 && a2->f0x98_16 != 0) {
        a1->f0x88_8 = a2->f0x88_8;
        sub_143e24580(((struct s_140123730_33 *)(((char *)((void *)a1)) + 144)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 144)));
    }
    sub_143e22310(((struct s_143e22310_0 *)(((char *)((void *)a2)) + 160)), ((struct s_143e22310_1 *)(((char *)((void *)a1)) + 160)), 1); return;
}

void *sub_143e24460(struct s_143e24460_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v14, v15, v16;
    void *v2, *v7;
    uint128_t v4, v8;
    uint64_t v13;

    if (a1->f0x28_8 != 1) {
        return NULL;
    }
    v1 = a1->f0x18_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = v1 << 4;
    } else {
        v2 = (void *)a1->f0x20_64;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = ((char *)(v2)) + (uint64_t)v6 * 208;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 12) != a2) goto continue_143e244cb;
                    v12 = v11 | (v6 << 4);
                    if (v12 == -1) {
                        v3 = v1 << 4;
                        v13 = (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf) * 12;
                        if (v13 != (uint64_t)(v1 & 0xfffffff) * 208) {
                            return (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v13 + 16) + 4) * 88 + a1->f0x10_64);
                        }
                        return NULL;
                    }
                    v14 = v1 << 4;
                    if (v12 == v14) {
                        v3 = v12;
                        v13 = (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf) * 12;
                        if (v13 != (uint64_t)(v1 & 0xfffffff) * 208) {
                            return (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v13 + 16) + 4) * 88 + a1->f0x10_64);
                        }
                        return NULL;
                    }
                    v3 = v12;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf)))) goto continue_143e2456f;
                        v13 = (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf) * 12;
                        if (v13 != (uint64_t)(v1 & 0xfffffff) * 208) {
                            return (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v13 + 16) + 4) * 88 + a1->f0x10_64);
                        }
                        return NULL;
                    continue_143e2456f:
                        v15 = v3 + 1;
                        v3 = v15;
                    } while (v14 != v3);
                    v3 = v14;
                    v13 = (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf) * 12;
                    if (v13 != (uint64_t)(v1 & 0xfffffff) * 208) {
                        return (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v13 + 16) + 4) * 88 + a1->f0x10_64);
                    }
                    return NULL;
                continue_143e244cb:
                    v16 = (v10 - 1) & v10;
                    v10 = v16;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                v3 = v1 << 4;
                break;
            }
            v5 = v6 + 1;
        }
    }
    v13 = (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf) * 12;
    if (v13 != (uint64_t)(v1 & 0xfffffff) * 208) {
        return (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v13 + 16) + 4) * 88 + a1->f0x10_64);
    }
    return NULL;
}

struct s_143e24580_0 *sub_143e24580(struct s_143e24580_0 *a1, struct s_143e24580_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v7, v8, v9, v12;
    void *v10, *v11, *v13, *v14;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2 || a1->f0xa_16 == 0) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 != v4) {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (v4 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v6 = (uint64_t)((uint32_t)v4 << 2) * 9;
        v7 = sub_144d9c140(4, v6);
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v9 = 0;
        do {
            v10 = (void *)(v7 + v9);
            if (v10 == NULL) goto continue_b14;
            *(uint32_u *)v10 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v8 == 0) {
                *(v256_u *)(((char *)(v10)) + 4) = v256(0, 0, 0, 0);
            }
        continue_b14:
            v9 = v9 + 36;
        } while (v6 != v9);
        a1->f0x0_64 = v7;
        v4 = a1->f0x8_16;
    } else {
        v7 = a1->f0x0_64;
    }
    if (v4 != 0) {
        v11 = (void *)a2->f0x0_64;
        v12 = 0;
        do {
            v13 = ((char *)(v11)) + v12;
            v14 = (void *)(v7 + v12);
            *(uint32_u *)v14 = *(uint32_u *)v13;
            *(v256_u *)(((char *)(v14)) + 4) = *(v256_u *)(((char *)(v13)) + 4);
            v12 = v12 + 36;
        } while ((uint64_t)v13 + 36 != (uint64_t)v11 + (uint64_t)v4 * 36);
    }
    return a1;
}

struct class_14659e650 *class_14655b840__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c56450));
}

uint64_t class_14655b800__vf1(void)
{
    return (uint64_t)&g_146c57560;
}

struct class_14659e650 *class_14655b800__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c56338));
}

uint64_t class_14655b7e0__vf1(void)
{
    return (uint64_t)&g_146c57558;
}

struct class_14659e650 *class_14655b7e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c56260));
}

struct class_14659e650 *class_14655b780__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c55f90));
}

uint64_t class_14655b760__vf1(void)
{
    return (uint64_t)&g_146c57530;
}

struct class_14659e650 *class_14655b760__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c55ef0));
}

struct class_14659e650 *class_14655b740__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c55f40));
}

struct class_14659e650 *sub_143e24750(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c57278));
}

void sub_143e24760(void)
{
    struct s_143e24760_32 *v1;

    v1 = (struct s_143e24760_32 *)sub_144d9c160(80);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->f0x20_8 = 1;
        v1->f0x48_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
    }
    return;
}

void sub_143e247b0(uint64_t a1, struct s_143e247b0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x8_8 = 1;
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
        a2->f0x20_8 = 1;
        a2->f0x48_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 56) = 0;
    }
    return;
}

void sub_143e247f0(uint64_t a1, struct s_143e247f0_1 *a2)
{
    uint64_t v1, v4, v7, v10, v13;
    uint16_t v2, v8;
    void *v3, *v5, *v6, *v9, *v11, *v12;

    a2->f0x3c_32 = 0;
    v1 = a2->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x38_32 = 0;
    a2->f0x40_64 = 0;
    v2 = a2->f0x32_16;
    if (v2 != 0) {
        v3 = (void *)a2->f0x28_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while ((uint64_t)v2 * 24 != v4);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    v8 = a2->f0x1a_16;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)a2->f0x10_64;
    v10 = 0;
    do {
        v11 = ((char *)(v9)) + v10;
        *(uint32_u *)(((char *)(v11)) + 12) = 0;
        v12 = ((char *)(v11)) + 16;
        v13 = *(uint64_u *)v12;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        *(uint32_u *)(((char *)(v11)) + 8) = 0;
        *(uint64_u *)v12 = 0;
        v10 = v10 + 24;
    } while ((uint64_t)v8 * 24 != v10);
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9))); return;
    }
    return;
}

struct class_14659e650 *sub_143e248c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c56fa8));
}

struct class_14659e650 *sub_143e248d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c56f08));
}

void sub_143e248e0(void)
{
    struct s_143e248e0_32 *v1;

    v1 = (struct s_143e248e0_32 *)sub_144d9c160(88);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x20_64 = 0xfffffff;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x28_8 = 1;
        v1->f0x48_64 = 0;
        v1->f0x50_32 = 0;
        v1->f0x40_8 = 1;
    }
    return;
}

void sub_143e24930(uint64_t a1, struct s_143e24930_1 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x20_64 = 0xfffffff;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x28_8 = 1;
        a2->f0x48_64 = 0;
        a2->f0x50_32 = 0;
        a2->f0x40_8 = 1;
    }
    return;
}

void sub_143e24970(uint64_t a1, struct s_143e24970_1 *a2)
{
    uint16_t v1, v7;
    void *v2, *v4, *v5, *v8, *v10, *v11;
    uint64_t v3, v6, v9, v12;

    v1 = a2->f0x52_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x48_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            *(uint32_u *)(((char *)(v4)) + 12) = 0;
            v5 = ((char *)(v4)) + 16;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v4)) + 8) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 24;
        } while ((uint64_t)v1 * 24 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v7 = a2->f0x3a_16;
    if (v7 == 0) {
        sub_14512ab80(((struct s_14512ab80_0 *)(((char *)((void *)a2)) + 8))); return;
    }
    v8 = (void *)a2->f0x30_64;
    v9 = 0;
    do {
        v10 = ((char *)(v8)) + v9;
        *(uint32_u *)(((char *)(v10)) + 12) = 0;
        v11 = ((char *)(v10)) + 16;
        v12 = *(uint64_u *)v11;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(uint32_u *)(((char *)(v10)) + 8) = 0;
        *(uint64_u *)v11 = 0;
        v9 = v9 + 24;
    } while ((uint64_t)v7 * 24 != v9);
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    sub_14512ab80(((struct s_14512ab80_0 *)(((char *)((void *)a2)) + 8))); return;
}

struct class_14659e650 *sub_143e24a30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c56b50));
}

struct class_14659e650 *sub_143e24a40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c56a98));
}

void sub_143e24a50(void)
{
    struct s_143e24ba0_0 *v1;

    v1 = (struct s_143e24ba0_0 *)sub_144d9c160(184);
    if (v1 != NULL) {
        sub_143e24ba0(v1);
    }
    return;
}

void sub_143e24a80(uint64_t a1, struct s_143e24ba0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e24ba0(a2); return;
}

void sub_143e24a90(uint64_t a1, struct s_143e24a90_1 *a2)
{
    uint16_t v1, v8;
    void *v2, *v4, *v5, *v9, *v11;
    uint64_t v3, v6, v7, v10, v12, v13, v14;

    v1 = a2->f0xb2_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0xa8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            *(uint32_u *)(((char *)(v4)) + 12) = 0;
            v5 = ((char *)(v4)) + 16;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v4)) + 8) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 24;
        } while ((uint64_t)v1 * 24 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2->f0x9a_16 != 0) {
        v7 = a2->f0x90_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    v8 = a2->f0x82_16;
    if (v8 != 0) {
        v9 = (void *)a2->f0x78_64;
        v10 = 0;
        do {
            v11 = ((char *)(v9)) + v10;
            if (*(uint16_u *)(((char *)(v11)) + 26) == 0) goto continue_b15;
            v12 = *(uint64_u *)(((char *)(v11)) + 16);
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        continue_b15:
            v10 = v10 + 32;
        } while ((uint32_t)v8 << 5 != v10);
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
    }
    if (a2->f0x6a_16 != 0) {
        v13 = a2->f0x60_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    a2->f0x4c_32 = 0;
    v14 = a2->f0x50_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a2->f0x48_32 = 0;
    a2->f0x50_64 = 0;
    sub_14512ad40(((struct s_140a02000_0 *)(((char *)((void *)a2)) + 8))); return;
}

struct s_143e24ba0_0 *sub_143e24ba0(struct s_143e24ba0_0 *a1)
{
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = 0;
    a1->f0x28_8 = 1;
    a1->f0x40_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 72) = 0;
    a1->f0x58_8 = 1;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x70_8 = 1;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0x88_8 = 1;
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xa0_8 = 1;
    return a1;
}

struct class_14659e650 *sub_143e24c10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c565e8));
}

void sub_143e24c20(uint64_t a1, struct s_14512ad40_0 *a2)
{
    sub_14512ad40(a2); return;
}

void sub_143e24c30(void)
{
    struct class_14655b840 *v1;

    v1 = (struct class_14655b840 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655b840_vtbl *)((void *)&g_14655b840));
    }
    return;
}

void sub_143e24c60(void)
{
    struct class_14655b820 *v1;

    v1 = (struct class_14655b820 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655b820_vtbl *)((void *)&g_14655b820));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
    }
    return;
}

void sub_143e24ca0(void)
{
    struct class_14655b800 *v1;

    v1 = (struct class_14655b800 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655b800_vtbl *)((void *)&g_14655b800));
        v1->f0x8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return;
}

void sub_143e24ce0(void)
{
    struct class_14655b7e0 *v1;

    v1 = (struct class_14655b7e0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655b7e0_vtbl *)((void *)&g_14655b7e0));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return;
}

void sub_143e24d10(void)
{
    struct class_14655b7c0 *v1;

    v1 = (struct class_14655b7c0 *)sub_144d9c160(88);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655b7c0_vtbl *)((void *)&g_14655b7c0));
        v1->f0x18_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v1->f0x18_32 = 7;
    }
    return;
}

void sub_143e24d50(void)
{
    struct class_14655b7a0 *v1;

    v1 = (struct class_14655b7a0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655b7a0_vtbl *)((void *)&g_14655b7a0));
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
    }
    return;
}

void sub_143e24d90(void)
{
    struct class_14655b780 *v1;

    v1 = (struct class_14655b780 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655b780_vtbl *)((void *)&g_14655b780));
        v1->f0x8_64 = 0;
    }
    return;
}

void sub_143e24dc0(void)
{
    struct class_14655b740 *v1;

    v1 = (struct class_14655b740 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655b740_vtbl *)((void *)&g_14655b740));
        v1->f0x8_64 = 0;
    }
    return;
}

void sub_143e24df0(void)
{
    struct class_14655b760 *v1;

    v1 = (struct class_14655b760 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655b760_vtbl *)((void *)&g_14655b760));
        v1->f0x8_32 = 0;
    }
    return;
}

void sub_143e24e20(uint64_t a1, struct class_14655b760 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14655b760_vtbl *)((void *)&g_14655b760));
        a2->f0x8_32 = 0;
    }
    return;
}

void class_14655a238::dtor()
{
    void *v1, *v3, *v4, *v6, *v7, *v9, *v14, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v28, *v29, *v30, *v31, *v32, *v38, *v40, *v43, *v45, *v48, *v50, *v58, *v60, *v62, *v65,
        *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v84,
        *v86, *v87, *v93, *v95, *v98, *v101, *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110,
        *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v120, *v121, *v123, *v124, *v126, *v127, *v129,
        *v130, *v132, *v133, *v135, *v136, *v138, *v139, *v141, *v142, *v144, *v145, *v147, *v148, *v150,
        *v151, *v153, *v154, *v156, *v157, *v159, *v160, *v162, *v163, *v165, *v166, *v168, *v171, *v172,
        *v174, *v177;
    uint32_t v2, v15, v63, v99, v118, v169, v175, v178;
    uint64_t v5, v8, v10, v11, v12, v13, v16, v36, v39, v41, v44, v46, v49, v51, v59, v61, v64, v81, v82,
        v85, v88, v94, v97, v100, v119, v122, v125, v128, v131, v134, v137, v140, v143, v146, v149, v152,
        v155, v158, v161, v164, v167, v170, v173, v176, v179;
    uint16_t v33, v37, v42, v47, v52, v53, v56, v57, v83, v89, v92, v96;
    struct s_143e24e40_32 *v34, *v35;
    struct s_143e24e40_33 *v54, *v55;
    struct s_143e24e40_34 *v90, *v91;

    this->vt = ((struct class_14655a238_vtbl *)((void *)&g_14655a238));
    v1 = (void *)this->f0x6a8_64;
    v2 = this->f0x6a0_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 48;
        v4 = v1;
        do {
            v5 = 0;
            v6 = v3;
            do {
                v7 = ((char *)(v4)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b9;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(((char *)(v6)) - 4) = 0;
                v8 = *(uint64_u *)v6;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(((char *)(v6)) - 8) = 0;
                *(uint64_u *)v6 = 0;
                *(uint32_u *)(((char *)(v6)) - 20) = 0;
                v9 = ((char *)(v6)) - 16;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(((char *)(v6)) - 24) = 0;
                *(uint64_u *)v9 = 0;
            continue_b9:
                v5 = v5 + 1;
                v6 = ((char *)(v6)) + 48;
            } while (v5 != 16);
            v4 = ((char *)(v4)) + 784;
            v3 = ((char *)(v3)) + 784;
        } while ((uint64_t)v4 != (uint64_t)v2 * 784 + (uint64_t)v1);
        v1 = (void *)this->f0x6a8_64;
    }
    this->f0x6a4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x6a0_32 = 0;
    this->f0x6a8_64 = 0;
    this->f0x694_32 = 0;
    v11 = this->f0x698_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x690_32 = 0;
    this->f0x698_64 = 0;
    this->f0x684_32 = 0;
    v12 = this->f0x688_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x680_32 = 0;
    this->f0x688_64 = 0;
    this->f0x378_64 = 192;
    this->f0x36c_32 = 0;
    v13 = this->f0x370_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x368_32 = 0;
    this->f0x370_64 = 0;
    v14 = (void *)this->f0x360_64;
    v15 = this->f0x358_32;
    if (v15 != 0) {
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v17)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v17)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v17)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v17)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v17)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v17)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v17)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v17)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v17)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v17)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v17)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v17)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v17)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v17)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v17)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v16 = v16 + 272;
        } while ((uint64_t)v15 * 272 != v16);
        v14 = (void *)this->f0x360_64;
    }
    this->f0x35c_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    this->f0x358_32 = 0;
    this->f0x360_64 = 0;
    v33 = this->f0x352_16;
    if (v33 != 0) {
        v34 = (struct s_143e24e40_32 *)this->f0x348_64;
        v35 = v34;
        do {
            v35->f0x24_32 = 0;
            v36 = v35->f0x28_64;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            v35->f0x20_32 = 0;
            v35->f0x28_64 = 0;
            v37 = v35->f0x1a_16;
            if (v37 == 0) goto continue_b70;
            v38 = (void *)v35->f0x10_64;
            v39 = 0;
            do {
                v40 = ((char *)(v38)) + v39;
                if (*(uint16_u *)(((char *)(v40)) + 26) == 0) goto continue_b67;
                v41 = *(uint64_u *)(((char *)(v40)) + 16);
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
            continue_b67:
                v39 = v39 + 32;
            } while ((uint32_t)v37 << 5 != v39);
            if (v38 != NULL) {
                sub_144d9c130(((uint64_t)(v38)));
            }
        continue_b70:
            v35 = ((struct s_141bc6500_0 *)(((char *)((void *)v35)) + 48));
        } while ((uint64_t)v35 != ((uint32_t)((uint64_t)v33 * 3) << 4) + (uint64_t)v34);
        if (v34 != NULL) {
            sub_144d9c130(((uint64_t)(v34)));
        }
    }
    v42 = this->f0x33a_16;
    if (v42 != 0) {
        v43 = (void *)this->f0x330_64;
        v44 = 0;
        do {
            v45 = ((char *)(v43)) + v44;
            if (*(uint16_u *)(((char *)(v45)) + 26) == 0) goto continue_b78;
            v46 = *(uint64_u *)(((char *)(v45)) + 16);
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
        continue_b78:
            v44 = v44 + 48;
        } while ((uint64_t)((uint32_t)v42 << 4) * 3 != v44);
        if (v43 != NULL) {
            sub_144d9c130(((uint64_t)(v43)));
        }
    }
    v47 = this->f0x322_16;
    if (v47 != 0) {
        v48 = (void *)this->f0x318_64;
        v49 = 0;
        do {
            v50 = ((char *)(v48)) + v49;
            if (*(uint16_u *)(((char *)(v50)) + 50) != 0) {
                v51 = *(uint64_u *)(((char *)(v50)) + 40);
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
            }
            v52 = *(uint16_u *)(((char *)(v50)) + 26);
            if (v52 != 0) {
                sub_143e25c40(((struct s_141bc7930_34 *)(*(uint64_u *)(((char *)(v50)) + 16))), v52);
            }
            v49 = v49 + 56;
        } while ((uint64_t)v47 * 56 != v49);
        if (v48 != NULL) {
            sub_144d9c130(((uint64_t)(v48)));
        }
    }
    sub_1458ae150(((struct s_1458ae150_0 *)(((char *)((void *)this)) + 472)));
    v53 = this->f0x1d2_16;
    if (v53 != 0) {
        v54 = (struct s_143e24e40_33 *)this->f0x1c8_64;
        v55 = v54;
        do {
            v56 = v55->f0x32_16;
            if (v56 != 0) {
                sub_143e25d10(((struct s_141bc7f80_37 *)(v55->f0x28_64)), v56);
            }
            v57 = v55->f0x1a_16;
            if (v57 == 0) goto continue_b103;
            v58 = (void *)v55->f0x10_64;
            v59 = 0;
            do {
                v60 = ((char *)(v58)) + v59;
                if (*(uint16_u *)(((char *)(v60)) + 26) == 0) goto continue_b100;
                v61 = *(uint64_u *)(((char *)(v60)) + 16);
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
            continue_b100:
                v59 = v59 + 32;
            } while ((uint32_t)v57 << 5 != v59);
            if (v58 != NULL) {
                sub_144d9c130(((uint64_t)(v58)));
            }
        continue_b103:
            v55 = ((struct s_141bc6450_0 *)(((char *)((void *)v55)) + 56));
        } while ((uint64_t)v55 != (uint64_t)v53 * 56 + (uint64_t)v54);
        if (v54 != NULL) {
            sub_144d9c130(((uint64_t)(v54)));
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 424)));
    sub_1458ae0a0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 408)));
    v62 = (void *)this->f0x190_64;
    v63 = this->f0x188_32;
    if (v63 != 0) {
        v64 = 0;
        do {
            v65 = ((char *)(v62)) + v64;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v65)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v65)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v65)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v65)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v65)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v65)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v65)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v65)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v65)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v65)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v65)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = ((char *)(v65)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = ((char *)(v65)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = ((char *)(v65)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = ((char *)(v65)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v64 = v64 + 656;
        } while ((uint64_t)v63 * 656 != v64);
        v62 = (void *)this->f0x190_64;
    }
    this->f0x18c_32 = 0;
    if (v62 != NULL) {
        sub_144d9c130(((uint64_t)(v62)));
    }
    this->f0x188_32 = 0;
    this->f0x190_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 376)));
    v81 = this->f0x180_64;
    if (v81 != 0) {
        sub_144d9c130(v81);
    }
    this->f0x180_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 368);
    if (this->f0x16a_16 != 0) {
        v82 = this->f0x160_64;
        if (v82 != 0) {
            sub_144d9c130(v82);
        }
    }
    v83 = this->f0x152_16;
    if (v83 != 0) {
        v84 = (void *)this->f0x148_64;
        v85 = 0;
        do {
            v86 = ((char *)(v84)) + v85;
            *(uint32_u *)(((char *)(v86)) + 20) = 0;
            v87 = ((char *)(v86)) + 24;
            v88 = *(uint64_u *)v87;
            if (v88 != 0) {
                sub_144d9c130(v88);
            }
            *(uint32_u *)(((char *)(v86)) + 16) = 0;
            *(uint64_u *)v87 = 0;
            v85 = v85 + 40;
        } while ((uint64_t)((uint32_t)v83 << 3) * 5 != v85);
        if (v84 != NULL) {
            sub_144d9c130(((uint64_t)(v84)));
        }
    }
    v89 = this->f0x13a_16;
    if (v89 != 0) {
        v90 = (struct s_143e24e40_34 *)this->f0x130_64;
        v91 = v90;
        do {
            v92 = v91->f0x1a_16;
            if (v92 == 0) goto continue_b165;
            v93 = (void *)v91->f0x10_64;
            v94 = 0;
            do {
                v95 = ((char *)(v93)) + v94;
                v96 = *(uint16_u *)(((char *)(v95)) + 26);
                if (v96 != 0) {
                    sub_14209e9b0(((struct s_141cc2c30_32 *)(*(uint64_u *)(((char *)(v95)) + 16))), v96);
                }
                v94 = v94 + 32;
            } while ((uint32_t)v92 << 5 != v94);
            if (v93 != NULL) {
                sub_144d9c130(((uint64_t)(v93)));
            }
        continue_b165:
            v91 = ((struct s_141956d60_34 *)(((char *)((void *)v91)) + 32));
        } while ((uint64_t)v91 != ((uint32_t)v89 << 5) + (uint64_t)v90);
        if (v90 != NULL) {
            sub_144d9c130(((uint64_t)(v90)));
        }
    }
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 280)));
    v97 = this->f0x120_64;
    if (v97 != 0) {
        sub_144d9c130(v97);
    }
    this->f0x120_64 = 0;
    v98 = (void *)this->f0x110_64;
    v99 = this->f0x108_32;
    if (v99 != 0) {
        v100 = 0;
        do {
            v101 = ((char *)(v98)) + v100;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = ((char *)(v101)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = ((char *)(v101)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = ((char *)(v101)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = ((char *)(v101)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = ((char *)(v101)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = ((char *)(v101)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = ((char *)(v101)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v109 = ((char *)(v101)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
            }
            v110 = ((char *)(v101)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
            }
            v111 = ((char *)(v101)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
            }
            v112 = ((char *)(v101)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = ((char *)(v101)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = ((char *)(v101)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = ((char *)(v101)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = ((char *)(v101)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v100 = v100 + 528;
        } while ((uint64_t)v99 * 528 != v100);
        v98 = (void *)this->f0x110_64;
    }
    this->f0x10c_32 = 0;
    if (v98 != NULL) {
        sub_144d9c130(((uint64_t)(v98)));
    }
    this->f0x108_32 = 0;
    this->f0x110_64 = 0;
    v117 = (void *)this->f0x100_64;
    v118 = this->f0xf8_32;
    if (v118 != 0) {
        v119 = 0;
        do {
            v120 = ((char *)(v117)) + v119;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
                *(uint32_u *)(((char *)(v120)) + 28) = 0;
                v121 = ((char *)(v120)) + 32;
                v122 = *(uint64_u *)v121;
                if (v122 != 0) {
                    sub_144d9c130(v122);
                }
                *(uint32_u *)(((char *)(v120)) + 24) = 0;
                *(uint64_u *)v121 = 0;
            }
            v123 = ((char *)(v120)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
                *(uint32_u *)(((char *)(v120)) + 52) = 0;
                v124 = ((char *)(v120)) + 56;
                v125 = *(uint64_u *)v124;
                if (v125 != 0) {
                    sub_144d9c130(v125);
                }
                *(uint32_u *)(((char *)(v120)) + 48) = 0;
                *(uint64_u *)v124 = 0;
            }
            v126 = ((char *)(v120)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
                *(uint32_u *)(((char *)(v120)) + 76) = 0;
                v127 = ((char *)(v120)) + 80;
                v128 = *(uint64_u *)v127;
                if (v128 != 0) {
                    sub_144d9c130(v128);
                }
                *(uint32_u *)(((char *)(v120)) + 72) = 0;
                *(uint64_u *)v127 = 0;
            }
            v129 = ((char *)(v120)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
                *(uint32_u *)(((char *)(v120)) + 100) = 0;
                v130 = ((char *)(v120)) + 104;
                v131 = *(uint64_u *)v130;
                if (v131 != 0) {
                    sub_144d9c130(v131);
                }
                *(uint32_u *)(((char *)(v120)) + 96) = 0;
                *(uint64_u *)v130 = 0;
            }
            v132 = ((char *)(v120)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
                *(uint32_u *)(((char *)(v120)) + 124) = 0;
                v133 = ((char *)(v120)) + 128;
                v134 = *(uint64_u *)v133;
                if (v134 != 0) {
                    sub_144d9c130(v134);
                }
                *(uint32_u *)(((char *)(v120)) + 120) = 0;
                *(uint64_u *)v133 = 0;
            }
            v135 = ((char *)(v120)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
                *(uint32_u *)(((char *)(v120)) + 148) = 0;
                v136 = ((char *)(v120)) + 152;
                v137 = *(uint64_u *)v136;
                if (v137 != 0) {
                    sub_144d9c130(v137);
                }
                *(uint32_u *)(((char *)(v120)) + 144) = 0;
                *(uint64_u *)v136 = 0;
            }
            v138 = ((char *)(v120)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
                *(uint32_u *)(((char *)(v120)) + 172) = 0;
                v139 = ((char *)(v120)) + 176;
                v140 = *(uint64_u *)v139;
                if (v140 != 0) {
                    sub_144d9c130(v140);
                }
                *(uint32_u *)(((char *)(v120)) + 168) = 0;
                *(uint64_u *)v139 = 0;
            }
            v141 = ((char *)(v120)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
                *(uint32_u *)(((char *)(v120)) + 196) = 0;
                v142 = ((char *)(v120)) + 200;
                v143 = *(uint64_u *)v142;
                if (v143 != 0) {
                    sub_144d9c130(v143);
                }
                *(uint32_u *)(((char *)(v120)) + 192) = 0;
                *(uint64_u *)v142 = 0;
            }
            v144 = ((char *)(v120)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
                *(uint32_u *)(((char *)(v120)) + 220) = 0;
                v145 = ((char *)(v120)) + 224;
                v146 = *(uint64_u *)v145;
                if (v146 != 0) {
                    sub_144d9c130(v146);
                }
                *(uint32_u *)(((char *)(v120)) + 216) = 0;
                *(uint64_u *)v145 = 0;
            }
            v147 = ((char *)(v120)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
                *(uint32_u *)(((char *)(v120)) + 244) = 0;
                v148 = ((char *)(v120)) + 248;
                v149 = *(uint64_u *)v148;
                if (v149 != 0) {
                    sub_144d9c130(v149);
                }
                *(uint32_u *)(((char *)(v120)) + 240) = 0;
                *(uint64_u *)v148 = 0;
            }
            v150 = ((char *)(v120)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
                *(uint32_u *)(((char *)(v120)) + 268) = 0;
                v151 = ((char *)(v120)) + 272;
                v152 = *(uint64_u *)v151;
                if (v152 != 0) {
                    sub_144d9c130(v152);
                }
                *(uint32_u *)(((char *)(v120)) + 264) = 0;
                *(uint64_u *)v151 = 0;
            }
            v153 = ((char *)(v120)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
                *(uint32_u *)(((char *)(v120)) + 292) = 0;
                v154 = ((char *)(v120)) + 296;
                v155 = *(uint64_u *)v154;
                if (v155 != 0) {
                    sub_144d9c130(v155);
                }
                *(uint32_u *)(((char *)(v120)) + 288) = 0;
                *(uint64_u *)v154 = 0;
            }
            v156 = ((char *)(v120)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
                *(uint32_u *)(((char *)(v120)) + 316) = 0;
                v157 = ((char *)(v120)) + 320;
                v158 = *(uint64_u *)v157;
                if (v158 != 0) {
                    sub_144d9c130(v158);
                }
                *(uint32_u *)(((char *)(v120)) + 312) = 0;
                *(uint64_u *)v157 = 0;
            }
            v159 = ((char *)(v120)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
                *(uint32_u *)(((char *)(v120)) + 340) = 0;
                v160 = ((char *)(v120)) + 344;
                v161 = *(uint64_u *)v160;
                if (v161 != 0) {
                    sub_144d9c130(v161);
                }
                *(uint32_u *)(((char *)(v120)) + 336) = 0;
                *(uint64_u *)v160 = 0;
            }
            v162 = ((char *)(v120)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
                *(uint32_u *)(((char *)(v120)) + 364) = 0;
                v163 = ((char *)(v120)) + 368;
                v164 = *(uint64_u *)v163;
                if (v164 != 0) {
                    sub_144d9c130(v164);
                }
                *(uint32_u *)(((char *)(v120)) + 360) = 0;
                *(uint64_u *)v163 = 0;
            }
            v165 = ((char *)(v120)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v165)) goto continue_b274;
            *(uint8_t *)v165 = 128;
            *(uint32_u *)(((char *)(v120)) + 388) = 0;
            v166 = ((char *)(v120)) + 392;
            v167 = *(uint64_u *)v166;
            if (v167 != 0) {
                sub_144d9c130(v167);
            }
            *(uint32_u *)(((char *)(v120)) + 384) = 0;
            *(uint64_u *)v166 = 0;
        continue_b274:
            v119 = v119 + 400;
        } while ((uint64_t)v118 * 400 != v119);
        v117 = (void *)this->f0x100_64;
    }
    this->f0xfc_32 = 0;
    if (v117 != NULL) {
        sub_144d9c130(((uint64_t)(v117)));
    }
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    v168 = (void *)this->f0xf0_64;
    v169 = this->f0xec_32;
    if (v169 != 0) {
        v170 = 0;
        do {
            v171 = ((char *)(v168)) + v170;
            *(uint32_u *)(((char *)(v171)) + 12) = 0;
            v172 = ((char *)(v171)) + 16;
            v173 = *(uint64_u *)v172;
            if (v173 != 0) {
                sub_144d9c130(v173);
            }
            *(uint32_u *)(((char *)(v171)) + 8) = 0;
            *(uint64_u *)v172 = 0;
            v170 = v170 + 32;
        } while ((uint64_t)v169 << 5 != v170);
        v168 = (void *)this->f0xf0_64;
    }
    this->f0xec_32 = 0;
    if (v168 != NULL) {
        sub_144d9c130(((uint64_t)(v168)));
    }
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    v174 = (void *)this->f0x80_64;
    v175 = this->f0x7c_32;
    if (v175 != 0) {
        v176 = ((uint64_t)v175 << 4) + ((uint64_t)v175 << 5);
        do {
            VCALL(v174, 1)(v174, 0);
            v174 = ((char *)(v174)) + 48;
            v176 = v176 - 48;
        } while (v176 != 0);
        v174 = (void *)this->f0x80_64;
    }
    this->f0x7c_32 = 0;
    if (((v174 == NULL) | ((uint64_t)this + 136 == (uint64_t)v174)) == 0) {
        sub_144d9c130(((uint64_t)(v174)));
    }
    this->f0x78_32 = 2;
    this->f0x80_64 = 0;
    v177 = (void *)this->f0x10_64;
    v178 = this->f0xc_32;
    if (v178 != 0) {
        v179 = ((uint64_t)v178 << 4) + ((uint64_t)v178 << 5);
        do {
            VCALL(v177, 1)(v177, 0);
            v177 = ((char *)(v177)) + 48;
            v179 = v179 - 48;
        } while (v179 != 0);
        v177 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (((v177 == NULL) | ((uint64_t)this + 24 == (uint64_t)v177)) == 0) {
        sub_144d9c130(((uint64_t)(v177)));
    }
    this->f0x8_32 = 2;
    this->f0x10_64 = 0;
    return;
}

void sub_143e25c40(struct s_143e25c40_0 *a1, uint32_t a2)
{
    struct s_143e25c40_0 *v1;
    uint16_t v2, v5;
    struct s_143e25c40_32 *v3, *v4;
    void *v6, *v8;
    uint64_t v7, v9;

    v1 = a1;
    do {
        v2 = v1->f0x1a_16;
        if (v2 == 0) goto continue_b14;
        v3 = (struct s_143e25c40_32 *)v1->f0x10_64;
        v4 = v3;
        do {
            v5 = v4->f0x1a_16;
            if (v5 == 0) goto continue_b11;
            v6 = (void *)v4->f0x10_64;
            v7 = 0;
            do {
                v8 = ((char *)(v6)) + v7;
                if (*(uint16_u *)(((char *)(v8)) + 26) == 0) goto continue_b8;
                v9 = *(uint64_u *)(((char *)(v8)) + 16);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            continue_b8:
                v7 = v7 + 40;
            } while ((uint64_t)((uint32_t)v5 << 3) * 5 != v7);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
        continue_b11:
            v4 = ((struct s_141bc7930_36 *)(((char *)((void *)v4)) + 32));
        } while ((uint64_t)v4 != ((uint32_t)v2 << 5) + (uint64_t)v3);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    continue_b14:
        v1 = ((struct s_141bc7930_34 *)(((char *)((void *)v1)) + 32));
    } while ((uint64_t)v1 != ((uint64_t)a2 << 5) + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}

void sub_143e25d10(struct s_143e25d10_0 *a1, uint32_t a2)
{
    struct s_143e25d10_0 *v1;
    void *v2, *v5;
    uint32_t v3;
    uint64_t v4, v6, v7;

    v1 = a1;
    do {
        v2 = (void *)v1->f0x40_64;
        v3 = v1->f0x3c_32;
        if (v3 != 0) {
            v4 = 0;
            do {
                v5 = ((char *)(v2)) + v4;
                if (*(uint16_u *)(((char *)(v5)) + 26) == 0) goto continue_b4;
                v6 = *(uint64_u *)(((char *)(v5)) + 16);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            continue_b4:
                v4 = v4 + 32;
            } while ((uint64_t)v3 << 5 != v4);
            v2 = (void *)v1->f0x40_64;
        }
        v1->f0x3c_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        if (v1->f0x2a_16 == 0) goto continue_b13;
        v7 = v1->f0x20_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b13:
        v1 = ((struct s_141bc7f80_37 *)(((char *)((void *)v1)) + 72));
    } while ((uint64_t)v1 != (uint64_t)a1 + (uint64_t)a2 * 72);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}

struct class_14655a238 *class_14655a238::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
