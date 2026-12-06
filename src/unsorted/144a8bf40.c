#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a8bf40.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143e8a5d0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1457c19a0.h"

uint64_t sub_144a8bf40(struct s_144a8bf40_0 *a1)
{
    struct s_144a8bf40_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd7510256c5c1ae15;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a8bf40_32 *)a1->f0x0_64;
    v2 = sub_1457c19a0(v1->f0x0_32, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
