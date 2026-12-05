#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413ce1e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006b940.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1413ce3c0.h"
#include "unsorted/144dd2550.h"
#include "unsorted/144e659e0.h"
#include "unsorted/1455db8cc.h"

void class_1466309d0::vf29()
{
    struct s_1401a30f0_1 *v1;
    int32_t v2;
    uint64_t v3, v6, v14;
    uint32_t v4;
    struct s_1413ce1e0_34 *v5;
    void *v7, *v8, *v9, *v11, *v12, *v13;
    uint8_t v10;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_90[52];

    *(uint32_u *)&local_90[48] = 0;
    v1 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    sub_1401a30f0(((struct s_1400016d0_33 *)(sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64))))), v1, ((struct s_1400906e0_33 *)(local_90)));
    this->vt->vf37(this, &local_a8);
    this->vt->vf38(this, &local_b8);
    v2 = *(uint32_u *)&local_90[48];
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = this->f0x74_32;
            v5 = ((struct s_1413ce1e0_34 *)(*(ptr_u *)(local_d8 + v3 + 72)));
            this->f0x74_32 = v4 + 1;
            v6 = (uint64_t)this + 128 + (uint64_t)v4 * 144;
            *(v256_u *)v6 = v256(0, 0, 0, 0);
            sub_144e65ca0(((void *)(v6 + 48)), 0xffffffff);
            *(uint128_u *)(v6 + 56) = 0;
            *(uint32_u *)(v6 + 72) = 0;
            v7 = (void *)(v6 + 76);
            *(uint16_u *)v7 = *(uint16_u *)v7 | 0x7ff;
            v8 = (void *)(v6 + 78);
            v9 = (void *)(v6 + 86);
            v10 = (*(uint8_t *)v9 & 0xe0) | 0xf;
            *(uint8_t *)v8 = (*(uint8_t *)v8 & 0xe0) | 0xf;
            *(uint32_u *)(v6 + 80) = 0;
            v11 = (void *)(v6 + 84);
            *(uint16_u *)v11 = *(uint16_u *)v11 | 0x7ff;
            *(uint8_t *)v9 = v10;
            *(uint32_u *)(v6 + 88) = 0;
            v12 = (void *)(v6 + 92);
            *(uint16_u *)v12 = *(uint16_u *)v12 | 0x7ff;
            v13 = (void *)(v6 + 94);
            *(uint8_t *)v13 = (*(uint8_t *)v13 & 0xe0) | 0xf;
            *(uint64_u *)(v6 + 96) = 0x3f80000000000000;
            sub_1413ce3c0(((struct s_1413ce3c0_0 *)(v6 + 104)));
            sub_1413ce3c0(((struct s_1413ce3c0_0 *)(v6 + 124)));
            *(ptr_u *)(v6 + 64) = v5;
            *(uint128_t *)v6 = local_a8;
            *(uint128_t *)(v6 + 32) = local_b8;
            *(uint128_t *)(v6 + 16) = 0;
            if (v5 != NULL) {
                *(uint32_u *)(v6 + 108) = v5->f0x30_32;
                *(uint32_u *)(v6 + 116) = v5->f0x3c_32;
                *(uint32_u *)(v6 + 128) = v5->f0x34_32;
                *(uint32_u *)(v6 + 136) = v5->f0x44_32;
            }
            v3 = v3 + 8;
        } while ((uint64_t)((int64_t)v2 << 3) != v3);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    this->f0x421_8 = 3;
    this->f0x479_8 = 0;
    v14 = this->f0x48_64 + 30;
    *(uint16_u *)v14 = *(uint16_u *)v14 | 0x200;
    return;
}
