#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14559bc80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140038380.h"
#include "unsorted/140040120.h"
#include "unsorted/1401d77d0.h"
#include "unsorted/144e65310.h"
#include "unsorted/1450952b0.h"

void class_1466236a0::vf5(uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    int32_t v1;
    uint32_t v2;
    struct s_14559bc80_33 *v3;
    uint64_t v4, v6;
    uint16_t v5;
    struct s_14559bc80_35 *v7;
    uint8_t local_4c[12];

    v1 = a5;
    *(uint64_u *)&local_4c[4] = a3;
    v2 = (uint32_t)sub_144e65310(((char *)((void *)this)) + 32, (uint32_t)v1) & a4;
    if (v2 < 256) {
        return;
    }
    if ((uint8_t)v2 == 0) {
        return;
    }
    *(uint32_u *)local_4c = 0xfffffffe;
    v3 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)((void *)this)) + ((int64_t)v1 << 3) + 80)));
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4568;
    *(ptr_u *)v4 = this;
    if ((this->f0x9e_8 & 1) != 0 && *(uint64_u *)&g_149e1d9f0 != 0) {
        sub_145095de0((uint32_t)v1);
    }
    v5 = v3->f0x8_16;
    if (v5 == 0) {
        *(uint64_u *)v4 = 0;
        return;
    }
    v6 = (uint64_t)v5 + 1;
    do {
        v7 = ((struct s_1401d77d0_1 *)(*(ptr_u *)(v3->f0x0_64 + (v6 << 3) - 16)));
        if (((a4 >> 8) & v7->f0x34_8) != 0) {
            sub_1401d77d0(this, v7, 0, v7->f0x36_16, a2, *(uint64_u *)&local_4c[4], a4, a6, ((uint64_t)(local_4c)));
        }
        v6 = v6 - 1;
    } while (v6 > 1);
    *(uint64_u *)v4 = 0;
    return;
}
