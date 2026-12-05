#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143651cd0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057650.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402d6680.h"
#include "unsorted/140ca90e0.h"
#include "unsorted/143651c40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/14519eab0.h"

struct class_14647b540 *class_14647b720::vf4(uint64_t a2)
{
    struct s_143651cd0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_14647b540 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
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
            v8 = ((struct class_14647b540 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_14647b540 *)(v8))->ctor(this->f0x8_16, a2);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_14659e650 *class_14647b720__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b64140));
}

struct class_14647b540 *class_14647b540::ctor(uint32_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    ((struct class_14647b600 *)((struct class_14647b600 *)this))->ctor(((void *)(a3)));
    v1 = a2 + 31;
    this->vt = ((struct class_14647b540_vtbl *)((void *)&g_14647b540));
    this->f0x20_64 = 0;
    this->f0x2a_16 = a2;
    this->f0x28_16 = (uint16_t)(v1 >> 5);
    if ((v1 & 0x1fffe0) != 0) {
        v2 = (uint32_t)(uint16_t)(v1 >> 5) << 2;
        v3 = (void *)sub_144f97130(v2);
        this->f0x20_64 = (uint64_t)v3;
        if (a2 != 0) {
            memset(v3, 0, v2);
        }
    }
    return this;
}

int8_t class_14647b540__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb8d0a564) | (a2 == 0x56a39b3a);
}

void *class_14647b540__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x56a39b3a;
    return a2;
}

struct class_14647b540 *class_14647b540::vf3(uint32_t a2)
{
    struct s_143651e20_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14647b540::ctor_2()
{
    uint64_t v1;

    this->vt = ((struct class_14647b540_vtbl *)((void *)&g_14647b540));
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return;
}
