#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f83f30.h"
#include "unsorted/144373620.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144f84200.h"

void sub_144f83f30(struct s_144f83f30_0 *a1, uint8_t a2)
{
    uint32_t v1, v20, v29;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v21, *v22, *v24, *v25, *v26, *v27, *v28;
    uint64_t v3, v23, v30;

    sub_144f841e0(a1);
    v1 = a1->f0xc0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xc8_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 528;
        } while ((uint64_t)v1 * 528 != v3);
    }
    a1->f0xc4_32 = 0;
    if (a2 == 0) {
        return;
    }
    v20 = a1->f0xd0_32;
    if (v20 == 0) {
        a1->f0xd4_32 = 0;
        return;
    }
    v21 = (void *)a1->f0xd8_64;
    v22 = v21;
    do {
        v23 = 0;
        do {
            v24 = v22 + v23;
            if (sub_overflow_s8(0, *(uint8_t *)v24)) goto continue_b24;
            *(uint8_t *)v24 = 128;
            v25 = v22 + v23 * 72;
            sub_144f84200(v25 + 56);
            v26 = v25 + 32;
            v27 = *(ptr_u *)v26;
            v28 = v25 + 28;
            v29 = *(uint32_u *)v28;
            if (v29 != 0) {
                v30 = ((uint64_t)v29 << 3) + ((uint64_t)v29 << 4);
                do {
                    sub_144e2aa90(v27 + 16);
                    sub_144e2aa90(v27 + 8);
                    sub_144e2aa90(v27);
                    v27 = v27 + 24;
                    v30 = v30 - 24;
                } while (v30 != 0);
                v27 = *(ptr_u *)v26;
            }
            *(uint32_u *)v28 = 0;
            if (v27 != NULL) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(v25 + 24) = 0;
            *(uint64_u *)v26 = 0;
        continue_b24:
            v23 = v23 + 1;
        } while (v23 != 16);
        v22 = v22 + 1168;
    } while ((uint64_t)v22 != (uint64_t)v20 * 1168 + (uint64_t)v21);
    a1->f0xd4_32 = 0;
    return;
}

void sub_144f841e0(struct s_144f841e0_0 *a1)
{
    a1->f0x2_16 = 0;
    a1->f0x52_16 = 0;
    a1->f0x92_16 = 0;
    return;
}
