#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a4ee70.h"
#include "unsorted/140007980.h"

void sub_141a4ee70(struct s_141a4ee70_0 *a1, void *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v6;
    bool v7;

    v1 = ((uint64_t)a2 - a1->f0x0_64) / a1->f0x8_32;
    v2 = ((*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v1 << 2)) & 0x1ff8000) | v1) + 0x8000;
    v3 = a1->f0x20_64;
    v4 = (v2 & 0x1ff8000) != 0 ? v2 : (uint32_t)(uint16_t)(v1 | 0x8000);
    a1->f0x10_32 = a1->f0x10_32 - 1;
    v5 = v4 & 0x7fff;
    for (;;) {
        *(uint32_u *)(a1->f0x28_64 + (v5 << 2)) = ((uint32_t)v3 & 0x7fff) | (v4 & 0x1ff8000);
        v6 = a1->f0x20_64;
        v7 = v3 == v6;
        a1->f0x20_64 = v7 ? ((v3 & 0xffffffff00000000) | v5) + 0x100000000 : v6;
        if (v3 != v6) {
            v3 = v7 ? v3 : v6;
        } else {
            break;
        }
    }
    return;
}
