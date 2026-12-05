#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f00d20.h"
#include "unsorted/140096e60.h"

void sub_145f00d20(struct s_145f00d20_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    v3 = a1->f0xc0_64 + ((uint64_t)(v2 >> 5) << 2);
    *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
    return;
}
