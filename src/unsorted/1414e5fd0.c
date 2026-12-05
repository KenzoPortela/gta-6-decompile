#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414e5fd0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/140adf130.h"
#include "unsorted/140b6a680.h"
#include "unsorted/140d04520.h"
#include "unsorted/140d078b0.h"
#include "unsorted/1414e60d0.h"
#include "unsorted/1417f52d0.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/1445df7b0.h"

void sub_1414e5fd0(uint64_t a1, struct s_1414e5fd0_1 *a2, struct s_1414e5fd0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1414e5fd0_33 *v1;
    struct s_1414e5fd0_32 *v2;

    v1 = (struct s_1414e5fd0_33 *)a6;
    if (a2->f0xb8_8 != 0) {
        return;
    }
    v2 = (struct s_1414e5fd0_32 *)a3->f0x10_64;
    sub_1414e6000(v2->f0x40_64, v2->f0x88_64, v1->f0x10_64, v1->f0x30_32); return;
}

void sub_1414e6000(struct s_1414e6000_0 *a1, struct s_1414e6000_1 *a2, struct s_1414e6000_2 *a3, int32_t a4)
{
    uint64_t v1;
    void *v2;
    struct s_1414e60d0_0 *v3;
    struct s_1414e6000_33 *v4;
    uint32_t v5;
    uint8_t local_20[16];

    if (a3 == NULL) {
        sub_1417f52e0(local_20, 2007, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_20);
        v1 = (uint64_t)local_20;
    } else {
        if (a4 >= 0 && (int32_t)a2->f0xe0_32 > a4) {
            if (a3->f0x88_64 == 0) {
                return;
            }
            v2 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
            v3 = (struct s_1414e60d0_0 *)VCALL(v2, 5)(v2);
            sub_1414e60d0(v3 == NULL ? (uint64_t)v3 : (uint64_t)v3 - 72, a3->f0x88_64, (uint32_t)a4); return;
        }
        sub_1417f52e0(local_20, 2006, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1417f52d0(a1, local_20);
        v1 = (uint64_t)local_20;
    }
    v4 = *(ptr_u *)(v1 + 8);
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 != 1) {
        return;
    }
    sub_140d0a190(v4, __noarg);
    return;
}
