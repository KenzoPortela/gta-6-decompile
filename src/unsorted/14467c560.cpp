#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14467c560.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14040c660.h"
#include "unsorted/140438fa0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1408faca0.h"
#include "unsorted/140a42a50.h"
#include "unsorted/142d46840.h"
#include "unsorted/143c6b070.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144ff9ee0.h"
#include "unsorted/145311de0.h"

int32_t sub_14467c560(struct class_14665a4f0 *a1)
{
    uint32_t v1, v19, v20;
    struct s_14467c560_32 *v2;
    struct s_14467c560_33 *v3;
    uint64_t v4, v5, v6, v8, v12, v13, v14, v16;
    bool v7, v15;
    void *v9, *v10, *v17, *v18;
    struct s_14467c560_34 *v11;
    struct s_142d4a210_1 *v21;
    uint8_t local_38[24];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if (*(uint8_t *)&g_14a9514e0 == 1) {
        if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 0) != 0) {
            v1 = 2;
            sub_144ecf9b0();
            return v1;
        }
    }
    v2 = (struct s_14467c560_32 *)a1->f0x20_64;
    if (((v2 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v2->f0xd0_32 & 0x7ff) == 429) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_146538b00 *)((struct class_146538b00 *)v10))->ctor(((struct s_140792d60_1 *)(sub_145311de0(((struct s_1401774e0_36 *)(a1))))), 0);
            v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v12 = v11->f0x20_64;
            for (;;) {
                if ((uint32_t)v12 == 0x1fffe) break;
                v13 = (uint64_t)(uint32_t)v12 << 2;
                v14 = v11->f0x20_64;
                v15 = v12 == v14;
                v11->f0x20_64 = v15 ? (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000) : v14;
                if (v12 == v14) {
                    v11->f0x10_32 = v11->f0x10_32 + 1;
                    v16 = v11->f0x28_64 + v13;
                    *(uint32_u *)v16 = *(uint32_u *)v16 | v11->f0x30_32;
                    v17 = (void *)v11->f0x0_64;
                    if (v17 == NULL) break;
                    v18 = ((char *)(v17)) + v11->f0x8_32 * (uint32_t)v12;
                    if (v11->f0x18_64 != 0) {
                        sub_14004c030(v11, v18);
                    }
                    sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct s_1401774e0_36 *)(a1))))), local_38, 0);
                    v19 = *(uint32_u *)(((char *)(sub_145311de0(((struct s_1401774e0_36 *)(a1))))) + 72);
                    ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v18))->ctor_2(15, ((struct s_1400016d0_33 *)(sub_144f200a0(v19))), local_38);
                    sub_143c6bdd0(((struct class_146538b00 *)(v10)), ((struct s_1401774e0_36 *)(v18)));
                    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v10)), 0);
                    v20 = *(uint32_u *)(((char *)(sub_145311de0(((struct s_1401774e0_36 *)(a1))))) + 72);
                    v21 = (struct s_142d4a210_1 *)sub_144f200a0(v20);
                    if (v21 == NULL) {
                        v1 = 0;
                        sub_144ecf9b0();
                        return v1;
                    }
                    sub_142d4a210(((struct class_1462e6510 *)(a1->f0x10_64)), v21);
                    v1 = 0;
                    sub_144ecf9b0();
                    return v1;
                }
                v12 = v15 ? v12 : v14;
            }
            __trap("bp");
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
