#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bf62c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1407ba630.h"
#include "unsorted/1414a1c90.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144c06090.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144bf62c0(struct s_144bf62c0_0 *a1)
{
    struct s_1414a1c90_0 *v1;
    uint64_t v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x86dcf03d57f755e2;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)(a1->f0x0_64 + 16);
    v1 = (struct s_1414a1c90_0 *)sub_1407ba630(&local_28);
    local_28 = *(uint128_u *)a1->f0x0_64;
    v2 = sub_144c06670(&local_28, v1);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
