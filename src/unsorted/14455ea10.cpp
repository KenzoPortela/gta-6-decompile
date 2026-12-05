#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14455ea10.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140b83390.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"

void class_146634050::vf0(uint32_t a2)
{
    void *v1, *v3;
    struct s_14503e5c0_0 *v2;

    v1 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v1 = (void *)&g_146634040;
    this->vt = ((struct class_146634050_vtbl *)((void *)&g_146634050));
    v2 = (struct s_14503e5c0_0 *)this->f0x8_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)v1))->dtor();
    if (a2 != 0) {
        v3 = *(ptr_u *)&g_14abcc310;
        VCALL(v3, 12)(v3, v1);
    }
    return;
}
