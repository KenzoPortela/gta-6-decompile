#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e84da0.h"
#include "unsorted/140001000.h"
#include "unsorted/140013e80.h"
#include "unsorted/140049600.h"
#include "unsorted/14018d860.h"
#include "unsorted/1402529b0.h"
#include "unsorted/14053f600.h"
#include "unsorted/1412cc170.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144fb42c0.h"
#include "unsorted/14502f880.h"
#include "unsorted/1450467f0.h"
#include "unsorted/145104ea0.h"
#include "unsorted/145126350.h"
#include "unsorted/1452c8410.h"
#include "unsorted/1452c8460.h"
#include "unsorted/1452f6e20.h"
#include "unsorted/1456ea900.h"
#include "unsorted/145c5c440.h"

void class_146336f20::vf6(struct s_1402529b0_3 *a2, struct s_141e84da0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v8, v9, v10, v13, v14, v16, v18, v19, v22, v23, v24, v25, v26, v27, v29,
        v30, v31, v37, v39, v40, v41, v44, v45, v46, v49, v50, v51, v53;
    struct s_1450467f0_0 *v5, *v11, *v15, *v20, *v28, *v32, *v42, *v47;
    uint32_t v6, v12, v34, v52;
    float v7, v17, v21, v38, v43, v48;
    void *v33, *v35, *v36, *v54, *v56;
    v256_t v55;
    uint8_t local_118[48];
    uint8_t local_e8[48];
    uint8_t local_b8[24];
    uint8_t local_98[48];

    v1 = this->f0x10_64 + 8;
    if (sub_144e258f0(((struct s_1400016d0_33 *)(*(uint64_u *)v1 & 0xfffffffffffffff0))) == 0) {
        return;
    }
    sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(local_118)));
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = a2->f0x28_64;
    v5 = (struct s_1450467f0_0 *)a2->f0x20_64;
    *(uint128_t *)local_e8 = 0;
    *(uint32_u *)&local_e8[16] = 0;
    *(uint128_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_e8)), v2, v5, ((void *)(v4)), v3);
    v6 = *(uint32_u *)sub_140252dd0(&g_149e483e8, ((struct s_140252dd0_1 *)(local_e8)));
    sub_14018fb70(((struct s_14018fb70_0 *)(local_118)), ((struct class_146334660 *)(local_b8)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a2))), v6);
    if (*(uint64_u *)&local_b8[8] == 0 || *(uint64_u *)&local_b8[16] == 0) {
        return;
    }
    if ((uint8_t)sub_1452c8410(((struct s_1404184a0_37 *)(local_b8))) != 0) {
        return;
    }
    if (a3->f0x0_8 == 1) {
        if (a3->f0x1c_32 != 0) {
            *(uint8_t *)local_118 = a3->f0x2_8 ^ 1;
            v7 = a3->f0x8_f32;
            v8 = a2->f0x0_64;
            v9 = a2->f0x8_64;
            v10 = a2->f0x28_64;
            v11 = (struct s_1450467f0_0 *)a2->f0x20_64;
            *(uint128_t *)local_e8 = 0;
            *(uint32_u *)&local_e8[16] = 0;
            *(uint128_u *)&local_e8[24] = 0;
            *(uint64_u *)&local_e8[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_e8)), v8, v11, ((void *)(v10)), v9);
            if (*(float_u *)sub_144fb42c0(&g_149e483f0, ((struct s_140252dd0_1 *)(local_e8))) > v7) {
                *(uint8_t *)local_118 = 0;
            }
            v12 = a3->f0x1c_32;
            v13 = a2->f0x0_64;
            v14 = a2->f0x28_64;
            v15 = (struct s_1450467f0_0 *)a2->f0x20_64;
            v16 = a2->f0x8_64;
            v17 = *(float_u *)((v12 != 0 ? (uint64_t)a3 + 32 + (uint64_t)(v12 - 1) * 120 : 0) + 48);
            *(uint128_t *)local_e8 = 0;
            *(uint32_u *)&local_e8[16] = 0;
            *(uint128_u *)&local_e8[24] = 0;
            *(uint64_u *)&local_e8[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_e8)), v13, v15, ((void *)(v14)), v16);
            if (*(float_u *)sub_144fb42c0(&g_149e483f8, ((struct s_140252dd0_1 *)(local_e8))) > v17) {
                *(uint8_t *)local_118 = 0;
            }
            v18 = a2->f0x0_64;
            v19 = a2->f0x28_64;
            v20 = (struct s_1450467f0_0 *)a2->f0x20_64;
            v21 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - this->f0x28_32) * 0.001f;
            v22 = a2->f0x8_64;
            *(uint128_t *)local_e8 = 0;
            *(uint32_u *)&local_e8[16] = 0;
            *(uint128_u *)&local_e8[24] = 0;
            *(uint64_u *)&local_e8[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_e8)), v18, v20, ((void *)(v19)), v22);
            if (*(float_u *)sub_144fb42c0(&g_149e48418, ((struct s_140252dd0_1 *)(local_e8))) > v21) {
                *(uint8_t *)local_118 = 0;
            }
            v23 = *(uint64_u *)&g_146df5b88;
            v24 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
            *(uint64_u *)&g_146df5b88 = v24;
            v25 = a2->f0x0_64;
            v26 = a2->f0x8_64;
            v27 = a2->f0x28_64;
            v28 = (struct s_1450467f0_0 *)a2->f0x20_64;
            *(uint128_t *)local_e8 = 0;
            *(uint32_u *)&local_e8[16] = 0;
            *(uint128_u *)&local_e8[24] = 0;
            *(uint64_u *)&local_e8[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_e8)), v25, v28, ((void *)(v27)), v26);
            if ((float)(int32_t)((uint32_t)v24 & 0x7fff) * 3.051851e-5f > *(float_u *)sub_144fb42c0(&g_149e48400, ((struct s_140252dd0_1 *)(local_e8)))) {
                *(uint8_t *)local_118 = 0;
            }
            sub_1412cc170(&g_149e48420, a2, local_118);
        }
    }
    v29 = a2->f0x0_64;
    v30 = a2->f0x8_64;
    v31 = a2->f0x28_64;
    v32 = (struct s_1450467f0_0 *)a2->f0x20_64;
    *(uint128_t *)local_e8 = 0;
    *(uint32_u *)&local_e8[16] = 0;
    *(uint128_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_e8)), v29, v32, ((void *)(v31)), v30);
    if (*(uint8_t *)sub_14502f880(&g_149e48420, ((struct s_140252dd0_1 *)(local_e8))) != 1) {
        return;
    }
    if (this->f0x1c_32 != 0) {
        v33 = (void *)this->f0x20_64;
        for (;;) {
            v34 = *(uint32_u *)v33;
            if (v34 == (uint32_t)sub_1452c8460(((struct s_1404184a0_37 *)(local_b8)))) {
                return;
            }
            v33 = ((char *)(v33)) + 48;
            if ((uint64_t)v33 == (uint64_t)this->f0x1c_32 * 48 + this->f0x20_64) break;
        }
    }
    *(uint32_u *)local_e8 = 0xffffffff;
    v35 = (void *)(*(uint64_u *)v1 & 0xfffffffffffffff0);
    v36 = (void *)VCALL(v35, 21)(v35);
    v37 = sub_1452c8460(((struct s_1404184a0_37 *)(local_b8)));
    sub_145126350(v36, local_118, (uint32_t)v37);
    v38 = *(float_u *)local_118;
    v39 = a2->f0x0_64;
    v40 = a2->f0x8_64;
    v41 = a2->f0x28_64;
    v42 = (struct s_1450467f0_0 *)a2->f0x20_64;
    *(uint128_t *)local_118 = 0;
    *(uint32_u *)&local_118[16] = 0;
    *(uint128_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v39, v42, ((void *)(v41)), v40);
    v43 = *(float_u *)sub_144fb42c0(&g_149e48410, ((struct s_140252dd0_1 *)(local_118)));
    v44 = a2->f0x0_64;
    v45 = a2->f0x8_64;
    v46 = a2->f0x28_64;
    v47 = (struct s_1450467f0_0 *)a2->f0x20_64;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_t *)local_98 = 0;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v44, v47, ((void *)(v46)), v45);
    v48 = *(float_u *)sub_144fb42c0(&g_149e48408, ((struct s_140252dd0_1 *)(local_98)));
    v49 = *(uint64_u *)&g_146df5b88;
    v50 = (uint64_t)(uint32_t)v49 * 0x5cdcfaa7 + (v49 >> 32);
    *(uint64_u *)&g_146df5b88 = v50;
    v51 = sub_1452c8460(((struct s_1404184a0_37 *)(local_b8)));
    sub_145c5c440(((struct s_140005a50_0 *)(local_e8)), (uint32_t)v51, v38 > 0.0f, f32_fma((float)(int32_t)((uint32_t)v50 & 0x7fff), (v43 - v48) * 3.051851e-5f, v48));
    v52 = this->f0x1c_32;
    if (v52 != this->f0x18_32) {
        v53 = v52;
    } else {
        sub_1456ea900(((struct s_140d518d0_0 *)(((char *)((void *)this)) + 24)), (v52 > 1 ? v52 >> 1 : 1) + v52);
        v53 = this->f0x1c_32;
    }
    v54 = (void *)this->f0x20_64;
    this->f0x1c_32 = v53 + 1;
    v55 = *(v256_u *)local_e8;
    v56 = ((char *)(v54)) + (uint64_t)(uint32_t)v53 * 48;
    *(v256_u *)(((char *)(v56)) + 16) = *(v256_u *)&local_e8[16];
    *(v256_u *)v56 = v55;
    return;
}
