#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145036370.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400560b0.h"
#include "unsorted/14256fe80.h"
#include "unsorted/14257f8a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e7eea0.h"
#include "unsorted/144fffce0.h"
#include "unsorted/145647140.h"

void sub_145036370(struct s_145036370_0 *a1, uint32_t a2, int32_t a3, uint64_t a4)
{
    uint128_t xmm10;
    uint128_t xmm7;
    uint128_t ymm10h;
    void *v1, *v2, *v9, *v10, *v13, *v14, *v15, *v23, *v86, *v88, *v95, *v96, *v97, *v106, *v107, *v111,
        *v114, *v116, *v118;
    struct s_145036370_32 *v3;
    int32_t v4, v25;
    uint64_t v5, v6, v11, v12, v16, v22, v27, v35, v43, v44, v45, v49, v50, v51, v53, v62, v63, v64, v65,
        v69, v70, v71, v73, v81, v87, v89, v90, v92, v93, v99, v101, v102, v103, v105, v120, v121, v122,
        v123, v124;
    uint32_t v7, v19, v26, v91, v108, v109, v110, v113;
    uint16_t v8, v20, v24, v94, v117, v119;
    int16_t v17;
    int64_t v18;
    uint8_t v21, v98, v115;
    v256_t v28, v29, v30, v31, v33, v46, v47, v54, v56, v57, v58, v59, v60, v61, v66, v67, v74, v75, v76,
        v77, v78, v79, v80, v82, v83, v84, v85;
    uint128_t v32, v34, v36, v37, v38, v39, v40, v41, v42, v48, v52, v55, v68, v72;
    struct s_145036370_36 *v100;
    bool v104;
    struct s_145036370_37 *v112;
    uint8_t local_3bf8[43];
    uint8_t local_3bcd[101];
    uint8_t local_3b68[16];
    uint8_t local_3b58[976];
    uint8_t local_3788[136];
    uint8_t local_3700[528];
    uint8_t local_34f0[528];
    uint8_t local_32e0[529];
    uint8_t local_30c8[4096];
    uint8_t local_20c8[8192];

    __chkstk();
    v1 = (void *)a1->f0x28_64;
    *(uint32_u *)&local_3bcd[1] = a2;
    v2 = v1 + (uint64_t)a2 * 72;
    v3 = *(ptr_u *)v2;
    v4 = v3->f0x20_16;
    v5 = ((uint64_t)(uint32_t)(a3 - (v4 <= a3 ? v4 : 0)) << 5) + *(uint64_u *)(v4 > a3 ? (uint64_t)v3 + 24 : (uint64_t)v3 + 48);
    v6 = *(uint64_u *)(*(uint64_u *)(v3->f0xf0_64 + 128) + 184);
    *(ptr_u *)&local_3b68[8] = local_3b58;
    *(uint64_u *)local_3b68 = 120;
    *(ptr_u *)&local_3b58[968] = local_3788;
    *(uint64_u *)&local_3b58[960] = 120;
    *(ptr_u *)&local_3788[128] = local_3700;
    *(uint64_u *)&local_3788[120] = 64;
    *(ptr_u *)&local_3700[520] = local_34f0;
    *(uint64_u *)&local_3700[512] = 64;
    *(ptr_u *)&local_34f0[520] = local_32e0;
    *(uint64_u *)&local_34f0[512] = 64;
    *(uint64_u *)&local_32e0[512] = 0;
    *(uint64_u *)&local_32e0[520] = v6;
    *(uint8_t *)&local_32e0[528] = 0;
    if (a4 == 0) {
        a4 = (uint64_t)local_3b68;
    }
    *(uint8_t *)local_3bcd = 0;
    *(uint8_t *)(v5 + 27) = 0;
    v7 = *(uint32_u *)&local_3bcd[1];
    v8 = *(uint16_u *)(v5 + 8);
    if (v8 == 0) {
        *(uint32_u *)&local_34f0[516] = 0;
    } else {
        v9 = *(ptr_u *)v5;
        v10 = *(ptr_u *)(v2 + 16);
        v11 = 0;
        do {
            v12 = v11 + 1;
            v13 = v10 + ((uint64_t)*(uint16_u *)(v9 + (v11 << 1)) << 3);
            *(uint8_t *)(v13 + 5) = 1;
            *(uint8_t *)(v13 + 4) = 1;
            v11 = v12;
        } while (v8 != v11);
        v14 = v2 + 58;
        if (*(uint16_u *)v14 == 0) {
            *(uint32_u *)&local_34f0[516] = 0;
        } else {
            *(uint64_u *)&local_3bcd[21] = a4;
            v15 = (void *)(v5 + 24);
            *(uint16_u *)v15 = *(uint16_u *)v15 + 1;
            if (v8 > 2048) {
                v16 = 2048;
            } else {
                v16 = v8;
            }
            *(ptr_u *)&local_3bcd[61] = v2;
            v17 = *(uint16_u *)v14;
            *(uint64_u *)&local_3bcd[29] = v5;
            *(ptr_u *)&local_3bcd[77] = v15;
            if (v17 >= 1) {
                *(uint64_u *)&local_3bcd[85] = v16;
                *(uint64_u *)&local_3bcd[53] = 0;
                *(uint64_u *)&local_3bcd[45] = (uint32_t)v16;
                v18 = v17;
                v19 = a3;
                for (;;) {
                    v20 = *(uint16_u *)(a1->f0x38_64 + (v18 << 1) - 2);
                    v21 = *(uint8_t *)(a1->f0x50_64 + (a1->f0x24_32 * v7 + v20));
                    if ((v21 & 5) == 0) goto continue_b12;
                    v22 = ((uint32_t)((uint64_t)v20 * 9) << 3) + a1->f0x28_64;
                    v23 = (void *)(v22 + 62);
                    v24 = *(uint16_u *)v23;
                    *(uint16_u *)v23 = v24 + 1;
                    if (v24 == 0) {
                        *(uint16_u *)v23 = 0;
                    } else {
                        *(ptr_u *)&local_3bcd[5] = v23;
                        if ((v21 & 4) != 0) {
                            v25 = *(uint32_u *)(v22 + 12);
                            if (v25 > 2048) {
                                v26 = 2048;
                            } else {
                                if (v25 < 1) {
                                    v23 = *(ptr_u *)&local_3bcd[5];
                                    v7 = *(uint32_u *)&local_3bcd[1];
                                    goto L_b39;
                                }
                                v26 = v25;
                            }
                            v27 = v26;
                            xmm7 = v_eq32x4(xmm7, xmm7);
                            v28 = concat256_128(ymm10h, xmm10);
                            v29 = v_eq32x8(v28, v28);
                            v30 = zext256_64(v27 - 1);
                            v31 = v_shuffle64x4(v30, v30, 0, 0, 0, 0);
                            v32 = trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000);
                            v33 = xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v34 = u128(0x1, 0x0);
                            v35 = 0;
                            v36 = u128(0x3, 0x2);
                            v37 = u128(0x5, 0x4);
                            v38 = u128(0x7, 0x6);
                            v39 = u128(0x9, 0x8);
                            v40 = u128(0xb, 0xa);
                            v41 = u128(0xd, 0xc);
                            v42 = u128(0xf, 0xe);
                            do {
                                v43 = v_truncsats32to16x4(v_sgt64x2(v34 ^ u128(0x8000000000000000, 0x8000000000000000), v32));
                                v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ xmm7);
                                v45 = v_truncsats16to8x8(((uint128_t)v44 << 64) | v44);
                                if (((uint8_t)v45 & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v35 << 1) + 2864) = v35;
                                }
                                if (((uint8_t)(v45 >> 8) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v35 << 1) + 2866) = v35 + 1;
                                }
                                v46 = concat256_128(v36, v34);
                                v47 = v_sgt64x4(xor256(v46, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
                                v48 = extract32_256(v_shuffle16x16(v47, v47, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                                v49 = v_truncsats32to16x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0) ^ xmm7);
                                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v49 << 64) | v49) >> 16) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v35 << 1) + 2868) = v35 + 2;
                                }
                                v50 = v_truncsats32to16x4(extract128_256(v47, 128));
                                v51 = v_truncsats32to16x4((((uint128_t)v50 << 64) | v50) ^ xmm7);
                                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v51 << 64) | v51) >> 24) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v35 << 1) + 2870) = v35 + 3;
                                }
                                v52 = v_sgt64x2(v37 ^ u128(0x8000000000000000, 0x8000000000000000), v32);
                                v53 = v_truncsats32to16x4(v52);
                                v54 = zext256_128((((uint128_t)v53 << 64) | v53) ^ xmm7);
                                v55 = v_truncsats32to16x8(v31);
                                v56 = concat256_128(v55, v_truncsats32to16x8(v_shuffle64x4(v54, v54, 1, 1, 1, 1)));
                                if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 128)) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v35 << 1) + 2872) = v35 + 4;
                                }
                                v57 = zext256_128(v_shuffle16x8(v52, v52, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm7);
                                v58 = concat256_128(v55, v_truncsats32to16x8(v_shuffle64x4(v57, v57, 1, 1, 1, 1)));
                                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v35 << 1) + 2874) = v35 + 5;
                                }
                                v59 = concat256_128(v38, v37);
                                v60 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v59, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)), v55);
                                v61 = concat256_128(v55, v_truncsats32to16x8(xor256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), v29)));
                                v62 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128));
                                if (((uint8_t)(v62 >> 16) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v35 << 1) + 2876) = v35 + 6;
                                }
                                if (((uint8_t)(v62 >> 24) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v35 << 1) + 2878) = v35 + 7;
                                }
                                v63 = v_truncsats32to16x4(v_sgt64x2(v39 ^ u128(0x8000000000000000, 0x8000000000000000), v32));
                                v64 = v_truncsats32to16x4((((uint128_t)v63 << 64) | v63) ^ xmm7);
                                v65 = v_truncsats16to8x8(((uint128_t)v64 << 64) | v64);
                                if (((uint8_t)(v65 >> 32) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v35 << 1) + 2880) = v35 + 8;
                                }
                                if (((uint8_t)(v65 >> 40) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v35 << 1) + 2882) = v35 + 9;
                                }
                                v66 = concat256_128(v40, v39);
                                v67 = v_sgt64x4(xor256(v66, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
                                v68 = extract32_256(v_shuffle16x16(v67, v67, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                                v69 = v_truncsats32to16x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0) ^ xmm7);
                                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v69 << 64) | v69) >> 48) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v35 << 1) + 2884) = v35 + 10;
                                }
                                v70 = v_truncsats32to16x4(extract128_256(v67, 128));
                                v71 = v_truncsats32to16x4((((uint128_t)v70 << 64) | v70) ^ xmm7);
                                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v71 << 64) | v71) >> 56) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v35 << 1) + 2886) = v35 + 11;
                                }
                                v72 = v_sgt64x2(v41 ^ u128(0x8000000000000000, 0x8000000000000000), v32);
                                v73 = v_truncsats32to16x4(v72);
                                v74 = zext256_128((((uint128_t)v73 << 64) | v73) ^ xmm7);
                                v75 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v74, v74, 1, 1, 1, 1)), v55);
                                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v75, v75, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v35 << 1) + 2888) = v35 + 12;
                                }
                                v76 = zext256_128(v_shuffle16x8(v72, v72, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm7);
                                v77 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v76, v76, 1, 1, 1, 1)), v55);
                                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v35 << 1) + 2890) = v35 + 13;
                                }
                                v78 = concat256_128(v42, v41);
                                v79 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v78, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)), v55);
                                v80 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), v29)), v55);
                                v81 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), 128));
                                if (((uint8_t)(v81 >> 48) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v35 << 1) + 2892) = v35 + 14;
                                }
                                if (((uint8_t)(v81 >> 56) & 1) != 0) {
                                    *(uint16_u *)(local_3bf8 + (v35 << 1) + 2894) = v35 + 15;
                                }
                                v35 = v35 + 16;
                                v82 = v_add64x4(v46, v256(0x10, 0x10, 0x10, 0x10));
                                v83 = v_add64x4(v59, v256(0x10, 0x10, 0x10, 0x10));
                                v84 = v_add64x4(v66, v256(0x10, 0x10, 0x10, 0x10));
                                v85 = v_add64x4(v78, v256(0x10, 0x10, 0x10, 0x10));
                                v34 = trunc128_256(v82);
                                v36 = extract128_256(v82, 128);
                                v37 = trunc128_256(v83);
                                v38 = extract128_256(v83, 128);
                                v39 = trunc128_256(v84);
                                v40 = extract128_256(v84, 128);
                                v41 = trunc128_256(v85);
                                v42 = extract128_256(v85, 128);
                            } while (((v26 + 15) & 0xfffffff0) != v35);
                            xmm10 = trunc128_256(v29);
                            ymm10h = extract128_256(v29, 128);
                            v7 = *(uint32_u *)&local_3bcd[1];
                            v23 = *(ptr_u *)&local_3bcd[5];
                        } else {
                            v86 = (void *)(v22 + 32);
                            v87 = *(uint64_u *)v86;
                            if (*(uint64_u *)(*(uint64_u *)&local_3bcd[61] + 32) == v87) {
                                v27 = *(uint64_u *)&local_3bcd[45];
                                v88 = *(ptr_u *)*(uint64_u *)&local_3bcd[29];
                                v89 = 0;
                                do {
                                    v90 = v89 << 1;
                                    *(uint16_u *)(local_3bf8 + v90 + 2864) = *(uint16_u *)(v88 + v90);
                                    v89 = v89 + 1;
                                } while (v27 != v89);
                            } else {
                                v91 = *(uint64_u *)&local_3bcd[85];
                                if ((*(uint8_t *)&local_3bcd[53] & 1) == 0) {
                                    VCALL(&local_3bcd[61], 3)(local_20c8, *(uint64_u *)*(uint64_u *)&local_3bcd[29], v91, v23);
                                    v87 = *(uint64_u *)v86;
                                }
                                v92 = ((fn_t)v87)(local_30c8, local_20c8, v91);
                                v27 = *(uint64_u *)&local_3bcd[45];
                                *(uint64_u *)&local_3bcd[53] = (v92 & 0xffffffffffffff00) | 1;
                                ymm10h = __clobbered_ymm10h;
                                v7 = *(uint32_u *)&local_3bcd[1];
                                v23 = *(ptr_u *)&local_3bcd[5];
                            }
                        }
                        *(uint32_u *)&local_3bcd[17] = v19;
                        *(uint64_u *)&local_3bcd[37] = v27;
                        v93 = 0;
                        do {
                            v94 = *(uint16_u *)(local_3bf8 + (v93 << 1) + 2864);
                            if (v94 == 0xffff) goto continue_b26;
                            v95 = (void *)(*(uint64_u *)(v22 + 16) + ((uint64_t)v94 << 3));
                            v96 = v95 + 5;
                            if (*(uint8_t *)v96 != 1) goto continue_b26;
                            v97 = v95 + 4;
                            v98 = *(uint8_t *)v97;
                            *(uint8_t *)v97 = v98 + 1;
                            if (v98 == 0) {
                                *(uint8_t *)v97 = 0;
                            } else {
                                v99 = *(uint32_u *)v95;
                                v100 = *(ptr_u *)&g_147649c50;
                                *(ptr_u *)&local_3bcd[69] = v97;
                                *(uint64_u *)&local_3bcd[93] = v99;
                                v101 = v100->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v101 != 0x1fffe) goto continue_145036748;
                                    __trap("bp");
                                continue_145036748:
                                    v102 = (uint64_t)(uint32_t)v101 << 2;
                                    v103 = v100->f0x20_64;
                                    v104 = v101 == v103;
                                    v100->f0x20_64 = v104 ? (*(uint32_u *)(v100->f0x28_64 + v102) & 0x1ffff) | (v101 & 0xffffffff00000000) : v103;
                                    if (v101 != v103) {
                                        v101 = v104 ? v101 : v103;
                                    } else {
                                        break;
                                    }
                                }
                                v100->f0x10_32 = v100->f0x10_32 + 1;
                                v105 = v100->f0x28_64 + v102;
                                *(uint32_u *)v105 = *(uint32_u *)v105 | v100->f0x30_32;
                                v106 = (void *)v100->f0x0_64;
                                if (v106 == NULL) {
                                    __trap("bp");
                                }
                                v107 = v106 + v100->f0x8_32 * (uint32_t)v101;
                                if (v100->f0x18_64 != 0) {
                                    sub_14004c030(v100, v107);
                                    v7 = *(uint32_u *)&local_3bcd[1];
                                    ymm10h = __clobbered_ymm10h;
                                }
                                v23 = *(ptr_u *)&local_3bcd[5];
                                v108 = ((uint64_t)v107 - v100->f0x0_64) / v100->f0x8_32;
                                v109 = *(uint64_u *)&local_3bcd[93];
                                *(uint32_u *)v95 = v108;
                                if (v109 != 0xffff) {
                                    v110 = v109 & 0x1ffff;
                                    v27 = *(uint64_u *)&local_3bcd[37];
                                    v111 = *(ptr_u *)&local_3bcd[69];
                                    if ((~*(uint32_u *)(v100->f0x28_64 + ((uint64_t)v110 << 2)) & v100->f0x30_32) != 0) {
                                        v112 = NULL;
                                    } else {
                                        v112 = (struct s_145036370_37 *)(v110 * v100->f0x8_32 + v100->f0x0_64);
                                    }
                                    v113 = v112->f0x4_32;
                                    v19 = *(uint32_u *)&local_3bcd[17];
                                    v112->f0x4_32 = v108;
                                    v108 = v113;
                                } else {
                                    v19 = *(uint32_u *)&local_3bcd[17];
                                    v111 = *(ptr_u *)&local_3bcd[69];
                                    v27 = *(uint64_u *)&local_3bcd[37];
                                }
                                v114 = *(ptr_u *)&local_3bcd[77];
                                *(uint16_u *)v107 = v7;
                                *(uint16_u *)(v107 + 2) = v19;
                                *(uint32_u *)(v107 + 4) = v108;
                                *(uint16_u *)v114 = *(uint16_u *)v114 + 1;
                                v115 = *(uint8_t *)v111;
                                *(uint8_t *)v111 = v115 - 1;
                                if (v115 == 1) {
                                    v116 = *(ptr_u *)&local_3bcd[21];
                                    *(uint8_t *)v96 = 0;
                                    sub_144e7f170(a1, v95, v116, local_3bcd);
                                    v27 = *(uint64_u *)&local_3bcd[37];
                                    v7 = *(uint32_u *)&local_3bcd[1];
                                    v23 = *(ptr_u *)&local_3bcd[5];
                                    ymm10h = __clobbered_ymm10h;
                                }
                            }
                        continue_b26:
                            v93 = v93 + 1;
                        } while (v93 != v27);
                    L_b39:
                        v117 = *(uint16_u *)v23;
                        *(uint16_u *)v23 = v117 - 1;
                        if (v117 == 1) {
                            sub_144ffff90(a1, v20, *(uint64_u *)&local_3bcd[21]);
                            v7 = *(uint32_u *)&local_3bcd[1];
                            ymm10h = __clobbered_ymm10h;
                        }
                    }
                continue_b12:
                    if (v18 < 2) {
                        break;
                    } else {
                        v18 = v18 - 1;
                    }
                }
                if ((*(uint8_t *)local_3bcd & 1) != 0) {
                    sub_1400560b0(*(uint64_u *)&local_3bcd[21], 0, 7, 4);
                }
            }
            v118 = *(ptr_u *)&local_3bcd[77];
            v119 = *(uint16_u *)v118;
            *(uint16_u *)v118 = v119 - 1;
            if (v119 != 1) {
                *(uint8_t *)(*(uint64_u *)&local_3bcd[29] + 27) = 1;
            }
            v120 = *(uint64_u *)&local_34f0[520];
            *(uint32_u *)&local_34f0[516] = 0;
            if ((uint64_t)local_32e0 != v120 && v120 != 0) {
                sub_144d9c130(v120);
            }
        }
    }
    *(uint32_u *)&local_34f0[512] = 64;
    *(uint64_u *)&local_34f0[520] = 0;
    *(uint32_u *)&local_3700[516] = 0;
    v121 = *(uint64_u *)&local_3700[520];
    if ((uint64_t)local_34f0 != v121 && v121 != 0) {
        sub_144d9c130(v121);
    }
    *(uint32_u *)&local_3700[512] = 64;
    *(uint64_u *)&local_3700[520] = 0;
    *(uint32_u *)&local_3788[124] = 0;
    v122 = *(uint64_u *)&local_3788[128];
    if ((uint64_t)local_3700 != v122 && v122 != 0) {
        sub_144d9c130(v122);
    }
    *(uint32_u *)&local_3788[120] = 64;
    *(uint64_u *)&local_3788[128] = 0;
    *(uint32_u *)&local_3b58[964] = 0;
    v123 = *(uint64_u *)&local_3b58[968];
    if ((uint64_t)local_3788 != v123 && v123 != 0) {
        sub_144d9c130(v123);
    }
    *(uint32_u *)&local_3b58[960] = 120;
    *(uint64_u *)&local_3b58[968] = 0;
    *(uint32_u *)&local_3b68[4] = 0;
    v124 = *(uint64_u *)&local_3b68[8];
    if ((uint64_t)local_3b58 != v124 && v124 != 0) {
        sub_144d9c130(v124);
    }
    return;
}
