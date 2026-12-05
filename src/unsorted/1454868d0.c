#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454868d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1401cda80.h"
#include "unsorted/140b99630.h"
#include "unsorted/140b998a0.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144fefc30.h"

void *sub_1454868d0(struct s_1454868d0_0 *a1, uint32_t a2)
{
    uint8_t v1, v19;
    struct s_1454868d0_32 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v12, v13, v14, v18, v20, v22, v23, v26, v27, v28, v31, v32, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v65, v69, v72,
        v73, v76, v77, v78, v80, v81;
    struct s_1454868d0_33 *v5;
    uint64_t v6, v15, v16, v17, v29, v52, v68, v79;
    void *v11, *v24, *v30, *v33, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64,
        *v70, *v74;
    uint128_t v21, v25, v34, v71, v75;
    struct s_1454868d0_34 *v66;
    bool v67;
    uint64_t local_78;
    uint8_t local_70[16];

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (v3 == 0x1ffff) {
        return NULL;
    }
    v4 = (uint32_t)v1 & 0x1f;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    if (v5 == NULL) {
        return NULL;
    }
    v6 = (uint64_t)v3 << 2;
    v7 = *(uint32_u *)(v5->f0x28_64 + v6);
    v8 = *(uint32_u *)(v2->f0x28_64 + v6) << 5;
    if (((v7 >> 17) & 0x3ff) != v8 >> 22 || (v9 = v5->f0x30_32, (v7 & v9) != v9) || v5->f0x0_64 == 0) {
        return NULL;
    }
    v10 = *(uint32_u *)&g_147661198;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1476611a0;
        v12 = (v4 << 17) | (v8 & 0xffc00000) | v3;
        v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
        v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
        v15 = (v14 >> 16) ^ v14;
        v16 = v15 * 0xff51afd7ed558ccd;
        v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
        v18 = (v17 >> 33) ^ v17;
        v19 = (uint8_t)v18 & 0x7f;
        v20 = v18 >> 7;
        v21 = v_shuffle8x16((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v22 = v20;
        for (;;) {
            v23 = v22 & (v10 - 1);
            v24 = v11 + (uint64_t)v23 * 8464;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_eq8x16(v25, v21));
            if (v26 != 0) {
                v27 = (uint16_t)v26;
                for (;;) {
                    v28 = ctz32(v27);
                    if (*(uint64_u *)(v24 + 16 + (uint64_t)v28 * 528) == v15) {
                        if ((v28 | (v23 << 4)) == -1) goto break_b13;
                        v29 = v10;
                        for (;;) {
                            if ((uint32_t)v29 != 0) {
                                v30 = *(ptr_u *)&g_1476611a0;
                                v31 = v20;
                                for (;;) {
                                    v32 = v31 & (uint32_t)(v29 - 1);
                                    v33 = v30 + (uint64_t)v32 * 8464;
                                    v34 = *(uint128_t *)v33;
                                    v35 = movemask8x16(v_eq8x16(v34, v21));
                                    if (v35 != 0) {
                                        v36 = (uint16_t)v35;
                                        do {
                                            v37 = ctz32(v36);
                                            if (*(uint64_u *)(v33 + 16 + (uint64_t)v37 * 528) != v15) goto continue_145486c60;
                                            v38 = (uint32_t)v29 << 4;
                                            v39 = v37 | (v32 << 4);
                                            if (v39 == v38) {
                                                v40 = v38;
                                                return v30 + (uint64_t)(v40 >> 4) * 8464 + (uint64_t)(v40 & 0xf) * 528 + ((uint64_t)a2 << 7) + 24;
                                            }
                                            v41 = v39;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)(v41 >> 4) * 8464 + (v41 & 0xf)))) {
                                                    v40 = v41;
                                                    return v30 + (uint64_t)(v40 >> 4) * 8464 + (uint64_t)(v40 & 0xf) * 528 + ((uint64_t)a2 << 7) + 24;
                                                }
                                                v42 = v41 + 1;
                                                v41 = v42;
                                            } while (v38 != v41);
                                            v40 = v38;
                                            return v30 + (uint64_t)(v40 >> 4) * 8464 + (uint64_t)(v40 & 0xf) * 528 + ((uint64_t)a2 << 7) + 24;
                                        continue_145486c60:
                                            v43 = (v36 - 1) & v36;
                                            v36 = v43;
                                        } while (v36 != 0);
                                    }
                                    v44 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                    if (v44 != 0) break;
                                    v31 = v32 + 1;
                                }
                                v45 = *(uint32_u *)&g_14766119c;
                                if (v45 == (uint32_t)v29 * 1392 / 100) {
                                    v46 = v45;
                                    goto continue_b52;
                                }
                                v47 = ctz32(v44);
                                v48 = (uint32_t)v29 << 4;
                                v49 = (v32 << 4) | v47;
                                *(uint8_t *)(v33 + v47) = v19;
                                *(uint32_u *)&g_14766119c = v45 + 1;
                                if (v49 == v48) {
                                    v40 = v48;
                                } else {
                                    v50 = v49;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)(v50 >> 4) * 8464 + (v50 & 0xf)))) {
                                            v40 = v50;
                                            goto L_b50;
                                        }
                                        v51 = v50 + 1;
                                        v50 = v51;
                                    } while (v48 != v50);
                                    v40 = v48;
                                }
                            L_b50:
                                v52 = (uint64_t)(v40 & 0xf) * 528 + ((uint64_t)(v40 >> 4) * 8464 + (uint64_t)v30);
                                v53 = (void *)(v52 + 48);
                                *(uint64_u *)(v52 + 16) = v15;
                                *(uint64_u *)v53 = 0x800000000fffffff;
                                *(uint64_u *)(v52 + 24) = 0;
                                *(v256_u *)(v52 + 80) = v256(0, 0, 0, 0);
                                v54 = (void *)(v52 + 135);
                                *(uint8_t *)v54 = *(uint8_t *)v54 & 0x7f;
                                *(uint128_u *)(v52 + 64) = 0;
                                *(uint32_u *)(v52 + 130) = 0xffff;
                                *(uint32_u *)(v52 + 112) = 0x80000000;
                                *(uint8_t *)(v52 + 137) = 0;
                                *(uint32_u *)(v52 + 32) = 0;
                                v55 = (void *)(v52 + 134);
                                *(uint8_t *)v55 = *(uint8_t *)v55 & 0xc8;
                                *(uint64_u *)(v52 + 40) = 0;
                                *(uint64_u *)(v52 + 56) = 0;
                                sub_144e3af50(v52 + 52);
                                sub_144fefc30(v53);
                                *(uint16_u *)(v52 + 138) = 0xffff;
                                *(uint32_u *)(v52 + 140) = 0;
                                *(uint8_t *)v55 = *(uint8_t *)v55 & 0x3f;
                                *(uint16_u *)(v52 + 144) = 0xffff;
                                *(uint8_t *)v54 = (*(uint8_t *)v54 & 0x80) + 1;
                                *(uint64_u *)(v52 + 120) = 0;
                                v56 = (void *)(v52 + 176);
                                *(uint64_u *)v56 = 0x800000000fffffff;
                                *(uint64_u *)(v52 + 152) = 0;
                                *(v256_u *)(v52 + 208) = v256(0, 0, 0, 0);
                                v57 = (void *)(v52 + 263);
                                *(uint8_t *)v57 = *(uint8_t *)v57 & 0x7f;
                                *(uint128_u *)(v52 + 192) = 0;
                                *(uint32_u *)(v52 + 258) = 0xffff;
                                *(uint32_u *)(v52 + 240) = 0x80000000;
                                *(uint8_t *)(v52 + 265) = 0;
                                *(uint32_u *)(v52 + 160) = 0;
                                v58 = (void *)(v52 + 262);
                                *(uint8_t *)v58 = *(uint8_t *)v58 & 0xc8;
                                *(uint64_u *)(v52 + 168) = 0;
                                *(uint64_u *)(v52 + 184) = 0;
                                sub_144e3af50(v52 + 180);
                                sub_144fefc30(v56);
                                v59 = (void *)(v52 + 304);
                                *(uint16_u *)(v52 + 266) = 0xffff;
                                *(uint32_u *)(v52 + 268) = 0;
                                *(uint8_t *)v58 = *(uint8_t *)v58 & 0x3f;
                                *(uint16_u *)(v52 + 272) = 0xffff;
                                *(uint8_t *)v57 = (*(uint8_t *)v57 & 0x80) + 1;
                                *(uint64_u *)(v52 + 248) = 0;
                                *(uint64_u *)v59 = 0x800000000fffffff;
                                *(uint64_u *)(v52 + 280) = 0;
                                *(v256_u *)(v52 + 336) = v256(0, 0, 0, 0);
                                v60 = (void *)(v52 + 391);
                                *(uint8_t *)v60 = *(uint8_t *)v60 & 0x7f;
                                *(uint128_u *)(v52 + 320) = 0;
                                *(uint32_u *)(v52 + 386) = 0xffff;
                                *(uint32_u *)(v52 + 368) = 0x80000000;
                                *(uint8_t *)(v52 + 393) = 0;
                                *(uint32_u *)(v52 + 288) = 0;
                                v61 = (void *)(v52 + 390);
                                *(uint8_t *)v61 = *(uint8_t *)v61 & 0xc8;
                                *(uint64_u *)(v52 + 296) = 0;
                                *(uint64_u *)(v52 + 312) = 0;
                                sub_144e3af50(v52 + 308);
                                sub_144fefc30(v59);
                                *(uint16_u *)(v52 + 394) = 0xffff;
                                *(uint32_u *)(v52 + 396) = 0;
                                *(uint8_t *)v61 = *(uint8_t *)v61 & 0x3f;
                                *(uint16_u *)(v52 + 400) = 0xffff;
                                *(uint8_t *)v60 = (*(uint8_t *)v60 & 0x80) + 1;
                                *(uint64_u *)(v52 + 376) = 0;
                                v62 = (void *)(v52 + 432);
                                *(uint64_u *)v62 = 0x800000000fffffff;
                                *(uint64_u *)(v52 + 408) = 0;
                                *(v256_u *)(v52 + 464) = v256(0, 0, 0, 0);
                                v63 = (void *)(v52 + 519);
                                *(uint8_t *)v63 = *(uint8_t *)v63 & 0x7f;
                                *(uint128_u *)(v52 + 448) = 0;
                                *(uint32_u *)(v52 + 514) = 0xffff;
                                *(uint32_u *)(v52 + 496) = 0x80000000;
                                *(uint8_t *)(v52 + 521) = 0;
                                *(uint32_u *)(v52 + 416) = 0;
                                v64 = (void *)(v52 + 518);
                                *(uint8_t *)v64 = *(uint8_t *)v64 & 0xc8;
                                *(uint64_u *)(v52 + 424) = 0;
                                *(uint64_u *)(v52 + 440) = 0;
                                sub_144e3af50(v52 + 436);
                                sub_144fefc30(v62);
                                *(uint16_u *)(v52 + 522) = 0xffff;
                                *(uint32_u *)(v52 + 524) = 0;
                                *(uint8_t *)v64 = *(uint8_t *)v64 & 0x3f;
                                *(uint16_u *)(v52 + 528) = 0xffff;
                                *(uint8_t *)v63 = (*(uint8_t *)v63 & 0x80) + 1;
                                *(uint64_u *)(v52 + 504) = 0;
                                *(uint32_u *)(v52 + 536) = 0;
                                break;
                            }
                            v46 = 0;
                        continue_b52:
                            sub_140b998a0(v46 << 1);
                            v29 = *(uint32_u *)&g_147661198;
                        }
                        return v30 + (uint64_t)(v40 >> 4) * 8464 + (uint64_t)(v40 & 0xf) * 528 + ((uint64_t)a2 << 7) + 24;
                    }
                    v65 = (v27 - 1) & v27;
                    if (v65 == 0) break;
                    v27 = v65;
                }
            }
            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
            v22 = v23 + 1;
        }
    }
break_b13:
    v66 = (struct s_1454868d0_34 *)a1->f0x20_64;
    v67 = v66 == NULL;
    if (v67) {
        v68 = 0;
    } else {
        v68 = v66->f0x60_64;
    }
    v69 = *(uint32_u *)&g_147661188;
    if (v69 == 0) {
        return NULL;
    }
    v70 = *(ptr_u *)&g_147661190;
    v71 = (uint8_t)v68 & 0x7f;
    v72 = (uint32_t)v68 >> 7;
    for (;;) {
        v73 = v72 & (v69 - 1);
        v74 = v70 + (uint64_t)v73 * 8464;
        v75 = *(uint128_t *)v74;
        v76 = movemask8x16(v_eq8x16(v75, v_shuffle8x16(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v76 != 0) {
            v77 = (uint16_t)v76;
            do {
                v78 = ctz32(v77);
                if (*(uint64_u *)(v74 + 16 + (uint64_t)v78 * 528) != v68) goto continue_145486af5;
                if ((v78 | (v73 << 4)) == -1) {
                    return NULL;
                }
                if (v67) {
                    v79 = 0;
                } else {
                    v79 = v66->f0x60_64;
                }
                local_78 = v79;
                sub_140b99630(local_70, &local_78);
                v80 = *(uint32_u *)&local_70[12];
                return (void *)(((uint64_t)a2 << 7) + ((uint64_t)(v80 >> 4) * 8464 + *(uint64_u *)local_70 + (uint64_t)(v80 & 0xf) * 528) + 24);
            continue_145486af5:
                v81 = (v77 - 1) & v77;
                v77 = v81;
            } while (v77 != 0);
        }
        if (movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0)) != 0) {
            return NULL;
        }
        v72 = v73 + 1;
    }
}
