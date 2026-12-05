#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c9c1e0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/1416c2c10.h"
#include "unsorted/144d9a260.h"

int32_t sub_141c9c1e0(struct s_141c9c1e0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3, v20, v21, v22, v23, v24, v25;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_1416c30c0(v4 + 24);
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_1416c30c0(v4 + 56);
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_1416c30c0(v4 + 88);
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1416c30c0(v4 + 120);
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_1416c30c0(v4 + 152);
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1416c30c0(v4 + 184);
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1416c30c0(v4 + 216);
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1416c30c0(v4 + 248);
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1416c30c0(v4 + 280);
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1416c30c0(v4 + 312);
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1416c30c0(v4 + 344);
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1416c30c0(v4 + 376);
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1416c30c0(v4 + 408);
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1416c30c0(v4 + 440);
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1416c30c0(v4 + 472);
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1416c30c0(v4 + 504);
            }
            v3 = v3 + 528;
        } while ((uint64_t)v1 * 528 != v3);
    }
    a1->f0x4_32 = 0;
    a1->f0x14_32 = 0;
    a1->f0x24_32 = 0;
    a1->f0x34_32 = 0;
    a1->f0x44_32 = 0;
    v20 = a1->f0x58_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x58_64 = 0;
    v21 = a1->f0x60_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0x60_64 = 0;
    v22 = a1->f0x68_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x68_64 = 0;
    v23 = a1->f0x70_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x70_64 = 0;
    v24 = a1->f0x78_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x78_64 = 0;
    v25 = a1->f0x80_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x9c_64 = 0;
    a1->f0xa1_64 = 0;
    a1->f0xa9_8 = 255;
    return 0;
}
