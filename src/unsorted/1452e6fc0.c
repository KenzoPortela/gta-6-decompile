#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452e6fc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140512b00.h"

int8_t sub_1452e6fc0(struct s_1452e6fc0_0 *a1, void *a2)
{
    int32_t v1;
    struct s_1452e6fc0_32 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    void *v6;

    v1 = a1->f0x300_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    if (a1->f0x0_32 == v4) {
        return 1;
    }
    v5 = 0;
    v6 = (void *)a1 + 12;
    for (;;) {
        if ((uint64_t)((int64_t)v1 - 1) == v5) {
            v5 = v1;
            break;
        }
        v5 = v5 + 1;
        if (*(uint32_u *)v6 == v4) break;
        v6 = v6 + 12;
    }
    return v5 < (uint64_t)v1;
}
