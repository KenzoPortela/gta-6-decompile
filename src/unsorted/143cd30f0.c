#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cd30f0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c04490.h"
#include "unsorted/143ce1980.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143cd30f0(struct s_143cd30f0_0 *a1)
{
    struct s_143cd30f0_32 *v1;
    uint32_t v2;
    uint32_t local_1c;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb33e8ab4585e4033;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd30f0_32 *)a1->f0x0_64;
    sub_143ce1a00(&local_1c, v1->f0x0_32, v1->f0x8_32, v1->f0x10_32);
    v2 = local_1c;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v2;
    return sub_144d9dab0(&g_14aad44e0);
}
