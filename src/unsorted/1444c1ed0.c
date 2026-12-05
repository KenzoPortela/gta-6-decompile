#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444c1ed0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/141b8fa10.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

void sub_1444c1ed0(struct s_1444c1ed0_0 *a1)
{
    struct s_1444c1ed0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;
    uint64_t local_10;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x14ee85dcabfb012e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c1ed0_32 *)a1->f0x0_64;
    v2 = v1->f0x8_32;
    v3 = v1->f0x0_64;
    v4 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (((v4 + 0x1fffff >= v3) & (v4 <= v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_10 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = local_10;
        }
    }
    sub_141b91ca0(v3, v2);
    sub_144d9dab0(&g_14aad44e0);
    return;
}
