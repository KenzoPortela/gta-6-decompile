#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea4860.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1419037f0.h"

struct class_146741da0 *class_146741da0::vf2(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146741da0_vtbl *)((void *)&g_146741da0));
    sub_140d05770(((char *)((void *)this)) + 128);
    ((struct class_14672a950 *)((struct class_14672a950 *)this))->ctor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}
