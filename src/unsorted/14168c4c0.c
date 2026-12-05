#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14168c4c0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/142a58930.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145ec09b0.h"

void sub_14168c4c0(struct s_14168c4c0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint128_t xmm10;
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24,
        v26, v27, v28, v32, v45, v46, v47, v51, v52;
    void *v2, *v9, *v25, *v30, *v42, *v53, *v54, *v55, *v59, *v61, *v62, *v64, *v73, *v82;
    uint8_t v7;
    uint128_t v10, v50, v79;
    struct s_14168c4c0_34 *v19;
    struct s_14168c4c0_35 *v29;
    uint64_t v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v48, v49, v57, v60, v68, v69, v71,
        v72, v83, v85;
    struct s_14168c4c0_32 *v44;
    uint16_t v56, v58, v63, v81;
    v256_t v65, v66, v67, v70, v74, v75, v76, v77, v78, v80;
    struct s_142a58b70_0 *v84;
    uint8_t local_128[128];

    *(uint64_u *)&local_128[24] = a3;
    *(uint64_u *)&local_128[16] = a2;
    *(ptr_u *)&local_128[40] = a1;
    *(v256_u *)&local_128[96] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)*(uint64_u *)&local_128[24];
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 784;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + v13 * 48) != v6) goto continue_14168c5b6;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 784 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b41;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b41:
                        v19 = *(ptr_u *)&local_128[16];
                        v19->f0x8_32 = v14;
                        v19->f0xc_32 = v16;
                        v19->f0x10_8 = 0;
                        v19->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14168c5b6:
                        v20 = (v12 - 1) & v12;
                        v12 = v20;
                    } while (v12 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v9 + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v25 = (void *)a1->f0x8_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 784 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                v29 = *(ptr_u *)&local_128[16];
                v30 = *(ptr_u *)&local_128[24];
                v29->f0x0_64 = (uint64_t)v25;
                v29->f0x8_32 = v26;
                v29->f0xc_32 = v27;
                v29->f0x10_8 = 1;
                v31 = (v27 & 0xf) * 48 + ((uint64_t)(v27 >> 4) * 784 + (uint64_t)v25);
                *(uint32_u *)(v31 + 16) = *(uint32_u *)v30;
                sub_145ec09b0(v31 + 24); return;
            }
            v3 = v22;
            v4 = v1;
        }
        v32 = v3 << 1;
        *(ptr_u *)&local_128[32] = v2;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 784;
        sub_144fc9930(local_128, 0);
        v40 = sub_144d9c140(16, v39);
        sub_144fd9d80(*(uint64_u *)local_128);
        a1->f0x8_64 = v40;
        a1->f0x0_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
            v41 = v41 + 784;
        } while (v39 != v41);
        a1 = *(ptr_u *)&local_128[40];
        if (v4 != 0) {
            v42 = *(ptr_u *)&local_128[32];
            *(ptr_u *)&local_128[64] = v42 + (uint64_t)v4 * 784;
            do {
                *(ptr_u *)&local_128[72] = v42 + 16;
                *(ptr_u *)&local_128[80] = v42;
                v43 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v42 + v43))) goto continue_b30;
                    v44 = (struct s_14168c4c0_32 *)(*(uint64_u *)&local_128[72] + v43 * 48);
                    v45 = v44->f0x0_32;
                    *(ptr_u *)&local_128[48] = (void *)v44 + 8;
                    v46 = a1->f0x0_32;
                    *(uint32_u *)&local_128[12] = ((uint64_t)v45 & 0xffffffffffffff00) | ((uint8_t)v45 & 0x7f);
                    *(uint64_u *)&local_128[88] = v43;
                    *(ptr_u *)&local_128[56] = v44;
                    v47 = (v46 - 1) & (v45 >> 7);
                    v48 = v46;
                    do {
                        v49 = a1->f0x8_64 + (uint64_t)v47 * 784;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 == 0) goto continue_b29;
                        v52 = ctz32(v51);
                        *(uint8_t *)(v49 + v52) = *(uint32_u *)&local_128[12];
                        v53 = (void *)(v49 + v52 * 48);
                        *(uint32_u *)(v53 + 16) = v44->f0x0_32;
                        v54 = v53 + 24;
                        *(uint64_u *)v54 = 0;
                        v55 = v53 + 32;
                        *(uint32_u *)v55 = 0;
                        v56 = v44->f0x10_16;
                        if (v56 != 0) {
                            *(uint16_u *)v55 = v56;
                            *(uint16_u *)(v53 + 34) = v56;
                            sub_144fc9930(local_128, 0);
                            v57 = sub_144d9c140(8, (uint32_t)v56 << 3);
                            sub_144fd9d80(*(uint64_u *)local_128);
                            *(uint64_u *)v54 = v57;
                            v58 = *(uint16_u *)v55;
                            if (v58 != 0) {
                                v59 = *(ptr_u *)*(uint64_u *)&local_128[48];
                                v60 = 0;
                                do {
                                    *(uint64_u *)(v57 + v60) = *(uint64_u *)(v59 + v60);
                                    v60 = v60 + 8;
                                } while ((uint32_t)v58 << 3 != v60);
                            }
                        }
                        v61 = v53 + 40;
                        *(uint64_u *)v61 = 0;
                        v62 = v53 + 48;
                        *(uint32_u *)v62 = 0;
                        v63 = v44->f0x20_16;
                        if (v63 != 0) {
                            *(uint16_u *)v62 = v63;
                            *(uint16_u *)(v53 + 50) = v63;
                            sub_144fc9930(local_128, 0);
                            v64 = (void *)sub_144d9c140(4, (uint64_t)v63 << 2);
                            sub_144fd9d80(*(uint64_u *)local_128);
                            v65 = *(v256_u *)&local_128[96];
                            v66 = concat256_128(__clobbered_ymm10h, xmm10);
                            v67 = v_eq32x8(v66, v66);
                            v68 = (uint64_t)v63 + 0x3fffffffffffffff;
                            v69 = v68 & 0x3fffffffffffffff;
                            v70 = or256(v65, v_shuffle64x4(zext256_64(v69), zext256_64(v69), 0, 0, 0, 0));
                            v71 = 0;
                            v72 = 0;
                            do {
                                v73 = v64 + v71;
                                v74 = v_shuffle64x4(zext256_64(v72), zext256_64(v72), 0, 0, 0, 0);
                                v75 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v73 + 24), (uint128_t)((uint64_t)v73 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v73 + 16), (uint128_t)((uint64_t)v73 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v73 + 8), (uint128_t)((uint64_t)v73 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v73, (uint128_t)((uint64_t)v73 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                v76 = xor256(v67, v_shuffle64x4(v75, v75, 0, 2, 1, 3));
                                v77 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v65, or256(v74, v256(0x7, 0x6, 0x5, 0x4))), v70)), v_truncsats32to16x8(v_sgt64x4(xor256(v65, or256(v74, v256(0x3, 0x2, 0x1, 0x0))), v70)));
                                v78 = xor256(v67, v_shuffle64x4(v77, v77, 0, 2, 1, 3));
                                v79 = (((uint128_t)v_truncsats32to16x4(extract128_256(v78, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v78))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v76, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v76)));
                                v80 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v79, v79, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v72,   v64,   trunc128_256(v80),   0,   extract128_256(v80, 128),   0);
                                v72 = v72 + 8;
                                v71 = v71 + 32;
                            } while (v69 - ((uint32_t)v68 & 7) + 8 != v72);
                            *(ptr_u *)v61 = v64;
                            a1 = *(ptr_u *)&local_128[40];
                            v42 = *(ptr_u *)&local_128[80];
                            v43 = *(uint64_u *)&local_128[88];
                            v81 = *(uint16_u *)v62;
                            if (v81 == 0) {
                                xmm10 = trunc128_256(v67);
                            } else {
                                v82 = *(ptr_u *)(*(uint64_u *)&local_128[56] + 24);
                                v83 = 0;
                                do {
                                    *(uint32_u *)(v64 + v83) = *(uint32_u *)(v82 + v83);
                                    v83 = v83 + 4;
                                } while ((uint32_t)v81 << 2 != v83);
                                xmm10 = trunc128_256(v67);
                            }
                        }
                        v44 = *(ptr_u *)&local_128[56];
                        v84 = *(ptr_u *)&local_128[48];
                        *(uint64_u *)(v53 + 56) = v44->f0x28_64;
                        *(uint8_t *)(v42 + v43) = 128;
                        sub_142a58b70(v84);
                        v48 = a1->f0x0_32;
                    continue_b29:
                        v47 = (v47 + 1) & (uint32_t)(v48 - 1);
                    } while ((uint16_t)v51 == 0);
                continue_b30:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = v42 + 784;
            } while ((uint64_t)v42 != *(uint64_u *)&local_128[64]);
        }
        sub_144fc9930(local_128, 0);
        v85 = *(uint64_u *)&local_128[32];
        if (v85 != 0) {
            sub_144d9c130(v85);
        }
        sub_144fd9d80(*(uint64_u *)local_128);
    }
}
