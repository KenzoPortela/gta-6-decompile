#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea2370.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14044e7b0.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/141ac0ac0.h"
#include "unsorted/145829d10.h"

struct class_146729ae0 *class_146729ae0::vf2(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146729ae0_vtbl *)((void *)&g_146729ae0));
    sub_140bd6970(((char *)((void *)this)) + 64);
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}
