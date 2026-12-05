#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426f6860.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1453ffbd0.h"

struct class_14622bed0 *class_14622bed0::ctor(uint32_t a2)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 303;
    this->vt = ((struct class_14622bed0_vtbl *)((void *)&g_14622bed0));
    this->f0xa0_32 = a2;
    return this;
}

struct class_14622bed0 *class_14622bed0::vf1()
{
    struct class_14622bed0 *v1;

    v1 = (struct class_14622bed0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->f0xa0_32 = this->f0xa0_32;
        v1->f0x10_32 = 303;
        v1->vt = ((struct class_14622bed0_vtbl *)((void *)&g_14622bed0));
    }
    return v1;
}
