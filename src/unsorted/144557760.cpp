#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144557760.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1410337c0.h"
#include "unsorted/1453896f0.h"
#include "unsorted/1458d2e70.h"

void class_146633fe0::vf0(uint32_t a2)
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v1 = (void *)&g_146633fd0;
    this->vt = ((struct class_146633fe0_vtbl *)((void *)&g_146633fe0));
    sub_1458d2e70(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 8)));
    ((struct class_146639ac0 *)((struct class_146639ac0 *)v1))->dtor();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, v1);
    }
    return;
}
