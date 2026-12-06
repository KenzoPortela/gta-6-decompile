#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c15940.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/142b78a20.h"
#include "unsorted/143c24930.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c15940(struct s_143c15940_0 *a1)
{
    struct s_143c15940_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x81dae8386fd92b07;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c15940_32 *)a1->f0x0_64;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    local_38 = *(uint128_u *)v1;
    sub_143c24930(&local_38, v3, v2, &local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
