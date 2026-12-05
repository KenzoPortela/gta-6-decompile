#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144620f50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c7c00.h"
#include "unsorted/14033c250.h"
#include "unsorted/142646bc0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144eea110.h"
#include "unsorted/144f626a0.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145048ee0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1451f5410.h"
#include "unsorted/145647140.h"

int8_t class_146205b30::vf2(struct class_1462e6510 *a2, uint64_t a3)
{
    uint64_t v1, v5, v8;
    uint8_t v2;
    struct s_1400c7c00_0 *v3;
    struct s_144620f50_32 *v4;
    struct s_144620f50_33 *v6;
    void *v7;
    struct s_144620f50_34 *v9;
    v256_t v10, v11, v12;
    uint64_t local_4768;
    uint64_t local_4760;
    uint8_t local_4758[12];
    uint8_t local_4748[16];
    uint8_t local_4738[1680];
    uint8_t local_40a8[1312];
    uint64_t local_3b88;
    uint8_t local_3b78[15160];

    __chkstk();
    v1 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a2)));
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 == 255) {
        v3 = NULL;
    } else {
        v3 = ((struct s_1400c7c00_0 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
    }
    v4 = (struct s_144620f50_32 *)sub_1450f21c0(a2->f0x9c_32);
    if (v3 == NULL || v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x28_64;
    local_4768 = a3;
    sub_144eea110(((struct s_144ee9d60_0 *)(local_40a8)), ((void *)(v5)), 1);
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_4738)), ((struct class_1461bf888 *)(local_40a8)), 0);
    *(ptr_u *)local_4748 = local_4738;
    *(uint64_u *)&local_4748[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_4748)));
    v6 = ((struct s_144620f50_33 *)(*(ptr_u *)local_4748));
    if (v6 == NULL) {
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_4738)));
        return 0;
    }
    do {
        ((struct class_146696f80 *)((struct class_146696f80 *)&local_3b88))->ctor_2(((struct class_146696f80 *)(((char *)((void *)v3)) + 32)), ((struct s_140034e90_1 *)(sub_1400c7c00(v3))));
        sub_144e3ba40(v6->f0x650_64, &local_4760);
        sub_145048ee0(((struct class_146696f80 *)(&local_3b88)), ((struct s_14001cf40_32 *)(local_4758)), local_4760);
        v7 = *(ptr_u *)local_4758;
        v8 = VCALL(v7, 52)(v7, *(uint32_u *)&local_4758[8]);
        if ((this->f0x13_8 & 4) == 0 && !((*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v8 >> 6) << 3) + 16) >> (v8 & 0x3f)) & 1)) goto continue_b10;
        if (v6->f0x670_f32 > this->f0x8_f32) {
            v9 = (struct s_144620f50_34 *)local_4768;
            v9->f0x0_8 = 1;
            *(uint128_t *)(((char *)((void *)v9)) + 16) = *(uint128_t *)(((char *)((void *)v6)) + 1360);
            *(uint128_t *)(((char *)((void *)v9)) + 32) = *(uint128_t *)(((char *)((void *)v6)) + 1376);
            *(uint128_t *)(((char *)((void *)v9)) + 48) = *(uint128_t *)(((char *)((void *)v6)) + 1392);
            *(uint128_t *)(((char *)((void *)v9)) + 64) = *(uint128_t *)(((char *)((void *)v6)) + 1408);
            v10 = *(v256_u *)(((char *)((void *)v6)) + 1424);
            v11 = *(v256_u *)(((char *)((void *)v6)) + 1472);
            *(v256_u *)(((char *)((void *)v9)) + 112) = *(v256_u *)(((char *)((void *)v6)) + 1456);
            *(v256_u *)(((char *)((void *)v9)) + 80) = v10;
            *(v256_u *)(((char *)((void *)v9)) + 128) = v11;
            v9->f0xa0_64 = v6->f0x5e0_64;
            v9->f0xa8_64 = v6->f0x5e8_64;
            *(uint128_t *)(((char *)((void *)v9)) + 176) = *(uint128_t *)(((char *)((void *)v6)) + 1520);
            *(uint128_t *)(((char *)((void *)v9)) + 192) = *(uint128_t *)(((char *)((void *)v6)) + 1536);
            v9->f0xd0_64 = v6->f0x610_64;
            v9->f0xd8_64 = v6->f0x618_64;
            v9->f0xe0_32 = v6->f0x620_32;
            v9->f0xe4_32 = v6->f0x624_32;
            v9->f0xe8_32 = v6->f0x628_32;
            v9->f0xec_32 = v6->f0x62c_32;
            *(uint128_t *)(((char *)((void *)v9)) + 240) = *(uint128_t *)(((char *)((void *)v6)) + 1584);
            v9->f0x100_16 = v6->f0x640_16;
            v9->f0x102_16 = v6->f0x642_16;
            v9->f0x104_16 = v6->f0x644_16;
            v9->f0x106_16 = v6->f0x646_16;
            v9->f0x108_16 = v6->f0x648_16;
            v9->f0x10a_16 = v6->f0x64a_16;
            v9->f0x10c_8 = v6->f0x64c_8;
            v9->f0x10d_8 = v6->f0x64d_8;
            v9->f0x10e_8 = v6->f0x64e_8;
            v9->f0x10f_8 = v6->f0x64f_8;
            v12 = *(v256_u *)(((char *)((void *)v6)) + 1632);
            *(v256_u *)(((char *)((void *)v9)) + 272) = *(v256_u *)&v6->f0x650_64;
            *(v256_u *)(((char *)((void *)v9)) + 288) = v12;
            local_3b88 = (uint64_t)&g_146696f80;
            sub_144e2aa90(local_3b78);
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_4738)));
            return 1;
        }
    continue_b10:
        local_3b88 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3b78);
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_4748)));
        v6 = ((struct s_144620f50_33 *)(*(ptr_u *)local_4748));
    } while (v6 != NULL);
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_4738)));
    return 0;
}
