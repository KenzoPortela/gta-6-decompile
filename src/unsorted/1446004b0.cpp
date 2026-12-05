#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446004b0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057650.h"
#include "unsorted/1404719e0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/141897770.h"
#include "unsorted/14425e120.h"
#include "unsorted/144d9a260.h"

void sub_1446004b0(void)
{
    struct class_146647650 *v1;

    v1 = (struct class_146647650 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_146647650 *)(v1))->ctor();
    }
    return;
}

void sub_1446004e0(uint64_t a1, struct class_146647650 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647650 *)(a2))->ctor(); return;
}

struct class_146647650 *class_146647650::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647650_vtbl *)((void *)&g_146647650));
    this->f0x10_64 = 0;
    ((struct class_146647610 *)((struct class_146647610 *)((uint64_t)this + 24)))->ctor();
    ((struct class_146647630 *)((struct class_146647630 *)((uint64_t)this + 40)))->ctor();
    return this;
}

struct class_146647610 *class_146647610::ctor()
{
    this->vt = ((struct class_146647610_vtbl *)((void *)&g_146647610));
    this->f0x8_32 = 0;
    return this;
}

struct class_146647630 *class_146647630::ctor()
{
    this->vt = ((struct class_146647630_vtbl *)((void *)&g_146647630));
    this->f0x8_32 = 0;
    return this;
}

struct class_14659e650 *class_146647630__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d68c48));
}

struct class_14659e650 *class_146647610__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d68be8));
}

struct class_146647650 *class_146647650::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1465ba680 *class_146647650::vf1()
{
    struct s_1446005c0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465ba680 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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
            v8 = ((struct class_1465ba680 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465ba680 *)(v8))->ctor(this);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_14659e650 *class_146647650__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d68d88));
}

void class_146647650::dtor()
{
    void *v1;

    this->vt = ((struct class_146647650_vtbl *)((void *)&g_146647650));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
