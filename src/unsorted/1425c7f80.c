#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425c7f80.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1401cda80.h"
#include "unsorted/140b99630.h"
#include "unsorted/1410a3130.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e9e0a0.h"
#include "unsorted/144fefc30.h"

uint64_t sub_1425c7f80(struct s_1425c7f80_0 *a1, void *a2)
{
    uint64_t v1, v6, v16, v29, v30, v31, v32, v33, v34, v35, v36, v38, v40, v43, v49, v64;
    void *v2, *v9, *v37, *v39, *v41, *v42, *v46, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58,
        *v59, *v60, *v61, *v62, *v65, *v66;
    bool v3;
    uint32_t v4, v5, v8, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v44, v45, v48;
    uint8_t v7;
    uint128_t v10, v47;
    int32_t v63;
    v256_t v67, v68;
    uint32_t local_fc;

    v1 = *(uint32_u *)&g_147661188;
    v2 = *(ptr_u *)&g_147661190;
    for (;;) {
        v3 = (uint32_t)v1 == 0;
        if (v3) {
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint64_u *)a2;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = ((uint32_t)v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 8464;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint64_u *)(v9 + 16 + (uint64_t)v13 * 528) != v6) goto continue_1425c8037;
                        v14 = (uint32_t)v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 8464 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b33;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b33:
                        a1->f0x8_32 = v14;
                        a1->f0xc_32 = v16;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return v16;
                    continue_1425c8037:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = *(uint32_u *)&g_14766118c;
            if (v21 != (uint32_t)v1 * 1392 / 100) {
                v22 = ctz32(v20);
                v23 = (uint32_t)v1 << 4;
                *(uint8_t *)(v9 + v22) = v7;
                v24 = (v8 << 4) | v22;
                *(uint32_u *)&g_14766118c = v21 + 1;
                if (v24 == v23) {
                    v25 = v23;
                } else {
                    v26 = v24;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v26 >> 4) * 8464 + (v26 & 0xf)))) {
                            v25 = v26;
                            goto L_b41;
                        }
                        v27 = v26 + 1;
                        v26 = v27;
                    } while (v23 != v26);
                    v25 = v23;
                }
            L_b41:
                a1->f0x0_64 = (uint64_t)v2;
                a1->f0x8_32 = v23;
                a1->f0xc_32 = v25;
                a1->f0x10_8 = 1;
                v16 = (uint64_t)a1;
                break;
            }
            v4 = v21;
        }
        v28 = v4 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = v34 >> 4;
        v36 = v35 * 8464;
        v37 = (void *)sub_144d9c140(16, v36);
        *(ptr_u *)&g_147661190 = v37;
        *(uint32_u *)&g_147661188 = (uint32_t)(v34 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(v37 + v38 + 8) = 0x8080808080808080;
            v38 = v38 + 8464;
        } while (v36 != v38);
        if (!v3) {
            v39 = v2;
            do {
                v40 = 0;
                v41 = v39;
                do {
                    v42 = v39 + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b23;
                    v43 = (uint64_t)v39 + 16 + v40 * 528;
                    v44 = *(uint64_u *)v43;
                    v45 = (uint32_t)(v35 - 1) & (v44 >> 7);
                    do {
                        v46 = v37 + (uint64_t)v45 * 8464;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 == 0) goto continue_b22;
                        v49 = ctz32(v48);
                        local_fc = v48;
                        *(uint8_t *)(v46 + v49) = (uint8_t)v44 & 0x7f;
                        v50 = v46 + v49 * 528;
                        v51 = v50 + 48;
                        *(uint64_u *)(v50 + 16) = *(uint64_u *)v43;
                        *(uint64_u *)v51 = 0x800000000fffffff;
                        *(uint64_u *)(v50 + 24) = 0;
                        *(v256_u *)(v50 + 80) = v256(0, 0, 0, 0);
                        v52 = v50 + 135;
                        *(uint8_t *)v52 = *(uint8_t *)v52 & 0x7f;
                        *(uint128_u *)(v50 + 64) = 0;
                        *(uint32_u *)(v50 + 130) = 0xffff;
                        *(uint32_u *)(v50 + 112) = 0x80000000;
                        *(uint8_t *)(v50 + 137) = 0;
                        *(uint32_u *)(v50 + 32) = 0;
                        v53 = v50 + 134;
                        *(uint8_t *)v53 = *(uint8_t *)v53 & 0xc8;
                        *(uint64_u *)(v50 + 40) = 0;
                        *(uint64_u *)(v50 + 56) = 0;
                        sub_144e3af50(v50 + 52);
                        sub_144fefc30(v51);
                        *(uint16_u *)(v50 + 138) = 0xffff;
                        *(uint32_u *)(v50 + 140) = 0;
                        *(uint8_t *)v53 = *(uint8_t *)v53 & 0x3f;
                        *(uint16_u *)(v50 + 144) = 0xffff;
                        *(uint8_t *)v52 = (*(uint8_t *)v52 & 0x80) + 1;
                        *(uint64_u *)(v50 + 120) = 0;
                        v54 = v50 + 176;
                        *(uint64_u *)v54 = 0x800000000fffffff;
                        *(uint64_u *)(v50 + 152) = 0;
                        *(v256_u *)(v50 + 208) = v256(0, 0, 0, 0);
                        v55 = v50 + 263;
                        *(uint8_t *)v55 = *(uint8_t *)v55 & 0x7f;
                        *(uint128_u *)(v50 + 192) = 0;
                        *(uint32_u *)(v50 + 258) = 0xffff;
                        *(uint32_u *)(v50 + 240) = 0x80000000;
                        *(uint8_t *)(v50 + 265) = 0;
                        *(uint32_u *)(v50 + 160) = 0;
                        v56 = v50 + 262;
                        *(uint8_t *)v56 = *(uint8_t *)v56 & 0xc8;
                        *(uint64_u *)(v50 + 168) = 0;
                        *(uint64_u *)(v50 + 184) = 0;
                        sub_144e3af50(v50 + 180);
                        sub_144fefc30(v54);
                        *(uint16_u *)(v50 + 266) = 0xffff;
                        *(uint32_u *)(v50 + 268) = 0;
                        *(uint8_t *)v56 = *(uint8_t *)v56 & 0x3f;
                        *(uint16_u *)(v50 + 272) = 0xffff;
                        v57 = v50 + 304;
                        *(uint8_t *)v55 = (*(uint8_t *)v55 & 0x80) + 1;
                        *(uint64_u *)(v50 + 248) = 0;
                        *(uint64_u *)v57 = 0x800000000fffffff;
                        *(uint64_u *)(v50 + 280) = 0;
                        *(v256_u *)(v50 + 336) = v256(0, 0, 0, 0);
                        v58 = v50 + 391;
                        *(uint8_t *)v58 = *(uint8_t *)v58 & 0x7f;
                        *(uint128_u *)(v50 + 320) = 0;
                        *(uint32_u *)(v50 + 386) = 0xffff;
                        *(uint32_u *)(v50 + 368) = 0x80000000;
                        *(uint8_t *)(v50 + 393) = 0;
                        *(uint32_u *)(v50 + 288) = 0;
                        v59 = v50 + 390;
                        *(uint8_t *)v59 = *(uint8_t *)v59 & 0xc8;
                        *(uint64_u *)(v50 + 296) = 0;
                        *(uint64_u *)(v50 + 312) = 0;
                        sub_144e3af50(v50 + 308);
                        sub_144fefc30(v57);
                        *(uint16_u *)(v50 + 394) = 0xffff;
                        *(uint32_u *)(v50 + 396) = 0;
                        *(uint8_t *)v59 = *(uint8_t *)v59 & 0x3f;
                        *(uint16_u *)(v50 + 400) = 0xffff;
                        *(uint8_t *)v58 = (*(uint8_t *)v58 & 0x80) + 1;
                        *(uint64_u *)(v50 + 376) = 0;
                        v60 = v50 + 432;
                        *(uint64_u *)v60 = 0x800000000fffffff;
                        *(uint64_u *)(v50 + 408) = 0;
                        *(v256_u *)(v50 + 464) = v256(0, 0, 0, 0);
                        v61 = v50 + 519;
                        *(uint8_t *)v61 = *(uint8_t *)v61 & 0x7f;
                        *(uint128_u *)(v50 + 448) = 0;
                        *(uint32_u *)(v50 + 514) = 0xffff;
                        *(uint32_u *)(v50 + 496) = 0x80000000;
                        *(uint8_t *)(v50 + 521) = 0;
                        *(uint32_u *)(v50 + 416) = 0;
                        v62 = v50 + 518;
                        *(uint8_t *)v62 = *(uint8_t *)v62 & 0xc8;
                        *(uint64_u *)(v50 + 424) = 0;
                        *(uint64_u *)(v50 + 440) = 0;
                        sub_144e3af50(v50 + 436);
                        sub_144fefc30(v60);
                        *(uint16_u *)(v50 + 522) = 0xffff;
                        *(uint32_u *)(v50 + 524) = 0;
                        *(uint8_t *)v62 = *(uint8_t *)v62 & 0x3f;
                        *(uint16_u *)(v50 + 528) = 0xffff;
                        *(uint8_t *)v61 = (*(uint8_t *)v61 & 0x80) + 1;
                        *(uint64_u *)(v50 + 504) = 0;
                        v63 = *(uint32_u *)(v43 + 520);
                        *(uint32_u *)(v50 + 536) = v63;
                        if (v63 != 0) {
                            v64 = 0;
                            do {
                                v65 = v41 + v64;
                                v66 = v50 + v64;
                                *(uint64_u *)(v66 + 40) = *(uint64_u *)(v65 + 40);
                                *(uint128_u *)(v66 + 24) = *(uint128_u *)(v65 + 24);
                                sub_1410a35f0(v66 + 48, v65 + 48);
                                sub_144e9e0a0(v66 + 52, v65 + 52);
                                v67 = *(v256_u *)(v65 + 56);
                                v68 = *(v256_u *)(v65 + 114);
                                *(v256_u *)(v66 + 88) = *(v256_u *)(v65 + 88);
                                *(v256_u *)(v66 + 56) = v67;
                                *(v256_u *)(v66 + 114) = v68;
                                v64 = v64 + 128;
                            } while ((uint64_t)v65 + 152 != ((int64_t)v63 << 7) + (v43 + 8));
                        }
                        *(uint8_t *)v42 = 128;
                        sub_144e3af50(v43 + 420);
                        sub_144fefc30(v43 + 416);
                        sub_144e3af50(v43 + 292);
                        sub_144fefc30(v43 + 288);
                        sub_144e3af50(v43 + 164);
                        sub_144fefc30(v43 + 160);
                        sub_144e3af50(v43 + 36);
                        sub_144fefc30(v43 + 32);
                        v35 = *(uint32_u *)&g_147661188;
                        v37 = *(ptr_u *)&g_147661190;
                    continue_b22:
                        v45 = (uint32_t)(v35 - 1) & (v45 + 1);
                    } while ((uint16_t)v48 == 0);
                continue_b23:
                    v40 = v40 + 1;
                    v41 = v41 + 528;
                } while (v40 != 16);
                v39 = v39 + 8464;
            } while ((uint64_t)v39 != (uint64_t)(uint32_t)v1 * 8464 + (uint64_t)v2);
        }
        if (v2 == NULL) {
            v1 = (uint32_t)v35;
            v2 = v37;
        } else {
            sub_144d9c130(v2);
            v1 = *(uint32_u *)&g_147661188;
            v2 = *(ptr_u *)&g_147661190;
        }
    }
    return v16;
}
