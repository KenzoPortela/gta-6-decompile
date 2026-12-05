#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c0f450.h"
#include "unsorted/140004b40.h"
#include "unsorted/14007a7f0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c2b040.h"
#include "unsorted/144d9dab0.h"

void sub_143c0f450(struct s_143c0f450_0 *a1)
{
    struct s_143c0f450_32 *v1;
    uint128_t v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf04157e0d2a0329;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c0f450_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    ((void (*)(FD_ANYARGS))sub_143c2b040)(&local_38, &local_28, v2,   &v3);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v3;
    sub_144d9dab0(&g_14aad44e0); return;
}
