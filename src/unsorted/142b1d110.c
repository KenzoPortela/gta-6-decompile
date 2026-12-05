#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b1d110.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1407485e0.h"
#include "unsorted/142afc550.h"

void sub_142b1d110(struct s_142afd0e0_0 *a1, int32_t a2)
{
    void *v1, *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21;
    uint32_t v3;
    uint64_t v5;
    uint128_t local_48;

    v1 = (void *)a1 + ((int64_t)a2 << 4);
    v2 = v1 + 4;
    if (*(uint32_u *)v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)v1;
    if (v3 != 0) {
        v4 = *(ptr_u *)(v1 + 8);
        v5 = 0;
        do {
            v6 = v4 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_1407485e0(*(uint64_u *)(v6 + 32));
            }
            v7 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1407485e0(*(uint64_u *)(v6 + 56));
            }
            v8 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_1407485e0(*(uint64_u *)(v6 + 80));
            }
            v9 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1407485e0(*(uint64_u *)(v6 + 104));
            }
            v10 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1407485e0(*(uint64_u *)(v6 + 128));
            }
            v11 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1407485e0(*(uint64_u *)(v6 + 152));
            }
            v12 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1407485e0(*(uint64_u *)(v6 + 176));
            }
            v13 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1407485e0(*(uint64_u *)(v6 + 200));
            }
            v14 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1407485e0(*(uint64_u *)(v6 + 224));
            }
            v15 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1407485e0(*(uint64_u *)(v6 + 248));
            }
            v16 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1407485e0(*(uint64_u *)(v6 + 272));
            }
            v17 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1407485e0(*(uint64_u *)(v6 + 296));
            }
            v18 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1407485e0(*(uint64_u *)(v6 + 320));
            }
            v19 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1407485e0(*(uint64_u *)(v6 + 344));
            }
            v20 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_1407485e0(*(uint64_u *)(v6 + 368));
            }
            v21 = v6 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_1407485e0(*(uint64_u *)(v6 + 392));
            }
            v5 = v5 + 400;
        } while ((uint64_t)v3 * 400 != v5);
    }
    *(uint32_u *)v2 = 0;
    local_48 = 0;
    sub_142afd0e0(a1, (uint32_t)a2, 0, &local_48);
    return;
}
