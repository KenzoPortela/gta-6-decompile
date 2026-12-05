#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141abe7c0.h"
#include "unsorted/140432f60.h"

void sub_141abe7c0(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v8;
    uint64_t v4, v5, v6;
    void *v7;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) * 24;
    if (v5 == v4) {
        return;
    }
    v6 = v5 + 16;
    do {
        v7 = a2 + v6;
        sub_141abe8c0(*(uint32_u *)(v7 + 12), *(uint64_u *)(v7 + 16));
        if (v2 == v1) {
            v8 = v1;
            goto continue_b10;
        }
        v8 = v2 + 1;
        for (;;) {
            if (v8 >= v1) {
                if (v8 == v1) {
                    v8 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf)))) break;
            v8 = v8 + 1;
        }
    continue_b10:
        v6 = (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf) * 24 + 16;
        v2 = v8;
    } while (v6 != v4 + 16);
    return;
}

void sub_141abe8c0(uint32_t a1, struct s_141abe8c0_1 *a2)
{
    struct s_141abe8c0_1 *v1;

    if (a1 != 0) {
        v1 = a2;
        do {
            sub_140433170(v1);
            v1->f0x108_64 = 0;
            v1->f0x130_16 = 0;
            v1 = (void *)v1 + 312;
        } while ((uint64_t)v1 != (uint64_t)a1 * 312 + (uint64_t)a2);
    }
    return;
}
