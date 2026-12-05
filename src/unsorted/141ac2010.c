#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ac2010.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1409487d0.h"
#include "unsorted/141ac2060.h"

void sub_141ac2010(struct s_141ac2060_0 *a1, struct s_141ac2010_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_141ac2060(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 144 + a2->f0x0_64 + ((uint64_t)(v1 & 0xf) << 3);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
        *(uint32_u *)(v2 + 20) = 0xffffffff;
    }
    return;
}
