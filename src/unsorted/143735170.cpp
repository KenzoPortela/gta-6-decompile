#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143735170.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140096e60.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/141269f80.h"
#include "unsorted/1419992b0.h"
#include "unsorted/1422e66b0.h"
#include "unsorted/143735110.h"
#include "unsorted/143735490.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/1452340d0.h"
#include "unsorted/1452e6fb0.h"
#include "unsorted/1452fe1a0.h"

int32_t class_1464ee270::vf6(struct s_140096f50_48 *a2)
{
    struct s_145234a80_0 *v1;
    struct s_14126a770_1 *v2;
    uint64_t v3, v8, v11, v12, v13, v15;
    void *v4, *v16, *v17;
    uint8_t v5;
    uint32_t v6, v7, v9;
    struct s_143735170_32 *v10;
    bool v14;
    uint8_t local_208[305];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[24];
    uint8_t local_90[32];
    uint8_t local_70[36];

    v1 = (struct s_145234a80_0 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14126a770_1 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v3 = sub_1452e6fb0(v1, 0, 0);
    if (v3 == 0) {
        return 0;
    }
    *(uint32_u *)&local_208[40] = 0;
    *(v256_u *)&local_208[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_208 = (void *)&g_146714218;
    *(uint128_t *)&local_208[48] = 0;
    *(uint32_u *)&local_208[64] = 0x104083;
    *(uint128_u *)&local_208[72] = 0;
    *(uint32_u *)&local_208[88] = 0;
    *(uint64_u *)&local_208[92] = 0xbf800000;
    *(uint8_t *)&local_208[100] = 0;
    *(v256_u *)&local_208[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_208[168] = 0;
    *(uint8_t *)&local_208[184] = 0;
    *(uint128_t *)&local_208[192] = 0;
    *(uint32_u *)&local_208[208] = 0;
    *(uint64_u *)&local_208[212] = 0x42700000;
    *(uint8_t *)&local_208[220] = 0;
    *(uint128_t *)&local_208[224] = 0;
    *(uint32_u *)&local_208[244] = 0;
    *(v256_u *)&local_208[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_208[92] = 0x40800000;
    *(uint32_u *)&local_208[212] = 0x42700000;
    *(uint32_u *)&local_208[240] = 0x1ffff;
    local_c8 = 0;
    local_b8 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_b8, &local_c8) == 0) {
        *(uint32_u *)&local_208[244] = 0;
    }
    *(uint128_t *)&local_208[272] = 0;
    *(uint128_t *)&local_208[128] = 0;
    if (v2 == NULL) {
        v4 = (void *)a2->f0x50_64;
        if (v4 != NULL) {
            VCALL(v4, 72)(v4, local_a8, 60.0f);
            sub_1452fe1a0(local_208, local_a8);
        }
    } else {
        sub_14126a770(((struct s_140fdecc0_1 *)(local_208)), v2);
    }
    *(uint32_u *)&local_208[212] = this->f0x20_32;
    v5 = this->f0x24_8;
    if (v5 != 0) {
        v6 = 0x380215;
        *(uint32_u *)&local_208[64] = v6;
    } else if (*(uint32_u *)&local_208[64] != 0x304007) {
        v7 = 0x304007;
        *(uint32_u *)&local_208[64] = v7;
    }
    v8 = this->f0x14_64;
    v9 = this->f0x1c_32;
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = v10->f0x20_64;
        v14 = v11 == v13;
        v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
        if (v11 == v13) {
            v10->f0x10_32 = v10->f0x10_32 + 1;
            v15 = v10->f0x28_64 + v12;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
            v16 = (void *)v10->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v17);
            }
            ((struct class_1466a7c90 *)((struct class_1466a7c90 *)v17))->ctor(((struct s_140fdecc0_1 *)(local_208)), 0, 1.0f);
            *(ptr_u *)local_90 = local_70;
            *(ptr_u *)&local_90[8] = (void *)sub_143735490;
            *(uint64_u *)local_70 = v3;
            *(uint8_t *)&local_70[8] = v5;
            *(ptr_u *)&local_70[16] = v17;
            *(uint64_u *)&local_70[24] = v8;
            *(ptr_u *)&local_90[16] = (void *)sub_1422e66b0;
            *(uint32_u *)&local_70[32] = v9;
            *(ptr_u *)&local_90[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_90)));
            return 1;
        }
        v11 = v14 ? v11 : v13;
    }
    __trap("bp");
}
