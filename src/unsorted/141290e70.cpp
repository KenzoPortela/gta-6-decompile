#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141290e70.h"
#include "unsorted/140057810.h"

void class_1461af2c0::vf6()
{
    struct s_141290e70_32 *v1;
    uint32_t v2;

    v1 = (struct s_141290e70_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        v1->f0xc_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 2)(v1);
        }
    }
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return;
}
