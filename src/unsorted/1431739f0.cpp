#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431739f0.h"
#include "unsorted/140057650.h"
#include "unsorted/144d9a260.h"

void sub_1431739f0(void)
{
    struct class_1463d0a20 *v1;

    v1 = (struct class_1463d0a20 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463d0a20 *)(v1))->ctor();
    }
    return;
}

void sub_143173a20(uint64_t a1, struct class_1463d0a20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d0a20 *)(a2))->ctor(); return;
}

struct class_1463d0a20 *class_1463d0a20::ctor()
{
    this->vt = ((struct class_1463d0a20_vtbl *)((void *)&g_1463d0a20));
    this->f0x8_64 = 0;
    return this;
}

struct class_1463d0a20 *class_1463d0a20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1463d0a20::vf2()
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 2)(v1);
}

int8_t class_1463d0a20::vf3(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v4;
    void *v2;
    uint8_t v3;

    v1 = a5;
    v2 = (void *)this->f0x8_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = VCALL(v2, 3)(v2, a2, a3, a4, v1);
        v3 = (uint8_t)v4 ^ 1;
    }
    return v3;
}

struct class_14659e650 *class_1463d0a20__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abe2f0));
}

void class_1463d0a20::dtor()
{
    void *v1;

    this->vt = ((struct class_1463d0a20_vtbl *)((void *)&g_1463d0a20));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x8_64 = 0;
    }
    return;
}
