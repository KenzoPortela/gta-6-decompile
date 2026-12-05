#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14334ec60.h"
#include "unsorted/144d9a260.h"

void sub_14334ec60(struct s_14334ec60_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        if (a1->f0x22_16 != 0) {
            v2 = a1->f0x18_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    do {
        v4 = *(uint64_u *)(a1->f0x18_64 + v3 + 8);
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v3 = v3 + 16;
    } while ((uint32_t)v1 << 4 != v3);
    if (a1->f0x22_16 != 0) {
        v2 = a1->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
