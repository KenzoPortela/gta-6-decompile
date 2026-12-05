#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144624d30.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140989c90.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/141941d10.h"
#include "unsorted/14461b510.h"
#include "unsorted/145049640.h"

struct class_146653a60 *class_146653a60::vf4()
{
    struct s_144624d30_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_146653a60 *v8;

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
            v8 = ((struct class_146653a60 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146653a60 *)(v8))->ctor_2(this);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void sub_144624dd0(struct s_144624dd0_0 *a1)
{
    struct s_144624dd0_33 *v1;

    v1 = (struct s_144624dd0_33 *)sub_145049640(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0x16_8 = v1->f0x16_8 | 8;
    }
    return;
}

struct class_146653a60 *class_146653a60::ctor_2(struct class_146653a60 *a2)
{
    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor_2(((struct class_146651560 *)(a2)));
    this->vt = ((struct class_146653a60_vtbl *)((void *)&g_146653a60));
    this->f0x6a8_8 = 0;
    this->f0x6a0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x133;
    if ((*(uint8_t *)&g_14a955036 & 8) == 0) {
        *(uint64_u *)&g_14a955030 = *(uint64_u *)&g_14a955030 | 0x8000000000000;
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x8000000000000) == 0) {
        *(uint64_u *)&g_14a9550b0 = *(uint64_u *)&g_14a9550b0 | 0x8000000000000;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
