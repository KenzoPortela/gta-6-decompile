#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f84610.h"
#include "unsorted/140006000.h"
#include "unsorted/1400b1400.h"
#include "unsorted/1400f9df0.h"
#include "unsorted/140500080.h"
#include "unsorted/1453bc3d0.h"

void class_1461fb980::vf11()
{
    struct s_141f84610_32 *v1;
    struct s_141f84610_33 *v2;
    uint32_t v3;
    struct s_141f84610_34 *v4, *v5, *v6, *v7;

    v1 = (struct s_141f84610_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141f84610_33 *)sub_1453bc3d0(((struct class_1462e6510 *)(v1->f0x340_64)));
    if (v2 == NULL) {
        return;
    }
    if (this->f0x28_8 != 0) {
        v3 = 0x3f800000;
    } else {
        v3 = 0;
    }
    v4 = (struct s_141f84610_34 *)v2->f0x8_64;
    sub_1400f9df0(((void *)(v2->f0x0_64)), ((void *)(v4->f0x0_64)), v4->f0x30_32, 0x2deefadd, 0x42426856, v3);
    v5 = (struct s_141f84610_34 *)v2->f0x8_64;
    sub_1400f9df0(((void *)(v2->f0x0_64)), ((void *)(v5->f0x0_64)), v5->f0x30_32, 0x2deefadd, 0x59f73d2d, this->f0x38_32);
    v6 = (struct s_141f84610_34 *)v2->f0x8_64;
    sub_1400f9df0(((void *)(v2->f0x0_64)), ((void *)(v6->f0x0_64)), v6->f0x30_32, 0x2deefadd, 0x625f4c09, this->f0x40_32);
    v7 = (struct s_141f84610_34 *)v2->f0x8_64;
    sub_1400f9df0(((void *)(v2->f0x0_64)), ((void *)(v7->f0x0_64)), v7->f0x30_32, 0x2deefadd, 0x92485810, this->f0x2c_32);
    return;
}
