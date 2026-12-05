#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458542c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400637d0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/14050cc30.h"
#include "unsorted/141b37c00.h"
#include "unsorted/144717130.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f1fce0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/1452dfc40.h"
#include "unsorted/1452e3a20.h"
#include "unsorted/145478af0.h"
#include "unsorted/1454d6430.h"
#include "unsorted/145854460.h"

void sub_1458542c0(struct class_146669180 *a1)
{
    struct s_1458542c0_32 *v1;
    uint64_t v2, v9, v10, v18;
    struct s_1452dfc40_1 *v3;
    uint32_t v4, v6, v7, v8, v11, v13, v14, v15;
    struct s_1458542c0_34 *v5;
    struct s_1458542c0_35 *v12;
    void *v16, *v17;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1458542c0_32 *)a1->f0x20_64;
    }
    a1->f0x1e4_32 = 0xffffffff;
    sub_141b37fb0(a1, 2);
    sub_145854460(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
    v2 = sub_144f3aef0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != 0) {
        sub_145478af0(((void *)(v2 + 16)), 211, *(uint32_u *)&g_14abbef40);
    }
    v3 = (struct s_1452dfc40_1 *)a1->f0x130_64;
    if (v3 == NULL) {
        if (v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 114) {
            v4 = a1->f0x1cc_32;
            if (v4 == 0x1ffff) {
                sub_144ecf9b0(); return;
            }
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((v4 ^ v7) > 0x1ffff || (v8 = v5->f0x30_32, (v7 & v8) != v8)) {
                sub_144ecf9b0(); return;
            }
            v9 = v5->f0x0_64;
            if (v9 == 0) {
                sub_144ecf9b0(); return;
            }
            v10 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)v1))->vf67(0)));
            if (v10 == v9 + v6 * v5->f0x8_32) {
                sub_144ecf9b0(); return;
            }
        }
        v11 = a1->f0x1cc_32;
        if (v11 == 0x1ffff) {
            sub_144ecf9b0(); return;
        }
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((v11 ^ v14) > 0x1ffff || (v15 = v12->f0x30_32, (v14 & v15) != v15)) {
            sub_144ecf9b0(); return;
        }
        v16 = (void *)v12->f0x0_64;
        if (v16 == NULL) {
            sub_144ecf9b0(); return;
        }
        v17 = ((char *)(v16)) + v13 * v12->f0x8_32;
        v18 = sub_144f1fce0(*(uint16_u *)(((char *)(v17)) + 76), 0);
        v3 = (struct s_1452dfc40_1 *)sub_1447194e0(a1, ((struct s_140090fb0_0 *)(v17)), (uint32_t)v18);
        if (v3 == NULL) {
            sub_144ecf9b0(); return;
        }
    } else {
        sub_1454d6430(((char *)((void *)a1)) + 304, 0);
    }
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), v3, 0);
    sub_144ecf9b0(); return;
}
