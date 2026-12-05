#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a67b0.h"
#include "unsorted/140014650.h"
#include "unsorted/14167f190.h"
#include "unsorted/144d9a260.h"

void sub_1416a67b0(struct s_1416a67b0_0 *a1)
{
    struct s_1416a67b0_32 *v1;
    uint64_t v2, v4, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54,
        v57, v60, v61, v62;
    struct s_1416a67b0_33 *v3;
    uint32_t v5, v7, v11;
    void *v8, *v10, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26, *v28, *v29, *v31, *v32,
        *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50, *v52, *v53, *v55, *v56,
        *v58, *v59;

    v1 = (struct s_1416a67b0_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v1->f0x1c_32 = 0;
        v2 = v1->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        sub_144d9c130(v1);
    }
    v3 = (struct s_1416a67b0_33 *)a1->f0x68_64;
    if (v3 != NULL) {
        if (v3->f0x7a_16 != 0) {
            v4 = v3->f0x70_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        sub_144d9c130(v3);
    }
    v5 = a1->f0xcc_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = *(ptr_u *)(a1->f0xd0_64 + (v6 << 3));
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
                v7 = a1->f0xcc_32;
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    a1->f0xcc_32 = 0;
    v9 = a1->f0xd0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    v10 = (void *)a1->f0xb0_64;
    v11 = a1->f0xa8_32;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = v10 + v12;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint32_u *)(v13 + 36) = 0;
                v14 = v13 + 40;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint32_u *)(v13 + 32) = 0;
                *(uint64_u *)v14 = 0;
            }
            v16 = v13 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint32_u *)(v13 + 68) = 0;
                v17 = v13 + 72;
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                *(uint32_u *)(v13 + 64) = 0;
                *(uint64_u *)v17 = 0;
            }
            v19 = v13 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint32_u *)(v13 + 100) = 0;
                v20 = v13 + 104;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)(v13 + 96) = 0;
                *(uint64_u *)v20 = 0;
            }
            v22 = v13 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                *(uint32_u *)(v13 + 132) = 0;
                v23 = v13 + 136;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)(v13 + 128) = 0;
                *(uint64_u *)v23 = 0;
            }
            v25 = v13 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                *(uint32_u *)(v13 + 164) = 0;
                v26 = v13 + 168;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)(v13 + 160) = 0;
                *(uint64_u *)v26 = 0;
            }
            v28 = v13 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                *(uint32_u *)(v13 + 196) = 0;
                v29 = v13 + 200;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint32_u *)(v13 + 192) = 0;
                *(uint64_u *)v29 = 0;
            }
            v31 = v13 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                *(uint32_u *)(v13 + 228) = 0;
                v32 = v13 + 232;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                *(uint32_u *)(v13 + 224) = 0;
                *(uint64_u *)v32 = 0;
            }
            v34 = v13 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                *(uint32_u *)(v13 + 260) = 0;
                v35 = v13 + 264;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)(v13 + 256) = 0;
                *(uint64_u *)v35 = 0;
            }
            v37 = v13 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                *(uint32_u *)(v13 + 292) = 0;
                v38 = v13 + 296;
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                *(uint32_u *)(v13 + 288) = 0;
                *(uint64_u *)v38 = 0;
            }
            v40 = v13 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                *(uint32_u *)(v13 + 324) = 0;
                v41 = v13 + 328;
                v42 = *(uint64_u *)v41;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                *(uint32_u *)(v13 + 320) = 0;
                *(uint64_u *)v41 = 0;
            }
            v43 = v13 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                *(uint32_u *)(v13 + 356) = 0;
                v44 = v13 + 360;
                v45 = *(uint64_u *)v44;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                *(uint32_u *)(v13 + 352) = 0;
                *(uint64_u *)v44 = 0;
            }
            v46 = v13 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                *(uint32_u *)(v13 + 388) = 0;
                v47 = v13 + 392;
                v48 = *(uint64_u *)v47;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)(v13 + 384) = 0;
                *(uint64_u *)v47 = 0;
            }
            v49 = v13 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                *(uint32_u *)(v13 + 420) = 0;
                v50 = v13 + 424;
                v51 = *(uint64_u *)v50;
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
                *(uint32_u *)(v13 + 416) = 0;
                *(uint64_u *)v50 = 0;
            }
            v52 = v13 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                *(uint32_u *)(v13 + 452) = 0;
                v53 = v13 + 456;
                v54 = *(uint64_u *)v53;
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                *(uint32_u *)(v13 + 448) = 0;
                *(uint64_u *)v53 = 0;
            }
            v55 = v13 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                *(uint32_u *)(v13 + 484) = 0;
                v56 = v13 + 488;
                v57 = *(uint64_u *)v56;
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                *(uint32_u *)(v13 + 480) = 0;
                *(uint64_u *)v56 = 0;
            }
            v58 = v13 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b70;
            *(uint8_t *)v58 = 128;
            *(uint32_u *)(v13 + 516) = 0;
            v59 = v13 + 520;
            v60 = *(uint64_u *)v59;
            if (v60 != 0) {
                sub_144d9c130(v60);
            }
            *(uint32_u *)(v13 + 512) = 0;
            *(uint64_u *)v59 = 0;
        continue_b70:
            v12 = v12 + 528;
        } while ((uint64_t)v11 * 528 != v12);
        v10 = (void *)a1->f0xb0_64;
    }
    a1->f0xac_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    if (a1->f0x5a_16 != 0) {
        v61 = a1->f0x50_64;
        if (v61 != 0) {
            sub_144d9c130(v61);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v62 = a1->f0x40_64;
        if (v62 != 0) {
            sub_144d9c130(v62); return;
        }
    }
    return;
}
