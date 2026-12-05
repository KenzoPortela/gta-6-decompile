#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142099370.h"
#include "unsorted/1402190d0.h"

void class_14654fde0::vf22(struct s_142099370_1 *a2)
{
    uint128_t v1;

    this->vt->vf15(this, a2->f0x0_64);
    if (a2->f0x21_8 == 1) {
        this->f0x90_64 = a2->f0x28_64;
        this->f0x80_64 = a2->f0x30_64;
        v1 = *(uint128_u *)(((char *)((void *)a2)) + 56);
        *(uint128_u *)(((char *)((void *)this)) + 104) = v_shuffle32x4(v1, v1, 2, 3, 0, 1);
        *(uint128_u *)(((char *)((void *)this)) + 72) = *(uint128_u *)(((char *)((void *)a2)) + 72);
        this->f0x40_64 = a2->f0x58_64;
    }
    return;
}
