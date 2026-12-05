#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b5f200.h"
#include "unsorted/140003fc0.h"

void sub_141b5f200(void *a1, uint16_t a2, struct s_141b5f200_2 *a3, struct s_141b5f200_2 *a4, uint64_t a5)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v23;
    uint64_t v2, v5, v24;
    uint32_t v3;

    v1 = (void *)a5;
    *(uint8_t *)v1 = 0;
    v2 = 0;
    do {
        v3 = a4->f0x0_32;
        if (v3 == 0) goto continue_141b5f306;
        v4 = (void *)a4->f0x8_64;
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
            v5 = v5 + 144;
        } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 7) != v5);
    continue_141b5f306:
        a4->f0x4_32 = 0;
        v22 = a1 + v2 * 24;
        v23 = *(ptr_u *)v22;
        VCALL(v23, 1)(v23, *(uint64_u *)(v22 + 8), *(uint16_u *)(v22 + 16), a3, a4);
        *(uint8_t *)v1 = *(uint8_t *)v1 ^ 1;
        v2 = v2 + 1;
        v24 = (uint64_t)a3;
        a3 = a4;
        a4 = (struct s_141b5f200_2 *)v24;
    } while (v2 != a2);
    return;
}
