#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e0e9c0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140159420.h"
#include "unsorted/144d9a260.h"

void sub_142e0e9c0(struct s_142e0e9c0_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_140159e60(*(uint64_u *)(v4 + 464), *(uint16_u *)(v4 + 474));
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_140159e60(*(uint64_u *)(v4 + 928), *(uint16_u *)(v4 + 938));
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_140159e60(*(uint64_u *)(v4 + 1392), *(uint16_u *)(v4 + 1402));
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_140159e60(*(uint64_u *)(v4 + 1856), *(uint16_u *)(v4 + 1866));
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_140159e60(*(uint64_u *)(v4 + 2320), *(uint16_u *)(v4 + 2330));
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_140159e60(*(uint64_u *)(v4 + 2784), *(uint16_u *)(v4 + 2794));
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_140159e60(*(uint64_u *)(v4 + 3248), *(uint16_u *)(v4 + 3258));
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_140159e60(*(uint64_u *)(v4 + 3712), *(uint16_u *)(v4 + 3722));
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_140159e60(*(uint64_u *)(v4 + 4176), *(uint16_u *)(v4 + 4186));
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_140159e60(*(uint64_u *)(v4 + 4640), *(uint16_u *)(v4 + 4650));
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_140159e60(*(uint64_u *)(v4 + 5104), *(uint16_u *)(v4 + 5114));
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_140159e60(*(uint64_u *)(v4 + 5568), *(uint16_u *)(v4 + 5578));
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_140159e60(*(uint64_u *)(v4 + 6032), *(uint16_u *)(v4 + 6042));
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_140159e60(*(uint64_u *)(v4 + 6496), *(uint16_u *)(v4 + 6506));
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_140159e60(*(uint64_u *)(v4 + 6960), *(uint16_u *)(v4 + 6970));
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_140159e60(*(uint64_u *)(v4 + 7424), *(uint16_u *)(v4 + 7434));
            }
            v3 = v3 + 7440;
        } while ((uint64_t)v2 * 7440 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
