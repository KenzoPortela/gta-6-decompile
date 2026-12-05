#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143739a70.h"
#include "unsorted/140057650.h"
#include "unsorted/144d9a260.h"

void sub_143739a70(void)
{
    struct class_1464ec960 *v1;

    v1 = (struct class_1464ec960 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1464ec960 *)(v1))->ctor();
    }
    return;
}

void sub_143739aa0(uint64_t a1, struct class_1464ec960 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464ec960 *)(a2))->ctor(); return;
}

struct class_1464ec960 *class_1464ec960::ctor()
{
    this->vt = ((struct class_1464ec960_vtbl *)((void *)&g_1464ec960));
    this->f0x10_64 = 0;
    return this;
}

struct class_1464ec960 *class_1464ec960::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1464ec960::vf1(void *a2)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3;

    if (VCALL(a2, 2)(a2)   != 0) {
        if (*(uint64_u *)(VCALL(a2, 2)(a2)   + 0x2ab0) != 0) {
            v1 = *(ptr_u *)(VCALL(a2, 2)(a2)   + 0x2ab0);
            v2 = this->f0x10_64;
            v3 = this->f0x8_32;
            v4 = VCALL(a2, 2)(a2);
            VCALL(v1, 11)(v1, v4, v3, v2); return;
        }
    }
    return;
}

struct class_14659e650 *class_1464ec960__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b85050));
}

void class_1464ec960::dtor()
{
    void *v1;

    this->vt = ((struct class_1464ec960_vtbl *)((void *)&g_1464ec960));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
