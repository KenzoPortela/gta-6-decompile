#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417405b0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401e6ac0.h"
#include "unsorted/140b60ab0.h"
#include "unsorted/14112dc20.h"
#include "unsorted/1415a3cd0.h"
#include "unsorted/145335670.h"

uint64_t class_1465d4440::vf1(void *a2)
{
    struct s_1417405b0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    if ((uint8_t)VCALL(a2, 0)(a2, 0x30141933)   != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
                ((struct class_1465c7a10 *)((struct class_1465c7a10 *)v8))->ctor_2(this, a2);
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return 0;
}

struct class_1465c7a10 *class_1465c7a10::ctor_2(struct class_1465d4440 *a2, void *a3)
{
    struct class_1465c7a10 *self = this;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_14647da00 *)((struct class_14647da00 *)self))->ctor(a2, a3);
    self->vt = ((struct class_1465c7a10_vtbl *)((void *)&g_1465c7a10));
    self->f0x18_64 = (uint64_t)&g_146477e28;
    self->f0x30_32 = 0x36cd9e35;
    *(uint128_u *)&self->f0x38_64 = 0;
    sub_140b60ab0(((struct s_140070be0_0 *)(&local_48)));
    local_28 = local_48;
    sub_145335670(&local_28, &local_50);
    self->f0x38_64 = local_50;
    sub_140b60ab0(((struct s_140070be0_0 *)(&local_48)));
    local_38 = local_48;
    sub_145335670(&local_38, &local_50);
    self->f0x40_64 = local_50;
    return self;
}
