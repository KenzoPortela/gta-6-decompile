#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9b750.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/140c192b0.h"
#include "unsorted/1453896f0.h"

struct class_1461a5900 *class_1461a5900::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    sub_140c1b950((void *)this + 88);
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)this + 48)))->dtor();
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}
