#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b68200.h"
#include "unsorted/140001000.h"
#include "unsorted/14006afe0.h"
#include "unsorted/1430196b0.h"

void sub_141b68200(struct s_141b68200_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_141b68200_32 *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        sub_141b68260((void *)a1 + 16, a2); return;
    }
    v2 = (struct s_141b68200_32 *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1;
    for (;;) {
        if (v2->f0x0_32 == (uint32_t)a2) {
            sub_1430198c0(v2, a2);
        }
        a2 = (uint32_t)a2;
        if (v3 == 28) break;
        v2 = (void *)v2 + 28;
        v3 = v3 - 28;
    }
    sub_141b68260((void *)a1 + 16, a2); return;
}

void sub_141b68260(struct s_141b68260_0 *a1, uint32_t a2)
{
    uint32_t v1, v8, v10, v11;
    void *v2, *v4, *v7;
    uint64_t v3, v5, v6, v9;

    v1 = a1->f0x54_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x58_64;
    v3 = (uint64_t)v1 << 2;
    v4 = v2 + v3;
    v5 = 0;
    for (;;) {
        if (*(uint32_u *)(v2 + v5) == a2) break;
        v5 = v5 + 4;
        if (v3 == v5) {
            return;
        }
    }
    v6 = 0;
    for (;;) {
        v7 = v2 + v6;
        if (*(uint32_u *)v7 == a2) break;
        v6 = v6 + 4;
        if (v3 == v6) {
            return;
        }
    }
    if (v3 - 4 == v6) {
        v8 = v1;
    } else {
        v9 = v6 + 4;
        do {
            v10 = *(uint32_u *)(v2 + v9);
            if (v10 != a2) {
                *(uint32_u *)v7 = v10;
                v7 = v7 + 4;
            }
            v9 = v9 + 4;
        } while (v3 != v9);
        v8 = a1->f0x54_32;
    }
    if (v7 != v4) {
        memmove(v7, v4, (v8 - (uint64_t)v1) << 2);
        v11 = a1->f0x54_32 - (uint32_t)(((uint64_t)v4 - (uint64_t)v7) >> 2);
        a1->f0x54_32 = v11;
        v8 = v11;
    }
    if (v8 == 0) {
        a1->f0x48_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}
