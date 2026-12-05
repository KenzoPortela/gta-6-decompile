#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca5dd0.h"
#include "unsorted/140057650.h"
#include "unsorted/144ca5d60.h"
#include "unsorted/144d9a260.h"

struct class_14671cf78 *class_14671cf78::ctor()
{
    this->vt = ((struct class_14671cf78_vtbl *)((void *)&g_14671cf78));
    this->f0x8_64 = 0x100000000;
    this->f0x10_64 = 0;
    return this;
}

struct class_14671cf78 *sub_144ca5e00(struct class_14671cf78 *a1, uint32_t a2)
{
    ((struct class_14671cf78 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

struct class_14659e650 *class_14671e100__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dea3f0));
}

void class_14671cf78::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14671cf78_vtbl *)((void *)&g_14671cf78));
    v1 = this->f0x10_64;
    if (v1 == 0) {
        return;
    }
    sub_144d9c130(v1); return;
}

struct class_14671cf78 *class_14671cf78::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
