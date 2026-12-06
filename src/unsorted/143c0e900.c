#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c0e900.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c2bd10.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c0e900(struct s_143c0e900_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xec5da52c7c6e45bc;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(v1 + 24);
    local_38 = *(uint128_u *)(v1 + 8);
    v2 = sub_143c2bd10(*(uint32_u *)v1, &local_38, &local_28, __noarg);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
