#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14573f060.h"
#include "unsorted/140882080.h"
#include "unsorted/14193f3d0.h"
#include "unsorted/144f39a00.h"

void sub_14573f060(struct s_14573f060_0 *a1, void *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = v2 * 384;
        for (;;) {
            if (sub_144f3a220(*(uint32_u *)(a1->f0x8_64 + v4 + 256)) != (uint64_t)a2) break;
            sub_14193f6d0(a1, (uint32_t)v2);
            v5 = a1->f0x4_32;
            if (v5 <= (uint32_t)v2) {
                return;
            }
            v3 = v5;
        }
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    return;
}
