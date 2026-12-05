#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142100330.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d07710.h"
#include "unsorted/141661c00.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"

struct class_146638da0 *class_146638da0::deleting_dtor(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    struct s_140d07710_0 *v2;
    void *v3;

    this->vt = ((struct class_146638da0_vtbl *)((void *)&g_146638da0));
    v1 = (struct s_14503e5c0_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    v2 = (struct s_140d07710_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_140d07710(v2);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v3 = *(ptr_u *)&g_14abcc310;
        VCALL(v3, 12)(v3, this);
    }
    return this;
}
