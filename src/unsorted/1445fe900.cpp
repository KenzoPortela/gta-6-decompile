#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445fe900.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057650.h"
#include "unsorted/1404719e0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/1413db550.h"
#include "unsorted/141897770.h"
#include "unsorted/1442760f0.h"
#include "unsorted/144d9a260.h"

void sub_1445fe900(void)
{
    struct class_146648040 *v1;

    v1 = (struct class_146648040 *)sub_144d9c160(144);
    if (v1 != NULL) {
        ((struct class_146648040 *)(v1))->ctor();
    }
    return;
}

void sub_1445fe930(uint64_t a1, struct class_146648040 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146648040 *)(a2))->ctor(); return;
}

struct class_146648040 *class_146648040::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146648040_vtbl *)((void *)&g_146648040));
    this->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = (uint64_t)&g_14671a010;
    this->f0x7c_64 = 0;
    this->f0x78_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    return this;
}

struct class_146648040 *class_146648040::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1465bb2f0 *class_146648040::vf1()
{
    struct s_1445fe9d0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465bb2f0 *v8;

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
            v8 = ((struct class_1465bb2f0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465bb2f0 *)(v8))->ctor(this);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_14659e650 *class_146648040__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d6f3e0));
}

void class_146648040::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146648040_vtbl *)((void *)&g_146648040));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x30_64 = (uint64_t)&g_14671a010;
    v2 = (void *)this->f0x38_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}
