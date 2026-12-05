#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440ed9e0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14078b1d0.h"
#include "unsorted/140e6db00.h"
#include "unsorted/1416a97f0.h"
#include "unsorted/141d6e750.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145324a90.h"

struct s_1440ed9e0_0 *class_1465a7410__vf0_off1(struct s_1440ed9e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v22, v28, v29, v30;
    uint32_t v3, v25, v26, v27;
    void *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;
    uint16_t v23;
    struct s_1440ed9e0_32 *v24;
    bool v31;

    sub_145324a90((void *)a1 + 1884);
    a1->f0x728_64 = (uint64_t)&g_1465a7d50;
    if (a1->f0x752_16 != 0) {
        v1 = a1->f0x748_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x742_16 != 0) {
        v2 = a1->f0x738_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a1->f0x190_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = (void *)a1 + v4;
            v6 = v5 + 416;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_140e72c60(v5 + 448);
            }
            v7 = v5 + 417;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_140e72c60(v5 + 528);
            }
            v8 = v5 + 418;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_140e72c60(v5 + 608);
            }
            v9 = v5 + 419;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_140e72c60(v5 + 688);
            }
            v10 = v5 + 420;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_140e72c60(v5 + 768);
            }
            v11 = v5 + 421;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_140e72c60(v5 + 848);
            }
            v12 = v5 + 422;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_140e72c60(v5 + 928);
            }
            v13 = v5 + 423;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_140e72c60(v5 + 1008);
            }
            v14 = v5 + 424;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_140e72c60(v5 + 1088);
            }
            v15 = v5 + 425;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_140e72c60(v5 + 1168);
            }
            v16 = v5 + 426;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_140e72c60(v5 + 1248);
            }
            v17 = v5 + 427;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_140e72c60(v5 + 1328);
            }
            v18 = v5 + 428;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_140e72c60(v5 + 1408);
            }
            v19 = v5 + 429;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_140e72c60(v5 + 1488);
            }
            v20 = v5 + 430;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_140e72c60(v5 + 1568);
            }
            v21 = v5 + 431;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_140e72c60(v5 + 1648);
            }
            v4 = v4 + 1296;
        } while ((uint64_t)v3 * 1296 != v4);
    }
    a1->f0x190_64 = 1;
    a1->f0x168_64 = 6;
    if (a1->f0x6a_16 != 0) {
        v22 = a1->f0x60_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    v23 = a1->f0x5a_16;
    if (v23 != 0) {
        sub_141d6e930(a1->f0x50_64, v23);
    }
    if (a2 == 0) {
        return a1;
    }
    v24 = *(ptr_u *)&g_1499aa8d8;
    v25 = ((uint64_t)a1 - v24->f0x0_64) / v24->f0x8_32;
    v26 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
    v27 = v26 < 0xfffe0000 ? v26 + 0x20000 : (v25 & 0x1ffff) | 0x20000;
    v28 = v24->f0x20_64;
    v24->f0x10_32 = v24->f0x10_32 - 1;
    v29 = v27 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v24->f0x28_64 + (v29 << 2)) = ((uint32_t)v28 & 0x1ffff) | (v27 & 0xfffe0000);
        v30 = v24->f0x20_64;
        v31 = v28 == v30;
        v24->f0x20_64 = v31 ? ((v28 & 0xffffffff00000000) | v29) + 0x100000000 : v30;
        if (v28 != v30) {
            v28 = v31 ? v28 : v30;
        } else {
            break;
        }
    }
    if (v24->f0x18_64 != 0) {
        sub_140189080(v24, a1);
    }
    return a1;
}
