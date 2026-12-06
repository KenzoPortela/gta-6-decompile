#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144501a30.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c04490.h"
#include "unsorted/1445168a0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144501a30(struct s_144501a30_0 *a1)
{
    struct s_144501a30_32 *v1;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7bd20023ef9828a2;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144501a30_32 *)a1->f0x0_64;
    sub_1445168a0(&local_28, v1->f0x0_32, v1->f0x8_32, v1->f0x10_32);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
