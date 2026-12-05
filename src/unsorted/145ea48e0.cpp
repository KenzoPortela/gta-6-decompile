#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea48e0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14044e7b0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/141b36b30.h"
#include "unsorted/14503d800.h"

struct class_146738650 *class_146738650::vf2(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    void *v2;

    this->vt = ((struct class_146738650_vtbl *)((void *)&g_146738650));
    v1 = (struct s_14503e5c0_0 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, this);
    }
    return this;
}
