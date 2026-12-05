#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145989110.h"
#include "unsorted/141c9bed0.h"
#include "unsorted/145989160.h"

void sub_145989110(uint64_t a1, struct class_1463e42d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e42d0 *)(a2))->ctor(); return;
}

struct class_1463e42d0 *class_1463e42d0::ctor()
{
    this->vt = ((struct class_1463e42d0_vtbl *)((void *)&g_1463e42d0));
    this->f0x8_64 = 0x100000000;
    sub_145989160(((struct s_14005bce0_47 *)(((char *)((void *)this)) + 16)));
    sub_145989160(((struct s_14005bce0_47 *)(((char *)((void *)this)) + 104)));
    return this;
}
