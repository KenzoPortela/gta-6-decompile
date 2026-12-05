#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d9cd70.h"
#include "unsorted/140003730.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140369480.h"
#include "unsorted/140369600.h"
#include "unsorted/1414d4420.h"
#include "unsorted/14526d8a0.h"

void sub_142d9cd70(struct s_142d9cd70_0 *a1, uint32_t a2, uint8_t a3)
{
    int32_t v1, v12;
    uint32_t v2, v3, v5, v8, v9, v11;
    struct s_142d9cd70_32 *v4;
    uint8_t v6;
    struct s_142d9cd70_33 *v7;
    struct s_142d9cd70_34 *v10;

    v1 = a1->f0x1c_32;
    if (v1 < 1) {
        return;
    }
    v2 = v1;
    v3 = 0;
    do {
        if (v2 <= v3) {
            v4 = NULL;
        } else {
            v4 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)v3 << 3));
        }
        v5 = v4->f0xfc_32;
        if (((uint8_t)v5 & 1) == 0) {
            if ((uint8_t)sub_14526dfb0(v4) == 0) {
                v6 = *(uint32_u *)(v4->f0x10_64 + 20);
                goto L_b12;
            }
        }
        v7 = (struct s_142d9cd70_33 *)v4->f0x10_64;
        v8 = v7->f0x14_32;
        if (((v5 & 8) | (v8 & 4)) != 0 && (v4->f0x28_64 | v4->f0x20_64) == 0 && v7->f0x34_32 == 0 && v7->f0x40_64 == 0) goto continue_b15;
        v6 = v8;
    L_b12:
        if ((v6 & 0x10) != 0) goto continue_b15;
        if ((((v5 & 3) != 2) | (a3 ^ 1)) == 0) {
            v9 = v4->f0xc0_32;
            if (v9 != 0x1ffff) {
                v10 = *(ptr_u *)&g_14abbe2e8;
                v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
                if ((~v11 & v10->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v9 & 0xfffe0000) && (v6 & 4) != 0 && v10->f0x0_64 != 0) goto continue_b15;
            }
        }
        v3 = (uint32_t)sub_1414d4420(a1, v3, a2, 0);
        v2 = a1->f0x1c_32;
    continue_b15:
        v12 = v3 + 1;
        v3 = v12;
    } while ((int32_t)v3 < (int32_t)v2);
    return;
}
