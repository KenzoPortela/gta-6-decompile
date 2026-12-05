#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143738d20.h"
#include "unsorted/140057650.h"
#include "unsorted/1412d8ae0.h"
#include "unsorted/144ae2570.h"
#include "unsorted/144d9a260.h"

void sub_143738d20(void)
{
    struct class_1464ec9a0 *v1;

    v1 = (struct class_1464ec9a0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1464ec9a0 *)(v1))->ctor();
    }
    return;
}

void sub_143738d50(uint64_t a1, struct class_1464ec9a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464ec9a0 *)(a2))->ctor(); return;
}

struct class_1464ec9a0 *class_1464ec9a0::ctor()
{
    this->vt = ((struct class_1464ec9a0_vtbl *)((void *)&g_1464ec9a0));
    this->f0x8_64 = 0;
    return this;
}

struct class_1464ec9a0 *class_1464ec9a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1464ec9a0::vf1(void *a2)
{
    struct s_144ae2570_0 *v1;

    if (this->f0x8_64 != 0) {
        v1 = (struct s_144ae2570_0 *)VCALL(a2, 4)(a2);
        if (v1 != NULL) {
            sub_144ae2570(v1, ((void *)(this->f0x8_64))); return;
        }
    }
    return;
}

struct class_14659e650 *class_1464ec9a0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b857a0));
}

void class_1464ec9a0::dtor()
{
    void *v1;

    this->vt = ((struct class_1464ec9a0_vtbl *)((void *)&g_1464ec9a0));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
