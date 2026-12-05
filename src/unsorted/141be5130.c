#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141be5130.h"
#include "unsorted/140001000.h"
#include "unsorted/1400552e0.h"
#include "unsorted/14042c020.h"
#include "unsorted/144e7dec0.h"
#include "unsorted/144fd45b0.h"

uint64_t sub_141be5130(struct s_141be5130_0 *a1)
{
    uint8_t v1;
    struct s_141be5130_32 *v2;

    v1 = a1->f0x30_8;
    if (v1 == 2) {
        return sub_144fd45c0(a1);
    }
    if (v1 == 3) {
        v2 = *(ptr_u *)&g_14ab5cdf8;
        return sub_144fd4620(v2->f0xfa0_32, v2->f0xfa8_64, a1);
    }
    if (v1 != 4) {
        return 0;
    }
    return sub_144e7dec0(a1);
}
