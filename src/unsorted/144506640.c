#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144506640.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/142b78a20.h"
#include "unsorted/1445127c0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144506640(struct s_144506640_0 *a1)
{
    struct s_144506640_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x4ec4a0c4edaf53c4;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144506640_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_1445127c0(&local_28, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
