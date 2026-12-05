#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c84dc0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401ef950.h"
#include "unsorted/14020c490.h"
#include "unsorted/140a34c60.h"
#include "unsorted/1417f1b50.h"
#include "unsorted/141bf2860.h"
#include "unsorted/1446673a0.h"
#include "unsorted/144695320.h"
#include "unsorted/144695350.h"
#include "unsorted/144a372b0.h"
#include "unsorted/1452cb800.h"

struct class_14665cbc0 *sub_143c84dc0(void *a1, void *a2, struct s_143c84dc0_2 *a3)
{
    struct s_143c84dc0_32 *v1;
    uint64_t v2, v3, v4, v6, v10;
    bool v5;
    void *v7, *v9;
    struct class_14665cbc0 *v8;
    uint8_t v11, v12;
    struct s_1417f1b50_0 *v13;
    uint128_t v14;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v8 = ((struct class_14665cbc0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_14665cbc0 *)(v8))->ctor(256, 0);
            v9 = ((char *)((void *)v8)) + 304;
            v10 = *(uint64_u *)v9;
            v11 = *(uint8_t *)(((char *)(a1)) + 3);
            if ((uint8_t)!((v10 >> 28) & 1) != v11) {
                v10 = (v10 & 0xffffffffefffffff) | ((uint32_t)(v11 ^ 1) << 28);
                *(uint64_u *)v9 = v10;
            }
            v12 = *(uint8_t *)(((char *)(a1)) + 4);
            if ((uint8_t)(((uint32_t)v10 & 4) >> 2) != v12) {
                *(uint64_u *)v9 = (v10 & 0xfffffffffffffffb) + ((uint64_t)v12 << 2);
            }
            sub_144695320(v8, *(uint8_t *)a1 ^ 1);
            *(ptr_u *)(((char *)((void *)v8)) + 16) = a2;
            v8->vt->vf41(v8);
            v8->vt->vf39(v8);
            if (*(uint8_t *)(((char *)(a1)) + 6) != 1) {
                return v8;
            }
            v13 = (struct s_1417f1b50_0 *)((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)a3))->vf4();
            if (v13 == NULL) {
                return v8;
            }
            if (*(uint8_t *)(((char *)(a1)) + 7) == 1) {
                ((void (*)(FD_ANYARGS))sub_1452cb800)(a3,   &v14);
                sub_1417f1b50(v13, v14);
            }
            ((struct class_14665cbc0 *)(v8))->vf83(v13);
            if (*(uint8_t *)a1 == 0) {
                sub_144695350(((struct class_1463fa7c0 *)(v8)), (a3->f0xb2d_8 & 2) == 0);
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
