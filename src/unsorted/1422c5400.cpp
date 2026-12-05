#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422c5400.h"
#include "unsorted/14052fa30.h"
#include "unsorted/141f6a390.h"
#include "unsorted/1422b9b60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void class_1461a81a0::vf0(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 40;
    *(ptr_u *)v1 = (void *)&g_1461a7f60;
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461a8160;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461a8170;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461a8180;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461a8190;
    this->vt = ((struct class_1461a81a0_vtbl *)((void *)&g_1461a81a0));
    sub_144fb0750(((void *)(this->f0x150_64)));
    ((struct class_1461a2120 *)((struct class_1461a2120 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
