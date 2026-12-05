#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e88ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000a690.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140acb390.h"
#include "unsorted/140d60310.h"
#include "unsorted/141269f80.h"
#include "unsorted/1449b0390.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1453e5ef0.h"
#include "unsorted/14546c910.h"

void sub_145e88ca0(struct class_1466beb80 *a1, struct s_145e88ca0_1 *a2)
{
    uint32_t v1, v3, v7, v11, v13, v14;
    struct s_145e88ca0_32 *v2;
    uint64_t v4, v18, v19, v22;
    struct s_145e88ca0_33 *v5;
    uint16_t v6, v23, v26;
    bool v8;
    void *v9, *v15, *v24;
    struct s_145e88ca0_34 *v10;
    struct s_145e88ca0_35 *v12;
    struct s_145e88ca0_36 *v16;
    uint128_t v17;
    struct s_145e88ca0_37 *v20, *v21;
    struct s_140acb390_0 *v25;
    uint8_t local_9e;
    uint8_t local_9d;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = a1->f0x488_32 - 2;
    if (v1 > 6) {
        sub_14546c910(a1, 9); return;
    }
    switch ((uint64_t)v1) {
    case 0: case 4: case 5: case 6:
        break;
    case 2:
        v2 = (struct s_145e88ca0_32 *)a1->f0x2a0_64;
        if (v2 == NULL) break;
        v3 = v2->f0xc_32;
        v4 = (uint64_t)v3 & 0xffff;
        if (v4 == 0xffff || (uint32_t)v4 > 4799) break;
        v5 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v4 << 3) + 3120);
        if (v5 == NULL) break;
        v6 = v5->f0x8_16;
        v7 = v3 >> 16;
        v8 = v5->f0x48_16 != 0;
        if (v7 >= v6 || ((v6 != 0) | v8) == 0) break;
        v9 = (void *)v5->f0x0_64;
        if (v9 == NULL || *(uint8_t *)(v9 + (uint64_t)v7 * 52 + 43) > 4) break;
    case 1: case 3:
        local_9d = 1;
        v10 = (struct s_145e88ca0_34 *)a1->f0x3a8_64;
        v11 = v10->f0xe8_32;
        if (v11 != 0x1ffff) {
            v12 = *(ptr_u *)&g_14abbe8c8;
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) == 0) {
                if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                    v15 = (void *)v12->f0x0_64;
                    if (v15 != NULL) {
                        v16 = (struct s_145e88ca0_36 *)v10->f0x700_64;
                        if ((int32_t)v16->f0x15f0_32 >= 1) {
                            v17 = *(uint128_t *)((void *)a1 + 528);
                            v18 = v13 * v12->f0x8_32;
                            local_78 = v17;
                            v19 = sub_1451b0bc0(v16, &local_78, local_68, 1, 0xffffffff, 0xffffffff, 1);
                            local_88 = v17;
                            if ((uint8_t)sub_14000bbd0(v16, &local_88, (uint32_t)v19) == 0) {
                                v20 = v15 + v18;
                                v21 = v20;
                                for (;;) {
                                    local_9e = 0;
                                    local_9c = 0;
                                    local_98 = v17;
                                    sub_1449b0390(a1->f0x10_64, &local_98, v21, &local_9e, &local_9d, &local_9c);
                                    if (local_9e != 1) break;
                                    v22 = sub_144e24670(v21->f0x9c_32);
                                    if (v22 != 0) {
                                        v21 = (struct s_145e88ca0_37 *)sub_140008bd0(v22 + 96, 18);
                                        if (v21 == v20) break;
                                    }
                                    if (v21 == NULL) break;
                                }
                            }
                            if ((local_9d & 1) == 0) {
                                v23 = a1->f0x2d8_16;
                                if (((uint8_t)v23 & 8) == 0) {
                                    a1->f0x2d8_16 = (uint32_t)v23 | 8;
                                }
                                v24 = (void *)a1->f0x20_64;
                                if (((v24 == NULL) | (a1->f0x68_32 == 0)) == 0) {
                                    sub_1453e5ef0(v24, 0.0);
                                    v25 = (struct s_140acb390_0 *)sub_144eb3550(a2->f0x9c_32);
                                    if (v25 != NULL) {
                                        sub_140acb390(v25); return;
                                    }
                                }
                                return;
                            }
                        }
                    }
                }
            }
        }
        v26 = a1->f0x2d8_16;
        if (((uint8_t)v26 & 8) != 0) {
            a1->f0x2d8_16 = v26 & 0xfff7;
        }
        if (a1->f0x488_32 == 5) {
            sub_14546c910(a1, 10); return;
        }
        break;
    default:
        __unreachable();
    }
    sub_14546c910(a1, 9); return;
}
