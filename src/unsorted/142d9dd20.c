#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d9dd20.h"
#include "unsorted/140003730.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1403693c0.h"
#include "unsorted/140369480.h"
#include "unsorted/140369600.h"
#include "unsorted/1413b95b0.h"
#include "unsorted/1433ec150.h"
#include "unsorted/1433f0890.h"
#include "unsorted/1433f09d0.h"
#include "unsorted/14526d8a0.h"

void sub_142d9dd20(struct s_142d9dd20_0 *a1, uint8_t a2)
{
    uint128_t v1;
    uint32_t v2, v7, v10, v11, v13;
    void *v3, *v4;
    uint64_t v5;
    struct s_142d9dd20_32 *v6;
    struct s_14526df80_0 *v8;
    struct s_142d9dd20_33 *v9;
    struct s_142d9dd20_34 *v12;

    if (a2 != 0) {
        v1 = 0x3e000000;
    } else {
        v1 = 0xbf800000;
    }
    v2 = a1->f0x1c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        v7 = v6->f0xfc_32;
        v8 = (struct s_14526df80_0 *)v6->f0x18_64;
        if (((v8 != NULL) | (uint8_t)((v7 & 2) >> 1)) != 1) goto continue_b21;
        v9 = (struct s_142d9dd20_33 *)v6->f0x10_64;
        v10 = v9->f0x14_32;
        if (((v7 & 8) | (v10 & 4)) == 0) goto continue_b21;
        if (((uint8_t)sub_1433f03a0((uint16_t)v10, v6->f0xe8_64) & a2) != 0) goto continue_b21;
        if ((v6->f0x28_64 | v6->f0x20_64) != 0) goto continue_b21;
        v11 = v6->f0xc0_32;
        if (v11 != 0x1ffff) {
            v12 = *(ptr_u *)&g_14abbe2e8;
            v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2));
            if ((~v13 & v12->f0x30_32) == 0) {
                if ((v13 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                    if ((v12->f0x0_64 | (uint64_t)v8) != 0) goto L_b15;
                    goto continue_b21;
                }
            }
        }
        if (v8 == NULL) goto continue_b21;
    L_b15:
        if ((uint8_t)sub_14526df80(v8, (uint8_t)v7) == 0) goto continue_b21;
        if (v9->f0x34_32 == 0) {
            if (v9->f0x40_64 == 0) goto continue_b21;
            sub_1433f09d0(v6, v4, v1);
        } else {
            sub_1433f0890(v6, v4, v1);
        }
        sub_1413b9660(v6, 0);
    continue_b21:
        v5 = v5 + 8;
    } while ((uint64_t)v2 << 3 != v5);
    return;
}
