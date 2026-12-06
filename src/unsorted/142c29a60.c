#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c29a60.h"
#include "unsorted/14000cce0.h"
#include "unsorted/144d9a260.h"

void sub_142c29a60(uint64_t a1, struct s_142c29a70_0 *a2)
{
    sub_142c29a70(a2); return;
}

void sub_142c29a70(struct s_142c29a70_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(a1->f0x10_64 + (v2 << 3));
            if (v4 != 0) {
                sub_144d9c130(v4, 12);
                v3 = a1->f0xc_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    a1->f0xc_32 = 0;
    v5 = a1->f0x10_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
