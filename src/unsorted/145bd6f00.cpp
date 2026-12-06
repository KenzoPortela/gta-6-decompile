#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bd6f00.h"
#include "unsorted/140388080.h"
#include "unsorted/14041fe20.h"
#include "unsorted/1406ae4d0.h"

uint64_t class_1462e7bc0::sub_145bd6f00()
{
    struct class_14640af60 *v1;

    v1 = (struct class_14640af60 *)sub_140388470();
    if (v1 != NULL) {
        this->f0x148_32 = v1->f0xa0_32;
        v1 = (struct class_14640af60 *)((struct class_14640af60 *)(v1))->vf6();
        *(uint128_u *)((void *)this + 312) = *(uint128_u *)v1;
    }
    this->f0x152_8 = this->f0x152_8 | 2;
    return (uint64_t)v1;
}
