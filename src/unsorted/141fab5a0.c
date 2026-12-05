#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fab5a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140155dd0.h"
#include "unsorted/1427cbda0.h"
#include "unsorted/14512ab80.h"
#include "unsorted/145449de0.h"

struct s_141fab5a0_0 *sub_141fab5a0(struct s_141fab5a0_0 *a1, struct s_141fab5a0_1 *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v9;
    void *v3;
    uint16_t v4, v5;
    struct s_145449de0_1 *v7;
    struct s_145449de0_0 *v8;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = (void *)a1 + v2;
            v4 = *(uint16_u *)(v3 + 90);
            if (v4 != 0) {
                sub_140155dd0(*(uint64_u *)(v3 + 80), v4);
            }
            v5 = *(uint16_u *)(v3 + 66);
            if (v5 != 0) {
                sub_140155dd0(*(uint64_u *)(v3 + 56), v5);
            }
            sub_14512ab80((void *)a1 + 16 + v2);
            v2 = v2 + 88;
            if ((uint64_t)v1 * 88 == v2) break;
        }
    }
    a1->f0x4_32 = 0;
    v6 = a2->f0x4_32;
    if (v6 == 0) {
        return a1;
    }
    if (a1->f0x0_32 < v6) {
        a1->f0x0_32 = v6;
    }
    v7 = (void *)a2 + 8;
    v8 = (void *)a1 + 8;
    v9 = (uint64_t)v6 * 88;
    do {
        sub_145449de0(v8, v7);
        v7 = (void *)v7 + 88;
        v8 = (void *)v8 + 88;
        v9 = v9 - 88;
    } while (v9 != 0);
    a1->f0x4_32 = v6;
    return a1;
}
