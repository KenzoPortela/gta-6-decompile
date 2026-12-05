#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e8b410.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143ea5930.h"
#include "unsorted/144d9dab0.h"

void sub_143e8b410(struct s_143e8b410_0 *a1)
{
    struct s_143e8b410_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_10;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7974a009b6ec32e0;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e8b410_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x8_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e8b410_32 *)a1->f0x0_64;
        }
    }
    sub_143ea5930(v1->f0x0_64, &local_10);
    sub_144d9dab0(&g_14aad44e0);
    return;
}
