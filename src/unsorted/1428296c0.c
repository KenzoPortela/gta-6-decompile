#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428296c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f9050.h"
#include "unsorted/141d05500.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145072400.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/1453c60b0.h"

void sub_1428296c0(void *a1, void *a2)
{
    uint128_t xmm9;
    int64_t v1, v2, v40;
    uint64_t v3, v4, v5, v7, v9, v10, v11, v15, v19, v23, v24, v26, v27, v38, v42, v43, v44;
    struct s_1450caf90_0 *v6;
    uint16_t v8, v13, v18, v36;
    void *v12, *v14, *v16, *v17, *v28, *v37, *v41;
    v256_t v20, v21, v22, v25, v29, v30, v31, v32, v33, v39;
    uint128_t v34, v35;
    struct s_1450cb0e0_0 *v45;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint32_t local_1e8;
    uint8_t local_1d8[135];
    uint8_t local_150[184];

    local_200 = (uint64_t)a1;
    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4) * -8737931403336103397;
    local_1f8 = v1;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    *(v256_u *)&local_150[152] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    for (;;) {
        v3 = v2 - 1;
        local_1f0 = v3;
        v4 = v3 * 304;
        v5 = local_200 + v4;
        local_1e8 = *(uint32_u *)v5;
        sub_145072400(local_1d8, v5 + 16);
        *(uint128_u *)&local_1d8[79] = *(uint128_u *)(v5 + 95);
        *(uint128_t *)&local_1d8[64] = *(uint128_t *)(v5 + 80);
        *(v256_u *)&local_1d8[96] = *(v256_u *)(v5 + 112);
        *(uint64_u *)&local_1d8[127] = *(uint64_u *)(v5 + 143);
        v6 = *(ptr_u *)(v5 + 152);
        *(ptr_u *)local_150 = v6;
        if (v6 != NULL) {
            sub_1450caf90(v6, local_150);
        }
        v7 = v4 + local_200;
        *(uint64_u *)&local_150[24] = *(uint64_u *)(v7 + 176);
        *(uint128_t *)&local_150[8] = *(uint128_t *)(v7 + 160);
        *(uint8_t *)&local_150[32] = *(uint8_t *)(v7 + 184);
        *(uint64_u *)&local_150[40] = 0;
        *(uint32_u *)&local_150[48] = 0;
        v8 = *(uint16_u *)(v7 + 200);
        if (v8 != 0) {
            *(uint16_u *)&local_150[48] = v8;
            *(uint16_u *)&local_150[50] = v8;
            v9 = (uint64_t)((uint32_t)v8 << 2) * 5;
            v10 = sub_144d9c140(4, v9);
            v11 = 0;
            do {
                v12 = (void *)(v10 + v11);
                if (v12 != NULL) {
                    *(uint64_u *)v12 = 0x1ffff;
                    *(uint64_u *)(v12 + 8) = 0x1ffff;
                    *(uint8_t *)(v12 + 16) = 0;
                }
                v11 = v11 + 20;
            } while (v9 != v11);
            *(uint64_u *)&local_150[40] = v10;
            v13 = *(uint16_u *)&local_150[48];
            if (v13 != 0) {
                v14 = *(ptr_u *)(v7 + 192);
                v15 = 0;
                do {
                    v16 = v14 + v15;
                    v17 = (void *)(v10 + v15);
                    *(uint32_u *)(v17 + 16) = *(uint32_u *)(v16 + 16);
                    *(uint128_u *)v17 = *(uint128_u *)v16;
                    v15 = v15 + 20;
                } while ((uint64_t)((uint32_t)v13 << 2) * 5 != v15);
            }
        }
        *(uint8_t *)&local_150[56] = *(uint8_t *)(v7 + 208);
        *(uint64_u *)&local_150[64] = 0;
        *(uint32_u *)&local_150[72] = 0;
        v18 = *(uint16_u *)(v7 + 224);
        if (v18 != 0) {
            *(uint16_u *)&local_150[72] = v18;
            *(uint16_u *)&local_150[74] = v18;
            v19 = sub_144d9c140(4, (uint64_t)v18 << 3);
            v20 = *(v256_u *)&local_150[152];
            v21 = concat256_128(__clobbered_ymm9h, xmm9);
            v22 = v_eq32x8(v21, v21);
            v23 = (uint64_t)v18 + 0x1fffffffffffffff;
            v24 = v23 & 0x1fffffffffffffff;
            v25 = or256(v20, v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0));
            v26 = 0;
            v27 = 0;
            do {
                v28 = (void *)(v19 + v26);
                v29 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
                v30 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v28 + 48), (uint128_t)((uint64_t)v28 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v28 + 32), (uint128_t)((uint64_t)v28 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v28 + 16), (uint128_t)((uint64_t)v28 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)((uint64_t)v28 + 8), 0, 2)), v256(0, 0, 0, 0))));
                v31 = xor256(v22, v_shuffle64x4(v30, v30, 0, 2, 1, 3));
                v32 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v20, or256(v29, v256(0x7, 0x6, 0x5, 0x4))), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(v20, or256(v29, v256(0x3, 0x2, 0x1, 0x0))), v25)));
                v33 = xor256(v22, v_shuffle64x4(v32, v32, 0, 2, 1, 3));
                v34 = (((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31)));
                if (((uint8_t)v34 & 1) != 0) {
                    *(uint32_u *)(v19 + (v27 << 3)) = 0;
                }
                v35 = v_shuffle32x4(v34, v34, 0, 2, 1, 3);
                if (((uint8_t)(v35 >> 16) & 1) != 0) {
                    *(uint32_u *)(v19 + (v27 << 3) + 8) = 0;
                }
                if (((uint8_t)(v35 >> 32) & 1) != 0) {
                    *(uint32_u *)(v19 + (v27 << 3) + 16) = 0;
                }
                if (((uint8_t)(v35 >> 48) & 1) != 0) {
                    *(uint32_u *)(v19 + (v27 << 3) + 24) = 0;
                }
                if (((uint8_t)(v35 >> 64) & 1) != 0) {
                    *(uint32_u *)(v19 + (v27 << 3) + 32) = 0;
                }
                if (((uint8_t)(v35 >> 80) & 1) != 0) {
                    *(uint32_u *)(v19 + (v27 << 3) + 40) = 0;
                }
                if (((uint8_t)(v35 >> 96) & 1) != 0) {
                    *(uint32_u *)(v19 + (v27 << 3) + 48) = 0;
                }
                if (((uint8_t)(v35 >> 112) & 1) != 0) {
                    *(uint32_u *)(v19 + (v27 << 3) + 56) = 0;
                }
                v27 = v27 + 8;
                v26 = v26 + 64;
            } while (v24 - ((uint32_t)v23 & 7) + 8 != v27);
            *(uint64_u *)&local_150[64] = v19;
            v36 = *(uint16_u *)&local_150[72];
            if (v36 == 0) {
                xmm9 = trunc128_256(v22);
            } else {
                v37 = *(ptr_u *)(v7 + 216);
                v38 = 0;
                do {
                    *(uint64_u *)(v19 + v38) = *(uint64_u *)(v37 + v38);
                    v38 = v38 + 8;
                } while ((uint32_t)v36 << 3 != v38);
                xmm9 = trunc128_256(v22);
            }
        }
        v39 = *(v256_u *)(v7 + 240);
        v40 = local_1f0;
        v41 = (void *)local_200;
        v42 = local_1f8;
        *(v256_u *)&local_150[120] = *(v256_u *)(v7 + 272);
        *(v256_u *)&local_150[88] = v39;
        sub_14282b7c0(v41, v40, v42, &local_1e8);
        if (*(uint16_u *)&local_150[74] != 0) {
            v43 = *(uint64_u *)&local_150[64];
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
        }
        if (*(uint16_u *)&local_150[50] != 0) {
            v44 = *(uint64_u *)&local_150[40];
            if (v44 != 0) {
                sub_144d9c130(v44);
            }
        }
        v45 = *(ptr_u *)local_150;
        if (v45 != NULL) {
            sub_1450cb0e0(v45, local_150);
        }
        if (v2 > 1) {
            v2 = v40;
        } else {
            break;
        }
    }
    return;
}

void sub_142829c00(struct s_142829c00_0 *a1, void *a2)
{
    void *v1, *v3, *v4, *v5, *v6, *v7, *v9, *v10, *v11, *v12, *v13, *v18, *v20, *v22, *v23, *v24, *v26,
        *v27, *v29, *v38, *v47, *v49, *v51, *v55, *v56, *v65, *v66, *v68, *v69, *v70, *v84, *v92;
    uint32_t v2;
    struct s_1450caf90_0 *v8;
    uint16_t v14, v19, v28, v46, v57, v58, v59, v60, v71, v72, v73, v74;
    uint64_t v15, v16, v17, v21, v30, v33, v34, v36, v37, v48, v53, v61, v62, v63, v64, v67, v75, v76,
        v79, v80, v82, v83, v93, v95, v96, v97;
    uint8_t v25;
    v256_t v31, v32, v35, v39, v40, v41, v42, v43, v50, v77, v78, v81, v85, v86, v87, v88, v89, v94;
    uint128_t v44, v45, v90, v91;
    struct s_142829c00_32 *v52;
    struct s_142829c00_33 *v54;
    struct s_1450cb0e0_0 *v98;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint8_t local_1a8[135];
    uint8_t local_120[152];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 305) {
        return;
    }
    v1 = a2 - 304;
    v2 = *(uint32_u *)v1;
    v3 = a2 - 288;
    local_1c0 = (uint64_t)v3;
    local_1b8 = v2;
    sub_145072400(local_1a8, v3);
    v4 = a2 - 224;
    *(uint128_t *)&local_1a8[64] = *(uint128_t *)v4;
    v5 = a2 - 209;
    *(uint128_u *)&local_1a8[79] = *(uint128_u *)v5;
    v6 = a2 - 192;
    *(v256_u *)&local_1a8[96] = *(v256_u *)v6;
    *(uint64_u *)&local_1a8[127] = *(uint64_u *)(a2 - 161);
    v7 = a2 - 152;
    v8 = *(ptr_u *)v7;
    *(ptr_u *)local_120 = v8;
    if (v8 != NULL) {
        sub_1450caf90(v8, local_120);
    }
    v9 = a2 - 128;
    v10 = a2 - 112;
    *(uint64_u *)&local_120[24] = *(uint64_u *)v9;
    v11 = a2 - 144;
    *(uint128_t *)&local_120[8] = *(uint128_t *)v11;
    v12 = a2 - 120;
    *(uint8_t *)&local_120[32] = *(uint8_t *)v12;
    *(uint64_u *)&local_120[40] = 0;
    *(uint32_u *)&local_120[48] = 0;
    v13 = a2 - 104;
    v14 = *(uint16_u *)v13;
    if (v14 != 0) {
        *(uint16_u *)&local_120[48] = v14;
        *(uint16_u *)&local_120[50] = v14;
        v15 = (uint64_t)((uint32_t)v14 << 2) * 5;
        v16 = sub_144d9c140(4, v15);
        v17 = 0;
        do {
            v18 = (void *)(v16 + v17);
            if (v18 != NULL) {
                *(uint64_u *)v18 = 0x1ffff;
                *(uint64_u *)(v18 + 8) = 0x1ffff;
                *(uint8_t *)(v18 + 16) = 0;
            }
            v17 = v17 + 20;
        } while (v15 != v17);
        *(uint64_u *)&local_120[40] = v16;
        v19 = *(uint16_u *)&local_120[48];
        if (v19 != 0) {
            v20 = *(ptr_u *)v10;
            v21 = 0;
            do {
                v22 = v20 + v21;
                v23 = (void *)(v16 + v21);
                *(uint32_u *)(v23 + 16) = *(uint32_u *)(v22 + 16);
                *(uint128_u *)v23 = *(uint128_u *)v22;
                v21 = v21 + 20;
            } while ((uint64_t)((uint32_t)v19 << 2) * 5 != v21);
        }
    }
    v24 = a2 - 96;
    v25 = *(uint8_t *)v24;
    local_1e0 = (uint64_t)v10;
    v26 = a2 - 88;
    local_1d8 = (uint64_t)v1;
    local_1c8 = (uint64_t)v6;
    *(uint8_t *)&local_120[56] = v25;
    *(uint64_u *)&local_120[64] = 0;
    *(uint32_u *)&local_120[72] = 0;
    v27 = a2 - 80;
    v28 = *(uint16_u *)v27;
    if (v28 == 0) {
        v29 = v26;
    } else {
        *(uint16_u *)&local_120[72] = v28;
        local_1d0 = (uint64_t)v26;
        *(uint16_u *)&local_120[74] = v28;
        v30 = sub_144d9c140(4, (uint64_t)v28 << 3);
        v31 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v32 = v_eq32x8(v31, v31);
        v33 = (uint64_t)v28 + 0x1fffffffffffffff;
        v34 = v33 & 0x1fffffffffffffff;
        v35 = or256(v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v36 = 0;
        v37 = 0;
        do {
            v38 = (void *)(v30 + v36);
            v39 = v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0);
            v40 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v38 + 48), (uint128_t)((uint64_t)v38 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v38 + 32), (uint128_t)((uint64_t)v38 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v38 + 16), (uint128_t)((uint64_t)v38 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v38, (uint128_t)((uint64_t)v38 + 8), 0, 2)), v256(0, 0, 0, 0))));
            v41 = xor256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), v32);
            v42 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)));
            v43 = xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v32);
            v44 = (((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v41, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v41)));
            if (((uint8_t)v44 & 1) != 0) {
                *(uint32_u *)(v30 + (v37 << 3)) = 0;
            }
            v45 = v_shuffle32x4(v44, v44, 0, 2, 1, 3);
            if (((uint8_t)(v45 >> 16) & 1) != 0) {
                *(uint32_u *)(v30 + (v37 << 3) + 8) = 0;
            }
            if (((uint8_t)(v45 >> 32) & 1) != 0) {
                *(uint32_u *)(v30 + (v37 << 3) + 16) = 0;
            }
            if (((uint8_t)(v45 >> 48) & 1) != 0) {
                *(uint32_u *)(v30 + (v37 << 3) + 24) = 0;
            }
            if (((uint8_t)(v45 >> 64) & 1) != 0) {
                *(uint32_u *)(v30 + (v37 << 3) + 32) = 0;
            }
            if (((uint8_t)(v45 >> 80) & 1) != 0) {
                *(uint32_u *)(v30 + (v37 << 3) + 40) = 0;
            }
            if (((uint8_t)(v45 >> 96) & 1) != 0) {
                *(uint32_u *)(v30 + (v37 << 3) + 48) = 0;
            }
            if (((uint8_t)(v45 >> 112) & 1) != 0) {
                *(uint32_u *)(v30 + (v37 << 3) + 56) = 0;
            }
            v37 = v37 + 8;
            v36 = v36 + 64;
        } while (v34 - ((uint32_t)v33 & 7) + 8 != v37);
        *(uint64_u *)&local_120[64] = v30;
        v29 = (void *)local_1d0;
        v46 = *(uint16_u *)&local_120[72];
        if (v46 != 0) {
            v47 = *(ptr_u *)v29;
            v48 = 0;
            do {
                *(uint64_u *)(v30 + v48) = *(uint64_u *)(v47 + v48);
                v48 = v48 + 8;
            } while ((uint32_t)v46 << 3 != v48);
        }
    }
    v49 = a2 - 64;
    v50 = *(v256_u *)v49;
    v51 = a2 - 32;
    v52 = (struct s_142829c00_32 *)local_1c0;
    *(v256_u *)&local_120[120] = *(v256_u *)v51;
    *(v256_u *)&local_120[88] = v50;
    *(uint32_u *)v1 = a1->f0x0_32;
    v52->f0xd_64 = a1->f0x1d_64;
    *(uint128_t *)v52 = *(uint128_t *)((void *)a1 + 16);
    sub_1453c60b0(a2 - 264, (void *)a1 + 40);
    v53 = a1->f0x40_64;
    v54 = (struct s_142829c00_33 *)local_1c8;
    v55 = (void *)local_1d8;
    local_1d8 = (uint64_t)v55 - (uint64_t)a1;
    *(uint64_u *)(a2 - 240) = v53;
    *(uint128_u *)v5 = *(uint128_u *)((void *)a1 + 95);
    *(uint128_t *)v4 = *(uint128_t *)((void *)a1 + 80);
    v54->f0x1f_64 = a1->f0x8f_64;
    *(v256_u *)v54 = *(v256_u *)((void *)a1 + 112);
    if (v55 != a1) {
        sub_145302dc0(v7, a1->f0x98_64);
    }
    v56 = (void *)local_1e0;
    *(uint64_u *)v9 = a1->f0xb0_64;
    *(uint128_t *)v11 = *(uint128_t *)((void *)a1 + 160);
    *(uint8_t *)v12 = a1->f0xb8_8;
    if ((void *)v56 != &a1->f0xc0_64) {
        v57 = *(uint16_u *)v13;
        v58 = a1->f0xc8_16;
        if (v57 == v58 || *(uint16_u *)(a2 - 102) == 0) {
            v59 = v57;
            v60 = v58;
        } else {
            v61 = *(uint64_u *)v56;
            if (v61 == 0) {
                v59 = v57;
                v60 = v58;
            } else {
                sub_144d9c130(v61);
                v59 = *(uint16_u *)v13;
                v60 = a1->f0xc8_16;
            }
        }
        if (v59 != v60) {
            *(uint16_u *)v13 = v60;
            *(uint16_u *)(a2 - 102) = v60;
            if (v60 == 0) {
                *(uint64_u *)v56 = 0;
                goto L_b53;
            }
            v62 = (uint64_t)((uint32_t)v60 << 2) * 5;
            v63 = sub_144d9c140(4, v62);
            v64 = 0;
            do {
                v65 = (void *)(v63 + v64);
                if (v65 != NULL) {
                    *(uint64_u *)v65 = 0x1ffff;
                    *(uint64_u *)(v65 + 8) = 0x1ffff;
                    *(uint8_t *)(v65 + 16) = 0;
                }
                v64 = v64 + 20;
            } while (v62 != v64);
            *(uint64_u *)v10 = v63;
            v60 = *(uint16_u *)v13;
        } else {
            v63 = *(uint64_u *)v56;
        }
        if (v60 != 0) {
            v66 = (void *)a1->f0xc0_64;
            v67 = 0;
            for (;;) {
                v68 = v66 + v67;
                v69 = (void *)(v63 + v67);
                *(uint32_u *)(v69 + 16) = *(uint32_u *)(v68 + 16);
                *(uint128_u *)v69 = *(uint128_u *)v68;
                v67 = v67 + 20;
                if ((uint64_t)((uint32_t)v60 << 2) * 5 == v67) break;
            }
        }
    }
L_b53:
    v70 = (void *)a1 + 216;
    *(uint8_t *)v24 = a1->f0xd0_8;
    if (v29 != v70) {
        v71 = *(uint16_u *)v27;
        v72 = a1->f0xe0_16;
        if (v71 == v72 || *(uint16_u *)(a2 - 78) == 0) {
            v73 = v71;
            v74 = v72;
        } else {
            v75 = *(uint64_u *)v29;
            if (v75 == 0) {
                v73 = v71;
                v74 = v72;
            } else {
                sub_144d9c130(v75);
                v73 = *(uint16_u *)v27;
                v74 = a1->f0xe0_16;
            }
        }
        if (v73 != v74) {
            *(uint16_u *)v27 = v74;
            *(uint16_u *)(a2 - 78) = v74;
            if (v74 == 0) {
                *(uint64_u *)v29 = 0;
                goto L_b85;
            }
            local_1e0 = (uint64_t)v70;
            v76 = sub_144d9c140(4, (uint32_t)v74 << 3);
            v77 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v78 = v_eq32x8(v77, v77);
            v79 = (uint64_t)v74 + 0x1fffffffffffffff;
            v80 = v79 & 0x1fffffffffffffff;
            v81 = or256(v_shuffle64x4(zext256_64(v80), zext256_64(v80), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v82 = 0;
            v83 = 0;
            do {
                v84 = (void *)(v76 + v82);
                v85 = v_shuffle64x4(zext256_64(v83), zext256_64(v83), 0, 0, 0, 0);
                v86 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v84 + 48), (uint128_t)((uint64_t)v84 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v84 + 32), (uint128_t)((uint64_t)v84 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v84 + 16), (uint128_t)((uint64_t)v84 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v84, (uint128_t)((uint64_t)v84 + 8), 0, 2)), v256(0, 0, 0, 0))));
                v87 = xor256(v_shuffle64x4(v86, v86, 0, 2, 1, 3), v78);
                v88 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v85, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v81)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v85, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v81)));
                v89 = xor256(v_shuffle64x4(v88, v88, 0, 2, 1, 3), v78);
                v90 = (((uint128_t)v_truncsats32to16x4(extract128_256(v89, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v89))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v87, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v87)));
                if (((uint8_t)v90 & 1) != 0) {
                    *(uint32_u *)(v76 + (v83 << 3)) = 0;
                }
                v91 = v_shuffle32x4(v90, v90, 0, 2, 1, 3);
                if (((uint8_t)(v91 >> 16) & 1) != 0) {
                    *(uint32_u *)(v76 + (v83 << 3) + 8) = 0;
                }
                if (((uint8_t)(v91 >> 32) & 1) != 0) {
                    *(uint32_u *)(v76 + (v83 << 3) + 16) = 0;
                }
                if (((uint8_t)(v91 >> 48) & 1) != 0) {
                    *(uint32_u *)(v76 + (v83 << 3) + 24) = 0;
                }
                if (((uint8_t)(v91 >> 64) & 1) != 0) {
                    *(uint32_u *)(v76 + (v83 << 3) + 32) = 0;
                }
                if (((uint8_t)(v91 >> 80) & 1) != 0) {
                    *(uint32_u *)(v76 + (v83 << 3) + 40) = 0;
                }
                if (((uint8_t)(v91 >> 96) & 1) != 0) {
                    *(uint32_u *)(v76 + (v83 << 3) + 48) = 0;
                }
                if (((uint8_t)(v91 >> 112) & 1) != 0) {
                    *(uint32_u *)(v76 + (v83 << 3) + 56) = 0;
                }
                v83 = v83 + 8;
                v82 = v82 + 64;
            } while (v80 - ((uint32_t)v79 & 7) + 8 != v83);
            *(uint64_u *)v26 = v76;
            v74 = *(uint16_u *)v27;
            v70 = (void *)local_1e0;
        } else {
            v76 = *(uint64_u *)v29;
        }
        if (v74 != 0) {
            v92 = *(ptr_u *)v70;
            v93 = 0;
            do {
                *(uint64_u *)(v76 + v93) = *(uint64_u *)(v92 + v93);
                v93 = v93 + 8;
            } while ((uint32_t)v74 << 3 != v93);
        }
    }
L_b85:
    v94 = *(v256_u *)((void *)a1 + 240);
    v95 = ((int64_t)local_1d8 >> 4) * -8737931403336103397;
    *(v256_u *)v51 = *(v256_u *)((void *)a1 + 272);
    *(v256_u *)v49 = v94;
    sub_14282b7c0(a1, 0, v95, &local_1b8);
    if (*(uint16_u *)&local_120[74] != 0) {
        v96 = *(uint64_u *)&local_120[64];
        if (v96 != 0) {
            sub_144d9c130(v96);
        }
    }
    if (*(uint16_u *)&local_120[50] != 0) {
        v97 = *(uint64_u *)&local_120[40];
        if (v97 != 0) {
            sub_144d9c130(v97);
        }
    }
    v98 = *(ptr_u *)local_120;
    if (v98 != NULL) {
        sub_1450cb0e0(v98, local_120);
    }
    return;
}

struct s_14282a550_0 *sub_14282a550(struct s_14282a550_0 *a1, struct s_14282a550_1 *a2, void *a3)
{
    void *v1, *v11, *v14, *v17, *v19, *v21;
    uint64_t v2, v3, v8, v9, v15;
    struct s_14282a550_1 *v4, *v7, *v10, *v25, *v28, *v31, *v32, *v35, *v36;
    uint32_t v5, v6, v12, v13, v16, v18, v20, v22, v23, v24, v29, v30, v33, v34;
    struct s_14282a550_32 *v26, *v27;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a3 - 304;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -8737931403336103397) >> 1) * 304;
    v4 = (void *)a2 + v3;
    if ((int64_t)v2 < 12161) {
        v5 = v4->f0x0_32;
        if (v5 >= a2->f0x0_32) {
            v6 = v5;
        } else {
            sub_14282a8e0(v4, a2);
            v6 = v4->f0x0_32;
        }
        if (*(uint32_u *)v1 < v6) {
            sub_14282a8e0(v1, v4);
            if (v4->f0x0_32 < a2->f0x0_32) {
                v7 = a2;
                sub_14282a8e0(v4, v7);
            }
        }
    } else {
        v8 = ((v2 >> 4) * 0x86bca1af286bca1b + 1) >> 3;
        v9 = v8 * 304;
        v10 = (void *)a2 + v9;
        v11 = (void *)a2 + v8 * 608;
        local_58 = (uint64_t)v10;
        v12 = v10->f0x0_32;
        if (v12 >= a2->f0x0_32) {
            v13 = v12;
        } else {
            sub_14282a8e0(v10, a2);
            v13 = v10->f0x0_32;
        }
        if (*(uint32_u *)v11 < v13) {
            sub_14282a8e0(v11, v10);
            if (v10->f0x0_32 < a2->f0x0_32) {
                sub_14282a8e0(v10, a2);
            }
        }
        v14 = (void *)v4 + v9;
        v15 = v8 * 0xfffffffffffffed0;
        v16 = v4->f0x0_32;
        v17 = (void *)v4 + v15;
        if (v16 >= *(uint32_u *)v17) {
            v18 = v16;
        } else {
            local_50 = (uint64_t)v17;
            sub_14282a8e0(v4, v17);
            v18 = v4->f0x0_32;
        }
        if (*(uint32_u *)v14 < v18) {
            sub_14282a8e0(v14, v4);
            if (v4->f0x0_32 < *(uint32_u *)v17) {
                sub_14282a8e0(v4, v17);
            }
        }
        v19 = v1 + v15;
        v20 = *(uint32_u *)v19;
        v21 = v1 + v8 * 0xfffffffffffffda0;
        if (v20 >= *(uint32_u *)v21) {
            v22 = v20;
        } else {
            sub_14282a8e0(v19, v21);
            v22 = *(uint32_u *)v19;
        }
        if (*(uint32_u *)v1 < v22) {
            sub_14282a8e0(v1, v19);
            if (*(uint32_u *)v19 < *(uint32_u *)v21) {
                sub_14282a8e0(v19, v21);
            }
        }
        v23 = v4->f0x0_32;
        if (v23 >= v10->f0x0_32) {
            v24 = v23;
        } else {
            sub_14282a8e0(v4, v10);
            v24 = v4->f0x0_32;
        }
        if (*(uint32_u *)v19 < v24) {
            sub_14282a8e0(v19, v4);
            if (v4->f0x0_32 < v10->f0x0_32) {
                sub_14282a8e0(v4, v10);
            }
        }
    }
    while ((uint64_t)v4 > (uint64_t)a2) {
        v25 = (void *)v4 - 304;
        if (v4->f0x0_32 != v25->f0x0_32) break;
        v4 = v25;
    }
    v26 = (void *)a2 + 304 + v3;
    while ((uint64_t)v26 < (uint64_t)a3) {
        if (v4->f0x0_32 != v26->f0x0_32) break;
        v26 = (void *)v26 + 304;
    }
    v27 = v26;
    v28 = v4;
    for (;;) {
        if ((uint64_t)v26 < (uint64_t)a3) {
            v29 = v4->f0x0_32;
            v30 = v26->f0x0_32;
            if (v29 >= v30) {
                if (v29 > v30) goto L_14282a7bb;
                if (v26 != v27) {
                    sub_14282a8e0(v27, v26);
                }
                v27 = (void *)v27 + 304;
            }
            v26 = (void *)v26 + 304;
            continue;
        }
    L_14282a7bb:
        if ((uint64_t)v28 <= (uint64_t)a2) {
            v31 = v28;
        } else {
            v32 = (void *)v28 - 304;
            for (;;) {
                v33 = v32->f0x0_32;
                v34 = v4->f0x0_32;
                if (v33 < v34) goto continue_b46;
                v31 = (void *)v32 + 304;
                if (v34 < v33) goto L_b49;
                v35 = (void *)v4 - 304;
                if (v31 != v4) {
                    sub_14282a8e0(v35, v32);
                }
                v4 = v35;
            continue_b46:
                if ((uint64_t)v32 > (uint64_t)a2) {
                    v32 = (void *)v32 - 304;
                } else {
                    break;
                }
            }
            v31 = v32;
        }
    L_b49:
        if (v26 == a3 && v31 == a2) {
            a1->f0x0_64 = (uint64_t)v4;
            a1->f0x8_64 = (uint64_t)v27;
            return a1;
        }
        if (v31 == a2) {
            if (v27 != v26) {
                sub_14282a8e0(v4, v27);
            }
            sub_14282a8e0(v4, v26);
            v26 = (void *)v26 + 304;
            v4 = (void *)v4 + 304;
            v27 = (void *)v27 + 304;
            v28 = a2;
        } else {
            v28 = (void *)v31 - 304;
            if (v26 == a3) {
                v36 = (void *)v4 - 304;
                if (v31 != v4) {
                    sub_14282a8e0(v28, v36);
                }
                v27 = (void *)v27 - 304;
                sub_14282a8e0(v36, v27);
                v4 = v36;
            } else {
                sub_14282a8e0(v26, v28);
                v26 = (void *)v26 + 304;
            }
        }
    }
}

void sub_14282a8e0(struct s_14282a8e0_0 *a1, struct s_14282a8e0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5, *v8, *v13, *v15, *v17, *v18, *v29, *v38, *v40, *v43, *v45, *v48, *v62, *v63,
        *v65, *v66, *v81, *v89, *v91, *v93, *v94, *v97, *v98, *v103, *v108, *v109, *v111, *v112, *v126,
        *v134;
    struct s_1450caf90_0 *v6;
    uint64_t v7, v10, v11, v12, v16, v21, v24, v25, v27, v28, v39, v51, v58, v59, v60, v61, v64, v72,
        v73, v76, v77, v79, v80, v90, v104, v105, v106, v107, v110, v117, v118, v121, v122, v124, v125,
        v135, v137, v138;
    uint16_t v9, v14, v20, v37, v54, v55, v56, v57, v68, v69, v70, v71, v99, v100, v101, v102, v113, v114,
        v115, v116;
    uint8_t v19, v67;
    v256_t v22, v23, v26, v30, v31, v32, v33, v34, v41, v42, v74, v75, v78, v82, v83, v84, v85, v86, v92,
        v119, v120, v123, v127, v128, v129, v130, v131, v136;
    uint128_t v35, v36, v46, v49, v53, v87, v88, v132, v133;
    struct s_14282a8e0_32 *v44;
    struct s_14282a8e0_33 *v47;
    struct s_14282a8e0_34 *v50;
    struct s_14282a8e0_35 *v52;
    struct s_14282a8e0_36 *v95;
    struct s_1453c60b0_0 *v96;
    struct s_1450cb0e0_0 *v139;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint8_t local_1a8[21];
    uint8_t local_190[111];
    uint8_t local_120[152];

    v1 = a1->f0x0_32;
    v2 = (void *)a1 + 16;
    local_208 = (uint64_t)v2;
    local_1b8 = v1;
    sub_145072400(local_1a8, v2);
    v3 = (void *)a1 + 80;
    *(uint128_t *)&local_190[40] = *(uint128_t *)v3;
    v4 = (void *)a1 + 95;
    *(uint128_u *)&local_190[55] = *(uint128_u *)v4;
    v5 = (void *)a1 + 112;
    *(v256_u *)&local_190[72] = *(v256_u *)v5;
    *(uint64_u *)&local_190[103] = a1->f0x8f_64;
    v6 = (struct s_1450caf90_0 *)a1->f0x98_64;
    *(ptr_u *)local_120 = v6;
    if (v6 != NULL) {
        sub_1450caf90(v6, local_120);
    }
    v7 = a1->f0xb0_64;
    local_1e0 = (uint64_t)local_120;
    *(uint64_u *)&local_120[24] = v7;
    v8 = (void *)a1 + 160;
    *(uint128_t *)&local_120[8] = *(uint128_t *)v8;
    *(uint8_t *)&local_120[32] = a1->f0xb8_8;
    *(uint64_u *)&local_120[40] = 0;
    *(uint32_u *)&local_120[48] = 0;
    v9 = a1->f0xc8_16;
    if (v9 != 0) {
        *(uint16_u *)&local_120[48] = v9;
        *(uint16_u *)&local_120[50] = v9;
        v10 = (uint64_t)((uint32_t)v9 << 2) * 5;
        v11 = sub_144d9c140(4, v10);
        v12 = 0;
        do {
            v13 = (void *)(v11 + v12);
            if (v13 != NULL) {
                *(uint64_u *)v13 = 0x1ffff;
                *(uint64_u *)(v13 + 8) = 0x1ffff;
                *(uint8_t *)(v13 + 16) = 0;
            }
            v12 = v12 + 20;
        } while (v10 != v12);
        *(uint64_u *)&local_120[40] = v11;
        v14 = *(uint16_u *)&local_120[48];
        if (v14 != 0) {
            v15 = (void *)a1->f0xc0_64;
            v16 = 0;
            do {
                v17 = v15 + v16;
                v18 = (void *)(v11 + v16);
                *(uint32_u *)(v18 + 16) = *(uint32_u *)(v17 + 16);
                *(uint128_u *)v18 = *(uint128_u *)v17;
                v16 = v16 + 20;
            } while ((uint64_t)((uint32_t)v14 << 2) * 5 != v16);
        }
    }
    v19 = a1->f0xd0_8;
    local_200 = (uint64_t)v5;
    *(uint8_t *)&local_120[56] = v19;
    *(uint64_u *)&local_120[64] = 0;
    *(uint32_u *)&local_120[72] = 0;
    v20 = a1->f0xe0_16;
    if (v20 != 0) {
        *(uint16_u *)&local_120[72] = v20;
        *(uint16_u *)&local_120[74] = v20;
        v21 = sub_144d9c140(4, (uint64_t)v20 << 3);
        v22 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v23 = v_eq32x8(v22, v22);
        v24 = (uint64_t)v20 + 0x1fffffffffffffff;
        v25 = v24 & 0x1fffffffffffffff;
        v26 = or256(v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v27 = 0;
        v28 = 0;
        do {
            v29 = (void *)(v21 + v27);
            v30 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
            v31 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v29 + 48), (uint128_t)((uint64_t)v29 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v29 + 32), (uint128_t)((uint64_t)v29 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v29 + 16), (uint128_t)((uint64_t)v29 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v29, (uint128_t)((uint64_t)v29 + 8), 0, 2)), v256(0, 0, 0, 0))));
            v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v23);
            v33 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
            v34 = xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v23);
            v35 = (((uint128_t)v_truncsats32to16x4(extract128_256(v34, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v34))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32)));
            if (((uint8_t)v35 & 1) != 0) {
                *(uint32_u *)(v21 + (v28 << 3)) = 0;
            }
            v36 = v_shuffle32x4(v35, v35, 0, 2, 1, 3);
            if (((uint8_t)(v36 >> 16) & 1) != 0) {
                *(uint32_u *)(v21 + (v28 << 3) + 8) = 0;
            }
            if (((uint8_t)(v36 >> 32) & 1) != 0) {
                *(uint32_u *)(v21 + (v28 << 3) + 16) = 0;
            }
            if (((uint8_t)(v36 >> 48) & 1) != 0) {
                *(uint32_u *)(v21 + (v28 << 3) + 24) = 0;
            }
            if (((uint8_t)(v36 >> 64) & 1) != 0) {
                *(uint32_u *)(v21 + (v28 << 3) + 32) = 0;
            }
            if (((uint8_t)(v36 >> 80) & 1) != 0) {
                *(uint32_u *)(v21 + (v28 << 3) + 40) = 0;
            }
            if (((uint8_t)(v36 >> 96) & 1) != 0) {
                *(uint32_u *)(v21 + (v28 << 3) + 48) = 0;
            }
            if (((uint8_t)(v36 >> 112) & 1) != 0) {
                *(uint32_u *)(v21 + (v28 << 3) + 56) = 0;
            }
            v28 = v28 + 8;
            v27 = v27 + 64;
        } while (v25 - ((uint32_t)v24 & 7) + 8 != v28);
        *(uint64_u *)&local_120[64] = v21;
        v37 = *(uint16_u *)&local_120[72];
        if (v37 != 0) {
            v38 = (void *)a1->f0xd8_64;
            v39 = 0;
            do {
                *(uint64_u *)(v21 + v39) = *(uint64_u *)(v38 + v39);
                v39 = v39 + 8;
            } while ((uint32_t)v37 << 3 != v39);
        }
    }
    v40 = (void *)a1 + 240;
    v41 = *(v256_u *)v40;
    v42 = *(v256_u *)((void *)a1 + 272);
    local_1c0 = (uint64_t)v40;
    v43 = (void *)a2 + 16;
    local_1c8 = (uint64_t)v43;
    v44 = (struct s_14282a8e0_32 *)local_208;
    *(v256_u *)&local_120[120] = v42;
    *(v256_u *)&local_120[88] = v41;
    a1->f0x0_32 = a2->f0x0_32;
    v44->f0xd_64 = a2->f0x1d_64;
    v45 = (void *)a2 + 40;
    v46 = *(uint128_t *)v43;
    local_1d8 = (uint64_t)v45;
    *(uint128_t *)v44 = v46;
    sub_1453c60b0((void *)a1 + 40, v45);
    v47 = (struct s_14282a8e0_33 *)local_200;
    a1->f0x40_64 = a2->f0x40_64;
    v48 = (void *)a2 + 80;
    v49 = *(uint128_u *)((void *)a2 + 95);
    local_1d0 = (uint64_t)v48;
    *(uint128_u *)v4 = v49;
    *(uint128_t *)v3 = *(uint128_t *)v48;
    v50 = (void *)a2 + 112;
    v47->f0x1f_64 = a2->f0x8f_64;
    *(v256_u *)v47 = *(v256_u *)v50;
    if ((void *)a1 == a2) {
        v51 = a2->f0xb0_64;
        v52 = (void *)a2 + 160;
        local_200 = (uint64_t)&a2->f0xc0_64;
        local_1f8 = (uint64_t)&a2->f0xd0_8;
        local_208 = (uint64_t)&a2->f0xd8_64;
        a1->f0xb0_64 = v51;
        v53 = *(uint128_t *)v52;
        local_1f0 = (uint64_t)&a2->f0xb8_8;
        *(uint128_t *)v8 = v53;
        a1->f0xb8_8 = a2->f0xb8_8;
        a1->f0xd0_8 = a2->f0xd0_8;
    } else {
        sub_145302dc0((void *)a1 + 152, a2->f0x98_64);
        a1->f0xb0_64 = a2->f0xb0_64;
        v52 = (void *)a2 + 160;
        *(uint128_t *)v8 = *(uint128_t *)v52;
        a1->f0xb8_8 = a2->f0xb8_8;
        v54 = a1->f0xc8_16;
        v55 = a2->f0xc8_16;
        if (v54 == v55 || a1->f0xca_16 == 0) {
            v56 = v54;
            v57 = v55;
        } else {
            v58 = a1->f0xc0_64;
            if (v58 == 0) {
                v56 = v54;
                v57 = v55;
            } else {
                sub_144d9c130(v58);
                v56 = a1->f0xc8_16;
                v57 = a2->f0xc8_16;
            }
        }
        if (v56 != v57) {
            a1->f0xc8_16 = v57;
            a1->f0xca_16 = v57;
            if (v57 == 0) {
                a1->f0xc0_64 = 0;
                goto L_b51;
            }
            v59 = (uint64_t)((uint32_t)v57 << 2) * 5;
            v60 = sub_144d9c140(4, v59);
            v61 = 0;
            do {
                v62 = (void *)(v60 + v61);
                if (v62 != NULL) {
                    *(uint64_u *)v62 = 0x1ffff;
                    *(uint64_u *)(v62 + 8) = 0x1ffff;
                    *(uint8_t *)(v62 + 16) = 0;
                }
                v61 = v61 + 20;
            } while (v59 != v61);
            a1->f0xc0_64 = v60;
            v57 = a1->f0xc8_16;
        } else {
            v60 = a1->f0xc0_64;
        }
        if (v57 != 0) {
            v63 = (void *)a2->f0xc0_64;
            v64 = 0;
            for (;;) {
                v65 = v63 + v64;
                v66 = (void *)(v60 + v64);
                *(uint32_u *)(v66 + 16) = *(uint32_u *)(v65 + 16);
                *(uint128_u *)v66 = *(uint128_u *)v65;
                v64 = v64 + 20;
                if ((uint64_t)((uint32_t)v57 << 2) * 5 == v64) break;
            }
        }
    L_b51:
        v67 = a2->f0xd0_8;
        local_200 = (uint64_t)&a2->f0xc0_64;
        a1->f0xd0_8 = v67;
        v68 = a1->f0xe0_16;
        v69 = a2->f0xe0_16;
        if (v68 == v69 || a1->f0xe2_16 == 0) {
            v70 = v68;
            v71 = v69;
        } else {
            v72 = a1->f0xd8_64;
            if (v72 == 0) {
                v70 = v68;
                v71 = v69;
            } else {
                sub_144d9c130(v72);
                v70 = a1->f0xe0_16;
                v71 = a2->f0xe0_16;
            }
        }
        local_1f0 = (uint64_t)&a2->f0xb8_8;
        local_1f8 = (uint64_t)&a2->f0xd0_8;
        local_208 = (uint64_t)&a2->f0xd8_64;
        if (v70 != v71) {
            a1->f0xe0_16 = v71;
            a1->f0xe2_16 = v71;
            if (v71 == 0) {
                a1->f0xd8_64 = 0;
                goto L_b82;
            }
            local_1e8 = (uint64_t)v50;
            v73 = sub_144d9c140(4, (uint32_t)v71 << 3);
            v74 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v75 = v_eq32x8(v74, v74);
            v76 = (uint64_t)v71 + 0x1fffffffffffffff;
            v77 = v76 & 0x1fffffffffffffff;
            v78 = or256(v_shuffle64x4(zext256_64(v77), zext256_64(v77), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v79 = 0;
            v80 = 0;
            do {
                v81 = (void *)(v73 + v79);
                v82 = v_shuffle64x4(zext256_64(v80), zext256_64(v80), 0, 0, 0, 0);
                v83 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v81 + 48), (uint128_t)((uint64_t)v81 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v81 + 32), (uint128_t)((uint64_t)v81 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v81 + 16), (uint128_t)((uint64_t)v81 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v81, (uint128_t)((uint64_t)v81 + 8), 0, 2)), v256(0, 0, 0, 0))));
                v84 = xor256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), v75);
                v85 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v82, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v78)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v82, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v78)));
                v86 = xor256(v_shuffle64x4(v85, v85, 0, 2, 1, 3), v75);
                v87 = (((uint128_t)v_truncsats32to16x4(extract128_256(v86, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v86))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v84, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v84)));
                if (((uint8_t)v87 & 1) != 0) {
                    *(uint32_u *)(v73 + (v80 << 3)) = 0;
                }
                v88 = v_shuffle32x4(v87, v87, 0, 2, 1, 3);
                if (((uint8_t)(v88 >> 16) & 1) != 0) {
                    *(uint32_u *)(v73 + (v80 << 3) + 8) = 0;
                }
                if (((uint8_t)(v88 >> 32) & 1) != 0) {
                    *(uint32_u *)(v73 + (v80 << 3) + 16) = 0;
                }
                if (((uint8_t)(v88 >> 48) & 1) != 0) {
                    *(uint32_u *)(v73 + (v80 << 3) + 24) = 0;
                }
                if (((uint8_t)(v88 >> 64) & 1) != 0) {
                    *(uint32_u *)(v73 + (v80 << 3) + 32) = 0;
                }
                if (((uint8_t)(v88 >> 80) & 1) != 0) {
                    *(uint32_u *)(v73 + (v80 << 3) + 40) = 0;
                }
                if (((uint8_t)(v88 >> 96) & 1) != 0) {
                    *(uint32_u *)(v73 + (v80 << 3) + 48) = 0;
                }
                if (((uint8_t)(v88 >> 112) & 1) != 0) {
                    *(uint32_u *)(v73 + (v80 << 3) + 56) = 0;
                }
                v80 = v80 + 8;
                v79 = v79 + 64;
            } while (v77 - ((uint32_t)v76 & 7) + 8 != v80);
            a1->f0xd8_64 = v73;
            v71 = a1->f0xe0_16;
            v50 = (struct s_14282a8e0_34 *)local_1e8;
        } else {
            v73 = a1->f0xd8_64;
        }
        if (v71 != 0) {
            v89 = *(ptr_u *)local_208;
            v90 = 0;
            do {
                *(uint64_u *)(v73 + v90) = *(uint64_u *)(v89 + v90);
                v90 = v90 + 8;
            } while ((uint32_t)v71 << 3 != v90);
        }
    }
L_b82:
    v91 = (void *)a2 + 240;
    v92 = *(v256_u *)v91;
    v93 = (void *)a2 + 272;
    v94 = (void *)local_1c0;
    v95 = (struct s_14282a8e0_36 *)local_1c8;
    *(v256_u *)(v94 + 32) = *(v256_u *)v93;
    *(v256_u *)v94 = v92;
    a2->f0x0_32 = local_1b8;
    v95->f0xd_64 = *(uint64_u *)&local_1a8[13];
    v96 = (struct s_1453c60b0_0 *)local_1d8;
    *(uint128_t *)v95 = *(uint128_t *)local_1a8;
    sub_1453c60b0(v96, local_190);
    a2->f0x40_64 = *(uint64_u *)&local_190[24];
    v97 = (void *)local_1d0;
    *(uint128_u *)(v97 + 15) = *(uint128_u *)&local_190[55];
    *(uint128_t *)v97 = *(uint128_t *)&local_190[40];
    v50->f0x1f_64 = *(uint64_u *)&local_190[103];
    *(v256_u *)v50 = *(v256_u *)&local_190[72];
    if ((void *)&local_1b8 == a2) {
        v98 = (void *)local_1f0;
        v52->f0x10_64 = *(uint64_u *)&local_120[24];
        *(uint128_t *)v52 = *(uint128_t *)&local_120[8];
        *(uint8_t *)v98 = *(uint8_t *)&local_120[32];
        *(uint8_t *)local_1f8 = *(uint8_t *)&local_120[56];
    } else {
        sub_145302dc0((void *)a2 + 152, *(uint64_u *)local_120);
        v52->f0x10_64 = *(uint64_u *)&local_120[24];
        *(uint128_t *)v52 = *(uint128_t *)&local_120[8];
        a2->f0xb8_8 = *(uint8_t *)&local_120[32];
        v99 = a2->f0xc8_16;
        v100 = *(uint16_u *)&local_120[48];
        if (v99 == v100) {
            v101 = v99;
            v102 = v100;
            v103 = (void *)local_200;
        } else {
            v103 = (void *)local_200;
            if (a2->f0xca_16 == 0) {
                v101 = v99;
                v102 = v100;
            } else {
                v104 = *(uint64_u *)v103;
                if (v104 == 0) {
                    v101 = v99;
                    v102 = v100;
                } else {
                    sub_144d9c130(v104);
                    v101 = a2->f0xc8_16;
                    v102 = *(uint16_u *)&local_120[48];
                }
            }
        }
        if (v101 != v102) {
            a2->f0xc8_16 = v102;
            a2->f0xca_16 = v102;
            if (v102 == 0) {
                *(uint64_u *)v103 = 0;
                goto L_b102;
            }
            v105 = (uint64_t)((uint32_t)v102 << 2) * 5;
            v106 = sub_144d9c140(4, v105);
            v107 = 0;
            do {
                v108 = (void *)(v106 + v107);
                if (v108 != NULL) {
                    *(uint64_u *)v108 = 0x1ffff;
                    *(uint64_u *)(v108 + 8) = 0x1ffff;
                    *(uint8_t *)(v108 + 16) = 0;
                }
                v107 = v107 + 20;
            } while (v105 != v107);
            a2->f0xc0_64 = v106;
            v102 = a2->f0xc8_16;
        } else {
            v106 = *(uint64_u *)v103;
        }
        if (v102 != 0) {
            v109 = *(ptr_u *)&local_120[40];
            v110 = 0;
            for (;;) {
                v111 = v109 + v110;
                v112 = (void *)(v106 + v110);
                *(uint32_u *)(v112 + 16) = *(uint32_u *)(v111 + 16);
                *(uint128_u *)v112 = *(uint128_u *)v111;
                v110 = v110 + 20;
                if ((uint64_t)((uint32_t)v102 << 2) * 5 == v110) break;
            }
        }
    L_b102:
        a2->f0xd0_8 = *(uint8_t *)&local_120[56];
        v113 = a2->f0xe0_16;
        v114 = *(uint16_u *)&local_120[72];
        if (v113 == v114 || a2->f0xe2_16 == 0) {
            v115 = v113;
            v116 = v114;
        } else {
            v117 = *(uint64_u *)local_208;
            if (v117 == 0) {
                v115 = v113;
                v116 = v114;
            } else {
                sub_144d9c130(v117);
                v115 = a2->f0xe0_16;
                v116 = *(uint16_u *)&local_120[72];
            }
        }
        if (v115 != v116) {
            a2->f0xe0_16 = v116;
            a2->f0xe2_16 = v116;
            if (v116 == 0) {
                *(uint64_u *)local_208 = 0;
                goto L_b133;
            }
            v118 = sub_144d9c140(4, (uint32_t)v116 << 3);
            v119 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v120 = v_eq32x8(v119, v119);
            v121 = (uint64_t)v116 + 0x1fffffffffffffff;
            v122 = v121 & 0x1fffffffffffffff;
            v123 = or256(v_shuffle64x4(zext256_64(v122), zext256_64(v122), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v124 = 0;
            v125 = 0;
            do {
                v126 = (void *)(v118 + v124);
                v127 = v_shuffle64x4(zext256_64(v125), zext256_64(v125), 0, 0, 0, 0);
                v128 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v126 + 48), (uint128_t)((uint64_t)v126 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v126 + 32), (uint128_t)((uint64_t)v126 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v126 + 16), (uint128_t)((uint64_t)v126 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v126, (uint128_t)((uint64_t)v126 + 8), 0, 2)), v256(0, 0, 0, 0))));
                v129 = xor256(v_shuffle64x4(v128, v128, 0, 2, 1, 3), v120);
                v130 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v127, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v123)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v127, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v123)));
                v131 = xor256(v_shuffle64x4(v130, v130, 0, 2, 1, 3), v120);
                v132 = (((uint128_t)v_truncsats32to16x4(extract128_256(v131, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v131))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v129, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v129)));
                if (((uint8_t)v132 & 1) != 0) {
                    *(uint32_u *)(v118 + (v125 << 3)) = 0;
                }
                v133 = v_shuffle32x4(v132, v132, 0, 2, 1, 3);
                if (((uint8_t)(v133 >> 16) & 1) != 0) {
                    *(uint32_u *)(v118 + (v125 << 3) + 8) = 0;
                }
                if (((uint8_t)(v133 >> 32) & 1) != 0) {
                    *(uint32_u *)(v118 + (v125 << 3) + 16) = 0;
                }
                if (((uint8_t)(v133 >> 48) & 1) != 0) {
                    *(uint32_u *)(v118 + (v125 << 3) + 24) = 0;
                }
                if (((uint8_t)(v133 >> 64) & 1) != 0) {
                    *(uint32_u *)(v118 + (v125 << 3) + 32) = 0;
                }
                if (((uint8_t)(v133 >> 80) & 1) != 0) {
                    *(uint32_u *)(v118 + (v125 << 3) + 40) = 0;
                }
                if (((uint8_t)(v133 >> 96) & 1) != 0) {
                    *(uint32_u *)(v118 + (v125 << 3) + 48) = 0;
                }
                if (((uint8_t)(v133 >> 112) & 1) != 0) {
                    *(uint32_u *)(v118 + (v125 << 3) + 56) = 0;
                }
                v125 = v125 + 8;
                v124 = v124 + 64;
            } while (v122 - ((uint32_t)v121 & 7) + 8 != v125);
            a2->f0xd8_64 = v118;
            v116 = a2->f0xe0_16;
        } else {
            v118 = *(uint64_u *)local_208;
        }
        if (v116 != 0) {
            v134 = *(ptr_u *)&local_120[64];
            v135 = 0;
            do {
                *(uint64_u *)(v118 + v135) = *(uint64_u *)(v134 + v135);
                v135 = v135 + 8;
            } while ((uint32_t)v116 << 3 != v135);
        }
    }
L_b133:
    v136 = *(v256_u *)&local_120[88];
    *(v256_u *)v93 = *(v256_u *)&local_120[120];
    *(v256_u *)v91 = v136;
    if (*(uint16_u *)&local_120[74] != 0) {
        v137 = *(uint64_u *)&local_120[64];
        if (v137 != 0) {
            sub_144d9c130(v137);
        }
    }
    if (*(uint16_u *)&local_120[50] != 0) {
        v138 = *(uint64_u *)&local_120[40];
        if (v138 != 0) {
            sub_144d9c130(v138);
        }
    }
    v139 = *(ptr_u *)local_120;
    if (v139 != NULL) {
        sub_1450cb0e0(v139, local_1e0);
    }
    return;
}

uint64_t sub_14282b7c0(void *a1, int64_t a2, uint64_t a3, struct s_14282b7c0_3 *a4)
{
    uint128_t xmm9;
    int64_t v1, v2, v3, v4, v6, v7, v94;
    uint64_t v5, v16, v17, v18, v19, v22, v31, v32, v35, v36, v38, v39, v49, v59, v60, v61, v62, v65,
        v74, v75, v78, v79, v81, v82, v92, v104, v105, v106, v107, v110, v119, v120, v124, v125, v127,
        v128, v138, v141, v143, v149, v150, v151, v152, v155, v162, v165, v166, v168, v169, v179;
    void *v8, *v9, *v10, *v12, *v20, *v21, *v23, *v24, *v25, *v27, *v40, *v48, *v51, *v52, *v53, *v55,
        *v63, *v64, *v66, *v67, *v68, *v70, *v83, *v91, *v95, *v97, *v98, *v100, *v108, *v109, *v111,
        *v112, *v113, *v115, *v129, *v137, *v140, *v144, *v153, *v154, *v156, *v157, *v158, *v170, *v178;
    uint16_t v11, v13, v14, v15, v26, v28, v29, v30, v54, v56, v57, v58, v69, v71, v72, v73, v99, v101,
        v102, v103, v114, v116, v117, v118, v145, v146, v147, v148, v159, v160, v161;
    v256_t v33, v34, v37, v41, v42, v43, v44, v45, v50, v76, v77, v80, v84, v85, v86, v87, v88, v93, v121,
        v122, v123, v126, v130, v131, v132, v133, v134, v139, v163, v164, v167, v171, v172, v173, v174,
        v175, v180;
    uint128_t v46, v47, v89, v90, v135, v136, v176, v177;
    uint32_t v96;
    uint8_t v142;
    uint64_t local_100;
    uint8_t local_d8[32];

    v1 = a3 - 1;
    local_100 = (uint64_t)a1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        *(uint64_u *)local_d8 = v2;
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v7 = v5 + 1;
            v3 = *(uint32_u *)(a1 + v6 * 304) < *(uint32_u *)(a1 + v7 * 304) ? v7 : v6;
            v8 = a1 + v4 * 304;
            v9 = a1 + v3 * 304;
            *(uint32_u *)v8 = *(uint32_u *)v9;
            *(uint128_t *)(v8 + 16) = *(uint128_t *)(v9 + 16);
            *(uint64_u *)(v8 + 29) = *(uint64_u *)(v9 + 29);
            sub_1453c60b0(v8 + 40, v9 + 40);
            *(uint64_u *)(v8 + 64) = *(uint64_u *)(v9 + 64);
            *(uint128_u *)(v8 + 95) = *(uint128_u *)(v9 + 95);
            *(uint128_t *)(v8 + 80) = *(uint128_t *)(v9 + 80);
            *(v256_u *)(v8 + 112) = *(v256_u *)(v9 + 112);
            *(uint64_u *)(v8 + 143) = *(uint64_u *)(v9 + 143);
            if (v4 != v3) {
                sub_145302dc0(v8 + 152, *(uint64_u *)(v9 + 152));
                *(uint64_u *)(v8 + 176) = *(uint64_u *)(v9 + 176);
                *(uint128_t *)(v8 + 160) = *(uint128_t *)(v9 + 160);
                *(uint8_t *)(v8 + 184) = *(uint8_t *)(v9 + 184);
                v10 = v8 + 200;
                v11 = *(uint16_u *)v10;
                v12 = v9 + 200;
                v13 = *(uint16_u *)v12;
                if (v11 == v13 || *(uint16_u *)(v8 + 202) == 0) {
                    v14 = v11;
                    v15 = v13;
                } else {
                    v16 = *(uint64_u *)(v8 + 192);
                    if (v16 == 0) {
                        v14 = v11;
                        v15 = v13;
                    } else {
                        sub_144d9c130(v16);
                        v14 = *(uint16_u *)v10;
                        v15 = *(uint16_u *)v12;
                    }
                }
                if (v14 != v15) {
                    *(uint16_u *)v10 = v15;
                    *(uint16_u *)(v8 + 202) = v15;
                    if (v15 == 0) {
                        *(uint64_u *)(v8 + 192) = 0;
                        goto L_b21;
                    }
                    v17 = (uint64_t)((uint32_t)v15 << 2) * 5;
                    v18 = sub_144d9c140(4, v17);
                    v19 = 0;
                    do {
                        v20 = (void *)(v18 + v19);
                        if (v20 != NULL) {
                            *(uint64_u *)v20 = 0x1ffff;
                            *(uint64_u *)(v20 + 8) = 0x1ffff;
                            *(uint8_t *)(v20 + 16) = 0;
                        }
                        v19 = v19 + 20;
                    } while (v17 != v19);
                    *(uint64_u *)(v8 + 192) = v18;
                    v15 = *(uint16_u *)v10;
                } else {
                    v18 = *(uint64_u *)(v8 + 192);
                }
                if (v15 != 0) {
                    v21 = *(ptr_u *)(v9 + 192);
                    v22 = 0;
                    for (;;) {
                        v23 = v21 + v22;
                        v24 = (void *)(v18 + v22);
                        *(uint32_u *)(v24 + 16) = *(uint32_u *)(v23 + 16);
                        *(uint128_u *)v24 = *(uint128_u *)v23;
                        v22 = v22 + 20;
                        if ((uint64_t)((uint32_t)v15 << 2) * 5 == v22) break;
                    }
                }
            L_b21:
                *(uint8_t *)(v8 + 208) = *(uint8_t *)(v9 + 208);
                v25 = v8 + 224;
                v26 = *(uint16_u *)v25;
                v27 = v9 + 224;
                v28 = *(uint16_u *)v27;
                if (v26 == v28 || *(uint16_u *)(v8 + 226) == 0) {
                    v29 = v26;
                    v30 = v28;
                } else {
                    v31 = *(uint64_u *)(v8 + 216);
                    if (v31 == 0) {
                        v29 = v26;
                        v30 = v28;
                    } else {
                        sub_144d9c130(v31);
                        v29 = *(uint16_u *)v25;
                        v30 = *(uint16_u *)v27;
                    }
                }
                if (v29 != v30) {
                    *(uint16_u *)v25 = v30;
                    *(uint16_u *)(v8 + 226) = v30;
                    if (v30 == 0) {
                        *(uint64_u *)(v8 + 216) = 0;
                        goto continue_b52;
                    }
                    v32 = sub_144d9c140(4, (uint32_t)v30 << 3);
                    v33 = concat256_128(__clobbered_ymm9h, xmm9);
                    v34 = v_eq32x8(v33, v33);
                    v35 = (uint64_t)v30 + 0x1fffffffffffffff;
                    v36 = v35 & 0x1fffffffffffffff;
                    v37 = or256(v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v38 = 0;
                    v39 = 0;
                    do {
                        v40 = (void *)(v32 + v38);
                        v41 = v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0);
                        v42 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v40 + 48), (uint128_t)((uint64_t)v40 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v40 + 32), (uint128_t)((uint64_t)v40 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v40 + 16), (uint128_t)((uint64_t)v40 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)((uint64_t)v40 + 8), 0, 2)), v256(0, 0, 0, 0))));
                        v43 = xor256(v34, v_shuffle64x4(v42, v42, 0, 2, 1, 3));
                        v44 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v41, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v41, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)));
                        v45 = xor256(v34, v_shuffle64x4(v44, v44, 0, 2, 1, 3));
                        v46 = (((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43)));
                        if (((uint8_t)v46 & 1) != 0) {
                            *(uint32_u *)(v32 + (v39 << 3)) = 0;
                        }
                        v47 = v_shuffle32x4(v46, v46, 0, 2, 1, 3);
                        if (((uint8_t)(v47 >> 16) & 1) != 0) {
                            *(uint32_u *)(v32 + (v39 << 3) + 8) = 0;
                        }
                        if (((uint8_t)(v47 >> 32) & 1) != 0) {
                            *(uint32_u *)(v32 + (v39 << 3) + 16) = 0;
                        }
                        if (((uint8_t)(v47 >> 48) & 1) != 0) {
                            *(uint32_u *)(v32 + (v39 << 3) + 24) = 0;
                        }
                        if (((uint8_t)(v47 >> 64) & 1) != 0) {
                            *(uint32_u *)(v32 + (v39 << 3) + 32) = 0;
                        }
                        if (((uint8_t)(v47 >> 80) & 1) != 0) {
                            *(uint32_u *)(v32 + (v39 << 3) + 40) = 0;
                        }
                        if (((uint8_t)(v47 >> 96) & 1) != 0) {
                            *(uint32_u *)(v32 + (v39 << 3) + 48) = 0;
                        }
                        if (((uint8_t)(v47 >> 112) & 1) != 0) {
                            *(uint32_u *)(v32 + (v39 << 3) + 56) = 0;
                        }
                        v39 = v39 + 8;
                        v38 = v38 + 64;
                    } while (v36 - ((uint32_t)v35 & 7) + 8 != v39);
                    *(uint64_u *)(v8 + 216) = v32;
                    v30 = *(uint16_u *)v25;
                    xmm9 = trunc128_256(v34);
                } else {
                    v32 = *(uint64_u *)(v8 + 216);
                }
                if (v30 == 0) goto continue_b52;
                v48 = *(ptr_u *)(v9 + 216);
                v49 = 0;
                do {
                    *(uint64_u *)(v32 + v49) = *(uint64_u *)(v48 + v49);
                    v49 = v49 + 8;
                } while ((uint32_t)v30 << 3 != v49);
            } else {
                *(uint64_u *)(v8 + 176) = *(uint64_u *)(v9 + 176);
                *(uint128_t *)(v8 + 160) = *(uint128_t *)(v9 + 160);
                *(uint8_t *)(v8 + 184) = *(uint8_t *)(v9 + 184);
                *(uint8_t *)(v8 + 208) = *(uint8_t *)(v9 + 208);
            }
        continue_b52:
            v50 = *(v256_u *)(v9 + 240);
            v2 = *(uint64_u *)local_d8;
            *(v256_u *)(v8 + 272) = *(v256_u *)(v9 + 272);
            *(v256_u *)(v8 + 240) = v50;
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v51 = a1 + v2 * 304;
        v52 = a1 + v1 * 304;
        *(uint32_u *)v51 = *(uint32_u *)v52;
        *(uint128_t *)(v51 + 16) = *(uint128_t *)(v52 + 16);
        *(uint64_u *)(v51 + 29) = *(uint64_u *)(v52 + 29);
        sub_1453c60b0(v51 + 40, v52 + 40);
        *(uint64_u *)(v51 + 64) = *(uint64_u *)(v52 + 64);
        *(uint128_u *)(v51 + 95) = *(uint128_u *)(v52 + 95);
        *(uint128_t *)(v51 + 80) = *(uint128_t *)(v52 + 80);
        *(v256_u *)(v51 + 112) = *(v256_u *)(v52 + 112);
        *(uint64_u *)(v51 + 143) = *(uint64_u *)(v52 + 143);
        if (v2 != v1) {
            sub_145302dc0(v51 + 152, *(uint64_u *)(v52 + 152));
            *(uint64_u *)(v51 + 176) = *(uint64_u *)(v52 + 176);
            *(uint128_t *)(v51 + 160) = *(uint128_t *)(v52 + 160);
            *(uint8_t *)(v51 + 184) = *(uint8_t *)(v52 + 184);
            v53 = v51 + 200;
            v54 = *(uint16_u *)v53;
            v55 = v52 + 200;
            v56 = *(uint16_u *)v55;
            if (v54 == v56 || *(uint16_u *)(v51 + 202) == 0) {
                v57 = v54;
                v58 = v56;
            } else {
                v59 = *(uint64_u *)(v51 + 192);
                if (v59 == 0) {
                    v57 = v54;
                    v58 = v56;
                } else {
                    sub_144d9c130(v59);
                    v57 = *(uint16_u *)v53;
                    v58 = *(uint16_u *)v55;
                }
            }
            if (v57 != v58) {
                *(uint16_u *)v53 = v58;
                *(uint16_u *)(v51 + 202) = v58;
                if (v58 == 0) {
                    *(uint64_u *)(v51 + 192) = 0;
                    goto L_b74;
                }
                v60 = (uint64_t)((uint32_t)v58 << 2) * 5;
                v61 = sub_144d9c140(4, v60);
                v62 = 0;
                do {
                    v63 = (void *)(v61 + v62);
                    if (v63 != NULL) {
                        *(uint64_u *)v63 = 0x1ffff;
                        *(uint64_u *)(v63 + 8) = 0x1ffff;
                        *(uint8_t *)(v63 + 16) = 0;
                    }
                    v62 = v62 + 20;
                } while (v60 != v62);
                *(uint64_u *)(v51 + 192) = v61;
                v58 = *(uint16_u *)v53;
            } else {
                v61 = *(uint64_u *)(v51 + 192);
            }
            if (v58 != 0) {
                v64 = *(ptr_u *)(v52 + 192);
                v65 = 0;
                for (;;) {
                    v66 = v64 + v65;
                    v67 = (void *)(v61 + v65);
                    *(uint32_u *)(v67 + 16) = *(uint32_u *)(v66 + 16);
                    *(uint128_u *)v67 = *(uint128_u *)v66;
                    v65 = v65 + 20;
                    if ((uint64_t)((uint32_t)v58 << 2) * 5 == v65) break;
                }
            }
        L_b74:
            *(uint8_t *)(v51 + 208) = *(uint8_t *)(v52 + 208);
            v68 = v51 + 224;
            v69 = *(uint16_u *)v68;
            v70 = v52 + 224;
            v71 = *(uint16_u *)v70;
            if (v69 == v71 || *(uint16_u *)(v51 + 226) == 0) {
                v72 = v69;
                v73 = v71;
            } else {
                v74 = *(uint64_u *)(v51 + 216);
                if (v74 == 0) {
                    v72 = v69;
                    v73 = v71;
                } else {
                    sub_144d9c130(v74);
                    v72 = *(uint16_u *)v68;
                    v73 = *(uint16_u *)v70;
                }
            }
            if (v72 != v73) {
                *(uint16_u *)v68 = v73;
                *(uint16_u *)(v51 + 226) = v73;
                if (v73 == 0) {
                    *(uint64_u *)(v51 + 216) = 0;
                    goto L_b105;
                }
                v75 = sub_144d9c140(4, (uint32_t)v73 << 3);
                v76 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v77 = v_eq32x8(v76, v76);
                v78 = (uint64_t)v73 + 0x1fffffffffffffff;
                v79 = v78 & 0x1fffffffffffffff;
                v80 = or256(v_shuffle64x4(zext256_64(v79), zext256_64(v79), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v81 = 0;
                v82 = 0;
                do {
                    v83 = (void *)(v75 + v81);
                    v84 = v_shuffle64x4(zext256_64(v82), zext256_64(v82), 0, 0, 0, 0);
                    v85 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v83 + 48), (uint128_t)((uint64_t)v83 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v83 + 32), (uint128_t)((uint64_t)v83 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v83 + 16), (uint128_t)((uint64_t)v83 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v83, (uint128_t)((uint64_t)v83 + 8), 0, 2)), v256(0, 0, 0, 0))));
                    v86 = xor256(v_shuffle64x4(v85, v85, 0, 2, 1, 3), v77);
                    v87 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v84, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v80)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v84, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v80)));
                    v88 = xor256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), v77);
                    v89 = (((uint128_t)v_truncsats32to16x4(extract128_256(v88, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v88))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v86, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v86)));
                    if (((uint8_t)v89 & 1) != 0) {
                        *(uint32_u *)(v75 + (v82 << 3)) = 0;
                    }
                    v90 = v_shuffle32x4(v89, v89, 0, 2, 1, 3);
                    if (((uint8_t)(v90 >> 16) & 1) != 0) {
                        *(uint32_u *)(v75 + (v82 << 3) + 8) = 0;
                    }
                    if (((uint8_t)(v90 >> 32) & 1) != 0) {
                        *(uint32_u *)(v75 + (v82 << 3) + 16) = 0;
                    }
                    if (((uint8_t)(v90 >> 48) & 1) != 0) {
                        *(uint32_u *)(v75 + (v82 << 3) + 24) = 0;
                    }
                    if (((uint8_t)(v90 >> 64) & 1) != 0) {
                        *(uint32_u *)(v75 + (v82 << 3) + 32) = 0;
                    }
                    if (((uint8_t)(v90 >> 80) & 1) != 0) {
                        *(uint32_u *)(v75 + (v82 << 3) + 40) = 0;
                    }
                    if (((uint8_t)(v90 >> 96) & 1) != 0) {
                        *(uint32_u *)(v75 + (v82 << 3) + 48) = 0;
                    }
                    if (((uint8_t)(v90 >> 112) & 1) != 0) {
                        *(uint32_u *)(v75 + (v82 << 3) + 56) = 0;
                    }
                    v82 = v82 + 8;
                    v81 = v81 + 64;
                } while (v79 - ((uint32_t)v78 & 7) + 8 != v82);
                *(uint64_u *)(v51 + 216) = v75;
                v73 = *(uint16_u *)v68;
                xmm9 = extract128_256(v88, 128);
            } else {
                v75 = *(uint64_u *)(v51 + 216);
            }
            if (v73 != 0) {
                v91 = *(ptr_u *)(v52 + 216);
                v92 = 0;
                do {
                    *(uint64_u *)(v75 + v92) = *(uint64_u *)(v91 + v92);
                    v92 = v92 + 8;
                } while ((uint32_t)v73 << 3 != v92);
            }
        } else {
            *(uint64_u *)(v51 + 176) = *(uint64_u *)(v52 + 176);
            *(uint128_t *)(v51 + 160) = *(uint128_t *)(v52 + 160);
            *(uint8_t *)(v51 + 184) = *(uint8_t *)(v52 + 184);
            *(uint8_t *)(v51 + 208) = *(uint8_t *)(v52 + 208);
        }
    L_b105:
        v93 = *(v256_u *)(v52 + 240);
        *(v256_u *)(v51 + 272) = *(v256_u *)(v52 + 272);
        *(v256_u *)(v51 + 240) = v93;
        v3 = v1;
    }
    if (v3 > a2) {
        *(v256_u *)local_d8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        for (;;) {
            v94 = (v3 - 1) >> 1;
            v95 = a1 + v94 * 304;
            v96 = *(uint32_u *)v95;
            if (v96 >= a4->f0x0_32) break;
            v97 = a1 + v3 * 304;
            *(uint32_u *)v97 = v96;
            *(uint128_t *)(v97 + 16) = *(uint128_t *)(v95 + 16);
            *(uint64_u *)(v97 + 29) = *(uint64_u *)(v95 + 29);
            sub_1453c60b0(v97 + 40, v95 + 40);
            *(uint64_u *)(v97 + 64) = *(uint64_u *)(v95 + 64);
            *(uint128_u *)(v97 + 95) = *(uint128_u *)(v95 + 95);
            *(uint128_t *)(v97 + 80) = *(uint128_t *)(v95 + 80);
            *(v256_u *)(v97 + 112) = *(v256_u *)(v95 + 112);
            *(uint64_u *)(v97 + 143) = *(uint64_u *)(v95 + 143);
            if (v3 != v94) {
                sub_145302dc0(v97 + 152, *(uint64_u *)(v95 + 152));
                *(uint64_u *)(v97 + 176) = *(uint64_u *)(v95 + 176);
                *(uint128_t *)(v97 + 160) = *(uint128_t *)(v95 + 160);
                *(uint8_t *)(v97 + 184) = *(uint8_t *)(v95 + 184);
                v98 = v97 + 200;
                v99 = *(uint16_u *)v98;
                v100 = v95 + 200;
                v101 = *(uint16_u *)v100;
                if (v99 == v101 || *(uint16_u *)(v97 + 202) == 0) {
                    v102 = v99;
                    v103 = v101;
                } else {
                    v104 = *(uint64_u *)(v97 + 192);
                    if (v104 == 0) {
                        v102 = v99;
                        v103 = v101;
                    } else {
                        sub_144d9c130(v104);
                        v102 = *(uint16_u *)v98;
                        v103 = *(uint16_u *)v100;
                    }
                }
                if (v102 != v103) {
                    *(uint16_u *)v98 = v103;
                    *(uint16_u *)(v97 + 202) = v103;
                    if (v103 == 0) {
                        *(uint64_u *)(v97 + 192) = 0;
                        goto L_b128;
                    }
                    v105 = (uint64_t)((uint32_t)v103 << 2) * 5;
                    v106 = sub_144d9c140(4, v105);
                    v107 = 0;
                    do {
                        v108 = (void *)(v106 + v107);
                        if (v108 != NULL) {
                            *(uint64_u *)v108 = 0x1ffff;
                            *(uint64_u *)(v108 + 8) = 0x1ffff;
                            *(uint8_t *)(v108 + 16) = 0;
                        }
                        v107 = v107 + 20;
                    } while (v105 != v107);
                    *(uint64_u *)(v97 + 192) = v106;
                    v103 = *(uint16_u *)v98;
                } else {
                    v106 = *(uint64_u *)(v97 + 192);
                }
                if (v103 != 0) {
                    v109 = *(ptr_u *)(v95 + 192);
                    v110 = 0;
                    for (;;) {
                        v111 = v109 + v110;
                        v112 = (void *)(v106 + v110);
                        *(uint32_u *)(v112 + 16) = *(uint32_u *)(v111 + 16);
                        *(uint128_u *)v112 = *(uint128_u *)v111;
                        v110 = v110 + 20;
                        if ((uint64_t)((uint32_t)v103 << 2) * 5 == v110) break;
                    }
                }
            L_b128:
                *(uint8_t *)(v97 + 208) = *(uint8_t *)(v95 + 208);
                v113 = v97 + 224;
                v114 = *(uint16_u *)v113;
                v115 = v95 + 224;
                v116 = *(uint16_u *)v115;
                if (v114 == v116 || *(uint16_u *)(v97 + 226) == 0) {
                    v117 = v114;
                    v118 = v116;
                } else {
                    v119 = *(uint64_u *)(v97 + 216);
                    if (v119 == 0) {
                        v117 = v114;
                        v118 = v116;
                    } else {
                        sub_144d9c130(v119);
                        v117 = *(uint16_u *)v113;
                        v118 = *(uint16_u *)v115;
                    }
                }
                if (v117 != v118) {
                    *(uint16_u *)v113 = v118;
                    *(uint16_u *)(v97 + 226) = v118;
                    if (v118 == 0) {
                        *(uint64_u *)(v97 + 216) = 0;
                        goto continue_b159;
                    }
                    v120 = sub_144d9c140(4, (uint32_t)v118 << 3);
                    v121 = *(v256_u *)local_d8;
                    v122 = concat256_128(__clobbered_ymm9h, xmm9);
                    v123 = v_eq32x8(v122, v122);
                    v124 = (uint64_t)v118 + 0x1fffffffffffffff;
                    v125 = v124 & 0x1fffffffffffffff;
                    v126 = or256(v121, v_shuffle64x4(zext256_64(v125), zext256_64(v125), 0, 0, 0, 0));
                    v127 = 0;
                    v128 = 0;
                    do {
                        v129 = (void *)(v120 + v127);
                        v130 = v_shuffle64x4(zext256_64(v128), zext256_64(v128), 0, 0, 0, 0);
                        v131 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v129 + 48), (uint128_t)((uint64_t)v129 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v129 + 32), (uint128_t)((uint64_t)v129 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v129 + 16), (uint128_t)((uint64_t)v129 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v129, (uint128_t)((uint64_t)v129 + 8), 0, 2)), v256(0, 0, 0, 0))));
                        v132 = xor256(v123, v_shuffle64x4(v131, v131, 0, 2, 1, 3));
                        v133 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v121, or256(v130, v256(0x7, 0x6, 0x5, 0x4))), v126)), v_truncsats32to16x8(v_sgt64x4(xor256(v121, or256(v130, v256(0x3, 0x2, 0x1, 0x0))), v126)));
                        v134 = xor256(v123, v_shuffle64x4(v133, v133, 0, 2, 1, 3));
                        v135 = (((uint128_t)v_truncsats32to16x4(extract128_256(v134, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v134))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v132, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v132)));
                        if (((uint8_t)v135 & 1) != 0) {
                            *(uint32_u *)(v120 + (v128 << 3)) = 0;
                        }
                        v136 = v_shuffle32x4(v135, v135, 0, 2, 1, 3);
                        if (((uint8_t)(v136 >> 16) & 1) != 0) {
                            *(uint32_u *)(v120 + (v128 << 3) + 8) = 0;
                        }
                        if (((uint8_t)(v136 >> 32) & 1) != 0) {
                            *(uint32_u *)(v120 + (v128 << 3) + 16) = 0;
                        }
                        if (((uint8_t)(v136 >> 48) & 1) != 0) {
                            *(uint32_u *)(v120 + (v128 << 3) + 24) = 0;
                        }
                        if (((uint8_t)(v136 >> 64) & 1) != 0) {
                            *(uint32_u *)(v120 + (v128 << 3) + 32) = 0;
                        }
                        if (((uint8_t)(v136 >> 80) & 1) != 0) {
                            *(uint32_u *)(v120 + (v128 << 3) + 40) = 0;
                        }
                        if (((uint8_t)(v136 >> 96) & 1) != 0) {
                            *(uint32_u *)(v120 + (v128 << 3) + 48) = 0;
                        }
                        if (((uint8_t)(v136 >> 112) & 1) != 0) {
                            *(uint32_u *)(v120 + (v128 << 3) + 56) = 0;
                        }
                        v128 = v128 + 8;
                        v127 = v127 + 64;
                    } while (v125 - ((uint32_t)v124 & 7) + 8 != v128);
                    *(uint64_u *)(v97 + 216) = v120;
                    v118 = *(uint16_u *)v113;
                    xmm9 = trunc128_256(v123);
                } else {
                    v120 = *(uint64_u *)(v97 + 216);
                }
                if (v118 == 0) goto continue_b159;
                v137 = *(ptr_u *)(v95 + 216);
                v138 = 0;
                do {
                    *(uint64_u *)(v120 + v138) = *(uint64_u *)(v137 + v138);
                    v138 = v138 + 8;
                } while ((uint32_t)v118 << 3 != v138);
            } else {
                *(uint64_u *)(v97 + 176) = *(uint64_u *)(v95 + 176);
                *(uint128_t *)(v97 + 160) = *(uint128_t *)(v95 + 160);
                *(uint8_t *)(v97 + 184) = *(uint8_t *)(v95 + 184);
                *(uint8_t *)(v97 + 208) = *(uint8_t *)(v95 + 208);
            }
        continue_b159:
            v139 = *(v256_u *)(v95 + 240);
            *(v256_u *)(v97 + 272) = *(v256_u *)(v95 + 272);
            *(v256_u *)(v97 + 240) = v139;
            if (v94 <= a2) {
                v3 = v94;
                goto L_b162;
            }
            v3 = v94;
        }
    }
L_b162:
    v140 = a1 + v3 * 304;
    *(uint32_u *)v140 = a4->f0x0_32;
    *(uint128_t *)(v140 + 16) = *(uint128_t *)((void *)a4 + 16);
    *(uint64_u *)(v140 + 29) = a4->f0x1d_64;
    sub_1453c60b0(v140 + 40, (void *)a4 + 40);
    *(uint64_u *)(v140 + 64) = a4->f0x40_64;
    *(uint128_u *)(v140 + 95) = *(uint128_u *)((void *)a4 + 95);
    *(uint128_t *)(v140 + 80) = *(uint128_t *)((void *)a4 + 80);
    *(v256_u *)(v140 + 112) = *(v256_u *)((void *)a4 + 112);
    *(uint64_u *)(v140 + 143) = a4->f0x8f_64;
    if (v140 == a4) {
        v141 = a4->f0xb0_64;
        *(uint64_u *)(v140 + 176) = v141;
        *(uint128_t *)(v140 + 160) = *(uint128_t *)((void *)a4 + 160);
        *(uint8_t *)(v140 + 184) = a4->f0xb8_8;
        v142 = a4->f0xd0_8;
        *(uint8_t *)(v140 + 208) = v142;
        v143 = (v141 & 0xffffffffffffff00) | v142;
    } else {
        sub_145302dc0(v140 + 152, a4->f0x98_64);
        *(uint64_u *)(v140 + 176) = a4->f0xb0_64;
        *(uint128_t *)(v140 + 160) = *(uint128_t *)((void *)a4 + 160);
        *(uint8_t *)(v140 + 184) = a4->f0xb8_8;
        v144 = v140 + 200;
        v145 = *(uint16_u *)v144;
        v146 = a4->f0xc8_16;
        if (v145 == v146 || *(uint16_u *)(v140 + 202) == 0) {
            v147 = v145;
            v148 = v146;
        } else {
            v149 = *(uint64_u *)(v140 + 192);
            if (v149 == 0) {
                v147 = v145;
                v148 = v146;
            } else {
                sub_144d9c130(v149);
                v147 = *(uint16_u *)v144;
                v148 = a4->f0xc8_16;
            }
        }
        if (v147 != v148) {
            *(uint16_u *)v144 = v148;
            *(uint16_u *)(v140 + 202) = v148;
            if (v148 == 0) {
                *(uint64_u *)(v140 + 192) = 0;
                goto L_b181;
            }
            v150 = (uint64_t)((uint32_t)v148 << 2) * 5;
            v151 = sub_144d9c140(4, v150);
            v152 = 0;
            do {
                v153 = (void *)(v151 + v152);
                if (v153 != NULL) {
                    *(uint64_u *)v153 = 0x1ffff;
                    *(uint64_u *)(v153 + 8) = 0x1ffff;
                    *(uint8_t *)(v153 + 16) = 0;
                }
                v152 = v152 + 20;
            } while (v150 != v152);
            *(uint64_u *)(v140 + 192) = v151;
            v148 = *(uint16_u *)v144;
        } else {
            v151 = *(uint64_u *)(v140 + 192);
        }
        if (v148 != 0) {
            v154 = (void *)a4->f0xc0_64;
            v155 = 0;
            for (;;) {
                v156 = v154 + v155;
                v157 = (void *)(v151 + v155);
                *(uint32_u *)(v157 + 16) = *(uint32_u *)(v156 + 16);
                *(uint128_u *)v157 = *(uint128_u *)v156;
                v155 = v155 + 20;
                if ((uint64_t)((uint32_t)v148 << 2) * 5 == v155) break;
            }
        }
    L_b181:
        *(uint8_t *)(v140 + 208) = a4->f0xd0_8;
        v158 = v140 + 224;
        v159 = *(uint16_u *)v158;
        v160 = a4->f0xe0_16;
        if (v159 == v160 || *(uint16_u *)(v140 + 226) == 0) {
            v143 = v159;
            v161 = v160;
        } else {
            v162 = *(uint64_u *)(v140 + 216);
            if (v162 == 0) {
                v143 = v159;
                v161 = v160;
            } else {
                sub_144d9c130(v162);
                v143 = *(uint16_u *)v158;
                v161 = a4->f0xe0_16;
            }
        }
        if ((uint16_t)v143 != v161) {
            *(uint16_u *)v158 = v161;
            *(uint16_u *)(v140 + 226) = v161;
            if (v161 == 0) {
                *(uint64_u *)(v140 + 216) = 0;
                goto L_b212;
            }
            v143 = sub_144d9c140(4, (uint32_t)v161 << 3);
            v163 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v164 = v_eq32x8(v163, v163);
            v165 = (uint64_t)v161 + 0x1fffffffffffffff;
            v166 = v165 & 0x1fffffffffffffff;
            v167 = or256(v_shuffle64x4(zext256_64(v166), zext256_64(v166), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v168 = 0;
            v169 = 0;
            do {
                v170 = (void *)(v143 + v168);
                v171 = v_shuffle64x4(zext256_64(v169), zext256_64(v169), 0, 0, 0, 0);
                v172 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v170 + 48), (uint128_t)((uint64_t)v170 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v170 + 32), (uint128_t)((uint64_t)v170 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v170 + 16), (uint128_t)((uint64_t)v170 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v170, (uint128_t)((uint64_t)v170 + 8), 0, 2)), v256(0, 0, 0, 0))));
                v173 = xor256(v_shuffle64x4(v172, v172, 0, 2, 1, 3), v164);
                v174 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v171, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v167)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v171, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v167)));
                v175 = xor256(v_shuffle64x4(v174, v174, 0, 2, 1, 3), v164);
                v176 = (((uint128_t)v_truncsats32to16x4(extract128_256(v175, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v175))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v173, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v173)));
                if (((uint8_t)v176 & 1) != 0) {
                    *(uint32_u *)(v143 + (v169 << 3)) = 0;
                }
                v177 = v_shuffle32x4(v176, v176, 0, 2, 1, 3);
                if (((uint8_t)(v177 >> 16) & 1) != 0) {
                    *(uint32_u *)(v143 + (v169 << 3) + 8) = 0;
                }
                if (((uint8_t)(v177 >> 32) & 1) != 0) {
                    *(uint32_u *)(v143 + (v169 << 3) + 16) = 0;
                }
                if (((uint8_t)(v177 >> 48) & 1) != 0) {
                    *(uint32_u *)(v143 + (v169 << 3) + 24) = 0;
                }
                if (((uint8_t)(v177 >> 64) & 1) != 0) {
                    *(uint32_u *)(v143 + (v169 << 3) + 32) = 0;
                }
                if (((uint8_t)(v177 >> 80) & 1) != 0) {
                    *(uint32_u *)(v143 + (v169 << 3) + 40) = 0;
                }
                if (((uint8_t)(v177 >> 96) & 1) != 0) {
                    *(uint32_u *)(v143 + (v169 << 3) + 48) = 0;
                }
                if (((uint8_t)(v177 >> 112) & 1) != 0) {
                    *(uint32_u *)(v143 + (v169 << 3) + 56) = 0;
                }
                v169 = v169 + 8;
                v168 = v168 + 64;
            } while (v166 - ((uint32_t)v165 & 7) + 8 != v169);
            *(uint64_u *)(v140 + 216) = v143;
            v161 = *(uint16_u *)v158;
        } else {
            v143 = *(uint64_u *)(v140 + 216);
        }
        if (v161 != 0) {
            v178 = (void *)a4->f0xd8_64;
            v179 = 0;
            do {
                *(uint64_u *)(v143 + v179) = *(uint64_u *)(v178 + v179);
                v179 = v179 + 8;
            } while ((uint32_t)v161 << 3 != v179);
        }
    }
L_b212:
    v180 = *(v256_u *)((void *)a4 + 240);
    *(v256_u *)(v140 + 272) = *(v256_u *)((void *)a4 + 272);
    *(v256_u *)(v140 + 240) = v180;
    return v143;
}
