#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447c2bd0.h"
#include "unsorted/140112f90.h"

void class_14667b510::vf4(void *a2)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)this)) + 64));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        local_18 = v1;
        this->vt->vf5(this, &local_18);
    }
    return;
}
