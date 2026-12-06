#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a95b60.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144a9a220.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a95b60(struct s_144a95b60_0 *a1)
{
    void *v1;
    v256_t v2, v3;
    uint128_t local_88;
    uint8_t local_78[96];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3e6435adf303ec14;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    v2 = *(v256_u *)(v1 + 16);
    v3 = *(v256_u *)(v1 + 48);
    *(v256_u *)&local_78[64] = *(v256_u *)(v1 + 80);
    *(v256_u *)&local_78[32] = v3;
    *(v256_u *)local_78 = v2;
    local_88 = *(uint128_u *)v1;
    sub_144a9a220(&local_88, local_78);
    return sub_144d9dab0(&g_14aad44e0);
}
