#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c5730.h"
#include "unsorted/1400aea90.h"
#include "unsorted/14015dbd0.h"

void sub_1458c5730(uint32_t a1, void *a2)
{
    sub_1458c5740(a1, a2); return;
}

void sub_1458c5740(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v8;
    uint64_t v4, v5, v6;
    struct s_1458c5740_32 *v7;

    v1 = a1 << 4;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    } else {
        v2 = 0;
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return;
    }
    v6 = v5 + 16;
    for (;;) {
        v7 = *(ptr_u *)(a2 + v6 + 8);
        if (v7->f0x28_32 != -1) {
            sub_1401600c0(v7);
        }
        if (v2 != v1) {
            v8 = v2 + 1;
            for (;;) {
                if (v8 >= v1) {
                    if (v8 == v1) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) goto L_b11;
                v8 = v8 + 1;
            }
            v8 = v1;
        } else {
            v8 = v1;
        }
    L_b11:
        v6 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4) + 16;
        if (v6 == v4 + 16) break;
        v2 = v8;
    }
    return;
}
