#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c18650.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141dc2ae0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c18650(struct s_143c18650_0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6c00d67ecab9054d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)v1;
    local_28 = *(uint128_u *)(v1 + 8);
    v3 = sub_141dc2ae0(v2, &local_28);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return sub_144d9dab0(&g_14aad44e0);
}
