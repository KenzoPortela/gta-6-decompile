#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e57d00.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1404332f0.h"
#include "unsorted/1415346c0.h"
#include "unsorted/141534720.h"
#include "unsorted/141b935d0.h"
#include "unsorted/1453896f0.h"
#include "unsorted/1456d5d80.h"

struct class_146638d80 *class_146638d80::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146638d80_vtbl *)((void *)&g_146638d80));
    sub_1415346c0(((void *)(this->f0x38_64)));
    ((struct class_14663bd90 *)((struct class_14663bd90 *)((uint64_t)this + 16)))->dtor();
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}
