#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417ca2f0.h"
#include "unsorted/140794690.h"
#include "unsorted/1417ca490.h"
#include "unsorted/1451f9a70.h"

void sub_1417ca2f0(struct s_1417ca2f0_0 *a1, struct s_1417ca2f0_1 *a2)
{
    struct s_1417ca2f0_33 *v1, *v5, *v7, *v9;
    struct s_1417ca2f0_32 *v2;
    bool v3;
    uint32_t v4, v8;
    uint64_t v6, v10;

    if (a1->f0x2f_8 != 1) {
        return;
    }
    if (a1->f0x2c_8 != 0 || a1->f0x2d_8 == 1) {
        v1 = (struct s_1417ca2f0_33 *)a1->f0x8_64;
        sub_1417ca490(a1->f0x10_64, v1->f0x28_64, v1->f0x30_64);
    }
    v2 = (struct s_1417ca2f0_32 *)a1->f0x0_64;
    v3 = v2 == NULL;
    if (v3) {
        if (a1->f0x29_8 == 0) {
            return;
        }
    } else {
        v4 = (uint32_t)v2->f0x9a_8 & 0x7f;
        if (v4 == 13 || v4 == 11) {
            v5 = (struct s_1417ca2f0_33 *)a1->f0x8_64;
            v5->f0x28_64 = 0x80000;
            v6 = 0x2005fb3fc4;
            v5->f0x30_64 = v6;
            return;
        }
        if (a1->f0x29_8 != 1) {
            if ((uint8_t)((v2->f0x99_8 & 7) - 1) > 1) {
                return;
            }
            v5 = (struct s_1417ca2f0_33 *)a1->f0x8_64;
            v5->f0x28_64 = 62;
            v6 = 0x2007f33e40;
            v5->f0x30_64 = v6;
            return;
        }
    }
    if (a2 != NULL) {
        if (a2->f0xf1_8 == 1) {
            v7 = (struct s_1417ca2f0_33 *)a1->f0x8_64;
            v7->f0x28_64 = 0x10000;
            v7->f0x30_64 = 0x2007fe35c4;
            v8 = a2->f0x1ac_32;
            if (v8 > 5 || !(((uint32_t)37 >> (v8 & 0x1f)) & 1)) {
                v7->f0x30_64 = 0x2007fe37c4;
            }
            return;
        }
        if (a2->f0xf2_8 != 1) {
            v9 = (struct s_1417ca2f0_33 *)a1->f0x8_64;
            v9->f0x28_64 = 8192;
            v10 = 0x2007fb3fc4;
        } else {
            v9 = (struct s_1417ca2f0_33 *)a1->f0x8_64;
            v9->f0x28_64 = 62;
            v10 = 0x2007fb3fc4;
        }
    } else {
        v9 = (struct s_1417ca2f0_33 *)a1->f0x8_64;
        v9->f0x28_64 = 8192;
        v10 = 0x2007fb3fc4;
    }
    if (!v3) {
        v10 = (uint8_t)sub_1451f9a70(v2->f0x50_64) != 0 ? v10 + 0xfffffffffff7fffc : v10;
    }
    v9->f0x30_64 = v10;
    return;
}
