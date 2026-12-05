#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145132fe0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002e380.h"
#include "unsorted/140096e60.h"
#include "unsorted/14026db50.h"
#include "unsorted/14026e160.h"
#include "unsorted/140270e30.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140874810.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144ed9fc0.h"
#include "unsorted/14501c6b0.h"
#include "unsorted/145044160.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1451332f0.h"
#include "unsorted/14515d910.h"

void class_146535930::vf84(uint32_t a2, uint16_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_145134930_0 *v1;
    uint64_t v2, v7;
    struct s_145132fe0_32 *v3;
    uint32_t v4, v11, v22;
    struct s_145132fe0_33 *v5;
    struct s_1402c4ea0_0 *v6;
    uint128_t v8, v10, v16, v17, v20, v21;
    void *v9, *v12, *v14, *v15, *v18;
    v256_t v13, v19;
    uint32_t local_104;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint8_t local_e8[64];
    uint8_t local_a8[64];
    uint8_t local_68[16];

    v1 = (struct s_145134930_0 *)a6;
    v2 = a5;
    local_104 = a2;
    if ((this->f0x154_8 & 1) == 0) {
        sub_145134930(v1, 0, 1); return;
    }
    v3 = (struct s_145132fe0_32 *)this->f0x48_64;
    if (v3 == NULL) {
        sub_145134930(v1, 0, 1); return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_145044930(v3->f0x30_8, v4) != 0) {
        sub_145134930(v1, 0, 1); return;
    }
    v5 = (struct s_145132fe0_33 *)sub_14515d910(v4);
    if (v5 != NULL) {
        v6 = (struct s_1402c4ea0_0 *)v3->f0x38_64;
        if ((void *)v6 == this) {
            v7 = ((uint64_t (*)(FD_ANYARGS))sub_1402c4ea0)(v6,   &v8);
            if (v7 == (uint64_t)this) {
                v9 = (void *)v5->f0xc0_64;
                if (v9 != NULL) {
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v10);
                    v11 = (uint32_t)(uint16_t)v10 | 0x10000;
                    sub_14026db50(local_f8, ((struct s_14002cd70_0 *)(this)), v11);
                    sub_14026e160(local_68, ((struct s_14002cd70_0 *)(this)), v11);
                    v12 = ((char *)((void *)this)) + 80;
                    v13 = *(v256_u *)v12;
                    v14 = ((char *)((void *)this)) + 96;
                    *(v256_u *)&local_a8[16] = *(v256_u *)v14;
                    *(v256_u *)local_a8 = v13;
                    v15 = ((char *)((void *)this)) + 128;
                    v16 = *(uint128_t *)v15;
                    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
                    sub_144e43930(((struct s_14002cd70_0 *)(this)), ((struct s_14016a100_0 *)(&local_100)));
                    v18 = (void *)this->f0x20_64;
                    if (v18 == NULL) {
                        v19 = *(v256_u *)v12;
                        *(v256_u *)&local_e8[16] = *(v256_u *)v14;
                        *(v256_u *)local_e8 = v19;
                        v20 = *(uint128_t *)v15;
                        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
                    } else {
                        VCALL(v18, 39)(v18, local_e8, local_100);
                    }
                    VCALL(v9, 3)(v9, a2, *(uint32_u *)a4, insert128(v8, as_u32((float)(int32_t)((uint32_t)(uint8_t)a3 + 1) / (float)(int32_t)(uint32_t)(uint8_t)(a3 >> 8)), 0, 32), local_f8, local_68, local_a8, local_e8, v2, v1);
                    return;
                }
            }
        }
    }
    if (this->f0x155_8 != 13) {
        sub_145134930(v1, 0, 1); return;
    }
    v22 = v3->f0x9c_32;
    if ((uint8_t)sub_144ed9fc0(v22) == 0) {
        sub_145134930(v1, 0, 1); return;
    }
    if ((*(uint32_u *)(((char *)(sub_1450f21c0(v22))) + 1196) & 0xf) == 6) {
        if ((uint8_t)sub_14501ce00(v22) != 0) {
            if ((*(uint8_t *)(sub_144dd1230(v22) + 16) & 1) != 0) {
                sub_140270e30(v22, this, ((uint64_t)(&local_104)), *(uint32_u *)a4, ((uint64_t)(v1)));
            }
        }
    }
    sub_145134930(v1, 0, 1); return;
}
