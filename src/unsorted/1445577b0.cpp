#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445577b0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1453896f0.h"
#include "unsorted/1458d2e70.h"

struct class_146633fd0 *class_146633fd0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146633fd0_vtbl *)((void *)&g_146633fd0));
    this->f0x10_64 = (uint64_t)&g_146633fe0;
    sub_1458d2e70(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 24)));
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}
