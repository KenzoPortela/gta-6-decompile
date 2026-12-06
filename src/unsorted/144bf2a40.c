#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bf2a40.h"
#include "unsorted/140004b40.h"
#include "unsorted/140c91500.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145e8ffb0.h"

uint64_t sub_144bf2a40(struct s_144bf2a40_0 *a1)
{
    struct s_144bf2a40_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbd6eff58febcbe8e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf2a40_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_145e8ffb0(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
