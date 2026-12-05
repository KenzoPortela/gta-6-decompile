#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142338c70.h"
#include "unsorted/142334520.h"
#include "unsorted/1423347b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14587b740.h"

void class_1461b90c8::ctor(uint32_t a2)
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) - 32;
    *(ptr_u *)v1 = (void *)&g_1461b9000;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461b9098;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461b90a8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461b90b8;
    this->vt = ((struct class_1461b90c8_vtbl *)((void *)&g_1461b90c8));
    this->f0x8_64 = (uint64_t)&g_1461b90d8;
    v2 = (void *)this->f0x40_64;
    if (v2 != NULL) {
        sub_14587b740(v2, this->f0x38_16);
    }
    this->f0x40_64 = 0;
    ((struct class_1461b8f10 *)((struct class_1461b8f10 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
