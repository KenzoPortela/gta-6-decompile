#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431344e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400054d0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1406ed5e0.h"
#include "unsorted/1406ed6c0.h"
#include "unsorted/1406ed810.h"
#include "unsorted/1406ed830.h"
#include "unsorted/1406ed850.h"
#include "unsorted/1406ed870.h"
#include "unsorted/1406ed890.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_1431344e0(struct s_1431344e0_0 *a1, struct s_1431344e0_1 *a2)
{
    uint32_t v1, v2, v3, v11, v16, v20, v21, v22, v27, v32, v38, v39, v40, v51, v53, v57, v58, v62;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v12, v13, v15, v18, v19, v23, v24, v25, v28, v34, v41, v42,
        v43, v44, v45, v46, v47, v48, v50, v54, v56, v59, v63;
    void *v14, *v17, *v29, *v30, *v31, *v33, *v35, *v36, *v37, *v49, *v52, *v55, *v60, *v64;
    uint128_t v26, v61;
    struct s_1431344e0_32 *v65;
    struct class_14671cde0 *v66;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= (uint32_t)v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v4 * 5264);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
            v11 = v4;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = 0;
        do {
            *(uint64_u *)(v14 + v15) = 0x8080808080808080;
            *(uint64_u *)(v14 + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 5264;
        } while ((uint64_t)v11 * 5264 != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = (void *)a2->f0x8_64;
        do {
            v18 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v17 + v18))) goto continue_b15;
                v19 = (uint64_t)v17 + 16 + v18 * 328;
                v20 = *(uint32_u *)v19;
                v21 = a1->f0x0_32;
                v22 = (v21 - 1) & (v20 >> 7);
                v23 = v21;
                do {
                    v24 = v22;
                    v25 = a1->f0x8_64 + v24 * 5264;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                    if (v27 == 0) goto continue_b44;
                    v28 = ctz32(v27);
                    *(uint8_t *)(v25 + v28) = (uint8_t)v20 & 0x7f;
                    v29 = (void *)(v25 + v28 * 328);
                    *(uint32_u *)(v29 + 16) = *(uint32_u *)v19;
                    *(ptr_u *)(v29 + 24) = (void *)&g_14671ce40;
                    *(uint128_u *)(v29 + 32) = *(uint128_u *)(v19 + 16);
                    *(uint32_u *)(v29 + 48) = *(uint32_u *)(v19 + 32);
                    *(uint64_u *)(v29 + 52) = *(uint64_u *)(v19 + 36);
                    *(uint64_u *)(v29 + 60) = *(uint64_u *)(v19 + 44);
                    *(uint64_u *)(v29 + 68) = *(uint64_u *)(v19 + 52);
                    *(ptr_u *)(v29 + 80) = (void *)&g_14671ce10;
                    *(ptr_u *)(v29 + 88) = (void *)&g_14671ca00;
                    *(uint64_u *)(v29 + 96) = *(uint64_u *)(v19 + 80);
                    *(uint8_t *)(v29 + 104) = *(uint8_t *)(v19 + 88);
                    *(ptr_u *)(v29 + 112) = (void *)&g_1467206e0;
                    *(uint32_u *)(v29 + 120) = *(uint32_u *)(v19 + 104);
                    *(ptr_u *)(v29 + 128) = (void *)&g_14671ca60;
                    *(uint64_u *)(v29 + 136) = *(uint64_u *)(v19 + 120);
                    v30 = v29 + 144;
                    *(uint64_u *)v30 = 0;
                    *(uint64_u *)(v29 + 152) = *(uint64_u *)(v19 + 136);
                    *(uint32_u *)(v29 + 160) = *(uint32_u *)(v19 + 144);
                    *(uint32_u *)(v29 + 164) = *(uint32_u *)(v19 + 148);
                    *(uint32_u *)(v29 + 168) = *(uint32_u *)(v19 + 152);
                    *(uint32_u *)(v29 + 172) = *(uint32_u *)(v19 + 156);
                    *(ptr_u *)(v29 + 176) = (void *)&g_1467206e0;
                    *(uint32_u *)(v29 + 184) = *(uint32_u *)(v19 + 168);
                    *(uint32_u *)(v29 + 192) = *(uint32_u *)(v19 + 176);
                    *(uint32_u *)(v29 + 196) = *(uint32_u *)(v19 + 180);
                    *(uint32_u *)(v29 + 200) = *(uint32_u *)(v19 + 184);
                    v31 = v29 + 208;
                    *(uint128_u *)v31 = 0;
                    v32 = *(uint32_u *)(v19 + 196);
                    if (v32 != 0) {
                        v33 = *(ptr_u *)(v19 + 200);
                        v34 = (uint64_t)v32 << 2;
                        v35 = (void *)sub_144d9c140(4, v34);
                        *(ptr_u *)(v29 + 216) = v35;
                        if (v35 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v31 = v32;
                        memcpy(v35, v33, v34);
                        *(uint32_u *)(v29 + 212) = v32;
                    }
                    *(ptr_u *)(v29 + 224) = (void *)&g_14671caf0;
                    *(uint64_u *)(v29 + 232) = *(uint64_u *)(v19 + 216);
                    *(uint8_t *)(v29 + 240) = *(uint8_t *)(v19 + 224);
                    *(uint64_u *)(v29 + 244) = *(uint64_u *)(v19 + 228);
                    *(uint32_u *)(v29 + 252) = *(uint32_u *)(v19 + 236);
                    *(ptr_u *)(v29 + 256) = (void *)&g_14671cac0;
                    *(uint64_u *)(v29 + 264) = *(uint64_u *)(v19 + 248);
                    *(uint32_u *)(v29 + 272) = *(uint32_u *)(v19 + 256);
                    *(ptr_u *)(v29 + 280) = (void *)&g_14671d6d0;
                    v36 = v29 + 288;
                    *(uint128_u *)v36 = 0;
                    v37 = (void *)(v19 + 276);
                    v38 = *(uint32_u *)v37;
                    if (v38 == 0) {
                        v39 = 0;
                    } else {
                        if (v38 < 14) {
                            v40 = 1;
                        } else {
                            v41 = mulhi_u64((uint64_t)v38 * 100 + 86, 0x2f149902f149903) - 1;
                            v42 = (v41 >> 1) | v41;
                            v43 = (v42 >> 2) | v42;
                            v44 = (v43 >> 4) | v43;
                            v45 = (v44 >> 8) | v44;
                            v46 = (v45 >> 16) | v45;
                            v40 = (((v46 >> 32) | v46) + 1) >> 4;
                        }
                        v47 = (uint64_t)v40 * 400;
                        v48 = sub_144d9c140(16, v47);
                        v49 = v29 + 296;
                        *(uint64_u *)v49 = v48;
                        if (v48 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v36 = v40;
                        v50 = 0;
                        do {
                            *(uint64_u *)(v48 + v50) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v48 + v50) + 8) = 0x8080808080808080;
                            v50 = v50 + 400;
                        } while (v47 != v50);
                        v51 = *(uint32_u *)v37;
                        if (v51 == 0) {
                            v39 = 0;
                        } else {
                            v52 = *(ptr_u *)(v19 + 280);
                            v53 = v51;
                            do {
                                v54 = 0;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v52 + v54))) goto continue_b36;
                                    v55 = *(ptr_u *)v49;
                                    v56 = (uint64_t)v52 + 16 + v54 * 24;
                                    v57 = *(uint32_u *)v56;
                                    v58 = *(uint32_u *)v36 - 1;
                                    v59 = (v57 >> 7) & v58;
                                    for (;;) {
                                        v60 = v55 + v59 * 400;
                                        v61 = *(uint128_t *)v60;
                                        v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                                        if (v62 != 0) break;
                                        v59 = ((uint32_t)v59 + 1) & v58;
                                    }
                                    v63 = ctz32(v62);
                                    *(uint8_t *)(v60 + v63) = (uint8_t)v57 & 0x7f;
                                    v64 = v60 + v63 * 24;
                                    *(uint32_u *)(v64 + 16) = *(uint32_u *)v56;
                                    *(ptr_u *)(v64 + 24) = (void *)&g_146720420;
                                    *(uint32_u *)(v64 + 32) = *(uint32_u *)(v56 + 16);
                                    v53 = v53 - 1;
                                continue_b36:
                                    v54 = v54 + 1;
                                } while (v54 != 16);
                                v52 = v52 + 400;
                            } while (v53 != 0);
                            v39 = *(uint32_u *)v37;
                        }
                    }
                    *(uint32_u *)(v29 + 292) = v39;
                    *(uint128_u *)(v29 + 304) = *(uint128_u *)(v19 + 288);
                    *(uint64_u *)(v29 + 320) = *(uint64_u *)(v19 + 304);
                    *(uint8_t *)(v29 + 328) = *(uint8_t *)(v19 + 312);
                    *(uint8_t *)(v29 + 329) = *(uint8_t *)(v19 + 313);
                    *(uint32_u *)(v29 + 332) = *(uint32_u *)(v19 + 316);
                    v65 = *(ptr_u *)(v19 + 128);
                    if (v65 != NULL) {
                        v66 = (struct class_14671cde0 *)sub_144f97130(48);
                        if (v66 != NULL) {
                            v66->vt = (void *)&g_14671cde0;
                            *(uint128_t *)((void *)v66 + 16) = *(uint128_t *)((void *)v65 + 16);
                            v66->f0x20_32 = v65->f0x20_32;
                        }
                        *(ptr_u *)v30 = v66;
                    }
                    *(uint64_u *)(v29 + 336) = *(uint64_u *)(v19 + 320);
                    v22 = v24;
                    v23 = a1->f0x0_32;
                    v3 = v3 - 1;
                continue_b44:
                    v22 = (v22 + 1) & (uint32_t)(v23 - 1);
                } while ((uint16_t)v27 == 0);
            continue_b15:
                v18 = v18 + 1;
            } while (v18 != 16);
            v17 = v17 + 5264;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}
