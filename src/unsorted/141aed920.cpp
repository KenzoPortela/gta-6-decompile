#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aed920.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140439b40.h"
#include "unsorted/140c3b8f0.h"
#include "unsorted/14196f010.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a20.h"
#include "unsorted/1454d6430.h"

void sub_141aed920(struct s_141aed920_0 *a1)
{
    struct s_141aed920_32 *v1, *v10;
    uint16_t v2, v5, v12;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    void *v6, *v8;
    uint64_t v7, v13, v14;
    struct s_1450cb0e0_0 *v9;
    struct s_141aed920_33 *v11;

    if ((a1->f0xc6_8 & 2) == 0) {
        sub_14196f0e0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x130_64);
        v1 = (struct s_141aed920_32 *)a1->f0x170_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
            sub_1454d6430(((char *)((void *)a1)) + 368, 0);
        }
    }
    v2 = a1->f0x1de_16;
    if (v2 < 2048) {
        sub_140c3b8f0(v2);
        a1->f0x1de_16 = 0xffff;
    }
    v3 = (struct s_1450cb0e0_0 *)a1->f0x240_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 576);
    }
    a1->f0x240_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)a1->f0x1e8_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)a1)) + 488);
    }
    a1->f0x1e8_64 = 0;
    v5 = a1->f0x1d2_16;
    if (v5 != 0) {
        v6 = (void *)a1->f0x1c8_64;
        v7 = 0;
        do {
            v8 = ((char *)(v6)) + v7;
            VCALL(v8, 0)(v8, 0);
            v7 = v7 + 688;
        } while ((uint64_t)v5 * 688 != v7);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    v9 = (struct s_1450cb0e0_0 *)a1->f0x178_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, ((char *)((void *)a1)) + 376);
    }
    a1->f0x178_64 = 0;
    v10 = (struct s_141aed920_32 *)a1->f0x170_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, ((char *)((void *)a1)) + 368);
    }
    a1->f0x170_64 = 0;
    a1->f0x138_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x150_64 != 0) {
        v11 = (struct s_141aed920_33 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 312)));
        if (v11 != NULL) {
            v12 = a1->f0x148_16;
            if (v12 != 0) {
                v13 = 0;
                do {
                    sub_1453b5fd0(v11->f0x1790_32, ((void *)(v11->f0x1798_64)), *(uint32_u *)(a1->f0x140_64 + (v13 << 2)), a1->f0x150_64);
                    v13 = v13 + 1;
                } while (v12 != v13);
            }
        }
    }
    a1->f0x148_16 = 0;
    a1->f0x158_64 = 0;
    a1->f0x138_64 = (uint64_t)&g_146187b70;
    if (a1->f0x14a_16 != 0) {
        v14 = a1->f0x140_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
