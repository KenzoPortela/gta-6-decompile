#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141976950.h"
#include "unsorted/140001000.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/140682120.h"
#include "unsorted/140cafac0.h"
#include "unsorted/141976a20.h"

void class_1461f7c90::vf22(struct s_1400016d0_33 *a2)
{
    uint128_t v1, v2;
    uint32_t v3, v4, v5, v6;
    uint32_t local_40;
    uint32_t local_3c;

    sub_141976a20(this, a2);
    if (this->f0x60_8 == 1) {
        v1 = this->f0x4c_32;
        v2 = this->f0x50_32;
        v3 = *(uint32_u *)(((char *)(sub_140682120(((void *)(this->f0x20_64)), 3))) + 4);
        sub_1405d49f0(((struct s_1400016d0_33 *)(this->f0x10_64)), v3, v2, v1);
        v4 = this->f0x4c_32;
        *(uint32_u *)(((char *)(sub_140682120(((void *)(this->f0x20_64)), 3))) + 60) = v4;
        v5 = this->f0x50_32;
        *(uint32_u *)(((char *)(sub_140682120(((void *)(this->f0x20_64)), 3))) + 64) = v5;
    } else {
        v6 = *(uint32_u *)(((char *)(sub_140682120(((void *)(this->f0x20_64)), 3))) + 4);
        sub_1405d4340(((struct s_1400016d0_33 *)(this->f0x10_64)), v6, &local_3c, &local_40);
        this->f0x50_32 = local_3c;
        this->f0x4c_32 = local_40;
    }
    return;
}
