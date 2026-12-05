#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438aabc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14012d480.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1404f1710.h"
#include "unsorted/1413afe20.h"
#include "unsorted/141f7f100.h"
#include "unsorted/1424d36b0.h"
#include "unsorted/1424d3830.h"
#include "unsorted/1438b1ec0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1450caf90.h"

void sub_1438aabc0(struct class_146519000 *a1)
{
    struct s_1438aabc0_32 *v1, *v19, *v22;
    struct s_1438aabc0_33 *v2;
    struct s_1450caf90_0 *v3;
    uint64_t v4, v5, v6, v8, v12, v13, v14, v16;
    bool v7, v15;
    void *v9, *v10, *v17, *v18;
    struct s_1438aabc0_34 *v11;
    struct s_1438aabc0_35 *v20;
    int64_t v21;
    uint8_t local_38[16];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_1438aabc0_32 *)a1->f0x700_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if (v1->f0x40_64 == 0) {
        sub_144ecf9b0();
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24cc0));
    v3 = (struct s_1450caf90_0 *)a1->f0x10_64;
    v4 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v2->f0x20_64;
        v7 = v4 == v6;
        v2->f0x20_64 = v7 ? (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v8 = v2->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v2->f0x30_32;
            v9 = (void *)v2->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v2->f0x8_32 * (uint32_t)v4;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v10);
            }
            sub_141f7f100(((struct s_14012fcd0_2 *)(local_38)), v3);
            ((struct class_1461f68d0 *)((struct class_1461f68d0 *)v10))->ctor_2(*(uint64_u *)(a1->f0x700_64 + 64), ((struct s_14012fcd0_2 *)(local_38)));
            *(uint8_t *)(((char *)(v10)) + 81) = *(uint8_t *)(a1->f0x700_64 + 72);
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
                    ((struct class_14651a920 *)((struct class_14651a920 *)v18))->ctor(v10);
                    v19 = (struct s_1438aabc0_32 *)a1->f0x700_64;
                    a1->f0x708_32 = v19->f0x30_32;
                    sub_1424d3830(v19);
                    v20 = ((struct s_1438aabc0_35 *)(*(ptr_u *)(((char *)(v10)) + 64)));
                    if (v20 == NULL || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
                        v21 = 0;
                    } else {
                        v20->f0x62_16 = 1;
                        v20->f0x64_8 = 0;
                        v21 = 1;
                    }
                    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v18)), v21);
                    v22 = (struct s_1438aabc0_32 *)a1->f0x700_64;
                    if (v22->f0x2c_8 != 0) {
                        sub_144ecf9b0();
                        return;
                    }
                    sub_1424d36b0(v22, 1);
                    sub_144ecf9b0();
                    return;
                }
                v12 = v15 ? v12 : v14;
            }
            __trap("bp");
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
