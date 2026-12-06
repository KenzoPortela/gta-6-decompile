#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c163c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1438269a0.h"
#include "unsorted/144c1cad0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144c163c0(struct s_144c163c0_0 *a1)
{
    struct s_144c163c0_32 *v1;
    bool v2, v3;
    uint32_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x78cf3c612952d30f;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c163c0_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32 != 0;
    v3 = v1->f0x18_32 != 0;
    v4 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_144c1cad0(&local_28, v4 != 0, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
