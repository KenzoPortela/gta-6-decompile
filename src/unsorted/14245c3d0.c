#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14245c3d0.h"

void sub_14245c3d0(struct s_14245c3d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    void *v5, *v6;

    v1 = a1->f0x2a4_32;
    v2 = a1->f0x2a8_64;
    v3 = (v1 << 3) + (v1 << 4);
    for (;;) {
        v4 = v3 - 24;
        if (v3 == 0) break;
        if (*(uint32_u *)(v2 + v3 - 12) == a2) {
            v5 = (void *)(v4 + v2);
            v6 = v5 + 24;
            memmove(v5, v6, v2 + v1 * 24 - (uint64_t)v6);
            a1->f0x2a4_32 = a1->f0x2a4_32 - 1;
            break;
        }
        v3 = v4;
    }
    return;
}
