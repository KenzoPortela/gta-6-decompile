#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fcdb40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145966b90.h"

void sub_142fcdb40(uint64_t a1, struct s_142fcdb40_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a2->f0x1a2_16 != 0) {
        v1 = a2->f0x198_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145966b90((void *)a2 + 168);
    v2 = a2->f0xb0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0xb0_64 = 0;
    sub_145966b90((void *)a2 + 152);
    v3 = a2->f0xa0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0xa0_64 = 0;
    return;
}
