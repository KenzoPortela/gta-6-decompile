#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14570f3d0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140d078b0.h"

void class_146635100::vf21()
{
    uint128_t v1, v2, v3;
    uint64_t v4, v5;
    struct s_14570f3d0_32 *v6;
    uint32_t v7;
    uint8_t local_38[16];

    sub_140d081c0(((struct class_14663d2d0 *)(this)), local_38);
    v1 = *(uint64_u *)&local_38[8];
    v2 = v_fcmp_ugt32x4(v1, (uint128_t)*(uint64_u *)local_38);
    v3 = ~v_shuffle32x4(v2, v2, 0, 0, 5, 5) & v_eq32x4(v1, v1) & u128(0x8000000000000000, 0x8000000000000000);
    if (v3 == 0) {
        if (((uint32_t)this->f0x6a_16 & 1) == 0) {
            return;
        }
    }
    v4 = this->f0xe0_64;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    for (;;) {
        v6 = ((struct s_1402be610_32 *)(*(ptr_u *)(this->f0xd8_64 + v5)));
        v7 = (uint32_t)v6->f0x6a_16 & 0xfffffffe;
        v6->f0x6a_16 = ((uint32_t)(this->f0x6a_8 | (v3 == 0)) & 1) | v7;
        VCALL(v6, 21)(v6, v7);
        if (v4 == 1) {
            return;
        }
        v5 = v5 + 16;
        v4 = v4 - 1;
    }
}
