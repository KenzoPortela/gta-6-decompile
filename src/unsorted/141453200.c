#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141453200.h"
#include "unsorted/141453290.h"
#include "unsorted/143507f80.h"

void sub_141453200(struct s_141453200_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v5;
    void *v2, *v4;

    v1 = a1->f0x7358_32 + 1;
    a1->f0x7358_32 = v1;
    if (v1 >= a1->f0x2b4_32) {
        return;
    }
    v2 = (void *)a1 + 120;
    v3 = v1;
    do {
        v4 = (void *)(a1->f0x2c0_64 + (uint64_t)v3 * 96);
        if (*(uint64_u *)(v4 + 32) == 0) {
            sub_143510550(a1, v2, a2, v4);
        } else {
            sub_141453290(a1, v2, a2, v4);
        }
        v5 = a1->f0x7358_32 + 1;
        a1->f0x7358_32 = v5;
        v3 = v5;
    } while (v3 < a1->f0x2b4_32);
    return;
}
