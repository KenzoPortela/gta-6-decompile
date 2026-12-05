#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d79530.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1411db610.h"
#include "unsorted/141b27750.h"
#include "unsorted/14593f430.h"

struct class_146739d90 *class_146739d90::vf2(uint32_t a2)
{
    void *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146739d90::ctor_2()
{
    this->vt = ((struct class_146739d90_vtbl *)((void *)&g_146739d90));
    sub_14593f430(((char *)((void *)this)) + 168);
    sub_140ead380(((char *)((void *)this)) + 160);
    sub_140eaeda0(((struct class_146739880 *)(this))); return;
}
