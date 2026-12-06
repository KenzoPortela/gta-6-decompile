#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14445c5a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143cd67e0.h"
#include "unsorted/144488250.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_14445c5a0(struct s_14445c5a0_0 *a1)
{
    struct s_14445c5a0_32 *v1;
    bool v2;
    uint32_t v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf4f8302a9720ddc6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_14445c5a0_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32 != 0;
    v3 = v1->f0x18_32;
    local_28 = *(uint128_u *)((void *)v1 + 8);
    sub_144488250(v1->f0x0_32, &local_28, v3 != 0, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
