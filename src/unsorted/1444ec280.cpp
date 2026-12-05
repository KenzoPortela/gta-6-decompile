#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444ec280.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140668d50.h"
#include "unsorted/140d11850.h"
#include "unsorted/1416f33f0.h"
#include "unsorted/141a5f680.h"
#include "unsorted/141a79b50.h"
#include "unsorted/144a4c2a0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14581f4e0.h"

void sub_1444ec280(void *a1, struct s_145224ba0_1 *a2, int32_t a3)
{
    struct s_1444ec280_32 *v1;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v14, v19, v20, v21, v23;
    bool v5, v13, v22;
    void *v7, *v8, *v15, *v16, *v24, *v25;
    struct s_1444ec280_34 *v9;
    float v17;
    struct s_1444ec280_33 *v18;
    uint128_t local_78;
    uint8_t local_68[64];

    if (a2 == NULL) {
        return;
    }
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
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), a2);
            ((struct class_1464036a0 *)((struct class_1464036a0 *)v8))->ctor(((struct s_14048a690_39 *)(local_68)));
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
                    v16 = ((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10;
                    if (v9->f0x18_64 != 0) {
                        sub_14004c030(v9, v16);
                    }
                    ((struct class_1466ca950 *)((struct class_1466ca950 *)v16))->ctor_3(((struct s_1410966e0_0 *)(v8)));
                    v17 = (float)a3 * 0.001f;
                    *(float_u *)(((char *)(v16)) + 1736) = v17;
                    *(float_u *)(((char *)(v16)) + 1740) = v17;
                    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v19 = v18->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v19 == 0x1fffe) break;
                        v20 = (uint64_t)(uint32_t)v19 << 2;
                        v21 = v18->f0x20_64;
                        v22 = v19 == v21;
                        v18->f0x20_64 = v22 ? (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000) : v21;
                        if (v19 == v21) {
                            v18->f0x10_32 = v18->f0x10_32 + 1;
                            v23 = v18->f0x28_64 + v20;
                            *(uint32_u *)v23 = *(uint32_u *)v23 | v18->f0x30_32;
                            v24 = (void *)v18->f0x0_64;
                            if (v24 == NULL) break;
                            v25 = ((char *)(v24)) + v18->f0x8_32 * (uint32_t)v19;
                            if (v18->f0x18_64 != 0) {
                                sub_14004c030(v18, v25);
                            }
                            class_14665f830__ctor_3((struct class_14665f830 *)v25, ((struct class_1466ca950 *)(v16)));
                            local_78 = *(uint128_u *)a1;
                            sub_141a5f680(((struct s_141322e40_0 *)(&local_78)), ((struct s_1400016d0_33 *)(v25)), 5, 0.0, 0, 0, 0, 0, 0);
                            return;
                        }
                        v19 = v22 ? v19 : v21;
                    }
                    __trap("bp");
                }
                v10 = v13 ? v10 : v12;
            }
            __trap("bp");
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
