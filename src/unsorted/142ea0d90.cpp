#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ea0d90.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a42a50.h"
#include "unsorted/142e95280.h"
#include "unsorted/145072400.h"
#include "unsorted/145155df0.h"

struct class_1463902b0 *class_1463902b0::ctor(struct s_1404e9720_34 *a2)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463902b0_vtbl *)((void *)&g_1463902b0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 288)), a2);
    this->f0x160_32 = 0x1ffff;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 360));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x184;
    if ((*(uint8_t *)&g_14a955040 & 0x10) == 0) {
        *(uint64_u *)&g_14a955040 = *(uint64_u *)&g_14a955040 | 0x10;
    }
    if ((*(uint8_t *)&g_14a9550c0 & 0x10) == 0) {
        *(uint64_u *)&g_14a9550c0 = *(uint64_u *)&g_14a9550c0 | 0x10;
    }
    return this;
}

struct class_1463902b0 *class_1463902b0::vf4()
{
    struct s_142ea0e30_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463902b0 *v8;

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
            v8 = ((struct class_1463902b0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463902b0 *)(v8))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)this)) + 288)));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
