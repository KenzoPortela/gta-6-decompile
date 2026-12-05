#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412792b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140280e60.h"

uint128_t sub_1412792b0(struct s_1412792b0_0 *a1)
{
    uint128_t xmm0;
    uint128_t v1;

    if (a1->f0x2760_8 == 1) {
        v1 = *(uint64_u *)&g_14abbef40;
        xmm0 = v_shuffle32x4(v1, v1, 1, 0, 6, 7);
        a1->f0x2744_64 = xmm0;
    }
    a1->f0x2760_8 = 0;
    return xmm0;
}
