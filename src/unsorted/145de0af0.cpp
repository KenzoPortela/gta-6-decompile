#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de0af0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14041f1d0.h"
#include "unsorted/141722dd0.h"
#include "unsorted/14525fc10.h"
#include "unsorted/1453896f0.h"

struct class_14658fce8 *class_14658fce8::deleting_dtor(uint32_t a2)
{
    struct s_14525fc10_0 *v1;
    void *v2;

    this->vt = ((struct class_14658fce8_vtbl *)((void *)&g_14658fce8));
    v1 = (struct s_14525fc10_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_14525fc10(v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, this);
    }
    return this;
}
