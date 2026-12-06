#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c180d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c21a20.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c180d0(struct s_143c180d0_0 *a1)
{
    struct s_143c180d0_32 *v1;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd96f281dfaf76c5;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c180d0_32 *)a1->f0x0_64;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    sub_143c21a20(v1->f0x0_32, v1->f0x8_32 != 0, &local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
