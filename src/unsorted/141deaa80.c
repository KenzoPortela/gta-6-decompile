#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141deaa80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140065fd0.h"
#include "unsorted/140066080.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140643e70.h"
#include "unsorted/140b44990.h"
#include "unsorted/140b7b6b0.h"
#include "unsorted/14131c000.h"
#include "unsorted/14153f2e0.h"
#include "unsorted/144034c40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145de0a40.h"

void sub_141deaa80(struct s_141deaa80_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v6, *v11, *v24, *v30, *v32, *v34, *v41, *v42, *v49, *v65, *v67, *v68, *v73, *v77, *v78;
    uint64_t v2, v18, v26, v29, v33, v40, v43, v48, v50, v51, v52, v53, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v66, v69, v72, v76;
    uint8_t v3;
    uint128_t v4, v12, v35, v74;
    uint32_t v5, v7, v8, v9, v10, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v25, v27, v28, v31,
        v36, v37, v38, v39, v44, v45, v46, v54, v55, v70, v71, v75;
    struct s_141deaa80_35 *v47;
    uint8_t local_164[28];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_120[24];
    uint8_t local_108[24];
    uint8_t local_e8[8];
    uint8_t local_e0[8];
    uint8_t local_d8[97];

    v1 = (void *)a1 + 8;
    *(uint64_u *)&local_164[20] = a3;
    v2 = a2;
    *(ptr_u *)&local_148[8] = v1;
    sub_140004b40(v1);
    *(uint32_u *)&local_164[16] = a2;
    v3 = (uint8_t)a2 & 0x7f;
    *(uint64_u *)&local_164[4] = a2 >> 7;
    *(uint32_u *)&local_164[12] = (v2 & 0xffffffffffffff00) | v3;
    v4 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    for (;;) {
        v5 = a1->f0x38_32;
        v6 = (void *)a1->f0x40_64;
        if (v5 == 0) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = *(uint64_u *)&local_164[4];
            for (;;) {
                v10 = v9 & (v5 - 1);
                v11 = v6 + (uint64_t)v10 * 208;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v4));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 12) != (uint32_t)v2) goto continue_141deab51;
                        v16 = v5 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 == v16) {
                            sub_144d9dab0(*(uint64_u *)&local_148[8]);
                            return;
                        }
                        v18 = v17;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)((uint32_t)v18 >> 4) * 208 + ((uint32_t)v18 & 0xf)))) {
                                sub_144d9dab0(*(uint64_u *)&local_148[8]);
                                return;
                            }
                            if (v16 - 1 == (uint32_t)v18) {
                                sub_144d9dab0(*(uint64_u *)&local_148[8]);
                                return;
                            }
                            v18 = (uint32_t)(v18 + 1);
                        }
                    continue_141deab51:
                        v19 = (v14 - 1) & v14;
                        v14 = v19;
                    } while (v14 != 0);
                }
                v20 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v20 != 0) break;
                v9 = v10 + 1;
            }
            v21 = a1->f0x3c_32;
            if (v21 != v5 * 1392 / 100) {
                v22 = ctz32(v20);
                v23 = (v10 << 4) | v22;
                *(uint8_t *)(v11 + v22) = *(uint32_u *)&local_164[12];
                a1->f0x3c_32 = a1->f0x3c_32 + 1;
                v24 = (void *)a1->f0x40_64;
                v25 = a1->f0x38_32 << 4;
                if (v23 != v25) {
                    v26 = *(uint64_u *)&local_164[20];
                    v27 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v27 >> 4) * 208 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v25 == v28) {
                            v27 = v25;
                            break;
                        }
                        v27 = v28;
                    }
                } else {
                    v27 = v23;
                    v26 = *(uint64_u *)&local_164[20];
                }
                v29 = (uint64_t)(v27 >> 4) * 208 + (uint64_t)v24 + (uint64_t)(v27 & 0xf) * 12;
                v30 = (void *)(v29 + 20);
                *(uint32_u *)(v29 + 16) = v2;
                sub_145de0a40(v30, v26);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) == 0) break;
                sub_140b44990(local_108);
                v31 = a1->f0x28_32;
                if (v31 == 0) break;
                v32 = (void *)a1->f0x30_64;
                for (;;) {
                    v33 = (uint32_t)*(uint64_u *)&local_164[4] & (v31 - 1);
                    *(uint64_u *)&local_164[4] = v33;
                    v34 = v32 + v33 * 528;
                    v35 = *(uint128_t *)v34;
                    v36 = movemask8x16(v_eq8x16(v35, v4));
                    if (v36 != 0) {
                        v37 = (uint16_t)v36;
                        do {
                            v38 = ctz32(v37);
                            if (*(uint32_u *)(v34 + 16 + (v38 << 5)) != (uint32_t)v2) goto continue_141deaeb3;
                            v39 = ((uint32_t)*(uint64_u *)&local_164[4] << 4) | v38;
                            v40 = v39 != -1 ? ((v38 & 0xf) << 5) + ((uint64_t)v32 + (uint64_t)(v39 >> 4) * 528) + 16 : 0;
                            if (v39 == -1) {
                                sub_144d9dab0(*(uint64_u *)&local_148[8]);
                                return;
                            }
                            v41 = (void *)(v40 + 12);
                            if (*(uint32_u *)v41 == 0) {
                                sub_144d9dab0(*(uint64_u *)&local_148[8]);
                                return;
                            }
                            do {
                                v42 = (void *)(v40 + 16);
                                v43 = *(uint64_u *)(v40 + 24) + (uint64_t)*(uint32_u *)v42 * 24;
                                *(uint64_u *)&local_108[16] = *(uint64_u *)(v43 + 16);
                                *(uint128_t *)local_108 = *(uint128_u *)v43;
                                v44 = *(uint32_u *)v42;
                                v45 = *(uint32_u *)(v40 + 8);
                                *(uint32_u *)v42 = v44 + (uint64_t)-(v44 + 1 < v45 ? 0 : v45) + 1;
                                *(uint32_u *)v41 = *(uint32_u *)v41 - 1;
                                sub_1454bfed0(local_164, *(uint32_u *)(v29 + 24));
                                v46 = *(uint32_u *)local_164;
                                if (v46 != 0) {
                                    v47 = (struct s_141deaa80_35 *)sub_144f61f30(v46);
                                    if (v47 != NULL) {
                                        if (v47->f0x344_8 != 7) {
                                            v48 = sub_144f61f30(*(uint32_u *)local_164) + 836;
                                            if (*(uint8_t *)v48 != 4 && *(uint8_t *)v48 != 5 && *(uint8_t *)v48 != 6) {
                                                sub_140644b10(local_e0, 2);
                                                v49 = (void *)sub_144f61f30(*(uint32_u *)local_164);
                                                *(uint16_u *)&local_d8[32] = 0;
                                                *(v256_u *)local_d8 = v256(0, 0, 0, 0);
                                                *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
                                                *(v256_u *)&local_d8[40] = v256(0, 0, 0, 0);
                                                *(uint8_t *)&local_d8[96] = 1;
                                                sub_140066080(v49, 0, local_d8, 1, 0);
                                                v50 = sub_141540fd0(*(uint32_u *)v30);
                                                if (v50 != 0) {
                                                    v51 = *(uint64_u *)&g_14abce178;
                                                    *(uint64_u *)local_148 = v50;
                                                    if (((v51 + 0x1fffff >= v50) & (v51 <= v50)) == 1) {
                                                        v52 = *(uint64_u *)&g_14abce1e8;
                                                        v53 = (uint64_t)local_148 - v52;
                                                        if (((v53 > 0xffffff) | ((uint64_t)local_148 < v52)) == 0) {
                                                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v53 >> 9)) = 1;
                                                            v50 = *(uint64_u *)local_148;
                                                        }
                                                    }
                                                    *(uint64_u *)local_138 = v50;
                                                    *(ptr_u *)&local_138[8] = local_108;
                                                    *(ptr_u *)local_120 = local_138;
                                                    *(uint64_u *)&local_120[16] = 0x100000002;
                                                    *(ptr_u *)&local_120[8] = local_e8;
                                                    sub_140b7b6b0(local_120);
                                                    if (*(uint8_t *)&local_d8[96] == 1) {
                                                        sub_140065fd0(local_d8, __noarg);
                                                    }
                                                    sub_140644920(local_e0);
                                                    continue;
                                                }
                                                if (*(uint8_t *)&local_d8[96] == 1) {
                                                    sub_140065fd0(local_d8, __noarg);
                                                }
                                                sub_140644920(local_e0);
                                            }
                                        }
                                    }
                                }
                                sub_14131d9b0(v30);
                            } while (*(uint32_u *)v41 != 0);
                            sub_144d9dab0(*(uint64_u *)&local_148[8]);
                            return;
                        continue_141deaeb3:
                            v54 = (v37 - 1) & v37;
                            v37 = v54;
                        } while (v37 != 0);
                    }
                    if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) {
                        sub_144d9dab0(*(uint64_u *)&local_148[8]);
                        return;
                    }
                    *(uint64_u *)&local_164[4] = (uint32_t)*(uint64_u *)&local_164[4] + 1;
                }
            } else {
                v7 = v21;
                v8 = v5;
            }
        }
        v55 = v7 << 1;
        v56 = mulhi_u64((uint64_t)(v55 < 17 ? 16 : v55) * 100 + 86, 0x2f149902f149903) - 1;
        v57 = (v56 >> 1) | v56;
        v58 = (v57 >> 2) | v57;
        v59 = (v58 >> 4) | v58;
        v60 = (v59 >> 8) | v59;
        v61 = ((v60 >> 16) | v60) + 1;
        v62 = (v61 >> 4) * 208;
        sub_144fc9930(local_d8, 0);
        v63 = sub_144d9c140(16, v62);
        sub_144fd9d80(*(uint64_u *)local_d8);
        a1->f0x40_64 = v63;
        a1->f0x38_32 = (uint32_t)(v61 >> 4);
        v64 = 0;
        do {
            *(uint64_u *)(v63 + v64) = 0x8080808080808080;
            *(uint64_u *)((void *)(v63 + v64) + 8) = 0x8080808080808080;
            v64 = v64 + 208;
        } while (v62 != v64);
        if (v8 != 0) {
            v65 = v6;
            do {
                v66 = 0;
                do {
                    v67 = v65 + v66;
                    if (sub_overflow_s8(0, *(uint8_t *)v67)) goto continue_b20;
                    v68 = (void *)a1->f0x40_64;
                    v69 = (uint64_t)v65 + 16 + v66 * 12;
                    v70 = *(uint32_u *)v69;
                    v71 = a1->f0x38_32 - 1;
                    v72 = (v70 >> 7) & v71;
                    for (;;) {
                        v73 = v68 + v72 * 208;
                        v74 = *(uint128_t *)v73;
                        v75 = movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0));
                        if (v75 != 0) break;
                        v72 = ((uint32_t)v72 + 1) & v71;
                    }
                    v76 = ctz32(v75);
                    *(uint8_t *)(v73 + v76) = (uint8_t)v70 & 0x7f;
                    v77 = (void *)(v69 + 4);
                    v78 = v73 + v76 * 12;
                    *(uint32_u *)(v78 + 16) = *(uint32_u *)v69;
                    sub_144036090(v78 + 20, v77);
                    *(uint8_t *)v67 = 128;
                    sub_14131d9b0(v77);
                continue_b20:
                    v66 = v66 + 1;
                } while (v66 != 16);
                v65 = v65 + 208;
            } while ((uint64_t)v65 != (uint64_t)v8 * 208 + (uint64_t)v6);
        }
        sub_144fc9930(local_d8, 0);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        sub_144fd9d80(*(uint64_u *)local_d8);
        v2 = *(uint32_u *)&local_164[16];
    }
    sub_144d9dab0(*(uint64_u *)&local_148[8]);
    return;
}
