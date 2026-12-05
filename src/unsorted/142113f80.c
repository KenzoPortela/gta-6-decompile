#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142113f80.h"
#include "unsorted/140013e80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400f0100.h"
#include "unsorted/1404184a0.h"
#include "unsorted/1404b6840.h"
#include "unsorted/14053f610.h"
#include "unsorted/14053f620.h"
#include "unsorted/14053f650.h"
#include "unsorted/140638440.h"
#include "unsorted/140dd72b0.h"
#include "unsorted/1418cd720.h"
#include "unsorted/1421129a0.h"
#include "unsorted/1421134b0.h"
#include "unsorted/142b78a20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb42c0.h"
#include "unsorted/14502f880.h"
#include "unsorted/1452f6e20.h"
#include "unsorted/145647140.h"

void class_146336eb0__vf11(uint64_t a1, struct s_142113f80_1 *a2, uint64_t a3)
{
    void *v1, *v4, *v18, *v34;
    uint32_t v2;
    uint64_t v3, v5, v6, v8, v9, v10, v11, v12, v15, v19, v20, v21, v22, v23, v25, v26, v27, v28, v31,
        v35, v36;
    struct s_1400f0100_0 *v7, *v13, *v24, *v29;
    uint8_t v14, v30;
    float v16, v32;
    struct s_142113f80_35 *v17;
    struct s_142113f80_33 *v33;
    uint64_t local_1ac0;
    uint8_t local_1ab8[12];
    uint8_t local_1aa8[16];
    uint8_t local_1a98[512];
    uint8_t local_1898[48];
    uint8_t local_298[16];

    __chkstk();
    *(ptr_u *)&local_1aa8[8] = local_1a98;
    *(uint64_u *)local_1aa8 = 64;
    sub_1400f0100(a2->f0x20_64, 0xc647b0e0, local_1aa8);
    v1 = *(ptr_u *)&local_1aa8[8];
    v2 = *(uint32_u *)&local_1aa8[4];
    if (v2 != 0) {
        local_1ac0 = a3;
        v3 = 0;
        do {
            v4 = v1 + v3;
            v5 = *(uint64_u *)v4;
            a2->f0x28_64 = v5;
            v6 = a2->f0x0_64;
            v7 = (struct s_1400f0100_0 *)a2->f0x20_64;
            v8 = a2->f0x8_64;
            *(uint32_u *)&local_1898[16] = 0;
            *(uint128_t *)local_1898 = 0;
            *(uint64_u *)&local_1898[40] = 0;
            *(uint128_u *)&local_1898[24] = 0;
            sub_1452f6e20(local_1898, v6, v7, v5, v8);
            v9 = sub_14502f880(&g_149e48900, local_1898);
            v10 = a2->f0x8_64;
            v11 = a2->f0x0_64;
            v12 = a2->f0x28_64;
            v13 = (struct s_1400f0100_0 *)a2->f0x20_64;
            v14 = *(uint8_t *)v9;
            *(uint32_u *)&local_1898[16] = 0;
            *(uint128_t *)local_1898 = 0;
            *(uint64_u *)&local_1898[40] = 0;
            *(uint128_u *)&local_1898[24] = 0;
            sub_1452f6e20(local_1898, v11, v13, v12, v10);
            v15 = sub_144fb42c0(&g_149e48918, local_1898);
            if (v14 == 1) {
                v16 = *(float_u *)v15;
                if (v16 > *(float_u *)(*(uint64_u *)v4 + 16)) {
                    sub_14053f620(local_1898);
                    sub_140638440(local_298);
                    v17 = *(ptr_u *)v4;
                    sub_140dd72b0(local_298, v16 - v17->f0x10_f32);
                    sub_14053f610(local_298, 4);
                    sub_14053f650(local_298, v17->f0x0_64);
                    sub_142b7aed0(local_298, 0);
                    v18 = (void *)local_1ac0;
                    *(uint32_u *)&local_1ab8[8] = 0xffffffff;
                    v19 = *(uint64_u *)v18;
                    v20 = *(uint64_u *)(v18 + 8);
                    if (v19 == 0) {
                        ((fn_t)v20)(local_1898, local_1ab8);
                    } else {
                        ((fn_t)v20)(v19, local_1898, local_1ab8);
                    }
                    *(uint64_u *)&local_298[8] = 123;
                    sub_1404b6840(local_1898);
                }
            }
            v21 = a2->f0x0_64;
            v22 = a2->f0x8_64;
            v23 = a2->f0x28_64;
            v24 = (struct s_1400f0100_0 *)a2->f0x20_64;
            *(uint32_u *)&local_1898[16] = 0;
            *(uint128_t *)local_1898 = 0;
            *(uint64_u *)&local_1898[40] = 0;
            *(uint128_u *)&local_1898[24] = 0;
            sub_1452f6e20(local_1898, v21, v24, v23, v22);
            v25 = sub_14502f880(&g_149e48938, local_1898);
            v26 = a2->f0x8_64;
            v27 = a2->f0x0_64;
            v28 = a2->f0x28_64;
            v29 = (struct s_1400f0100_0 *)a2->f0x20_64;
            v30 = *(uint8_t *)v25;
            *(uint32_u *)&local_1898[16] = 0;
            *(uint128_t *)local_1898 = 0;
            *(uint64_u *)&local_1898[40] = 0;
            *(uint128_u *)&local_1898[24] = 0;
            sub_1452f6e20(local_1898, v27, v29, v28, v26);
            v31 = sub_144fb42c0(&g_149e48950, local_1898);
            if (v30 != 1) goto continue_b4;
            v32 = *(float_u *)v31;
            if (!(v32 > *(float_u *)(*(uint64_u *)v4 + 16))) goto continue_b4;
            sub_14053f620(local_1898);
            sub_140638440(local_298);
            v33 = *(ptr_u *)v4;
            sub_140dd72b0(local_298, v32 - v33->f0x10_f32);
            sub_14053f610(local_298, 8);
            sub_14053f650(local_298, v33->f0x0_64);
            sub_142b7aed0(local_298, 0);
            v34 = (void *)local_1ac0;
            *(uint32_u *)&local_1ab8[8] = 0xffffffff;
            v35 = *(uint64_u *)v34;
            v36 = *(uint64_u *)(v34 + 8);
            if (v35 == 0) {
                ((fn_t)v36)(local_1898, local_1ab8);
            } else {
                ((fn_t)v36)(v35, local_1898, local_1ab8);
            }
            *(uint64_u *)&local_298[8] = 123;
            sub_1404b6840(local_1898);
        continue_b4:
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = *(ptr_u *)&local_1aa8[8];
    }
    *(uint32_u *)&local_1aa8[4] = 0;
    if ((void *)local_1a98 != v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    return;
}
