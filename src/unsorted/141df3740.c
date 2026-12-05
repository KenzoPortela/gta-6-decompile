#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141df3740.h"
#include "unsorted/14000dce0.h"

void sub_141df3740(struct s_141df3740_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3, *v6;
    int32_t v5;
    uint32_t v7;

    if (a2 <= 34) {
        v1 = (uint32_t)(34 - a2);
        do {
            v2 = v1 << 3;
            v3 = (void *)a1 + v2;
            v4 = (uint64_t)a1 + ((uint64_t)(uint32_t)a2 << 3) + 6 + v2;
            *(uint32_u *)(v4 - 6) = *(uint32_u *)v3;
            *(uint16_u *)(v4 - 2) = *(uint16_u *)(v3 + 4);
            *(uint8_t *)v4 = *(uint8_t *)(v3 + 6);
            v1 = v1 - 1;
        } while (v1 != -1);
    }
    v5 = 0;
    do {
        v6 = (void *)a1 + ((int64_t)v5 << 3);
        *(uint32_u *)v6 = 0xffffffff;
        *(uint16_u *)(v6 + 4) = 0xffff;
        *(uint8_t *)(v6 + 6) = 0;
        v7 = v5 + 1;
        v5 = v7;
    } while (a2 != v5);
    a1->f0x11c_64 = 0;
    a1->f0x124_32 = 0x7f7fffff;
    a1->f0x12c_32 = 0xffffffff;
    return;
}
