#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e912e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c093a0.h"
#include "unsorted/143e95950.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143e912e0(struct s_143e912e0_0 *a1)
{
    struct s_143e912e0_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x2387008df9672c78;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e912e0_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    local_28 = *(uint128_u *)((void *)v1 + 8);
    sub_143e95950(v1->f0x0_32, &local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
