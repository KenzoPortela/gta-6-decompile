#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142032840.h"
#include "unsorted/144e30830.h"

void sub_142032840(struct s_142032840_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = v1 << 2;
        a1->f0x80_32 = v2;
        a1->f0x78_64 = sub_144e319c0(v2, 3, 1);
    }
    return;
}
