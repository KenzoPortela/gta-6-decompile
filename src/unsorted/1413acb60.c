#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413acb60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401614a0.h"
#include "unsorted/140c38de0.h"
#include "unsorted/1413acce0.h"
#include "unsorted/1413acdc0.h"
#include "unsorted/144d9dab0.h"

int8_t sub_1413acb60(void)
{
    sub_1413acb70();
    return 1;
}

void sub_1413acb70(void)
{
    uint32_t v1;
    struct s_1413acb70_32 *v2;
    uint64_t v3;

    sub_140c38e90();
    sub_140004b40(&g_149265330);
    v1 = *(uint32_u *)&g_149254a64;
    if (v1 == 0) {
        sub_144d9dab0(&g_149265330); return;
    }
    v2 = (struct s_1413acb70_32 *)&g_149254a68;
    v3 = (uint64_t)v1 * 2824;
    do {
        if (v2->f0x0_16 != 0) {
            sub_1413acbe0(v2);
        }
        v2 = (void *)v2 + 2824;
        v3 = v3 - 2824;
    } while (v3 != 0);
    sub_144d9dab0(&g_149265330); return;
}

void sub_1413acbe0(struct s_1413acbe0_0 *a1)
{
    uint32_t v1, v4, v7, v8;
    uint64_t v2, v5;
    void *v3, *v9, *v10;
    struct s_1413acbe0_32 *v6;

    if (a1->f0xb04_8 != 1 || a1->f0xb05_8 != 0) {
        return;
    }
    v1 = a1->f0x84_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)a1 + v2;
        v4 = *(uint32_u *)(v3 + 152);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b6;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b6;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b6;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b6;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL || *(uint8_t *)(v3 + 184) != 1) goto continue_b6;
        v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
        if (*(uint8_t *)(v3 + 185) != 1) {
            sub_1413acdc0(v10, *(uint32_u *)(v3 + 180));
        } else {
            sub_1413acce0(v10, *(uint8_t *)(v3 + 186));
        }
    continue_b6:
        v2 = v2 + 56;
    } while ((uint64_t)v1 * 56 != v2);
    return;
}
