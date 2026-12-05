#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f8ce40.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1401cda80.h"
#include "unsorted/140b998a0.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144fefc30.h"

int32_t sub_141f8ce40(struct s_141f8ce40_0 *a1, void *a2)
{
    uint32_t v1, v2, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    uint64_t v3, v4, v6, v30, v43;
    void *v5, *v11, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42;
    uint8_t v8, v44;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_147661198;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint64_u *)a2;
            v4 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v5 = *(ptr_u *)&g_1476611a0;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = v7 >> 7;
            for (;;) {
                v10 = v9 & (v1 - 1);
                v11 = v5 + (uint64_t)v10 * 8464;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(v11 + 16 + (uint64_t)v15 * 528) != v3) goto continue_141f8cf5a;
                        v16 = v1 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v19 >> 4) * 8464 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a1->f0x8_32 = v16;
                        a1->f0xc_32 = v18;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v5;
                        return v18;
                    continue_141f8cf5a:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v9 = v10 + 1;
            }
            v23 = *(uint32_u *)&g_14766119c;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = v1 << 4;
                *(uint8_t *)(v11 + v24) = v8;
                *(uint32_u *)&g_14766119c = v23 + 1;
                v26 = (v10 << 4) | v24;
                if (v26 == v25) {
                    v27 = v25;
                } else {
                    v28 = v26;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v28 >> 4) * 8464 + (v28 & 0xf)))) {
                            v27 = v28;
                            goto L_b20;
                        }
                        v29 = v28 + 1;
                        v28 = v29;
                    } while (v25 != v28);
                    v27 = v25;
                }
            L_b20:
                a1->f0x0_64 = (uint64_t)v5;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                v30 = (uint64_t)(v27 & 0xf) * 528 + ((uint64_t)(v27 >> 4) * 8464 + (uint64_t)v5);
                v31 = (void *)(v30 + 48);
                *(uint64_u *)(v30 + 16) = *(uint64_u *)a2;
                *(uint64_u *)v31 = 0x800000000fffffff;
                *(uint64_u *)(v30 + 24) = 0;
                *(v256_u *)(v30 + 80) = v256(0, 0, 0, 0);
                v32 = (void *)(v30 + 135);
                *(uint8_t *)v32 = *(uint8_t *)v32 & 0x7f;
                *(uint128_u *)(v30 + 64) = 0;
                *(uint32_u *)(v30 + 130) = 0xffff;
                *(uint32_u *)(v30 + 112) = 0x80000000;
                *(uint8_t *)(v30 + 137) = 0;
                *(uint32_u *)(v30 + 32) = 0;
                v33 = (void *)(v30 + 134);
                *(uint8_t *)v33 = *(uint8_t *)v33 & 0xc8;
                *(uint64_u *)(v30 + 40) = 0;
                *(uint64_u *)(v30 + 56) = 0;
                sub_144e3af50(v30 + 52);
                sub_144fefc30(v31);
                *(uint16_u *)(v30 + 138) = 0xffff;
                *(uint32_u *)(v30 + 140) = 0;
                *(uint8_t *)v33 = *(uint8_t *)v33 & 0x3f;
                *(uint16_u *)(v30 + 144) = 0xffff;
                *(uint8_t *)v32 = (*(uint8_t *)v32 & 0x80) + 1;
                *(uint64_u *)(v30 + 120) = 0;
                v34 = (void *)(v30 + 176);
                *(uint64_u *)v34 = 0x800000000fffffff;
                *(uint64_u *)(v30 + 152) = 0;
                *(v256_u *)(v30 + 208) = v256(0, 0, 0, 0);
                v35 = (void *)(v30 + 263);
                *(uint8_t *)v35 = *(uint8_t *)v35 & 0x7f;
                *(uint128_u *)(v30 + 192) = 0;
                *(uint32_u *)(v30 + 258) = 0xffff;
                *(uint32_u *)(v30 + 240) = 0x80000000;
                *(uint8_t *)(v30 + 265) = 0;
                *(uint32_u *)(v30 + 160) = 0;
                v36 = (void *)(v30 + 262);
                *(uint8_t *)v36 = *(uint8_t *)v36 & 0xc8;
                *(uint64_u *)(v30 + 168) = 0;
                *(uint64_u *)(v30 + 184) = 0;
                sub_144e3af50(v30 + 180);
                sub_144fefc30(v34);
                *(uint16_u *)(v30 + 266) = 0xffff;
                *(uint32_u *)(v30 + 268) = 0;
                *(uint8_t *)v36 = *(uint8_t *)v36 & 0x3f;
                *(uint16_u *)(v30 + 272) = 0xffff;
                v37 = (void *)(v30 + 304);
                *(uint8_t *)v35 = (*(uint8_t *)v35 & 0x80) + 1;
                *(uint64_u *)(v30 + 248) = 0;
                *(uint64_u *)v37 = 0x800000000fffffff;
                *(uint64_u *)(v30 + 280) = 0;
                *(v256_u *)(v30 + 336) = v256(0, 0, 0, 0);
                v38 = (void *)(v30 + 391);
                *(uint8_t *)v38 = *(uint8_t *)v38 & 0x7f;
                *(uint128_u *)(v30 + 320) = 0;
                *(uint32_u *)(v30 + 386) = 0xffff;
                *(uint32_u *)(v30 + 368) = 0x80000000;
                *(uint8_t *)(v30 + 393) = 0;
                *(uint32_u *)(v30 + 288) = 0;
                v39 = (void *)(v30 + 390);
                *(uint8_t *)v39 = *(uint8_t *)v39 & 0xc8;
                *(uint64_u *)(v30 + 296) = 0;
                *(uint64_u *)(v30 + 312) = 0;
                sub_144e3af50(v30 + 308);
                sub_144fefc30(v37);
                *(uint16_u *)(v30 + 394) = 0xffff;
                *(uint32_u *)(v30 + 396) = 0;
                *(uint8_t *)v39 = *(uint8_t *)v39 & 0x3f;
                *(uint16_u *)(v30 + 400) = 0xffff;
                *(uint8_t *)v38 = (*(uint8_t *)v38 & 0x80) + 1;
                *(uint64_u *)(v30 + 376) = 0;
                v40 = (void *)(v30 + 432);
                *(uint64_u *)v40 = 0x800000000fffffff;
                *(uint64_u *)(v30 + 408) = 0;
                *(v256_u *)(v30 + 464) = v256(0, 0, 0, 0);
                v41 = (void *)(v30 + 519);
                *(uint8_t *)v41 = *(uint8_t *)v41 & 0x7f;
                *(uint128_u *)(v30 + 448) = 0;
                *(uint32_u *)(v30 + 514) = 0xffff;
                *(uint32_u *)(v30 + 496) = 0x80000000;
                *(uint8_t *)(v30 + 521) = 0;
                *(uint32_u *)(v30 + 416) = 0;
                v42 = (void *)(v30 + 518);
                *(uint8_t *)v42 = *(uint8_t *)v42 & 0xc8;
                *(uint64_u *)(v30 + 424) = 0;
                *(uint64_u *)(v30 + 440) = 0;
                sub_144e3af50(v30 + 436);
                v43 = sub_144fefc30(v40);
                *(uint16_u *)(v30 + 522) = 0xffff;
                *(uint32_u *)(v30 + 524) = 0;
                *(uint8_t *)v42 = *(uint8_t *)v42 & 0x3f;
                *(uint16_u *)(v30 + 528) = 0xffff;
                v44 = (*(uint8_t *)v41 & 0x80) + 1;
                *(uint8_t *)v41 = v44;
                *(uint64_u *)(v30 + 504) = 0;
                *(uint32_u *)(v30 + 536) = 0;
                v18 = (v43 & 0xffffffffffffff00) | v44;
                break;
            }
            v2 = v23;
        }
        sub_140b998a0(v2 << 1);
    }
    return v18;
}
