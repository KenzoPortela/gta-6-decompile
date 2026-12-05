#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422d2d80.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400607c0.h"
#include "unsorted/140d2ed10.h"
#include "unsorted/1440348e0.h"

void sub_1422d2d80(struct s_1422d2d80_0 *a1, struct s_1422d2d80_1 *a2)
{
    uint32_t v1, v3, v8;
    void *v2, *v4, *v9;
    uint64_t v5, v6, v7;

    v1 = a2->f0x94_32;
    sub_1440348e0(*(uint64_u *)&g_147bc7e50, v1);
    v2 = (void *)a1->f0x10_64;
    v3 = a1->f0xc_32;
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = (uint64_t)v3 << 2;
        v6 = 0;
        for (;;) {
            v4 = v2 + v6;
            if (*(uint32_u *)v4 == v1) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return;
            }
        }
        if (v5 - 4 != v6) {
            v7 = v6 + 4;
            do {
                v8 = *(uint32_u *)(v2 + v7);
                if (v8 != v1) {
                    *(uint32_u *)v4 = v8;
                    v4 = v4 + 4;
                }
                v7 = v7 + 4;
            } while (v5 != v7);
        }
    }
    v9 = v2 + ((uint64_t)v3 << 2);
    if (v4 == v9) {
        return;
    }
    memmove(v4, v9, (a1->f0xc_32 - (uint64_t)v3) << 2);
    a1->f0xc_32 = a1->f0xc_32 - (uint32_t)(((uint64_t)v9 - (uint64_t)v4) >> 2);
    return;
}
