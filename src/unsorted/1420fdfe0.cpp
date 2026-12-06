#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420fdfe0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1453896f0.h"

struct class_146632080 *class_146632080::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;
    struct class_14663bde0 *v2;

    ((struct class_146639ac0 *)((struct class_146639ac0 *)((uint64_t)this + 64)))->dtor();
    this->vt = (void *)&g_146633fb0;
    v1 = *(ptr_u *)&g_14abcc310;
    v1->vt->vf12__purecall(v1, this->f0x10_64);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}
