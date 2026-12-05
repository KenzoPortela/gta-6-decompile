#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b3e340.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/141a61c00.h"

uint128_t sub_145b3e340(struct s_141a61c00_1 *a1, struct s_145b3e380_1 *a2)
{
    struct s_145b3e340_32 *v1;
    uint128_t v2;

    v1 = (struct s_145b3e340_32 *)((void * (*)(FD_ANYARGS))sub_141a61c00)(*(uint64_u *)&g_14ab56e30, a1,   &v2);
    if (v1 == NULL) {
        return v2;
    }
    return sub_145b3e380(v1->f0x20_64, a2);
}

double sub_145b3e380(struct s_145b3e380_0 *a1, struct s_145b3e380_1 *a2)
{
    uint64_t v1;

    a1->f0x188_64 = a2->f0x0_64;
    a1->f0x1a0_64 = a2->f0x18_64;
    a1->f0x1b8_64 = a2->f0x30_64;
    a1->f0x1d0_64 = a2->f0x48_64;
    a1->f0x1e8_64 = a2->f0x60_64;
    v1 = a2->f0x78_64;
    a1->f0x200_64 = v1;
    return as_f64(v1);
}
