#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c132f0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144c20020.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144c132f0(struct s_144c132f0_0 *a1)
{
    struct s_144c132f0_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb6c9bc961ebc05dd;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c132f0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x28_32;
    v4 = v1->f0x18_64;
    local_38 = *(uint128_u *)v1;
    sub_144c20020(&local_28, &local_38, v2, v4, v3 != 0);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
