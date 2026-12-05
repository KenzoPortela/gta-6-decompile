#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422c4b80.h"
#include "unsorted/140669c40.h"
#include "unsorted/141ac4dc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/1457988c0.h"

void class_14619f928::vf0(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 40;
    *(ptr_u *)v1 = (void *)&g_14619f590;
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_14619f8e8;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_14619f8f8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_14619f908;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_14619f918;
    this->vt = ((struct class_14619f928_vtbl *)((void *)&g_14619f928));
    sub_144fb0750(((void *)(this->f0x198_64)));
    ((struct class_146310470 *)((struct class_146310470 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
