#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c13780.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c1a100.h"
#include "unsorted/144c1fba0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144c13780(struct s_144c13780_0 *a1)
{
    struct s_144c13780_32 *v1;
    void *v2;
    uint32_t v3, v4;
    uint64_t v5;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xba017e7be1aa375;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c13780_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x20_64;
    v3 = v1->f0x18_32;
    v4 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v5 = sub_144c1fba0(&local_28, v4, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}
