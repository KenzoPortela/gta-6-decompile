#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14302d9f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1410bee90.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/1419cdf00.h"
#include "unsorted/142ffc140.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14546b690.h"

struct class_1463b0070 *sub_14302d9f0(struct s_14546b690_1 *a1, struct s_145224ba0_1 *a2, uint8_t a3)
{
    struct s_14302d9f0_32 *v1;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v14;
    bool v5, v13;
    void *v7, *v8, *v15;
    struct s_14302d9f0_33 *v9;
    struct class_1463b0070 *v16;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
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
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463b5390 *)((struct class_1463b5390 *)v8))->ctor(a1, a2);
            v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v10 = v9->f0x20_64;
            for (;;) {
                if ((uint32_t)v10 == 0x1fffe) break;
                v11 = (uint64_t)(uint32_t)v10 << 2;
                v12 = v9->f0x20_64;
                v13 = v10 == v12;
                v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
                if (v10 == v12) {
                    v9->f0x10_32 = v9->f0x10_32 + 1;
                    v14 = v9->f0x28_64 + v11;
                    *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
                    v15 = (void *)v9->f0x0_64;
                    if (v15 == NULL) break;
                    v16 = ((struct class_1463b0070 *)(((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10));
                    if (v9->f0x18_64 != 0) {
                        sub_14004c030(v9, v16);
                    }
                    ((struct class_1463b0070 *)(v16))->ctor(((uint32_t)a3 << 13) | 8, ((struct class_1463b5c60 *)(v8)));
                    return v16;
                }
                v10 = v13 ? v10 : v12;
            }
            __trap("bp");
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
