#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d1da40.h"
#include "unsorted/14087d240.h"
#include "unsorted/141e297a0.h"
#include "unsorted/144d9a260.h"

void sub_142d1da40(uint64_t a1, struct s_142d1da40_1 *a2)
{
    uint64_t v1, v2;

    a2->f0x1c_32 = 0;
    v1 = a2->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    sub_14087d240((void *)a2 + 8);
    v2 = a2->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x10_64 = 0;
    return;
}
