#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b7c0c0.h"
#include "unsorted/140178600.h"
#include "unsorted/14161e380.h"
#include "unsorted/144801db0.h"
#include "unsorted/14503ae80.h"
#include "unsorted/145647140.h"

void sub_141b7c0c0(struct s_141b7c0c0_0 *a1, struct s_141b7c0c0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm10h;
    uint32_t v1, v2;
    int64_t v3;
    uint16_t v4, v67, v69, v71;
    uint64_t v5, v6, v15, v23, v24, v25, v29, v30, v31, v33, v42, v43, v44, v45, v49, v50, v51, v53, v61,
        v66, v68, v70, v72;
    uint128_t v7, v12, v14, v16, v17, v18, v19, v20, v21, v22, v28, v32, v35, v48, v52;
    v256_t v8, v9, v10, v11, v13, v26, v27, v34, v36, v37, v38, v39, v40, v41, v46, v47, v54, v55, v56,
        v57, v58, v59, v60, v62, v63, v64, v65;
    uint8_t local_f8[8];
    uint8_t local_f0[32];
    uint8_t local_d0[8];
    uint128_t local_c8;
    uint128_t local_b8;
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
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = a1->f0x414_16;
    *(ptr_u *)&local_f0[24] = a1;
    *(uint32_u *)local_d0 = v1;
    v2 = a1->f0x41c_32;
    v3 = v2 - v1;
    if (v2 == v1) {
        *(uint64_u *)local_f0 = *(uint64_u *)&local_f0[24];
        *(ptr_u *)&local_f0[8] = local_d0;
        sub_141b7c6b0(0, v3 << 1, v3, local_f0);
    } else {
        v4 = a2->f0x414_16;
        *(ptr_u *)&local_f0[16] = a2;
        *(uint16_u *)&local_d0[6] = v4;
        v5 = v3 << 1;
        __chkstk();
        v6 = (uint64_t)local_f8 - ((v5 + 15) & 0xfffffffffffffff0);
        v7 = v_eq32x4(xmm7, xmm7);
        v8 = concat256_128(ymm10h, xmm10);
        v9 = v_eq32x8(v8, v8);
        v10 = zext256_64((uint64_t)(v3 - 1));
        v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
        v12 = trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000);
        v13 = xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v14 = u128(0x1, 0x0);
        v15 = 0;
        v16 = u128(0x3, 0x2);
        v17 = u128(0x5, 0x4);
        v18 = u128(0x7, 0x6);
        v19 = u128(0x9, 0x8);
        v20 = u128(0xb, 0xa);
        v21 = u128(0xd, 0xc);
        v22 = u128(0xf, 0xe);
        do {
            v23 = v_truncsats32to16x4(v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v12));
            v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v7);
            v25 = v_truncsats16to8x8(((uint128_t)v24 << 64) | v24);
            if (((uint8_t)v25 & 1) != 0) {
                *(uint16_u *)(v6 + (v15 << 1)) = v15;
            }
            if (((uint8_t)(v25 >> 8) & 1) != 0) {
                *(uint16_u *)(v6 + (v15 << 1) + 2) = v15 + 1;
            }
            v26 = concat256_128(v16, v14);
            v27 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
            v28 = extract32_256(v_shuffle16x16(v27, v27, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v29 = v_truncsats32to16x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v29 << 64) | v29) >> 16) & 1) != 0) {
                *(uint16_u *)(v6 + (v15 << 1) + 4) = v15 + 2;
            }
            v30 = v_truncsats32to16x4(extract128_256(v27, 128));
            v31 = v_truncsats32to16x4((((uint128_t)v30 << 64) | v30) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v31 << 64) | v31) >> 24) & 1) != 0) {
                *(uint16_u *)(v6 + (v15 << 1) + 6) = v15 + 3;
            }
            v32 = v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v12);
            v33 = v_truncsats32to16x4(v32);
            v34 = zext256_128((((uint128_t)v33 << 64) | v33) ^ v7);
            v35 = v_truncsats32to16x8(v11);
            v36 = concat256_128(v35, v_truncsats32to16x8(v_shuffle64x4(v34, v34, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v6 + (v15 << 1) + 8) = v15 + 4;
            }
            v37 = zext256_128(v_shuffle16x8(v32, v32, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
            v38 = concat256_128(v35, v_truncsats32to16x8(v_shuffle64x4(v37, v37, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v6 + (v15 << 1) + 10) = v15 + 5;
            }
            v39 = concat256_128(v18, v17);
            v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v35);
            v41 = concat256_128(v35, v_truncsats32to16x8(xor256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), v9)));
            v42 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128));
            if (((uint8_t)(v42 >> 16) & 1) != 0) {
                *(uint16_u *)(v6 + (v15 << 1) + 12) = v15 + 6;
            }
            if (((uint8_t)(v42 >> 24) & 1) != 0) {
                *(uint16_u *)(v6 + (v15 << 1) + 14) = v15 + 7;
            }
            v43 = v_truncsats32to16x4(v_sgt64x2(v19 ^ u128(0x8000000000000000, 0x8000000000000000), v12));
            v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ v7);
            v45 = v_truncsats16to8x8(((uint128_t)v44 << 64) | v44);
            if (((uint8_t)(v45 >> 32) & 1) != 0) {
                *(uint16_u *)(v6 + (v15 << 1) + 16) = v15 + 8;
            }
            if (((uint8_t)(v45 >> 40) & 1) != 0) {
                *(uint16_u *)(v6 + (v15 << 1) + 18) = v15 + 9;
            }
            v46 = concat256_128(v20, v19);
            v47 = v_sgt64x4(xor256(v46, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
            v48 = extract32_256(v_shuffle16x16(v47, v47, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v49 = v_truncsats32to16x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v49 << 64) | v49) >> 48) & 1) != 0) {
                *(uint16_u *)(v6 + (v15 << 1) + 20) = v15 + 10;
            }
            v50 = v_truncsats32to16x4(extract128_256(v47, 128));
            v51 = v_truncsats32to16x4((((uint128_t)v50 << 64) | v50) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v51 << 64) | v51) >> 56) & 1) != 0) {
                *(uint16_u *)(v6 + (v15 << 1) + 22) = v15 + 11;
            }
            v52 = v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), v12);
            v53 = v_truncsats32to16x4(v52);
            v54 = zext256_128((((uint128_t)v53 << 64) | v53) ^ v7);
            v55 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v54, v54, 1, 1, 1, 1)), v35);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v6 + (v15 << 1) + 24) = v15 + 12;
            }
            v56 = zext256_128(v_shuffle16x8(v52, v52, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
            v57 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v56, v56, 1, 1, 1, 1)), v35);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v6 + (v15 << 1) + 26) = v15 + 13;
            }
            v58 = concat256_128(v22, v21);
            v59 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v58, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v35);
            v60 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), v9)), v35);
            v61 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128));
            if (((uint8_t)(v61 >> 48) & 1) != 0) {
                *(uint16_u *)(v6 + (v15 << 1) + 28) = v15 + 14;
            }
            if (((uint8_t)(v61 >> 56) & 1) != 0) {
                *(uint16_u *)(v6 + (v15 << 1) + 30) = v15 + 15;
            }
            v15 = v15 + 16;
            v62 = v_add64x4(v26, v256(0x10, 0x10, 0x10, 0x10));
            v63 = v_add64x4(v39, v256(0x10, 0x10, 0x10, 0x10));
            v64 = v_add64x4(v46, v256(0x10, 0x10, 0x10, 0x10));
            v65 = v_add64x4(v58, v256(0x10, 0x10, 0x10, 0x10));
            v14 = trunc128_256(v62);
            v16 = extract128_256(v62, 128);
            v17 = trunc128_256(v63);
            v18 = extract128_256(v63, 128);
            v19 = trunc128_256(v64);
            v20 = extract128_256(v64, 128);
            v21 = trunc128_256(v65);
            v22 = extract128_256(v65, 128);
        } while (((uint64_t)(v3 + 15) & 0xfffffffffffffff0) != v15);
        *(uint64_u *)local_f0 = *(uint64_u *)&local_f0[24];
        *(ptr_u *)&local_f0[8] = local_d0;
        sub_141b7c6b0(v6, v6 + v5, v3, local_f0);
        v66 = 0;
        do {
            v67 = *(uint16_u *)local_d0;
            v68 = v6 + (v66 << 1);
            v69 = *(uint16_u *)v68 + v67;
            if ((uint16_t)((uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_f0[24] + 1056) + ((uint32_t)((uint64_t)v69 * 9) << 4) + 12) & 0x11) != 1) goto continue_b38;
            v70 = sub_14161e8e0(*(uint64_u *)&local_f0[24], v67, v6, (uint32_t)v66);
            if ((uint16_t)v70 == v69) goto continue_b38;
            v71 = *(uint16_u *)v68 + *(uint16_u *)&local_d0[6];
            if ((uint16_t)((uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_f0[16] + 1056) + ((uint32_t)((uint64_t)v71 * 9) << 4) + 12) & 0x11) != 1) goto continue_b38;
            v72 = sub_14161e8e0(*(uint64_u *)&local_f0[16], *(uint16_u *)&local_d0[6], v6, (uint32_t)v66);
            if ((uint16_t)v72 != v71) {
                sub_14161e8c0(*(uint64_u *)(*(uint64_u *)&local_f0[24] + 1056), v69, (uint16_t)v70);
                sub_14161e8c0(*(uint64_u *)(*(uint64_u *)&local_f0[16] + 1056), v71, (uint16_t)v72);
            }
        continue_b38:
            v66 = v66 + 1;
        } while ((uint64_t)v3 != v66);
    }
    return;
}

void sub_141b7c6b0(void *a1, void *a2, int64_t a3, struct s_141b7c6b0_3 *a4)
{
    uint64_t v1, v4, v5, v6, v8, v11, v19, v28, v42, v43, v53, v54, v55, v114;
    void *v2, *v10, *v12, *v13, *v15, *v18, *v22, *v33, *v35, *v36, *v38, *v41, *v45, *v48, *v49, *v51,
        *v52, *v56, *v57, *v59, *v60, *v63, *v68, *v70, *v71, *v74, *v79, *v80, *v82, *v83, *v87, *v93,
        *v95, *v97, *v100, *v105, *v109, *v115, *v116, *v119, *v120, *v121, *v124, *v127, *v129, *v131,
        *v133;
    int64_t v3, v20, v25, v27, v29, v30, v31, v34, v50;
    uint16_t v7, v21, v26, v44, v86, v92, v96, v106, v107, v108, v110, v111, v112, v113, v117, v122, v130;
    uint32_t v9, v17, v32, v40, v58, v69, v81, v94, v118, v126;
    float v14, v16, v23, v24, v37, v39, v46, v47, v62, v65, v66, v67, v73, v76, v77, v78, v85, v89, v90,
        v91, v99, v102, v103, v104, v123, v125, v128, v132;
    bool v61, v64, v72, v75, v84, v88, v98, v101;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 65) {
        v2 = a2;
        do {
            v3 = v1 >> 2;
            if (a3 < 1) {
                v4 = (v1 >> 1) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint16_u *)(a1 + (v3 << 1) - 2);
                    if (v3 > (int64_t)v5) {
                        v8 = v6;
                    } else {
                        v9 = *(uint32_u *)a4->f0x8_64;
                        v10 = *(ptr_u *)(a4->f0x0_64 + 1056);
                        v11 = v6;
                        do {
                            v12 = a1 + (v11 << 2);
                            v13 = v10 + (uint64_t)(*(uint16_u *)(v12 + 4) + v9) * 144;
                            if ((((uint32_t)*(uint16_u *)(v13 + 12) | 4) & 0x15) != 5) {
                                v14 = 3.4028235e38f;
                            } else {
                                v14 = *(float_u *)(v13 + 28);
                            }
                            v15 = v10 + (uint64_t)(*(uint16_u *)(v12 + 2) + v9) * 144;
                            if ((((uint32_t)*(uint16_u *)(v15 + 12) | 4) & 0x15) != 5) {
                                v16 = 3.4028235e38f;
                            } else {
                                v16 = *(float_u *)(v15 + 28);
                            }
                            if (v14 > v16) {
                                v8 = (v11 << 1) + 1;
                            } else {
                                v8 = (v11 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v11 << 1)) = *(uint16_u *)(a1 + (v8 << 1));
                            v11 = v8;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 2) == 0 && v8 == v5) {
                        *(uint16_u *)(a1 + (v4 & 0xfffffffffffffffe)) = *(uint16_u *)(a1 + (v1 & 0xfffffffffffffffe) - 2);
                        v8 = v4;
                    }
                    *(uint16_u *)local_68 = v7;
                    if ((int64_t)v8 >= v3) {
                        v17 = *(uint32_u *)a4->f0x8_64;
                        v18 = *(ptr_u *)(a4->f0x0_64 + 1056);
                        v19 = (uint64_t)(v7 + v17) * 144 + (uint64_t)v18;
                        for (;;) {
                            v20 = v8 - 1;
                            v21 = *(uint16_u *)(a1 + ((uint64_t)v20 & 0xfffffffffffffffe));
                            v22 = v18 + (uint64_t)(uint32_t)(v17 + (uint64_t)v21) * 144;
                            if ((((uint32_t)*(uint16_u *)(v22 + 12) | 4) & 0x15) != 5) {
                                v23 = 3.4028235e38f;
                            } else {
                                v23 = *(float_u *)(v22 + 28);
                            }
                            if ((((uint32_t)*(uint16_u *)(v19 + 12) | 4) & 0x15) != 5) {
                                v24 = 3.4028235e38f;
                            } else {
                                v24 = *(float_u *)(v19 + 28);
                            }
                            if (!(v23 > v24)) break;
                            v25 = v20 >> 1;
                            *(uint16_u *)(a1 + (v8 << 1)) = v21;
                            if (v25 < v3) {
                                v8 = v25;
                                break;
                            }
                            v8 = v25;
                        }
                    }
                    *(uint16_u *)(a1 + (v8 << 1)) = *(uint16_u *)local_68;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 2;
                    v26 = *(uint16_u *)a2;
                    *(uint16_u *)a2 = *(uint16_u *)a1;
                    v27 = (uint64_t)a2 - (uint64_t)a1;
                    v28 = v27 >> 1;
                    v29 = v28 - 1;
                    v30 = v29 >> 1;
                    if (v30 < 1) {
                        v31 = 0;
                    } else {
                        v32 = *(uint32_u *)a4->f0x8_64;
                        v33 = *(ptr_u *)(a4->f0x0_64 + 1056);
                        v34 = 0;
                        do {
                            v35 = a1 + (v34 << 2);
                            v36 = v33 + (uint64_t)(*(uint16_u *)(v35 + 4) + v32) * 144;
                            if ((((uint32_t)*(uint16_u *)(v36 + 12) | 4) & 0x15) != 5) {
                                v37 = 3.4028235e38f;
                            } else {
                                v37 = *(float_u *)(v36 + 28);
                            }
                            v38 = v33 + (uint64_t)(*(uint16_u *)(v35 + 2) + v32) * 144;
                            if ((((uint32_t)*(uint16_u *)(v38 + 12) | 4) & 0x15) != 5) {
                                v39 = 3.4028235e38f;
                            } else {
                                v39 = *(float_u *)(v38 + 28);
                            }
                            if (v37 > v39) {
                                v31 = (v34 << 1) + 1;
                            } else {
                                v31 = (v34 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v34 << 1)) = *(uint16_u *)(a1 + (v31 << 1));
                            v34 = v31;
                        } while (v34 < v30);
                    }
                    if (((uint8_t)v27 & 2) == 0 && v31 == v30) {
                        *(uint16_u *)(a1 + (v30 << 1)) = *(uint16_u *)(a1 + (v28 << 1) - 2);
                        v31 = v29;
                    }
                    if (v31 < 1) goto continue_b148;
                    v40 = *(uint32_u *)a4->f0x8_64;
                    v41 = *(ptr_u *)(a4->f0x0_64 + 1056);
                    v42 = (uint64_t)(v26 + v40) * 144 + (uint64_t)v41;
                    for (;;) {
                        v43 = v31 - 1;
                        v44 = *(uint16_u *)(a1 + (v43 & 0xfffffffffffffffe));
                        v45 = v41 + (uint64_t)(uint32_t)(v40 + (uint64_t)v44) * 144;
                        if ((((uint32_t)*(uint16_u *)(v45 + 12) | 4) & 0x15) != 5) {
                            v46 = 3.4028235e38f;
                        } else {
                            v46 = *(float_u *)(v45 + 28);
                        }
                        if ((((uint32_t)*(uint16_u *)(v42 + 12) | 4) & 0x15) != 5) {
                            v47 = 3.4028235e38f;
                        } else {
                            v47 = *(float_u *)(v42 + 28);
                        }
                        if (!(v46 > v47)) break;
                        *(uint16_u *)(a1 + (v31 << 1)) = v44;
                        if (v43 <= 1) {
                            v31 = 0;
                            break;
                        }
                        v31 = v43 >> 1;
                    }
                continue_b148:
                    *(uint16_u *)(a1 + (v31 << 1)) = v26;
                    if (v27 <= 2) {
                        return;
                    }
                }
            }
            v48 = a2 - 2;
            v49 = a1 + (v3 << 1);
            local_70 = (uint64_t)v2;
            *(uint64_u *)local_68 = a3;
            v50 = (int64_t)((uint64_t)v48 - (uint64_t)a1) >> 1;
            if (v50 < 41) {
                v51 = a1;
                v52 = v48;
            } else {
                v53 = (uint64_t)(v50 + 1) >> 3;
                v54 = v53 << 2;
                v55 = v53 << 1;
                v51 = a1 + v55;
                local_60 = v54;
                local_78 = (uint64_t)v51;
                sub_144801db0(a1, v51, a1 + v54, a4);
                sub_144801db0(v49 - v55, v49, v49 + v55, a4);
                v52 = v48 - v55;
                sub_144801db0(v48 - v54, v52, v48, a4);
            }
            sub_144801db0(v51, v49, v52, a4);
            v56 = v49;
            while ((uint64_t)v56 > (uint64_t)a1) {
                v57 = v56 - 2;
                v58 = *(uint32_u *)a4->f0x8_64;
                v59 = *(ptr_u *)(a4->f0x0_64 + 1056);
                v60 = v59 + (uint64_t)(*(uint16_u *)v57 + v58) * 144;
                v61 = (((uint32_t)*(uint16_u *)(v60 + 12) & 0x15) | 4) != 5;
                if (v61) {
                    v62 = 3.4028235e38f;
                } else {
                    v62 = *(float_u *)(v60 + 28);
                }
                v63 = v59 + (uint64_t)(v58 + *(uint16_u *)v56) * 144;
                v64 = (((uint32_t)*(uint16_u *)(v63 + 12) & 0x15) | 4) != 5;
                if (v64) {
                    v65 = 3.4028235e38f;
                } else {
                    v65 = *(float_u *)(v63 + 28);
                }
                if (v62 > v65) break;
                if (v64) {
                    v66 = 3.4028235e38f;
                } else {
                    v66 = *(float_u *)(v63 + 28);
                }
                if (v61) {
                    v67 = 3.4028235e38f;
                } else {
                    v67 = *(float_u *)(v60 + 28);
                }
                if (v66 > v67) break;
                v56 = v57;
            }
            v68 = v49 + 2;
            while ((uint64_t)v68 < (uint64_t)a2) {
                v69 = *(uint32_u *)a4->f0x8_64;
                v70 = *(ptr_u *)(a4->f0x0_64 + 1056);
                v71 = v70 + (uint64_t)(*(uint16_u *)v68 + v69) * 144;
                v72 = (((uint32_t)*(uint16_u *)(v71 + 12) & 0x15) | 4) != 5;
                if (v72) {
                    v73 = 3.4028235e38f;
                } else {
                    v73 = *(float_u *)(v71 + 28);
                }
                v74 = v70 + (uint64_t)(v69 + *(uint16_u *)v56) * 144;
                v75 = (((uint32_t)*(uint16_u *)(v74 + 12) & 0x15) | 4) != 5;
                if (v75) {
                    v76 = 3.4028235e38f;
                } else {
                    v76 = *(float_u *)(v74 + 28);
                }
                if (v73 > v76) break;
                if (v75) {
                    v77 = 3.4028235e38f;
                } else {
                    v77 = *(float_u *)(v74 + 28);
                }
                if (v72) {
                    v78 = 3.4028235e38f;
                } else {
                    v78 = *(float_u *)(v71 + 28);
                }
                if (v77 > v78) break;
                v68 = v68 + 2;
            }
            v79 = v68;
            v80 = v56;
            for (;;) {
                v81 = *(uint32_u *)a4->f0x8_64;
                v82 = *(ptr_u *)(a4->f0x0_64 + 1056);
                while ((uint64_t)v68 < (uint64_t)a2) {
                    v83 = v82 + (uint64_t)(*(uint16_u *)v56 + v81) * 144;
                    v84 = (((uint32_t)*(uint16_u *)(v83 + 12) & 0x15) | 4) != 5;
                    if (v84) {
                        v85 = 3.4028235e38f;
                    } else {
                        v85 = *(float_u *)(v83 + 28);
                    }
                    v86 = *(uint16_u *)v68;
                    v87 = v82 + (uint64_t)(v86 + v81) * 144;
                    v88 = (((uint32_t)*(uint16_u *)(v87 + 12) & 0x15) | 4) != 5;
                    if (v88) {
                        v89 = 3.4028235e38f;
                    } else {
                        v89 = *(float_u *)(v87 + 28);
                    }
                    if (v85 > v89) goto continue_b46;
                    if (v88) {
                        v90 = 3.4028235e38f;
                    } else {
                        v90 = *(float_u *)(v87 + 28);
                    }
                    if (v84) {
                        v91 = 3.4028235e38f;
                    } else {
                        v91 = *(float_u *)(v83 + 28);
                    }
                    if (v90 > v91) break;
                    if (v68 != v79) {
                        v92 = *(uint16_u *)v79;
                        *(uint16_u *)v79 = v86;
                        *(uint16_u *)v68 = v92;
                    }
                    v79 = v79 + 2;
                continue_b46:
                    v68 = v68 + 2;
                }
                if ((uint64_t)v80 <= (uint64_t)a1) {
                    v93 = v80;
                } else {
                    v94 = *(uint32_u *)a4->f0x8_64;
                    v95 = *(ptr_u *)(a4->f0x0_64 + 1056);
                    do {
                        v93 = v80 - 2;
                        v96 = *(uint16_u *)v93;
                        v97 = v95 + (uint64_t)(uint32_t)(v94 + (uint64_t)v96) * 144;
                        v98 = (((uint32_t)*(uint16_u *)(v97 + 12) & 0x15) | 4) != 5;
                        if (v98) {
                            v99 = 3.4028235e38f;
                        } else {
                            v99 = *(float_u *)(v97 + 28);
                        }
                        v100 = v95 + (uint64_t)(*(uint16_u *)v56 + v94) * 144;
                        v101 = (((uint32_t)*(uint16_u *)(v100 + 12) & 0x15) | 4) != 5;
                        if (v101) {
                            v102 = 3.4028235e38f;
                        } else {
                            v102 = *(float_u *)(v100 + 28);
                        }
                        if (!(v99 > v102)) {
                            if (v101) {
                                v103 = 3.4028235e38f;
                            } else {
                                v103 = *(float_u *)(v100 + 28);
                            }
                            if (v98) {
                                v104 = 3.4028235e38f;
                            } else {
                                v104 = *(float_u *)(v97 + 28);
                            }
                            if (v103 > v104) {
                                v93 = v80;
                                goto L_b66;
                            }
                            v105 = v56 - 2;
                            if (v80 == v56) {
                                v56 = v105;
                            } else {
                                v106 = *(uint16_u *)v105;
                                *(uint16_u *)v105 = v96;
                                *(uint16_u *)v93 = v106;
                                v56 = v105;
                            }
                        }
                        v80 = v93;
                    } while ((uint64_t)v80 > (uint64_t)a1);
                }
            L_b66:
                if (v68 == a2 && v93 == a1) break;
                if (v93 == a1) {
                    v107 = *(uint16_u *)v56;
                    if (v79 == v68) {
                        v108 = v107;
                    } else {
                        *(uint16_u *)v56 = *(uint16_u *)v79;
                        *(uint16_u *)v79 = v107;
                        v108 = *(uint16_u *)v56;
                    }
                    *(uint16_u *)v56 = *(uint16_u *)v68;
                    *(uint16_u *)v68 = v108;
                    v68 = v68 + 2;
                    v56 = v56 + 2;
                    v79 = v79 + 2;
                    v80 = v93;
                } else {
                    v80 = v93 - 2;
                    if (v68 == a2) {
                        v109 = v56 - 2;
                        v110 = *(uint16_u *)v109;
                        if (v93 == v56) {
                            v111 = v110;
                        } else {
                            v112 = *(uint16_u *)v80;
                            *(uint16_u *)v80 = v110;
                            *(uint16_u *)v109 = v112;
                            v111 = v112;
                        }
                        v79 = v79 - 2;
                        *(uint16_u *)v109 = *(uint16_u *)v79;
                        *(uint16_u *)v79 = v111;
                        v56 = v109;
                    } else {
                        v113 = *(uint16_u *)v68;
                        *(uint16_u *)v68 = *(uint16_u *)v80;
                        *(uint16_u *)v80 = v113;
                        v68 = v68 + 2;
                    }
                }
            }
            v114 = *(uint64_u *)local_68;
            a3 = (v114 >> 2) + (v114 >> 1);
            if ((int64_t)((uint64_t)v56 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v79)) {
                sub_141b7c6b0(v79, a2, a3, a4);
                v2 = v56;
                a2 = v56;
                v79 = a1;
            } else {
                sub_141b7c6b0(a1, v56, a3, a4);
                v2 = a2;
                a1 = v79;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 64);
        a1 = v79;
    }
    if (a1 == a2) {
        return;
    }
    v115 = a1 + 2;
    if (v115 == a2) {
        return;
    }
    v116 = a1;
    do {
        v117 = *(uint16_u *)(v116 + 2);
        v118 = *(uint32_u *)a4->f0x8_64;
        v119 = *(ptr_u *)(a4->f0x0_64 + 1056);
        v120 = v119 + (uint64_t)(uint32_t)(v118 + (uint64_t)v117) * 144;
        v121 = v120 + 12;
        v122 = *(uint16_u *)v121;
        if ((((uint32_t)v122 | 4) & 0x15) != 5) {
            v123 = 3.4028235e38f;
        } else {
            v123 = *(float_u *)(v120 + 28);
        }
        v124 = v119 + (uint64_t)(*(uint16_u *)a1 + v118) * 144;
        if ((((uint32_t)*(uint16_u *)(v124 + 12) | 4) & 0x15) != 5) {
            v125 = 3.4028235e38f;
        } else {
            v125 = *(float_u *)(v124 + 28);
        }
        if (!(v123 > v125)) {
            v126 = v122;
            v127 = v115;
            for (;;) {
                if (((v126 & 0x11) | 4) != 5) {
                    v128 = 3.4028235e38f;
                } else {
                    v128 = *(float_u *)(v120 + 28);
                }
                v129 = v127 - 2;
                v130 = *(uint16_u *)v129;
                v131 = v119 + (uint64_t)(v130 + v118) * 144;
                if ((((uint32_t)*(uint16_u *)(v131 + 12) | 4) & 0x15) != 5) {
                    v132 = 3.4028235e38f;
                } else {
                    v132 = *(float_u *)(v131 + 28);
                }
                if (!(v128 > v132)) break;
                *(uint16_u *)v127 = v130;
                v126 = *(uint16_u *)v121;
                v127 = v129;
            }
        } else {
            sub_14503ae80(a1, v115, v116 + 4);
            v127 = a1;
        }
        v133 = v115 + 2;
        *(uint16_u *)v127 = v117;
        v116 = v115;
        v115 = v133;
    } while (v115 != a2);
    return;
}
