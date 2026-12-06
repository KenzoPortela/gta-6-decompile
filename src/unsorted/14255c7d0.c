#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14255c7d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140d83970.h"
#include "unsorted/1417862a0.h"
#include "unsorted/141f87b20.h"
#include "unsorted/141f87d50.h"
#include "unsorted/14255ad00.h"
#include "unsorted/14255c8d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/145310cd0.h"

void sub_14255c7d0(struct s_14255c7d0_0 *a1)
{
    uint64_t v1;
    struct s_1417862d0_0 *v2;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_14255ad10(a1, 0);
    sub_14255c870(a1);
    sub_141f87d50(a1);
    if (a1->f0x104_32 == 1) {
        sub_140d83a90((void *)a1 + 240);
    }
    v2 = (struct s_1417862d0_0 *)sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8));
    if (v2 != NULL) {
        sub_1417862a0(v2, 0, 1);
    }
    sub_141f87b20(a1);
    a1->f0x120_64 = 0;
    a1->f0x130_8 = 0;
    return;
}

void sub_14255c870(struct s_14255c870_0 *a1)
{
    struct s_14255c8d0_0 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_14255c8d0_0 *)a1->f0xe8_64;
    if (v1 != NULL) {
        v2 = (void *)a1 + 200;
        v3 = *(uint32_u *)(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)) + 156);
        v4 = sub_144d9f7c0(v3);
        sub_14255c8d0(v4 == 0 ? (uint64_t)v1 : v4 + 32, v2); return;
    }
    return;
}
