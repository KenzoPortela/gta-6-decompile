#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ad6140.h"
#include "unsorted/140fcf6b0.h"
#include "unsorted/141d31260.h"
#include "unsorted/142bb2200.h"
#include "unsorted/1454f11f0.h"
#include "unsorted/145728250.h"

void sub_145ad6140(struct s_1454f11f0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_141d31260_0 *v4;

    v1 = *(uint32_u *)&g_147bdd69c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147bdd6a0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        sub_141d31260(v4, a1);
        if ((uint64_t)v4 != sub_145ad6200()) goto continue_b5;
        if (*(uint64_u *)&g_147bdd700 == 0) {
            *(ptr_u *)&g_147bdd6f8 = v4;
            *(uint64_u *)&g_147bdd700 = sub_145ad61c0(v4);
        }
    continue_b5:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}

uint64_t sub_145ad61c0(struct s_145ad61e0_0 *a1)
{
    return sub_145ad61e0(a1) - (uint64_t)a1;
}

void *sub_145ad61e0(struct s_145ad61e0_0 *a1)
{
    struct s_145ad61e0_32 *v1;

    v1 = *(ptr_u *)((void *)a1 + ((uint64_t)(a1->f0x14_32 - 1) << 3) + 40);
    return (void *)v1 + *(uint16_u *)(v1->f0x8_64 + 112) + 16;
}

uint64_t sub_145ad6200(void)
{
    uint32_t v1, v3, v5, v6;
    void *v2, *v4;
    uint64_t v7;

    v1 = *(uint32_u *)(*(uint64_u *)&g_147bdd678 + ((0xb713fce6 % (uint64_t)*(uint32_u *)&g_147bdd680) << 2));
    if (v1 == -1) {
        return sub_145728250(&g_147bdd5e8, 0x3fffff);
    }
    v2 = *(ptr_u *)&g_147bdd668;
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == 0xb713fce6) break;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == -1) {
            return sub_145728250(&g_147bdd5e8, 0x3fffff);
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 4);
    if (v6 == -1) {
        v7 = 0x3fffff;
    } else {
        v7 = ((*(uint32_u *)&g_147bdd5f4 & 0x3f) << 22) | (v6 & 0x3fffff);
    }
    return sub_145728250(&g_147bdd5e8, v7);
}
