#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ab47e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14006e840.h"
#include "unsorted/141a3e440.h"

void sub_141ab47e0(struct s_141ab47e0_0 *a1, void *a2, struct s_141ab4820_2 *a3)
{
    uint64_t v1;

    if (a1->f0x4_32 != 0) {
        v1 = 0;
        do {
            sub_141ab4820(*(uint64_u *)((void *)a1 + (v1 << 3) + 8), a2, a3);
            v1 = v1 + 1;
        } while (v1 < a1->f0x4_32);
    }
    return;
}

void sub_141ab4820(struct s_141ab4820_0 *a1, void *a2, struct s_141ab4820_2 *a3)
{
    struct s_141ab4820_2 *v1;
    uint32_t v2, v3, v4;
    uint8_t local_20[8];

    if (a3 != NULL) {
        if (a1->f0x50_64 != (uint64_t)a3) {
            a3->f0x10_32 = a3->f0x10_32 + 1;
            v1 = (struct s_141ab4820_2 *)a1->f0x50_64;
            if (v1 != NULL) {
                v2 = v1->f0x10_32;
                v1->f0x10_32 = v2 - 1;
                if (v2 == 1) {
                    VCALL(v1, 0)(v1, 1);
                }
            }
            a1->f0x50_64 = (uint64_t)a3;
        }
    }
    v3 = a1->f0x0_32;
    if ((uint8_t)VCALL(a2, 81)(a2)   == 0) {
        v4 = 0xffffffff;
    } else {
        sub_14006e840(VCALL(a2, 21)(a2), local_20, v3);
        if (*(uint8_t *)local_20 == 0) {
            v4 = 0xffffffff;
        } else {
            v4 = *(uint32_u *)&local_20[4];
        }
    }
    a1->f0x38_32 = v4;
    return;
}
