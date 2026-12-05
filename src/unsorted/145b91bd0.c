#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b91bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/1401774e0.h"
#include "unsorted/141da5b00.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/145406060.h"

void sub_145b91bd0(struct s_145b91bd0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    struct s_145b91bd0_32 *v1;
    struct s_145b91bd0_33 *v2;
    uint32_t v3;
    struct s_145b91bd0_34 *v4;
    uint128_t local_38;

    v1 = (struct s_145b91bd0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_145b91bd0_33 *)sub_145406060(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = a5;
        local_38 = *(uint128_t *)a2;
        sub_141da5b00(v2->f0x1bc_32, v2->f0x1c0_64, &local_38, a3, a4, v3);
        v1 = (struct s_145b91bd0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    v4 = (struct s_145b91bd0_34 *)sub_144e9dbe0(v1->f0x9c_32);
    if (v4 != NULL) {
        v4->f0x60_8 = v4->f0x60_8 | 0xc0;
    }
    return;
}
