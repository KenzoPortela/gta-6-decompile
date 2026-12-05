#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae37a0.h"
#include "unsorted/140656600.h"

void class_1463246b0::vf5(void *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint128_t v3;
    uint64_t v4;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    this->vt->vf4(this, &local_58);
    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = v_fsub32x4(*(uint128_t *)a2, local_58);
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 4)(v5, &local_78);
            local_68 = v_fadd32x4(v3, local_78);
            VCALL(v5, 5)(v5, &local_68);
            v4 = v4 + 8;
        } while ((uint32_t)v1 << 3 != v4);
    }
    return;
}
