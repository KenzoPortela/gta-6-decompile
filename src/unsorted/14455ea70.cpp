#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14455ea70.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"

struct class_146634040 *class_146634040::deleting_dtor(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    void *v2;

    this->vt = ((struct class_146634040_vtbl *)((void *)&g_146634040));
    this->f0x10_64 = (uint64_t)&g_146634050;
    v1 = (struct s_14503e5c0_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, this);
    }
    return this;
}
