#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14439d360.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1408faca0.h"
#include "unsorted/141051e60.h"
#include "unsorted/144fc1290.h"
#include "unsorted/145b26cc0.h"
#include "unsorted/145e12b20.h"
#include "unsorted/145f0b1d0.h"

uint64_t class_146400e18::sub_14439d360()
{
    struct s_14439d360_32 *v1;
    uint32_t v2, v8, v9, v10;
    uint64_t v3, v6, v7, v11;
    struct s_14439d360_33 *v4;
    void *v5, *v12, *v13;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    this->sub_145f0b1d0();
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    *(ptr_u *)&g_149ab12a8 = this;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000051;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(((char *)(v5)) + v3 + 336) == 81) {
            v4 = ((struct s_140061300_0 *)(((char *)(v5)) + v6));
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_68,   &v7);
    if (v4->f0x94_32 == -1) {
        return v7;
    }
    v7 = sub_145b26cc0(v4, this);
    if ((uint8_t)v7 != 0) {
        v8 = this->f0xc_32;
        v9 = this->f0x9c_32;
        v7 = sub_144fc1290(1, v4);
        v10 = this->f0xc4_32;
        if (v10 == this->f0xc0_32) {
            sub_145e12b20(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 192)), (v10 > 1 ? v10 >> 1 : 1) + v10);
            v11 = this->f0xc4_32;
            v7 = (uint32_t)v7;
        } else {
            v11 = v10;
        }
        v12 = (void *)this->f0xc8_64;
        this->f0xc4_32 = v11 + 1;
        v13 = ((char *)(v12)) + (uint64_t)(uint32_t)v11 * 24;
        *(uint32_u *)v13 = 0;
        *(uint32_u *)(((char *)(v13)) + 4) = v8;
        *(uint32_u *)(((char *)(v13)) + 8) = 0;
        *(uint32_u *)(((char *)(v13)) + 12) = v9;
        *(uint32_u *)(((char *)(v13)) + 16) = v7;
        *(uint8_t *)(((char *)(v13)) + 20) = 0;
    }
    return v7;
}
