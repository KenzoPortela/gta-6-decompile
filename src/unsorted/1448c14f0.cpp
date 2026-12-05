#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c14f0.h"
#include "unsorted/140057650.h"
#include "unsorted/144d9a260.h"

void sub_1448c14f0(void)
{
    struct class_146691fd8 *v1;

    v1 = (struct class_146691fd8 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146691fd8 *)(v1))->ctor();
    }
    return;
}

void sub_1448c1520(uint64_t a1, struct class_146691fd8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691fd8 *)(a2))->ctor(); return;
}

struct class_146691fd8 *class_146691fd8::ctor()
{
    this->vt = ((struct class_146691fd8_vtbl *)((void *)&g_146691fd8));
    this->f0x8_64 = 0;
    return this;
}

struct class_146691fd8 *class_146691fd8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_146691fd8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd84f8));
}

void class_146691fd8::dtor()
{
    void *v1;

    this->vt = ((struct class_146691fd8_vtbl *)((void *)&g_146691fd8));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
