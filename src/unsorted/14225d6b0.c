#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14225d6b0.h"
#include "unsorted/140cab0f0.h"
#include "unsorted/14225d7b0.h"
#include "unsorted/144034c40.h"

void sub_14225d6b0(struct s_14225d6b0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 208;
    v7 = (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf) * 12;
    if (v7 == v6) {
        sub_14225d7b0(a1); return;
    }
    v8 = v7 + 16;
    do {
        sub_144036260(v2 + 4 + v8);
        if (v4 == v3) {
            v9 = v3;
            goto continue_b16;
        }
        v9 = v4 + 1;
        for (;;) {
            if (v9 >= v3) {
                if (v9 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v9 >> 4) * 208 + (v9 & 0xf)))) goto continue_b16;
            v9 = v9 + 1;
        }
        v9 = v3;
    continue_b16:
        v8 = (uint64_t)(v9 >> 4) * 208 + (v9 & 0xf) * 12 + 16;
        v4 = v9;
    } while (v8 != v6 + 16);
    sub_14225d7b0(a1); return;
}
