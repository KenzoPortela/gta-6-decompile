#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bc8c80.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144bed600.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144bc8c80(struct s_144bc8c80_0 *a1)
{
    struct s_144bc8c80_32 *v1;
    uint8_t local_38[12];
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa43bf4ba172830da;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bc8c80_32 *)a1->f0x0_64;
    *(uint32_u *)&local_38[8] = v1->f0x8_32;
    *(uint64_u *)local_38 = v1->f0x0_64;
    sub_144bedb60(&local_28, local_38);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
