#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412e2960.h"
#include "unsorted/1400056a0.h"
#include "unsorted/14055dce0.h"

void sub_1412e2960(struct s_1412e2960_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            *(uint64_u *)(v4 + 40) = 0;
            sub_14055dec0(0);
        }
        v5 = v4 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            *(uint64_u *)(v4 + 72) = 0;
            sub_14055dec0(0);
        }
        v6 = v4 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            *(uint64_u *)(v4 + 104) = 0;
            sub_14055dec0(0);
        }
        v7 = v4 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            *(uint64_u *)(v4 + 136) = 0;
            sub_14055dec0(0);
        }
        v8 = v4 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            *(uint64_u *)(v4 + 168) = 0;
            sub_14055dec0(0);
        }
        v9 = v4 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            *(uint64_u *)(v4 + 200) = 0;
            sub_14055dec0(0);
        }
        v10 = v4 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            *(uint64_u *)(v4 + 232) = 0;
            sub_14055dec0(0);
        }
        v11 = v4 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            *(uint64_u *)(v4 + 264) = 0;
            sub_14055dec0(0);
        }
        v12 = v4 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            *(uint64_u *)(v4 + 296) = 0;
            sub_14055dec0(0);
        }
        v13 = v4 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            *(uint64_u *)(v4 + 328) = 0;
            sub_14055dec0(0);
        }
        v14 = v4 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            *(uint64_u *)(v4 + 360) = 0;
            sub_14055dec0(0);
        }
        v15 = v4 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            *(uint64_u *)(v4 + 392) = 0;
            sub_14055dec0(0);
        }
        v16 = v4 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            *(uint64_u *)(v4 + 424) = 0;
            sub_14055dec0(0);
        }
        v17 = v4 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            *(uint64_u *)(v4 + 456) = 0;
            sub_14055dec0(0);
        }
        v18 = v4 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            *(uint64_u *)(v4 + 488) = 0;
            sub_14055dec0(0);
        }
        v19 = v4 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            *(uint64_u *)(v4 + 520) = 0;
            sub_14055dec0(0);
        }
        v3 = v3 + 528;
    } while ((uint64_t)v1 * 528 != v3);
    a1->f0x4_32 = 0;
    return;
}
