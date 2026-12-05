#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ed0cf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140058470.h"
#include "unsorted/140070bc0.h"
#include "unsorted/140070be0.h"
#include "unsorted/1400711d0.h"
#include "unsorted/1407a9f50.h"
#include "unsorted/14297ed80.h"
#include "unsorted/144d9a260.h"

void sub_144ed0cf0(void)
{
    uint128_t xmm9;
    void *v1, *v9, *v11, *v24, *v25, *v30, *v31, *v40, *v43, *v67, *v68, *v74, *v75, *v78;
    struct s_144ed0cf0_33 *v2;
    uint32_t v3, v8, v18, v20, v22, v23, v28, v29, v37, v38, v39, v41, v42, v44, v45, v46, v66, v69, v71,
        v72, v73, v79, v80, v81, v82;
    uint64_t v4, v6, v7, v10, v12, v13, v19, v34, v49, v50, v55, v57, v58, v70, v83, v84;
    struct s_140070be0_0 *v5;
    uint128_t v14, v15, v16, v17, v64;
    struct s_144ed0cf0_35 *v21;
    uint8_t v26;
    struct s_144ed0cf0_36 *v27;
    v256_t v32, v33, v35, v36, v47, v48, v51, v52, v53, v54, v56, v59, v60, v61, v62, v63, v65, v76, v77;
    uint64_t local_180;
    uint32_t local_174;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_101[89];

    v1 = *(ptr_u *)&g_147bba958;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_101[65] = (void *)sub_140070bc0;
    *(ptr_u *)&local_101[73] = (void *)sub_140004380;
    *(ptr_u *)&local_101[81] = (void *)sub_140004380;
    v2->f0x860_8 = 1;
    v3 = *(uint32_u *)&g_147bba954;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4);
            sub_140070be0(v5);
            sub_1400712d0(v5);
            v4 = v4 + 8;
        } while ((uint64_t)v3 << 3 != v4);
    }
    if (*(uint32_u *)&g_147bba928 != 0) {
        v6 = 0;
        do {
            v7 = *(uint64_u *)&g_147bba920 + (v6 << 2);
            *(uint32_u *)v7 = *(uint32_u *)v7 | 0x1ffff;
            v6 = v6 + 1;
        } while (v6 < *(uint32_u *)&g_147bba928);
    }
    v8 = *(uint32_u *)&g_1487598c0;
    v9 = *(ptr_u *)&g_1487598c8;
    *(uint32_u *)&g_147bba92c = 0;
    if (v8 == 0) {
        v10 = 0;
    } else {
        v11 = v9;
        v10 = 0;
        while (*(uint32_u *)v11 == 0) {
            v10 = v10 + 1;
            if (v8 == v10) {
                v12 = (uint64_t)sub_140070bc0;
                goto L_b38;
            }
            v11 = v11 + 16;
        }
    }
    if ((uint32_t)v10 == v8) {
        v12 = (uint64_t)sub_140070bc0;
    } else {
        v13 = (uint32_t)v10;
        v14 = u128(0x8000000000000000, 0x8000000000000000);
        v15 = u128(0x8000000000000000, 0x8000000000000000);
        v16 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
        v17 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
        do {
            v18 = *(uint32_u *)(*(uint64_u *)(v9 + (v13 << 4) + 8) + 4);
            v19 = (uint64_t)v18 & 0x1ffff;
            if (v19 == 0x1ffff) {
                v20 = 0x1ffff;
            } else {
                v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
                if (v21 == NULL) {
                    v20 = 0x1ffff;
                } else {
                    v22 = *(uint32_u *)(v21->f0x28_64 + (v19 << 2));
                    if (((v22 >> 17) & 0x3ff) != v18 >> 22) {
                        v20 = 0x1ffff;
                    } else {
                        v23 = v21->f0x30_32;
                        if ((v22 & v23) != v23) {
                            v20 = 0x1ffff;
                        } else {
                            v24 = (void *)v21->f0x0_64;
                            if (v24 == NULL) {
                                v20 = 0x1ffff;
                            } else {
                                v25 = v24 + (uint32_t)v19 * v21->f0x8_32;
                                v26 = *(uint8_t *)(v25 + 48);
                                v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3));
                                v28 = (uint32_t)(((uint64_t)v25 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                                v20 = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
                            }
                        }
                    }
                }
            }
            v29 = *(uint32_u *)&g_147bba928;
            v30 = *(ptr_u *)&g_147bba920;
            if (v29 == 0) {
                *(v256_u *)local_138 = concat256_128(v15, v14);
                *(v256_u *)local_158 = concat256_128(v17, v16);
                v31 = (void *)sub_144d9c140(4, 128);
                v32 = *(v256_u *)local_158;
                *(ptr_u *)&g_147bba920 = v31;
                if (v31 != NULL) {
                    *(v256_u *)v31 = v32;
                    *(v256_u *)(v31 + 32) = v32;
                    *(v256_u *)(v31 + 64) = v32;
                    *(v256_u *)(v31 + 96) = v32;
                }
                v33 = *(v256_u *)local_138;
                *(uint64_u *)&g_147bba928 = 32;
                if (v30 == NULL) {
                    v34 = 32;
                    v30 = v31;
                    v16 = trunc128_256(v32);
                    v17 = extract128_256(v32, 128);
                    v14 = trunc128_256(v33);
                    v15 = extract128_256(v33, 128);
                } else {
                    sub_144d9c130(v30);
                    v35 = *(v256_u *)local_158;
                    v36 = *(v256_u *)local_138;
                    v34 = *(uint32_u *)&g_147bba928;
                    v30 = *(ptr_u *)&g_147bba920;
                    v16 = trunc128_256(v35);
                    v17 = extract128_256(v35, 128);
                    v14 = trunc128_256(v36);
                    v15 = extract128_256(v36, 128);
                }
            } else {
                v34 = v29;
            }
            v37 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
            v38 = ((v37 >> 13) ^ v37) * 0xc2b2ae35;
            v39 = (v38 >> 16) ^ v38;
            v40 = v30 + ((uint64_t)((uint32_t)(v34 - 1) & v39) << 2);
            v41 = *(uint32_u *)v40;
            if (v41 != v20) {
                v42 = v41;
                for (;;) {
                    v43 = v30 + ((uint64_t)(uint32_t)v34 << 2);
                    for (;;) {
                        if ((~v42 & 0x1ffff) == 0) {
                            v44 = *(uint32_u *)&g_147bba92c;
                            local_170 = (uint64_t)v43;
                            v45 = v44 + 1;
                            if (v45 * 100 <= (uint32_t)v34 * 75) {
                                *(uint32_u *)&g_147bba92c = v45;
                                *(uint32_u *)v40 = v20;
                                goto break_b29;
                            }
                            if ((uint32_t)v34 == 0) break;
                            *(v256_u *)local_158 = concat256_128(v17, v16);
                            *(v256_u *)local_138 = concat256_128(v15, v14);
                            v46 = (uint32_t)((v34 << 1) - 1) > 30 ? (uint32_t)v34 << 1 : 32;
                            if (v46 == 0) {
                                v47 = *(v256_u *)local_138;
                                v48 = *(v256_u *)local_158;
                                *(uint128_u *)&g_147bba920 = 0;
                                v16 = trunc128_256(v48);
                                v17 = extract128_256(v48, 128);
                                v14 = trunc128_256(v47);
                                v15 = extract128_256(v47, 128);
                            } else {
                                local_174 = v46;
                                local_180 = v46;
                                v49 = sub_144d9c140(4, (uint64_t)v46 << 2);
                                v50 = local_180 + 0x3fffffffffffffff;
                                v51 = *(v256_u *)local_138;
                                v52 = *(v256_u *)local_158;
                                v53 = concat256_128(__clobbered_ymm9h, xmm9);
                                v54 = v_eq32x8(v53, v53);
                                *(uint64_u *)&g_147bba920 = v49;
                                v55 = v50 & 0x3fffffffffffffff;
                                local_168 = v55 - ((uint32_t)v50 & 7) + 8;
                                v56 = or256(v51, v_shuffle64x4(zext256_64(v55), zext256_64(v55), 0, 0, 0, 0));
                                v57 = 0;
                                do {
                                    local_180 = v49 + 16;
                                    local_160 = v49 + 20;
                                    v58 = v57 + 8;
                                    v59 = v_shuffle64x4(zext256_64(v57), zext256_64(v57), 0, 0, 0, 0);
                                    v60 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v49 + 24), (uint128_t)(v49 + 28), 0, 2), v_shuffle64x2((uint128_t)local_180, (uint128_t)local_160, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v49 + 8), (uint128_t)(v49 + 12), 0, 2), v_shuffle64x2((uint128_t)v49, (uint128_t)(v49 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                    v61 = xor256(v54, v_shuffle64x4(v60, v60, 0, 2, 1, 3));
                                    v62 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v51, or256(v59, v256(0x7, 0x6, 0x5, 0x4))), v56)), v_truncsats32to16x8(v_sgt64x4(xor256(v51, or256(v59, v256(0x3, 0x2, 0x1, 0x0))), v56)));
                                    v63 = xor256(v54, v_shuffle64x4(v62, v62, 0, 2, 1, 3));
                                    v64 = (((uint128_t)v_truncsats32to16x4(extract128_256(v63, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v63))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v61, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v61)));
                                    v65 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v64, v64, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v49,   trunc128_256(v65),   trunc128_256(v52),   extract128_256(v65, 128),   extract128_256(v52, 128));
                                    v49 = v49 + 32;
                                    v57 = v58;
                                } while (local_168 != v57);
                                v66 = local_174;
                                v67 = (void *)local_170;
                                *(uint32_u *)&g_147bba92c = 0;
                                *(uint32_u *)&g_147bba928 = v66;
                                if (v44 == 0) {
                                    v16 = trunc128_256(v52);
                                    v17 = extract128_256(v52, 128);
                                    v14 = trunc128_256(v51);
                                    v15 = extract128_256(v51, 128);
                                    xmm9 = trunc128_256(v54);
                                } else {
                                    v68 = v30;
                                    do {
                                        v69 = *(uint32_u *)v68;
                                        if ((~v69 & 0x1ffff) == 0) goto continue_b51;
                                        v70 = *(uint64_u *)&g_147bba920;
                                        v71 = ((v69 >> 16) ^ v69) * 0x85ebca6b;
                                        v72 = ((v71 >> 13) ^ v71) * 0xc2b2ae35;
                                        v73 = *(uint32_u *)&g_147bba928;
                                        v74 = (void *)(v70 + ((uint64_t)((v73 - 1) & ((v72 >> 16) ^ v72)) << 2));
                                        if ((~*(uint32_u *)v74 & 0x1ffff) != 0) {
                                            for (;;) {
                                                v75 = v74 + 4;
                                                v74 = (void *)((uint64_t)v75 == v70 + ((uint64_t)v73 << 2) ? v70 : (uint64_t)v75);
                                                if ((~*(uint32_u *)v74 & 0x1ffff) == 0) break;
                                            }
                                        }
                                        *(uint32_u *)v74 = v69;
                                        *(uint32_u *)&g_147bba92c = *(uint32_u *)&g_147bba92c + 1;
                                        v67 = (void *)local_170;
                                    continue_b51:
                                        v68 = v68 + 4;
                                    } while (v68 != v67);
                                    v16 = trunc128_256(v52);
                                    v17 = extract128_256(v52, 128);
                                    v14 = trunc128_256(v51);
                                    v15 = extract128_256(v51, 128);
                                    xmm9 = trunc128_256(v54);
                                }
                            }
                            if (v30 == NULL) break;
                            sub_144d9c130(v30);
                            v76 = *(v256_u *)local_158;
                            v77 = *(v256_u *)local_138;
                            v16 = trunc128_256(v76);
                            v17 = extract128_256(v76, 128);
                            v14 = trunc128_256(v77);
                            v15 = extract128_256(v77, 128);
                            break;
                        }
                        v78 = v40 + 4;
                        v40 = v78 == v43 ? v30 : v78;
                        v79 = *(uint32_u *)v40;
                        if (v79 == v20) goto break_b29;
                        v42 = v79;
                    }
                    v80 = *(uint32_u *)&g_147bba928;
                    v30 = *(ptr_u *)&g_147bba920;
                    v40 = v30 + ((uint64_t)((v80 - 1) & v39) << 2);
                    v81 = *(uint32_u *)v40;
                    if (v81 == v20) break;
                    v34 = v80;
                    v42 = v81;
                }
            }
        break_b29:
            if ((uint32_t)v10 == v8) {
                v13 = v8;
                v82 = v8;
                goto continue_b34;
            }
            v82 = (uint32_t)v10 + 1;
            for (;;) {
                if (v82 >= v8) {
                    if (v82 == v8) {
                        v13 = v8;
                        v82 = v8;
                        break;
                    }
                } else {
                    v13 = v82;
                    if (*(uint32_u *)(v9 + (v13 << 4)) != 0) break;
                }
                v82 = v82 + 1;
            }
        continue_b34:
            v10 = v82;
        } while ((v13 << 4) + (uint64_t)v9 != ((uint64_t)*(uint32_u *)&g_1487598c0 << 4) + *(uint64_u *)&g_1487598c8);
        v12 = *(uint64_u *)&local_101[65];
    }
L_b38:
    *(uint32_u *)&g_1487598bc = 0;
    v83 = (uint64_t)local_101 & 0xfffffffffffffff0;
    ((fn_t)v12)(v83);
    v84 = *(uint64_u *)&local_101[81];
    if (v84 != 0) {
        ((fn_t)v84)(v83);
    }
    return;
}
