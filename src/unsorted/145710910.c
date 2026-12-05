#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145710910.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/14020c490.h"
#include "unsorted/1412879b0.h"
#include "unsorted/142f75220.h"
#include "unsorted/142f77e70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_145710910(struct s_140213500_0 *a1)
{
    struct s_145710910_32 *v1;
    struct s_145710910_33 *v2;
    uint32_t v3;

    if ((uint8_t)sub_1412879b0(a1) == 0) {
        if ((uint8_t)sub_140213500(a1) == 0) {
            sub_140004b40(&g_147f02660);
            v1 = (struct s_145710910_32 *)sub_1457109a0();
            v2 = *(ptr_u *)&g_14abb6918;
            v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            v1->f0x0_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
            v1->f0x4_8 = (v1->f0x4_8 & 0xfc) | 2;
            v1->f0x8_32 = 8;
            sub_144d9dab0(&g_147f02660); return;
        }
    }
    return;
}

void *sub_1457109a0(void)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;

    v1 = *(uint32_u *)&g_149999bd4;
    if (v1 == *(uint32_u *)&g_149999bd0) {
        sub_145710a10((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_149999bd4;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_149999bd8;
    *(uint32_u *)&g_149999bd4 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 12;
    if (v3 != NULL) {
        *(uint32_u *)v4 = 0x1ffff;
        v5 = v4 + 4;
        *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfc;
        *(uint32_u *)(v4 + 8) = 0;
    }
    return v4;
}

void sub_145710a10(uint32_t a1)
{
    void *v1, *v4, *v6, *v7;
    uint64_t v2, v5;
    uint32_t v3;

    if (a1 < 2) {
        v1 = (void *)&g_149999be0;
    } else {
        v2 = a1;
        v1 = (void *)sub_144d9c140(4, (v2 << 2) + (v2 << 3));
    }
    v3 = *(uint32_u *)&g_149999bd4;
    v4 = *(ptr_u *)&g_149999bd8;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = v1 + v5;
            if (v6 != NULL) {
                v7 = v4 + v5;
                *(uint32_u *)v6 = *(uint32_u *)v7;
                *(uint64_u *)(v6 + 4) = *(uint64_u *)(v7 + 4);
            }
            v5 = v5 + 12;
        } while (((uint64_t)v3 << 2) + ((uint64_t)v3 << 3) != v5);
        v4 = *(ptr_u *)&g_149999bd8;
    }
    if (((v4 == NULL) | ((void *)v4 == &g_149999be0)) == 0) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_149999bd8 = v1;
    *(uint32_u *)&g_149999bd0 = a1;
    return;
}
