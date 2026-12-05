#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145515410.h"
#include "unsorted/140007980.h"

void sub_145515410(struct s_145515410_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    bool v5;

    v1 = ((uint64_t)a2 - a1->f0x0_64) / a1->f0x8_32;
    v2 = a1->f0x28_64 + (v1 >> 3);
    *(uint8_t *)v2 = *(uint8_t *)v2 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v1 & 7));
    v3 = a1->f0x20_64;
    a1->f0x10_32 = a1->f0x10_32 - 1;
    for (;;) {
        *(uint32_u *)(a1->f0x0_64 + a1->f0x8_32 * v1) = v3;
        v4 = a1->f0x20_64;
        v5 = v3 == v4;
        a1->f0x20_64 = v5 ? ((v3 & 0xffffffff00000000) | v1) + 0x100000000 : v4;
        if (v3 != v4) {
            v3 = v5 ? v3 : v4;
        } else {
            break;
        }
    }
    return;
}
