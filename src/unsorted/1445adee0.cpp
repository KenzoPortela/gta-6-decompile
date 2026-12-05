#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445adee0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/144596770.h"
#include "unsorted/1453896f0.h"

struct class_146638dd0 *class_146638dd0::vf0(uint32_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_146638dd0_vtbl *)((void *)&g_146638dd0));
    v1 = *(ptr_u *)&g_14abcc310;
    VCALL(v1, 12)(v1, this->f0x10_64);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, this);
    }
    return this;
}
