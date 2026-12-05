#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ae9e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140901c60.h"
#include "unsorted/140d9abd0.h"
#include "unsorted/140e76d90.h"
#include "unsorted/141a24ca0.h"
#include "unsorted/14461b510.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/145033df0.h"

int32_t class_1465a5750::vf29()
{
    void *v1;
    struct s_140e76d90_0 *v2;
    struct s_1420ae9e0_32 *v3;
    struct s_1420ae9e0_33 *v4;
    struct s_1420ae9e0_34 *v5;
    uint32_t v6, v9;
    uint128_t v7, v10;
    struct s_1420ae9e0_35 *v8;
    float v11;
    uint32_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 47)(v1)   != 0) {
            v2 = (struct s_140e76d90_0 *)VCALL(v1, 52)(v1);
            if (v2 != NULL) {
                sub_140e76d90(v2, ((struct s_14055a920_0 *)(&local_48)));
                ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf137(((struct s_1409027d0_1 *)(&local_48)));
            }
        }
    }
    v3 = (struct s_1420ae9e0_32 *)this->f0x10_64;
    if (v3 != NULL && (this->f0xd0_32 & 0x1fc0000) == 0x80000) {
        v4 = (struct s_1420ae9e0_33 *)sub_144d9f7c0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_1420ae9e0_34 *)sub_144ecfea0(v4);
            v6 = v5->f0x10_32;
            local_28 = *(uint128_t *)v5;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_28, v6, 1,   &v7);
            local_48 = v7;
            v8 = (struct s_1420ae9e0_35 *)sub_145033e90(v4);
            v9 = v8->f0x10_32;
            local_38 = *(uint128_t *)v8;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_38, v9, 1,   &v10);
            v11 = as_f32((uint32_t)sub_14461be50(&local_48, v10, 2.0f));
            if (!f32_unordered(v11, v11)) {
                v4->f0x1654_f32 = v11;
            }
        }
    }
    return 0;
}
