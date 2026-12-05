#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e57400.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141726900.h"
#include "unsorted/1453896f0.h"

struct class_146632ee0 *class_146632ee0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146632ee0_vtbl *)((void *)&g_146632ee0));
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}
