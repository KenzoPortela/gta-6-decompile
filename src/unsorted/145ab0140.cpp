#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab0140.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1419bd460.h"
#include "unsorted/1445d6250.h"
#include "unsorted/1453896f0.h"

struct class_1466395e0 *class_1466395e0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_1466395e0::dtor()
{
    this->vt = ((struct class_1466395e0_vtbl *)((void *)&g_1466395e0));
    if (*(uint64_u *)&g_149e30680 != (uint64_t)this) {
        ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
    }
    *(uint64_u *)&g_149e30680 = 0;
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
