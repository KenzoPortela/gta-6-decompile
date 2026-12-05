#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f737d0.h"
#include "unsorted/140006c10.h"
#include "unsorted/1406f88e0.h"
#include "unsorted/145412a40.h"

void class_1461d7b50::vf29()
{
    struct s_141f737d0_32 *v1;
    struct s_141f737d0_33 *v2;

    v1 = (struct s_141f737d0_32 *)this->f0x48_64;
    v2 = (struct s_141f737d0_33 *)v1->f0x10_64;
    if (v2 != NULL) {
        sub_145412a40(((struct s_140b4ce50_0 *)(((char *)((void *)this)) + 104)), (uint64_t)v2->f0xc_32 | 0xffffffff00000000);
        v1 = (struct s_141f737d0_32 *)this->f0x48_64;
    }
    v1->f0x1f_8 = v1->f0x1f_8 | 2;
    return;
}
