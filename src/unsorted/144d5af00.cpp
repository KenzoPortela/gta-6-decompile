#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d5af00.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d04b00.h"
#include "unsorted/141611980.h"
#include "unsorted/1456bf020.h"

struct class_1467496a0 *class_1467496a0::vf2(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1467496a0_vtbl *)((void *)&g_1467496a0));
    sub_1456bf830(((char *)((void *)this)) + 96);
    sub_1456bf830(((char *)((void *)this)) + 88);
    sub_1456bf830(((char *)((void *)this)) + 80);
    ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->ctor_2();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}
