#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0a9a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"

void sub_145d0a9a0(struct s_145d0a9a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v7, v8, v9;
    void *v5, *v6;

    v1 = a1->f0x4_32;
    if (v1 == 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = a1->f0x8_64 + v3;
        v5 = *(ptr_u *)v4;
        v6 = *(ptr_u *)(v4 + 8);
        v7 = VCALL(v5, 9)(v5);
        if ((uint32_t)v7 != (uint32_t)VCALL(v6, 9)(v6)) goto continue_b5;
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_146df5b88 = v9;
        if (((uint32_t)v9 & 0x7fff) <= 0x3ffe) {
            *(ptr_u *)(a1->f0x8_64 + v3 + 8) = v5;
            *(ptr_u *)(a1->f0x8_64 + v3) = v6;
        }
    continue_b5:
        v2 = v2 + 1;
    } while (v1 - 1 != v2);
    return;
}
