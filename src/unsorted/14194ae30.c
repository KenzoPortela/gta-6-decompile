#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14194ae30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400708e0.h"
#include "unsorted/1401807d0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140324ec0.h"
#include "unsorted/140629aa0.h"
#include "unsorted/140b17100.h"
#include "unsorted/140be0660.h"
#include "unsorted/140c3c430.h"
#include "unsorted/140cea900.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/141233b40.h"
#include "unsorted/14133da40.h"
#include "unsorted/1413455a0.h"
#include "unsorted/14194b0a0.h"
#include "unsorted/141af1820.h"
#include "unsorted/142fb0350.h"
#include "unsorted/14501e9e0.h"

void sub_14194ae30(struct s_14194ae30_0 *a1)
{
    struct s_14020f260_0 *v1, *v2;
    uint64_t v3, v5, v10, v12, v13, v15, v18;
    uint32_t v4, v8, v19;
    struct s_1411e2dc0_2 *v6;
    struct s_14194ae30_32 *v7;
    struct s_14501e9e0_0 *v9;
    struct s_140c3c670_0 *v11;
    struct s_140c3c670_0 *v14;
    struct s_14194ae30_33 *v16, *v17;

    if (a1->f0x864_32 != 0) {
        v1 = (void *)a1 + 2152;
        v2 = v1;
        v3 = 0;
        do {
            sub_14020f260(v2);
            v4 = a1->f0x864_32;
            v3 = v3 + 1;
            v2 = (void *)v2 + 8;
        } while (v3 < v4);
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 3;
            do {
                sub_14020f230(v1);
                v1 = (void *)v1 + 8;
                v5 = v5 - 8;
            } while (v5 != 0);
        }
    }
    a1->f0x860_64 = 3;
    sub_14194b120((void *)a1 + 2176);
    sub_14194b0d0((void *)a1 + 4824);
    sub_14194b0a0((void *)a1 + 5408);
    sub_14062a2b0((void *)a1 + 5424);
    sub_14133da40((void *)a1 + 5088);
    sub_14133da40((void *)a1 + 88);
    v6 = (struct s_1411e2dc0_2 *)a1->f0x1518_64;
    if (v6 != NULL) {
        v7 = *(ptr_u *)&g_14ab5d090;
        sub_1411e2dc0(v7->f0x4_32, v7->f0x8_64, v6);
        a1->f0x1518_64 = 0;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xffffffff;
    v8 = a1->f0x14_32;
    if (v8 != 0) {
        v9 = (void *)a1 + 24;
        v10 = (uint64_t)v8 << 4;
        for (;;) {
            sub_14501e9e0(v9);
            if (v10 == 16) break;
            v9 = (void *)v9 + 16;
            v10 = v10 - 16;
        }
    }
    a1->f0x10_64 = 4;
    if (a1->f0x194_32 != 0) {
        v11 = (void *)a1 + 408;
        v12 = 0;
        for (;;) {
            sub_140c3c670(v11);
            v12 = v12 + 1;
            if (v12 >= a1->f0x194_32) break;
            v11 = (void *)v11 + 12;
        }
    }
    a1->f0x190_64 = 2;
    if (a1->f0x1b4_32 != 0) {
        v13 = 0;
        for (;;) {
            sub_141af1820(*(uint32_u *)((void *)a1 + (v13 << 2) + 440));
            v13 = v13 + 1;
            if (v13 >= a1->f0x1b4_32) break;
        }
    }
    a1->f0x1b0_64 = 2;
    if (a1->f0x1c4_32 != 0) {
        v14 = (void *)a1 + 456;
        v15 = 0;
        for (;;) {
            sub_140c3c670(v14);
            v15 = v15 + 1;
            if (v15 >= a1->f0x1c4_32) break;
            v14 = (void *)v14 + 12;
        }
    }
    a1->f0x1c0_64 = 4;
    if (a1->f0x1fc_32 == 0) {
        a1->f0x1f8_64 = 2;
        return;
    }
    v16 = (void *)a1 + 512;
    v17 = v16;
    v18 = 0;
    do {
        sub_1413455a0(v17);
        v19 = a1->f0x1fc_32;
        v18 = v18 + 1;
        v17 = (void *)v17 + 816;
    } while (v18 < v19);
    if (v19 != 0) {
        for (;;) {
            sub_1413455a0(v16);
            v16->f0x2f0_64 = 4;
            sub_142fb5970((void *)v16 + 8);
            v16 = (void *)v16 + 816;
            if ((uint64_t)v16 == (uint64_t)a1 + (uint64_t)v19 * 816 + 512) break;
        }
    }
    a1->f0x1f8_64 = 2;
    return;
}
