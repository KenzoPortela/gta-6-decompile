#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14293f9b0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140037f30.h"

void sub_14293f9b0(struct s_14293f9b0_0 *a1, struct s_14293f9b0_1 *a2)
{
    void *v1;
    uint32_t v2, v3, v4, v12;
    uint64_t v5, v8, v9, v10, v11, v13;
    struct s_14293f9b0_32 *v6;
    uint16_t v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v5 == (uint64_t)v2 * 9) {
        return;
    }
    v6 = v1 + (v5 + 16);
    do {
        v7 = v6->f0x4_16;
        v8 = v6->f0x0_32;
        v9 = a2->f0x0_64;
        v10 = a2->f0x8_64;
        v11 = (uint32_t)v7 >> 8;
        if (v9 == 0) {
            ((fn_t)v10)(v8, v11, v7);
        } else {
            ((fn_t)v10)(v9, v8, v11, v7);
        }
        if (v3 == v2) {
            v12 = v2;
            goto continue_b19;
        }
        v12 = v3 + 1;
        for (;;) {
            if (v12 >= v2) {
                if (v12 == v2) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf)))) goto continue_b19;
            v12 = v12 + 1;
        }
        v12 = v2;
    continue_b19:
        v13 = (uint64_t)(v12 >> 4) * 144 + (uint64_t)v1 + ((uint64_t)(v12 & 0xf) << 3);
        v6 = (struct s_14293f9b0_32 *)(v13 + 16);
        v3 = v12;
    } while (v13 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 144 + a1->f0x8_64);
    return;
}
