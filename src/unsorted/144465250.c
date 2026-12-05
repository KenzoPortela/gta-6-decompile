#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144465250.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/14447b520.h"
#include "unsorted/144d9dab0.h"

void sub_144465250(struct s_144465250_0 *a1)
{
    struct s_144465250_32 *v1;
    uint64_t v2, v5, v6;
    struct s_14447b520_1 *v3;
    uint32_t v4;
    uint64_t local_10;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9b712eb409038d31;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144465250_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14447b520_1 *)v1->f0x8_64;
    v4 = v1->f0x10_32;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_10 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v1 = (struct s_144465250_32 *)a1->f0x0_64;
            v3 = (struct s_14447b520_1 *)local_10;
        }
    }
    sub_14447b520(v1->f0x0_64, v3, v4);
    sub_144d9dab0(&g_14aad44e0);
    return;
}
