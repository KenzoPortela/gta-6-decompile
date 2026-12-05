#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a64500.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141cf9380.h"
#include "unsorted/144d9a260.h"

void sub_145a64500(struct s_145a64500_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26,
        *v28, *v29, *v31, *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = v2 + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            *(uint32_u *)(v4 + 28) = 0;
            v5 = v4 + 32;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 24) = 0;
            *(uint64_u *)v5 = 0;
        }
        v7 = v4 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            *(uint32_u *)(v4 + 60) = 0;
            v8 = v4 + 64;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v4 + 56) = 0;
            *(uint64_u *)v8 = 0;
        }
        v10 = v4 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            *(uint32_u *)(v4 + 92) = 0;
            v11 = v4 + 96;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v4 + 88) = 0;
            *(uint64_u *)v11 = 0;
        }
        v13 = v4 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            *(uint32_u *)(v4 + 124) = 0;
            v14 = v4 + 128;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v4 + 120) = 0;
            *(uint64_u *)v14 = 0;
        }
        v16 = v4 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            *(uint32_u *)(v4 + 156) = 0;
            v17 = v4 + 160;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)(v4 + 152) = 0;
            *(uint64_u *)v17 = 0;
        }
        v19 = v4 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            *(uint32_u *)(v4 + 188) = 0;
            v20 = v4 + 192;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)(v4 + 184) = 0;
            *(uint64_u *)v20 = 0;
        }
        v22 = v4 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            *(uint32_u *)(v4 + 220) = 0;
            v23 = v4 + 224;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint32_u *)(v4 + 216) = 0;
            *(uint64_u *)v23 = 0;
        }
        v25 = v4 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            *(uint32_u *)(v4 + 252) = 0;
            v26 = v4 + 256;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(v4 + 248) = 0;
            *(uint64_u *)v26 = 0;
        }
        v28 = v4 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            *(uint32_u *)(v4 + 284) = 0;
            v29 = v4 + 288;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            *(uint32_u *)(v4 + 280) = 0;
            *(uint64_u *)v29 = 0;
        }
        v31 = v4 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            *(uint32_u *)(v4 + 316) = 0;
            v32 = v4 + 320;
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(uint32_u *)(v4 + 312) = 0;
            *(uint64_u *)v32 = 0;
        }
        v34 = v4 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            *(uint32_u *)(v4 + 348) = 0;
            v35 = v4 + 352;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint32_u *)(v4 + 344) = 0;
            *(uint64_u *)v35 = 0;
        }
        v37 = v4 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
            *(uint32_u *)(v4 + 380) = 0;
            v38 = v4 + 384;
            v39 = *(uint64_u *)v38;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            *(uint32_u *)(v4 + 376) = 0;
            *(uint64_u *)v38 = 0;
        }
        v40 = v4 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
            *(uint32_u *)(v4 + 412) = 0;
            v41 = v4 + 416;
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            *(uint32_u *)(v4 + 408) = 0;
            *(uint64_u *)v41 = 0;
        }
        v43 = v4 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
            *(uint32_u *)(v4 + 444) = 0;
            v44 = v4 + 448;
            v45 = *(uint64_u *)v44;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
            *(uint32_u *)(v4 + 440) = 0;
            *(uint64_u *)v44 = 0;
        }
        v46 = v4 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
            *(uint32_u *)(v4 + 476) = 0;
            v47 = v4 + 480;
            v48 = *(uint64_u *)v47;
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
            *(uint32_u *)(v4 + 472) = 0;
            *(uint64_u *)v47 = 0;
        }
        v49 = v4 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
            *(uint32_u *)(v4 + 508) = 0;
            v50 = v4 + 512;
            v51 = *(uint64_u *)v50;
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
            *(uint32_u *)(v4 + 504) = 0;
            *(uint64_u *)v50 = 0;
        }
        v3 = v3 + 528;
        if ((uint64_t)v1 * 528 == v3) break;
    }
    a1->f0x4_32 = 0;
    return;
}
