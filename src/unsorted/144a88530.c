#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a88530.h"
#include "unsorted/140004b40.h"
#include "unsorted/14007a980.h"
#include "unsorted/1410ff6f0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144a7f600.h"
#include "unsorted/144aa90f0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a88530(struct s_144a88530_0 *a1)
{
    struct s_144a88530_32 *v1;
    struct s_1410ff7b0_0 *v2;
    uint64_t v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb242861c8f623782;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a88530_32 *)a1->f0x0_64;
    v2 = (struct s_1410ff7b0_0 *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    v3 = sub_144aa90f0(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return sub_144d9dab0(&g_14aad44e0);
}
