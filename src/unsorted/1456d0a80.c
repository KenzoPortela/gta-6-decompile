#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456d0a80.h"
#include "unsorted/14042cc40.h"
#include "unsorted/14068e210.h"
#include "unsorted/144fbd300.h"

void sub_1456d0a80(struct s_1456d0a80_0 *a1)
{
    uint64_t v1;

    v1 = sub_144fbd300(a1->f0x90_64, 0);
    a1->f0xf4_8 = (a1->f0xf4_8 & 0xef) | ((uint8_t)v1 << 4);
    sub_14068e210(a1, 0);
    a1->f0xf4_8 = a1->f0xf4_8 | 0x40;
    return;
}
