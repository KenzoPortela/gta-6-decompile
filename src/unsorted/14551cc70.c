#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14551cc70.h"
#include "unsorted/140007980.h"

void sub_14551cc70(struct s_14551cc70_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5, v6;
    bool v7;

    v1 = ((uint64_t)a2 - a1->f0x0_64) / a1->f0x8_32;
    v2 = a1->f0x20_64;
    v3 = ((*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v1 << 2)) & 0x7f000000) | v1) + 0x1000000;
    v4 = (v3 & 0x7f000000) != 0 ? v3 : (v1 & 0xffffff) | 0x1000000;
    a1->f0x10_32 = a1->f0x10_32 - 1;
    v5 = v4 & 0xffffff;
    for (;;) {
        *(uint32_u *)(a1->f0x28_64 + (v5 << 2)) = ((uint32_t)v2 & 0xffffff) | (v4 & 0x7f000000);
        v6 = a1->f0x20_64;
        v7 = v2 == v6;
        a1->f0x20_64 = v7 ? ((v2 & 0xffffffff00000000) | v5) + 0x100000000 : v6;
        if (v2 != v6) {
            v2 = v7 ? v2 : v6;
        } else {
            break;
        }
    }
    return;
}
