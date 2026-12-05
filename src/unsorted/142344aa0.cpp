#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142344aa0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/142344970.h"
#include "unsorted/144d9a260.h"

void class_1461bd908::vf0(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 32;
    *(ptr_u *)v1 = (void *)&g_1461bd840;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bd8d8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bd8e8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bd8f8;
    this->vt = ((struct class_1461bd908_vtbl *)((void *)&g_1461bd908));
    this->f0x8_64 = (uint64_t)&g_1461bd918;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 32)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
