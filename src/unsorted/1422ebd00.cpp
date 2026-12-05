#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ebd00.h"
#include "unsorted/142261740.h"
#include "unsorted/1422ebcc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void class_1461b1a00::dtor()
{
    uint64_t v1;
    uint64_t local_18;

    this->vt = ((struct class_1461b1a00_vtbl *)((void *)&g_1461b1a00));
    sub_1422625b0(((struct s_141f69030_32 *)(((char *)((void *)this)) + 24)));
    v1 = this->f0x20_64;
    sub_144fc9930(&local_18, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_18);
    this->f0x20_64 = 0;
    return;
}
