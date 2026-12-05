#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424dab30.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14012d480.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140be9ec0.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/1413afe20.h"
#include "unsorted/1450caf90.h"

struct class_1461f68d0 *sub_1424dab30(struct s_1424dab30_0 *a1)
{
    struct s_1424dab30_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v12;
    struct class_1461f68d0 *v8;
    struct s_1450caf90_0 *v9;
    struct s_1424dab30_33 *v10;
    struct s_140beab20_0 *v11;
    uint8_t local_20[12];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24cc0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1461f68d0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = (struct s_1450caf90_0 *)a1->f0x30_64;
            *(ptr_u *)local_20 = v9;
            if (v9 != NULL) {
                sub_1450caf90(v9, local_20);
            }
            *(uint32_u *)&local_20[8] = a1->f0x38_32;
            ((struct class_1461f68d0 *)(v8))->ctor_2(a1->f0x10_64, ((struct s_14012fcd0_2 *)(local_20)));
            v10 = (struct s_1424dab30_33 *)a1->f0x40_64;
            if (v10 != NULL) {
                v11 = ((struct class_1461f6560 *)(*(ptr_u *)(((char *)((void *)v8)) + 64)));
                if (v11 != NULL) {
                    v12 = (void *)v10->f0xd8_64;
                    if (v12 != NULL) {
                        sub_140e027c0(v11, ((struct s_1401774e0_36 *)(VCALL(v12, 4)(v12))));
                    }
                }
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
