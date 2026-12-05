#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144379b00.h"
#include "unsorted/140f7e560.h"
#include "unsorted/1420cb7c0.h"
#include "unsorted/142be4840.h"

void sub_144379b00(struct s_144379b00_0 *a1, struct s_144379b00_1 *a2, uint64_t a3)
{
    struct s_144379b00_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    void *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;

    a1->f0x880_64 = (uint64_t)a2;
    a1->f0x888_64 = a3;
    v1 = (struct s_144379b00_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1b8_64;
    }
    if (v2 == a1->f0x890_64) {
        return;
    }
    v3 = a1->f0x2c0_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x2c8_64;
        v5 = 0;
        do {
            v6 = v4 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v6 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 80;
        } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 6) != v5);
    }
    a1->f0x2c4_32 = 0;
    sub_140f7e7f0((void *)a1 + 16);
    sub_1420cb7c0(a1, v1); return;
}
