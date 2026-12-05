#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c08ff0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c31580.h"
#include "unsorted/144d9dab0.h"

void sub_143c08ff0(struct s_143c08ff0_0 *a1)
{
    uint128_t v1;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9ddc7d7b92a7e980;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_143c31580)(&local_28,   &v1);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    sub_144d9dab0(&g_14aad44e0); return;
}
