#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ae1fa0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/144d9a260.h"

void sub_144ae1fa0(struct s_144ae1fa0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5, v6;
    struct s_144ae1fa0_32 *v4;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + v3);
            v4->f0x10_32 = v4->f0x10_32 | 2;
            VCALL(v4, 0)(v4, 1);
            v3 = v3 + 8;
            if ((uint32_t)v1 << 3 == v3) break;
        }
    }
    if (a1->f0x1a_16 != 0) {
        v5 = a1->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0xa_16 != 0) {
        v6 = a1->f0x0_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}
