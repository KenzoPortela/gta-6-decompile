#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ccef20.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140668d50.h"
#include "unsorted/140d11850.h"
#include "unsorted/1414d7220.h"
#include "unsorted/141a79ab0.h"
#include "unsorted/141a79b50.h"
#include "unsorted/141a79e30.h"
#include "unsorted/142cceea0.h"

struct class_14665f830 *class_14634e220::vf20(struct s_142ccef20_1 *a2)
{
    struct s_142ccef20_32 *v1;
    struct s_142ccef20_33 *v2;
    uint64_t v3, v4, v5, v7, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v24, v27;
    bool v6, v23;
    void *v8, *v9, *v25;
    uint8_t v10;
    struct s_142ccef20_34 *v19;
    struct class_14665f830 *v26;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = (struct s_142ccef20_33 *)a2->f0x108_64;
    v3 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v1->f0x20_64;
        v6 = v3 == v5;
        v1->f0x20_64 = v6 ? (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v7 = v1->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v1->f0x30_32;
            v8 = (void *)v1->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v1->f0x8_32 * (uint32_t)v3;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v9);
            }
            ((struct class_1466ca950 *)((struct class_1466ca950 *)v9))->ctor(((struct s_14048a690_39 *)(((char *)((void *)v2)) + 64)));
            v10 = this->f0x23_8;
            if (this->f0x20_8 != 1) {
                if ((v10 & 1) == 0) {
                    if (this->f0x22_8 == 1) {
                        v11 = 3;
                        v12 = 25;
                        sub_141a79ab0(((struct class_1466ca950 *)(v9)), v11, v12);
                    }
                } else {
                    v13 = 1;
                    v14 = 51;
                    sub_141a79ab0(((struct class_1466ca950 *)(v9)), v13, v14);
                }
            } else if ((v10 & 1) == 0 || this->f0x22_8 == 0) {
                v15 = 4;
                v16 = 0;
                sub_141a79ab0(((struct class_1466ca950 *)(v9)), v15, v16);
            } else {
                v17 = 1;
                v18 = 51;
                sub_141a79ab0(((struct class_1466ca950 *)(v9)), v17, v18);
            }
            if (this->f0x21_8 == 1) {
                *(uint32_u *)(((char *)(v9)) + 1776) = 8;
            }
            v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v20 = v19->f0x20_64;
            for (;;) {
                if ((uint32_t)v20 == 0x1fffe) break;
                v21 = (uint64_t)(uint32_t)v20 << 2;
                v22 = v19->f0x20_64;
                v23 = v20 == v22;
                v19->f0x20_64 = v23 ? (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000) : v22;
                if (v20 == v22) {
                    v19->f0x10_32 = v19->f0x10_32 + 1;
                    v24 = v19->f0x28_64 + v21;
                    *(uint32_u *)v24 = *(uint32_u *)v24 | v19->f0x30_32;
                    v25 = (void *)v19->f0x0_64;
                    if (v25 == NULL) break;
                    v26 = ((struct class_14665f830 *)(((char *)(v25)) + v19->f0x8_32 * (uint32_t)v20));
                    if (v19->f0x18_64 != 0) {
                        sub_14004c030(v19, v26);
                    }
                    class_14665f830__ctor_3(v26, ((struct class_1466ca950 *)(v9)));
                    if (a2->f0x110_8 == 0) {
                        v27 = a2->f0x108_64 + 4824;
                        *(uint64_u *)v27 = *(uint64_u *)v27 | 0x1000000;
                    }
                    return v26;
                }
                v20 = v23 ? v20 : v22;
            }
            __trap("bp");
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
