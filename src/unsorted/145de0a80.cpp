#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de0a80.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141dc3220.h"
#include "unsorted/144036e10.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"

struct class_146635e50 *class_146635e50::deleting_dtor(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    void *v2;

    this->vt = ((struct class_146635e50_vtbl *)((void *)&g_146635e50));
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
