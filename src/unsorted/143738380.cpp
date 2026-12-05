#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143738380.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140486630.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140668d50.h"
#include "unsorted/1406b89f0.h"
#include "unsorted/140d11850.h"
#include "unsorted/1416f33f0.h"
#include "unsorted/1416f3b70.h"
#include "unsorted/141a79b50.h"
#include "unsorted/143738320.h"
#include "unsorted/144a4c2a0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144faa920.h"
#include "unsorted/145071840.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145311e80.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/14581f4e0.h"

int32_t class_1464ed610::vf6(struct s_143738380_1 *a2, void *a3)
{
    struct s_143738380_32 *v1;
    struct s_143738380_33 *v2;
    struct s_145224ba0_1 *v3;
    struct s_143738380_35 *v4;
    uint64_t v5, v6, v7, v10, v11, v12, v14, v18, v19, v20, v22, v26, v27, v28, v30;
    uint32_t v8;
    struct s_143738380_36 *v9;
    bool v13, v21, v29;
    void *v15, *v16, *v23, *v24, *v31, *v32;
    struct s_143738380_39 *v17;
    struct s_143738380_38 *v25;
    uint8_t local_d8[21];
    uint8_t local_c0[32];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = (struct s_143738380_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143738380_33 *)sub_144fab120(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(v2))))) + 22) != 1) {
        return 0;
    }
    v3 = (struct s_145224ba0_1 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v4 = (struct s_143738380_35 *)a2->f0x50_64;
    sub_145071840(((struct s_1400ff690_0 *)(local_d8)));
    if (v3 == NULL) {
        if (v4 == NULL || (v4->f0x28_8 & 2) == 0) goto L_b6;
        VCALL(v4, 72)(v4, &local_88);
        local_98 = local_88;
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_78)), &local_98);
        v5 = (uint64_t)local_78;
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v3);
        v5 = (uint64_t)local_78;
    }
    v6 = *(uint64_u *)(v5 + 13);
    *(uint128_t *)local_d8 = *(uint128_t *)v5;
    *(uint64_u *)&local_d8[13] = v6;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_c0)), ((struct s_1400028d0_0 *)(local_60)));
    *(uint64_u *)&local_c0[24] = *(uint64_u *)&local_60[24];
L_b6:
    v7 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(local_d8)))));
    v8 = v7;
    if ((uint8_t)v7 == 0) {
        return v8;
    }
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
            ((struct class_1464036a0 *)((struct class_1464036a0 *)v16))->ctor(((struct s_14048a690_39 *)(local_d8)));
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
                    ((struct class_1466ca950 *)((struct class_1466ca950 *)v24))->ctor_3(((struct s_1410966e0_0 *)(v16)));
                    *(uint64_u *)(((char *)(v24)) + 1736) = this->f0x14_64;
                    *(uint8_t *)(((char *)(v24)) + 1960) = 1;
                    if ((uint8_t)sub_1416f3c30(*(uint32_u *)(v2->f0x168_64 + 156)) != 0) {
                        *(uint8_t *)(((char *)(v24)) + 1962) = 1;
                    }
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
                            *(ptr_u *)a3 = v32;
                            return v8;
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
