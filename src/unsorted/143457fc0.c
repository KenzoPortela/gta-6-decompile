#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143457fc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1403e4590.h"
#include "unsorted/140e4d0b0.h"
#include "unsorted/144d9dab0.h"

void sub_143457fc0(struct s_143457fc0_0 *a1)
{
    uint32_t v1, v2, v4, v5;
    uint64_t v3, v6, v7;

    v1 = a1->f0xb00_32;
    v2 = v1 & 0x3fffff;
    if (v2 <= 63) {
        v3 = (uint64_t)v2 * 24;
        if (*(uint32_u *)(g_1487617e0 + v3) == v1) {
            sub_140004b40(&g_14a9e7c30);
            *(uint128_u *)(g_1487617d8 + v3) = 0;
            sub_144d9dab0(&g_14a9e7c30);
        }
    }
    a1->f0xb00_32 = 0;
    v4 = a1->f0xb04_32;
    v5 = v4 & 0x3fffff;
    if (v5 <= 63) {
        v6 = (uint64_t)v5 * 24;
        if (*(uint32_u *)(g_148761de8 + v6) == v4) {
            sub_140004b40(&g_14a9e7c30);
            *(uint128_u *)(g_148761de0 + v6) = 0;
            sub_144d9dab0(&g_14a9e7c30);
        }
    }
    a1->f0xb04_32 = 0;
    v7 = sub_140e4d270(100, 300);
    a1->f0x7c0_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x7c4_32 = v7;
    a1->f0x7c8_8 = 1;
    a1->f0xa2e_8 = a1->f0xa2e_8 | 2;
    return;
}
