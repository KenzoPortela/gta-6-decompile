#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bf0b50.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c093a0.h"
#include "unsorted/144c10590.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144bf0b50(struct s_144bf0b50_0 *a1)
{
    struct s_144bf0b50_32 *v1;
    uint32_t v2, v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbbc6a9186a260b43;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf0b50_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x0_32;
    local_28 = *(uint128_u *)((void *)v1 + 8);
    sub_144c10590(v3, &local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
