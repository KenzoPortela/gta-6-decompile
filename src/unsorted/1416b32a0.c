#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416b32a0.h"
#include "unsorted/140e6db00.h"
#include "unsorted/141140fe0.h"
#include "unsorted/1416b3580.h"

int32_t sub_1416b32a0(struct s_1416b32a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;

    sub_1416b3580(a1);
    v1 = a1->f0x190_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (void *)a1 + v2;
            v4 = v3 + 416;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_140e72c60(v3 + 448);
            }
            v5 = v3 + 417;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_140e72c60(v3 + 528);
            }
            v6 = v3 + 418;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_140e72c60(v3 + 608);
            }
            v7 = v3 + 419;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_140e72c60(v3 + 688);
            }
            v8 = v3 + 420;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_140e72c60(v3 + 768);
            }
            v9 = v3 + 421;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_140e72c60(v3 + 848);
            }
            v10 = v3 + 422;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_140e72c60(v3 + 928);
            }
            v11 = v3 + 423;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_140e72c60(v3 + 1008);
            }
            v12 = v3 + 424;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_140e72c60(v3 + 1088);
            }
            v13 = v3 + 425;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_140e72c60(v3 + 1168);
            }
            v14 = v3 + 426;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_140e72c60(v3 + 1248);
            }
            v15 = v3 + 427;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_140e72c60(v3 + 1328);
            }
            v16 = v3 + 428;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_140e72c60(v3 + 1408);
            }
            v17 = v3 + 429;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_140e72c60(v3 + 1488);
            }
            v18 = v3 + 430;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_140e72c60(v3 + 1568);
            }
            v19 = v3 + 431;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_140e72c60(v3 + 1648);
            }
            v2 = v2 + 1296;
        } while ((uint64_t)v1 * 1296 != v2);
    }
    a1->f0x194_32 = 0;
    a1->f0x6b0_64 = 0;
    a1->f0x6bc_32 = 0xbf800000;
    a1->f0x6c8_32 = 0;
    a1->f0x6ce_8 = 1;
    return 0;
}
