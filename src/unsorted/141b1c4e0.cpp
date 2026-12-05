#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b1c4e0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14016d020.h"
#include "unsorted/1404610e0.h"
#include "unsorted/140a8b0b0.h"
#include "unsorted/14159c010.h"
#include "unsorted/141b1c5b0.h"
#include "unsorted/141b1c600.h"
#include "unsorted/1440aa8b0.h"

void class_1465e8280::vf4(struct s_1400525e0_35 *a2)
{
    uint32_t local_14;

    ((struct class_1465e8220 *)((struct class_1465e8220 *)this))->vf4(a2);
    sub_1404610e0(&local_14, this->f0x40_32);
    sub_140a8b3f0(a2, local_14); return;
}

void class_1465e8220::vf4(struct s_1400525e0_35 *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1465e81f0 *)((struct class_1465e81f0 *)this))->vf4(a2);
    sub_140a8b380(a2, this->f0x18_32);
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 32);
    sub_141b1c5b0(a2, &local_28);
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 48);
    sub_141b1c600(a2, &local_38);
    return;
}

void class_1465e81f0::vf4(struct s_1400525e0_35 *a2)
{
    void *v1;

    sub_14159c0b0(a2, this->f0x8_8);
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, a2); return;
    }
    return;
}
