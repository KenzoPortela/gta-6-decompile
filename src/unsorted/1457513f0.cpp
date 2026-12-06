#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457513f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1405db2b0.h"
#include "unsorted/141321030.h"
#include "unsorted/141b1d5b0.h"

uint64_t class_1463d8f90::vf3()
{
    struct s_1457513f0_32 *v1;
    uint32_t local_14;
    uint64_t local_10;

    ((struct class_1463da560 *)((struct class_1463da560 *)this))->vf3();
    v1 = (struct s_1457513f0_32 *)this->vt->vf2(this);
    if (v1 != NULL) {
        local_10 = (uint64_t)v1 + 32;
        local_14 = v1->f0x28_32;
        v1 = (struct s_1457513f0_32 *)sub_141321100((void *)this + 24, &local_14, &local_10);
    }
    return (uint64_t)v1;
}
