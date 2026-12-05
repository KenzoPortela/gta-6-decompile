#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a84020.h"
#include "unsorted/141a344f0.h"
#include "unsorted/142a82f80.h"

void sub_142a84020(struct s_142a84020_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8;
    void *v2;
    uint64_t v6, v9;
    struct s_142a84020_32 *v7;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        sub_141a346c0(v7->f0x8_64);
        if (v4 == v3) {
            v8 = v3;
            goto continue_b16;
        }
        v8 = v4 + 1;
        for (;;) {
            if (v8 >= v3) {
                if (v8 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) goto continue_b16;
            v8 = v8 + 1;
        }
        v8 = v3;
    continue_b16:
        v9 = ((v8 & 0xf) << 4) + ((uint64_t)(v8 >> 4) * 272 + (uint64_t)v2);
        v7 = (struct s_142a84020_32 *)(v9 + 16);
        v4 = v8;
    } while (v9 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 272 + a1->f0x8_64);
    return;
}
