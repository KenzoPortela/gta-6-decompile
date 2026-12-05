#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445fedb0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057650.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/14184e820.h"
#include "unsorted/14423f8a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457d2be0.h"
#include "unsorted/1457dc2c0.h"

void sub_1445fedb0(void)
{
    struct class_146647f20 *v1;

    v1 = (struct class_146647f20 *)sub_144d9c160(88);
    if (v1 != NULL) {
        ((struct class_146647f20 *)(v1))->ctor();
    }
    return;
}

void sub_1445fede0(uint64_t a1, struct class_146647f20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647f20 *)(a2))->ctor(); return;
}

struct class_146647f20 *class_146647f20::ctor()
{
    ((struct class_146647ba0 *)((struct class_146647ba0 *)this))->ctor();
    this->vt = ((struct class_146647f20_vtbl *)((void *)&g_146647f20));
    (*(uint64_u *)((char *)(this) + 0x40)) = 0;
    this->f0x48_32 = 0;
    this->f0x4c_64 = 0x3f800000;
    this->f0x54_8 = 0;
    return this;
}

struct class_146647f20 *class_146647f20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1465b9980 *class_146647f20::vf1()
{
    struct s_1445fee60_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465b9980 *v8;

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
            v8 = ((struct class_1465b9980 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465b9980 *)(v8))->ctor(this);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_14659e650 *class_146647f20__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d6df30));
}

void class_146647f20::dtor()
{
    void *v1;

    this->vt = ((struct class_146647f20_vtbl *)((void *)&g_146647f20));
    v1 = (void *)(*(uint64_u *)((char *)(this) + 0x40));
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146647ba0 *)((struct class_146647ba0 *)this))->dtor(); return;
}
