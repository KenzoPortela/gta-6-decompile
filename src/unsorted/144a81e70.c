#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a81e70.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c0b430.h"
#include "unsorted/144ab4450.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a81e70(struct s_144a81e70_0 *a1)
{
    struct s_144a81e70_32 *v1;
    void *v2;
    uint64_t v3;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7f0389929c8724fe;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a81e70_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x20_64;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    v3 = sub_144ab4450(&local_38, &local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return sub_144d9dab0(&g_14aad44e0);
}
