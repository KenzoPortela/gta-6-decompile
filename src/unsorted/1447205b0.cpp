#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447205b0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14050c850.h"
#include "unsorted/140a71f30.h"
#include "unsorted/140a724a0.h"
#include "unsorted/1452dfc40.h"

struct class_14666e750 *class_14666e750::vf4()
{
    struct s_1447205b0_32 *v1;
    struct s_140a724a0_1 *v2;
    void *v3, *v11, *v14;
    struct s_1452dfc40_1 *v4;
    struct s_1447205b0_33 *v5;
    uint64_t v6, v7, v8, v10;
    bool v9;
    struct class_14666e750 *v12;
    uint8_t v13;

    v1 = (struct s_1447205b0_32 *)this->f0x158_64;
    if (v1 == NULL || (v1->f0xd0_32 & 0x7ff) != 123) {
        v2 = NULL;
    } else {
        v2 = (struct s_140a724a0_1 *)VCALL(v1, 4)(v1);
    }
    v3 = (void *)this->f0x130_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1452dfc40_1 *)VCALL(v3, 4)(v3);
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = v5->f0x20_64;
        v9 = v6 == v8;
        v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
        if (v6 == v8) {
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v10 = v5->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
            v11 = (void *)v5->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((struct class_14666e750 *)(((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6));
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v12);
            }
            ((struct class_14666e750 *)(v12))->ctor(v2);
            v13 = this->f0x170_8;
            v14 = ((char *)((void *)v12)) + 368;
            if (v13 != *(uint8_t *)v14) {
                *(uint8_t *)v14 = v13;
            }
            sub_1452dfc40(((char *)((void *)v12)) + 304, v4);
            *(uint8_t *)(((char *)((void *)v12)) + 388) = this->f0x184_8;
            return v12;
        }
        v6 = v9 ? v6 : v8;
    }
    __trap("bp");
}
