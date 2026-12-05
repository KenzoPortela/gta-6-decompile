#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444de860.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140668d50.h"
#include "unsorted/140d11850.h"
#include "unsorted/141a5f680.h"
#include "unsorted/141a79b50.h"
#include "unsorted/142e95110.h"
#include "unsorted/142e95280.h"
#include "unsorted/1446983b0.h"
#include "unsorted/144a4c7e0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1452dfc40.h"

void sub_1444de860(void *a1, struct s_1450caf90_0 *a2, uint64_t a3, uint128_t a4)
{
    struct s_1444de860_32 *v1;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v14, v18, v19, v20, v22, v26, v27, v28, v30;
    bool v5, v13, v21, v29;
    void *v7, *v8, *v15, *v16, *v23, *v24, *v31, *v32;
    struct s_1444de860_33 *v9;
    struct s_1444de860_34 *v17;
    struct s_1444de860_35 *v25;
    uint128_t local_98;
    uint8_t local_88[64];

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
                a3 = (uint32_t)a3;
            }
            ((struct class_14665f3d0 *)((struct class_14665f3d0 *)v8))->ctor(a2, (uint8_t)a3 ^ 1, a4);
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
                    sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), a2);
                    ((struct class_14638fe50 *)((struct class_14638fe50 *)v16))->ctor(((struct s_14048a690_39 *)(local_88)));
                    sub_1452dfc40(((char *)(v16)) + 328, ((struct s_1401774e0_36 *)(v8)));
                    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v18 = v17->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v18 == 0x1fffe) break;
                        v19 = (uint64_t)(uint32_t)v18 << 2;
                        v20 = v17->f0x20_64;
                        v21 = v18 == v20;
                        v17->f0x20_64 = v21 ? (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000) : v20;
                        if (v18 == v20) {
                            v17->f0x10_32 = v17->f0x10_32 + 1;
                            v22 = v17->f0x28_64 + v19;
                            *(uint32_u *)v22 = *(uint32_u *)v22 | v17->f0x30_32;
                            v23 = (void *)v17->f0x0_64;
                            if (v23 == NULL) break;
                            v24 = ((char *)(v23)) + v17->f0x8_32 * (uint32_t)v18;
                            if (v17->f0x18_64 != 0) {
                                sub_14004c030(v17, v24);
                            }
                            ((struct class_1466ca950 *)((struct class_1466ca950 *)v24))->ctor_4(((struct s_144a4c7e0_1 *)(v16)));
                            v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v26 = v25->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v26 == 0x1fffe) break;
                                v27 = (uint64_t)(uint32_t)v26 << 2;
                                v28 = v25->f0x20_64;
                                v29 = v26 == v28;
                                v25->f0x20_64 = v29 ? (*(uint32_u *)(v25->f0x28_64 + v27) & 0x1ffff) | (v26 & 0xffffffff00000000) : v28;
                                if (v26 == v28) {
                                    v25->f0x10_32 = v25->f0x10_32 + 1;
                                    v30 = v25->f0x28_64 + v27;
                                    *(uint32_u *)v30 = *(uint32_u *)v30 | v25->f0x30_32;
                                    v31 = (void *)v25->f0x0_64;
                                    if (v31 == NULL) break;
                                    v32 = ((char *)(v31)) + v25->f0x8_32 * (uint32_t)v26;
                                    if (v25->f0x18_64 != 0) {
                                        sub_14004c030(v25, v32);
                                    }
                                    class_14665f830__ctor_3((struct class_14665f830 *)v32, ((struct class_1466ca950 *)(v24)));
                                    local_98 = *(uint128_u *)a1;
                                    sub_141a5f680(((struct s_141322e40_0 *)(&local_98)), ((struct s_1400016d0_33 *)(v32)), 174, 0.0, 0, 0, 0, 0, 0);
                                    return;
                                }
                                v26 = v29 ? v26 : v28;
                            }
                            __trap("bp");
                        }
                        v18 = v21 ? v18 : v20;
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
