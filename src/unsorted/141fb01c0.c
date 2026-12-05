#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb01c0.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/144d9a260.h"

struct s_141fb01c0_0 *sub_141fb01c0(struct s_141fb01c0_0 *a1, struct s_141fb01c0_1 *a2)
{
    v256_t v1, v2, v3, v4, v5, v6, v13, v14, v17, v21, v22, v23, v24, v25, v27, v30, v31, v32, v39, v40,
        v43, v47, v48, v49, v50, v51, v53, v82, v83;
    uint16_t v7, v8, v9, v10, v33, v34, v35, v36, v56, v57, v58, v59, v74, v75, v76, v77;
    uint64_t v11, v15, v16, v18, v19, v29, v37, v41, v42, v44, v45, v55, v60, v61, v62, v63, v66, v69,
        v70, v71, v78, v79, v81;
    void *v12, *v20, *v28, *v38, *v46, *v54, *v64, *v65, *v68, *v73, *v80, *v85;
    uint128_t v26, v52;
    uint32_t v67, v72, v84;

    a1->f0x40_8 = a2->f0x40_8;
    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)a1 = v1;
    if ((void *)a1 == a2) {
        v2 = *(v256_u *)((void *)a2 + 88);
        v3 = *(v256_u *)((void *)a2 + 120);
        v4 = *(v256_u *)((void *)a2 + 152);
        *(v256_u *)((void *)a1 + 173) = *(v256_u *)((void *)a2 + 173);
        *(v256_u *)((void *)a1 + 152) = v4;
        *(v256_u *)((void *)a1 + 120) = v3;
        *(v256_u *)((void *)a1 + 88) = v2;
        *(v256_u *)((void *)a1 + 272) = *(v256_u *)((void *)a2 + 272);
        v5 = *(v256_u *)((void *)a2 + 320);
        v6 = *(v256_u *)((void *)a2 + 361);
        *(v256_u *)((void *)a1 + 352) = *(v256_u *)((void *)a2 + 352);
        *(v256_u *)((void *)a1 + 320) = v5;
        *(v256_u *)((void *)a1 + 361) = v6;
    } else {
        v7 = a1->f0x50_16;
        v8 = a2->f0x50_16;
        if (v7 == v8 || a1->f0x52_16 == 0) {
            v9 = v7;
            v10 = v8;
        } else {
            v11 = a1->f0x48_64;
            if (v11 == 0) {
                v9 = v7;
                v10 = v8;
            } else {
                sub_144d9c130(v11);
                v9 = a1->f0x50_16;
                v10 = a2->f0x50_16;
            }
        }
        if (v9 != v10) {
            a1->f0x50_16 = v10;
            a1->f0x52_16 = v10;
            if (v10 == 0) {
                a1->f0x48_64 = 0;
                goto L_b6;
            }
            v12 = (void *)sub_144d9c140(4, (uint32_t)v10 << 2);
            v13 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v14 = v_eq32x8(v13, v13);
            v15 = (uint64_t)v10 + 0x3fffffffffffffff;
            v16 = v15 & 0x3fffffffffffffff;
            v17 = or256(v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v18 = 0;
            v19 = 0;
            do {
                v20 = v12 + v18;
                v21 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
                v22 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 24), (uint128_t)((uint64_t)v20 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v20 + 16), (uint128_t)((uint64_t)v20 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 8), (uint128_t)((uint64_t)v20 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)((uint64_t)v20 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v14);
                v24 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
                v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v14);
                v26 = (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23)));
                v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v12,   v19,   0,   trunc128_256(v27),   0,   extract128_256(v27, 128));
                v19 = v19 + 8;
                v18 = v18 + 32;
            } while (v16 - ((uint32_t)v15 & 7) + 8 != v19);
            a1->f0x48_64 = (uint64_t)v12;
            v10 = a1->f0x50_16;
        } else {
            v12 = (void *)a1->f0x48_64;
        }
        if (v10 != 0) {
            v28 = (void *)a2->f0x48_64;
            v29 = 0;
            for (;;) {
                *(uint32_u *)(v12 + v29) = *(uint32_u *)(v28 + v29);
                v29 = v29 + 4;
                if ((uint32_t)v10 << 2 == v29) break;
            }
        }
    L_b6:
        v30 = *(v256_u *)((void *)a2 + 88);
        v31 = *(v256_u *)((void *)a2 + 120);
        v32 = *(v256_u *)((void *)a2 + 152);
        *(v256_u *)((void *)a1 + 173) = *(v256_u *)((void *)a2 + 173);
        *(v256_u *)((void *)a1 + 152) = v32;
        *(v256_u *)((void *)a1 + 120) = v31;
        *(v256_u *)((void *)a1 + 88) = v30;
        v33 = a1->f0xd8_16;
        v34 = a2->f0xd8_16;
        if (v33 == v34 || a1->f0xda_16 == 0) {
            v35 = v33;
            v36 = v34;
        } else {
            v37 = a1->f0xd0_64;
            if (v37 == 0) {
                v35 = v33;
                v36 = v34;
            } else {
                sub_144d9c130(v37);
                v35 = a1->f0xd8_16;
                v36 = a2->f0xd8_16;
            }
        }
        if (v35 != v36) {
            a1->f0xd8_16 = v36;
            a1->f0xda_16 = v36;
            if (v36 == 0) {
                a1->f0xd0_64 = 0;
                goto L_b15;
            }
            v38 = (void *)sub_144d9c140(4, (uint32_t)v36 << 2);
            v39 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v40 = v_eq32x8(v39, v39);
            v41 = (uint64_t)v36 + 0x3fffffffffffffff;
            v42 = v41 & 0x3fffffffffffffff;
            v43 = or256(v_shuffle64x4(zext256_64(v42), zext256_64(v42), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v44 = 0;
            v45 = 0;
            do {
                v46 = v38 + v44;
                v47 = v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0);
                v48 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v46 + 24), (uint128_t)((uint64_t)v46 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v46 + 16), (uint128_t)((uint64_t)v46 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v46 + 8), (uint128_t)((uint64_t)v46 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v46, (uint128_t)((uint64_t)v46 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v49 = xor256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), v40);
                v50 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43)));
                v51 = xor256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), v40);
                v52 = (((uint128_t)v_truncsats32to16x4(extract128_256(v51, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v51))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v49, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v49)));
                v53 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v52, v52, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v38,   v45,   0,   trunc128_256(v53),   0,   extract128_256(v53, 128));
                v45 = v45 + 8;
                v44 = v44 + 32;
            } while (v42 - ((uint32_t)v41 & 7) + 8 != v45);
            a1->f0xd0_64 = (uint64_t)v38;
            v36 = a1->f0xd8_16;
        } else {
            v38 = (void *)a1->f0xd0_64;
        }
        if (v36 != 0) {
            v54 = (void *)a2->f0xd0_64;
            v55 = 0;
            do {
                *(uint32_u *)(v38 + v55) = *(uint32_u *)(v54 + v55);
                v55 = v55 + 4;
            } while ((uint32_t)v36 << 2 != v55);
        }
    L_b15:
        v56 = a1->f0xe8_16;
        v57 = a2->f0xe8_16;
        if (v56 == v57 || a1->f0xea_16 == 0) {
            v58 = v56;
            v59 = v57;
        } else {
            v60 = a1->f0xe0_64;
            if (v60 == 0) {
                v58 = v56;
                v59 = v57;
            } else {
                sub_144d9c130(v60);
                v58 = a1->f0xe8_16;
                v59 = a2->f0xe8_16;
            }
        }
        if (v58 != v59) {
            a1->f0xe8_16 = v59;
            a1->f0xea_16 = v59;
            if (v59 == 0) {
                a1->f0xe0_64 = 0;
                goto L_b20;
            }
            v61 = (uint32_t)v59 << 3;
            v62 = sub_144d9c140(4, v61);
            v63 = 0;
            do {
                v64 = (void *)(v62 + v63);
                if (v64 != NULL) {
                    *(uint64_u *)v64 = 0;
                }
                v63 = v63 + 8;
            } while (v61 != v63);
            a1->f0xe0_64 = v62;
            v59 = a1->f0xe8_16;
        } else {
            v62 = a1->f0xe0_64;
        }
        if (v59 != 0) {
            v65 = (void *)a2->f0xe0_64;
            v66 = 0;
            for (;;) {
                *(uint64_u *)(v62 + v66) = *(uint64_u *)(v65 + v66);
                v66 = v66 + 8;
                if ((uint32_t)v59 << 3 == v66) break;
            }
        }
    L_b20:
        a1->f0xf4_32 = 0;
        v67 = a2->f0xf4_32;
        if (v67 != 0) {
            v68 = (void *)a2->f0xf8_64;
            v69 = (uint64_t)v67 << 2;
            if (a1->f0xf0_32 < v67) {
                v70 = a1->f0xf8_64;
                if (v70 != 0) {
                    sub_144d9c130(v70);
                }
                a1->f0xf8_64 = 0;
                a1->f0xf0_32 = 0;
                v71 = sub_144d9c140(4, v69);
                a1->f0xf8_64 = v71;
                if (v71 == 0) {
                    __trap("bp");
                }
                a1->f0xf0_32 = v67;
            }
            memcpy(a1->f0xf8_64, v68, v69);
            a1->f0xf4_32 = v67;
        }
        a1->f0x104_32 = 0;
        v72 = a2->f0x104_32;
        if (v72 != 0) {
            v73 = (void *)a2->f0x108_64;
            sub_1418d8b20((void *)a1 + 256, v72);
            memcpy(a1->f0x108_64, v73, (uint64_t)v72 << 2);
            a1->f0x104_32 = v72;
        }
        *(v256_u *)((void *)a1 + 272) = *(v256_u *)((void *)a2 + 272);
        v74 = a1->f0x138_16;
        v75 = a2->f0x138_16;
        if (v74 == v75 || a1->f0x13a_16 == 0) {
            v76 = v74;
            v77 = v75;
        } else {
            v78 = a1->f0x130_64;
            if (v78 == 0) {
                v76 = v74;
                v77 = v75;
            } else {
                sub_144d9c130(v78);
                v76 = a1->f0x138_16;
                v77 = a2->f0x138_16;
            }
        }
        if (v76 != v77) {
            a1->f0x138_16 = v77;
            a1->f0x13a_16 = v77;
            if (v77 == 0) {
                a1->f0x130_64 = 0;
                goto L_b29;
            }
            v79 = sub_144d9c140(8, (uint32_t)v77 << 3);
            a1->f0x130_64 = v79;
            v77 = a1->f0x138_16;
        } else {
            v79 = a1->f0x130_64;
        }
        if (v77 != 0) {
            v80 = (void *)a2->f0x130_64;
            v81 = 0;
            do {
                *(uint64_u *)(v79 + v81) = *(uint64_u *)(v80 + v81);
                v81 = v81 + 8;
            } while ((uint32_t)v77 << 3 != v81);
        }
    L_b29:
        v82 = *(v256_u *)((void *)a2 + 320);
        v83 = *(v256_u *)((void *)a2 + 352);
        *(v256_u *)((void *)a1 + 361) = *(v256_u *)((void *)a2 + 361);
        *(v256_u *)((void *)a1 + 352) = v83;
        *(v256_u *)((void *)a1 + 320) = v82;
        a1->f0x194_32 = 0;
        v84 = a2->f0x194_32;
        if (v84 != 0) {
            v85 = (void *)a2->f0x198_64;
            sub_1418d8b20((void *)a1 + 400, v84);
            memcpy(a1->f0x198_64, v85, (uint64_t)v84 << 2);
            a1->f0x194_32 = v84;
        }
    }
    a1->f0x1a4_16 = a2->f0x1a4_16;
    a1->f0x1a0_32 = a2->f0x1a0_32;
    return a1;
}
