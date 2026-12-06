#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c14c80.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400906e0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c25ec0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c14c80(struct s_143c14c80_0 *a1)
{
    struct s_143c14c80_32 *v1;
    bool v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xac03f3022ba44764;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c14c80_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32 != 0;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    local_38 = *(uint128_u *)((void *)v1 + 16);
    local_48 = *(uint128_u *)v1;
    sub_143c25ec0(&local_48, &local_38, &local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
