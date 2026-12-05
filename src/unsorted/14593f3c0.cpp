#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593f3c0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140ea7550.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/141a49260.h"
#include "unsorted/14593f430.h"

struct class_14673a110 *class_14673a110::vf2(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_14673a110_vtbl *)((void *)&g_14673a110));
    sub_14593f430(((char *)((void *)this)) + 160);
    sub_140bd6970(((char *)((void *)this)) + 152);
    sub_141a49260(((char *)((void *)this)) + 144);
    sub_140ea94a0(((char *)((void *)this)) + 136);
    ((struct class_14672a950 *)((struct class_14672a950 *)this))->ctor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}
