#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dd81c0.h"
#include "unsorted/140015a90.h"
#include "unsorted/140016410.h"

void sub_144dd81c0(struct s_144dd81c0_0 *a1)
{
    uint32_t v1, v2, v7, v8, v9, v12, v14, v15, v34, v37, v55, v56, v57, v60, v62, v63;
    uint64_t v3, v4, v16, v17, v22, v23, v30, v31, v32, v38, v43, v44, v51, v52, v53, v59;
    v256_t v5, v6, v19, v20, v21, v27, v28, v29, v40, v41, v42, v48, v49, v50;
    void *v10, *v13, *v24, *v25, *v26, *v33, *v35, *v36, *v45, *v46, *v47, *v54, *v61;
    uint128_t v11, v18, v39;
    struct s_144dd81c0_32 *v58;

    v1 = a1->f0x44_32;
    v2 = v1 - 1;
    v3 = (uint64_t)v1 << 1;
    v4 = (uint64_t)v2 + 1;
    v5 = v_shuffle32x8(zext256_32(v1), zext256_32(v1), 0, 0, 0, 0, 0, 0, 0, 0);
    v6 = v_umin32x8(v5, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff));
    v7 = a1->f0x9c_32;
    do {
        v8 = a1->f0x94_32;
        v9 = a1->f0x58_32 - (v7 + v8);
        if (v8 >= a1->f0x44_32 + (v1 - 262)) {
            v10 = (void *)a1->f0x50_64;
            memcpy(v10, v10 + v1, v1);
            v11 = v_sub32x4((uint128_t)a1->f0x94_64, trunc128_256(v5));
            a1->f0x94_64 = v11;
            a1->f0x84_32 = a1->f0x84_32 - v1;
            v12 = a1->f0x74_32;
            v13 = (void *)(a1->f0x68_64 + ((uint64_t)v12 << 1));
            v14 = v12 - 1;
            if (v14 < 7) {
                v15 = v12;
            } else {
                v16 = (uint64_t)v14 + 1;
                if (v14 < 63) {
                    v17 = 0;
                } else {
                    v18 = v_truncsatsu32to16x8(v6);
                    v19 = concat256_128(v18, v18);
                    v20 = v_shuffle64x4(v19, v19, 0, 2, 1, 3);
                    v17 = v16 & 0x1ffffffc0;
                    v21 = v_shuffle64x4(v20, v20, 0, 2, 1, 3);
                    v22 = 0;
                    do {
                        v23 = (uint64_t)v13 - 32 + (v22 << 1);
                        v24 = (void *)(v23 - 96);
                        v25 = (void *)(v23 - 64);
                        v26 = (void *)(v23 - 32);
                        v27 = v_subsatu16x16(*(v256_u *)v26, v21);
                        v28 = v_subsatu16x16(*(v256_u *)v25, v21);
                        v29 = v_subsatu16x16(*(v256_u *)v24, v21);
                        *(v256_u *)v23 = v_subsatu16x16(*(v256_u *)v23, v21);
                        *(v256_u *)v26 = v27;
                        *(v256_u *)v25 = v28;
                        *(v256_u *)v24 = v29;
                        v22 = v22 - 64;
                    } while (-(v16 & 0xffffffffffffffc0) != v22);
                    if (v16 == v17) goto L_144dd83de;
                    if (((uint8_t)v16 & 0x38) == 0) {
                        v13 = v13 - (v17 << 1);
                        v15 = v12 - (uint32_t)v17;
                        goto L_b12;
                    }
                }
                v30 = v16 & 0x1fffffff8;
                v31 = -v17;
                do {
                    v32 = (uint64_t)v13 + (v31 << 1) - 16;
                    *(uint128_u *)v32 = v_subsatu16x8(*(uint128_u *)v32, ((uint128_t)v_truncsatsu32to16x4(extract128_256(v6, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v6)));
                    v31 = v31 - 8;
                } while (-(v16 & 0xfffffffffffffff8) != v31);
                if (v16 == v30) goto L_144dd83de;
                v13 = v13 - (v30 << 1);
                v15 = v12 - (uint32_t)v30;
            }
        L_b12:
            v33 = v13 - 2;
            do {
                v34 = *(uint16_u *)v33;
                *(uint16_u *)v33 = v34 < v1 ? 0 : v34 - v1;
                v33 = v33 - 2;
                v15 = v15 - 1;
            } while (v15 != 0);
        L_144dd83de:
            v35 = (void *)a1->f0x60_64;
            v36 = v35 + v3;
            if (v2 < 7) {
                v37 = v1;
            } else {
                if (v2 < 63) {
                    v38 = 0;
                } else {
                    v39 = v_truncsatsu32to16x8(v6);
                    v40 = concat256_128(v39, v39);
                    v41 = v_shuffle64x4(v40, v40, 0, 2, 1, 3);
                    v42 = v_shuffle64x4(v41, v41, 0, 2, 1, 3);
                    v38 = v4 & 0x1ffffffc0;
                    v43 = 0;
                    do {
                        v44 = (uint64_t)v35 + (v3 - 32) + (v43 << 1);
                        v45 = (void *)(v44 - 96);
                        v46 = (void *)(v44 - 64);
                        v47 = (void *)(v44 - 32);
                        v48 = v_subsatu16x16(*(v256_u *)v47, v42);
                        v49 = v_subsatu16x16(*(v256_u *)v46, v42);
                        v50 = v_subsatu16x16(*(v256_u *)v45, v42);
                        *(v256_u *)v44 = v_subsatu16x16(*(v256_u *)v44, v42);
                        *(v256_u *)v47 = v48;
                        *(v256_u *)v46 = v49;
                        *(v256_u *)v45 = v50;
                        v43 = v43 - 64;
                    } while (-(v4 & 0xffffffffffffffc0) != v43);
                    if (v4 == v38) goto L_b23;
                    if (((uint8_t)v4 & 0x38) == 0) {
                        v36 = v36 - (v38 << 1);
                        v37 = v1 - (uint32_t)v38;
                        goto L_b21;
                    }
                }
                v51 = v4 & 0x1fffffff8;
                v52 = -v38;
                do {
                    v53 = (uint64_t)v36 + (v52 << 1) - 16;
                    *(uint128_u *)v53 = v_subsatu16x8(*(uint128_u *)v53, ((uint128_t)v_truncsatsu32to16x4(extract128_256(v6, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v6)));
                    v52 = v52 - 8;
                } while (-(v4 & 0xfffffffffffffff8) != v52);
                if (v4 == v51) goto L_b23;
                v36 = v36 - (v51 << 1);
                v37 = v1 - (uint32_t)v51;
            }
        L_b21:
            v54 = v36 - 2;
            do {
                v55 = *(uint16_u *)v54;
                *(uint16_u *)v54 = v55 < v1 ? 0 : v55 - v1;
                v54 = v54 - 2;
                v37 = v37 - 1;
            } while (v37 != 0);
        L_b23:
            v56 = v11;
            v57 = v9 + v1;
        } else {
            v56 = v8;
            v57 = v9;
        }
        v58 = (struct s_144dd81c0_32 *)a1->f0x0_64;
        if (v58->f0x8_32 == 0) break;
        v59 = sub_140016410(v58, a1->f0x9c_32 + (v56 + a1->f0x50_64), v57);
        v60 = (uint32_t)v59 + a1->f0x9c_32;
        a1->f0x9c_32 = v60;
        if (v60 >= 3) {
            v61 = (void *)a1->f0x50_64;
            v62 = a1->f0x94_32;
            v63 = *(uint8_t *)(v61 + v62);
            a1->f0x70_32 = v63;
            a1->f0x70_32 = (*(uint8_t *)(v61 + (v62 + 1)) ^ (v63 << (a1->f0x80_8 & 0x1f))) & a1->f0x7c_32;
            if (v60 > 261) break;
        }
        v7 = v60;
    } while (*(uint32_u *)(a1->f0x0_64 + 8) != 0);
    return;
}
