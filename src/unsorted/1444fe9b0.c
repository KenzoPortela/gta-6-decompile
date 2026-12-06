#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444fe9b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/142b78a20.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145bef220.h"

uint64_t sub_1444fe9b0(struct s_1444fe9b0_0 *a1)
{
    struct s_1444fe9b0_32 *v1;
    uint32_t v2;
    bool v3;
    uint64_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x521cc3260fdcb250;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444fe9b0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x18_32 != 0;
    local_28 = *(uint128_u *)v1;
    v4 = sub_145bef220(&local_28, v2, v3);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}
