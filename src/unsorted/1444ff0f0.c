#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444ff0f0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140bec8d0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1445189e0.h"
#include "unsorted/144d9dab0.h"

void sub_1444ff0f0(struct s_1444ff0f0_0 *a1)
{
    struct s_1444ff0f0_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1bbad5b14554e7f0;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444ff0f0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    ((void (*)(FD_ANYARGS))sub_1445189e0)(&local_28, v2,   &v3);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v3;
    sub_144d9dab0(&g_14aad44e0); return;
}
