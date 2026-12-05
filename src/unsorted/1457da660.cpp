#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457da660.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400bc200.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140320100.h"
#include "unsorted/1406d2230.h"
#include "unsorted/140afe9c0.h"
#include "unsorted/140eeb470.h"
#include "unsorted/1418f7660.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/145088850.h"
#include "unsorted/14515d910.h"
#include "unsorted/1451da160.h"

void class_146514d80::vf27(struct s_140afe9c0_1 *a2)
{
    struct s_1457da660_33 *v1;
    uint32_t v2, v7, v18, v19;
    uint64_t v3, v8, v9, v10, v12, v22;
    struct s_1457da660_35 *v4;
    struct s_1457da660_36 *v5;
    struct s_1457da660_37 *v6;
    void *v11, *v17;
    struct s_1457da660_40 *v13;
    struct s_1457da660_39 *v14;
    bool v15;
    struct s_1457da660_41 *v16;
    float v20;
    struct s_1457da660_38 *v21;
    uint32_t local_10c;
    uint32_t local_108;
    uint8_t local_104[44];
    uint8_t local_d8[56];

    v1 = ((struct s_1406d2230_34 *)(*(ptr_u *)(sub_144e258f0(((struct s_1400016d0_33 *)(a2->f0x848_64))) + 368)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4ac_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        return;
    }
    v4 = ((struct s_1457da660_35 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0x154_8 & 1) == 0) {
        return;
    }
    v5 = (struct s_1457da660_36 *)v4->f0x48_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1457da660_37 *)v5->f0x28_64;
    if (v6 == NULL) {
        this->f0x194_32 = 0;
        if (*(uint32_u *)(this->f0x70_64 + 4) == 0) {
            return;
        }
        v7 = v5->f0x9c_32;
        *(ptr_u *)&local_104[36] = ((char *)((void *)this)) + 400;
        *(uint64_u *)&local_104[4] = ((uint64_u)(sub_14515d910(v7)));
        *(ptr_u *)&local_104[12] = ((char *)((void *)this)) + 388;
        *(ptr_u *)&local_104[20] = ((char *)((void *)this)) + 384;
        *(ptr_u *)&local_104[28] = ((char *)((void *)this)) + 368;
        v8 = 0;
        v9 = 0;
        do {
            v10 = (uint32_t)v8;
            if ((uint8_t)sub_140afed70(((struct class_146514a70 *)(this)), v10, ((void *)(*(uint64_u *)&local_104[20])), ((void *)(*(uint64_u *)&local_104[12]))) == 0) goto continue_b30;
            v11 = *(ptr_u *)&local_104[28];
            v12 = sub_1450903f0(*(uint32_u *)v11);
            if ((uint8_t)v12 == 0) {
                v11 = *(ptr_u *)(this->f0x70_64 + (v8 << 3) + 8);
            }
            if (*(uint64_u *)&local_104[4] == 0) {
                v13 = NULL;
            } else {
                v14 = ((struct s_1400e7bc0_33 *)(*(ptr_u *)&local_104[4]));
                v13 = (struct s_1457da660_40 *)sub_1400bc200(v14->f0x94_32, ((void *)(v14->f0x98_64)), *(uint32_u *)v11);
            }
            *(uint64_u *)local_d8 = 0x3f000000;
            *(uint64_u *)&local_d8[8] = 0x3f80000000000000;
            *(uint64_u *)&local_d8[16] = 0x3f80000000000000;
            *(uint128_u *)&local_d8[24] = 0;
            *(uint32_u *)&local_d8[40] = 0;
            *(uint64_u *)&local_d8[44] = 0x3f8000003f800000;
            *(uint32_u *)&local_d8[52] = 0x3f800000;
            v15 = v13 == NULL;
            if (!v15) {
                sub_140eeb770(((struct s_140eeb770_0 *)(local_d8)), v13);
            }
            v16 = (struct s_1457da660_41 *)sub_140afede0(((struct s_1400056a0_0 *)(*(uint64_u *)&local_104[36])));
            v17 = *(ptr_u *)&local_104[20];
            local_10c = 0;
            *(uint32_u *)local_104 = 0x3f800000;
            local_108 = 0x3f800000;
            if (*(float_u *)v17 > 0.0f && *(float_u *)*(uint64_u *)&local_104[12] > 0.0f) {
                sub_140afef10(this, ((struct s_140afef10_1 *)(v13)), ((struct s_140afef10_2 *)(local_d8)), (uint8_t)v12, ((uint64_t)(a2)), (uint32_t)v8, 1, ((uint64_t)(local_104)), ((uint64_t)(&local_108)), ((uint64_t)(&local_10c)), 1);
            }
            v16->f0x0_32 = *(uint32_u *)*(uint64_u *)(this->f0x70_64 + (v8 << 3) + 8);
            if (v15) {
                v16->f0x30_32 = *(uint32_u *)local_d8;
                v18 = *(uint32_u *)&local_d8[12];
            } else if ((uint8_t)v12 == 0) {
                v16->f0x30_32 = v13->f0x1294_32;
                v18 = v13->f0x1290_32;
            } else {
                v16->f0x30_32 = v13->f0x109c_32;
                v18 = v13->f0x1098_32;
            }
            v16->f0x34_32 = v18;
            v19 = local_108;
            v16->f0x38_32 = v19;
            v20 = as_f32(local_10c);
            v16->f0x3c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == v20), (uint128_t)v19, (uint128_t)as_u32(v20));
            this->sub_140aff090(((struct s_140aff090_1 *)(v13)), v10);
            sub_1451da550(((struct s_143bec150_0 *)(this->f0x1a0_64 + v9)), v5->f0x9c_32);
        continue_b30:
            v8 = v8 + 1;
            v9 = v9 + 80;
        } while (v8 < *(uint32_u *)(this->f0x70_64 + 4));
    } else if ((v6->f0xb14_8 & 0x10) != 0) {
        this->f0x194_32 = 0;
        this->f0x124_32 = 0;
        v21 = (struct s_1457da660_38 *)this->f0x70_64;
        if (v21->f0x4_32 != 0) {
            v22 = 0;
            do {
                sub_1418f7660(v6->f0x854_32, v6->f0x858_64, *(uint32_u *)*(uint64_u *)(((char *)((void *)v21)) + (v22 << 3) + 8), this);
                v21 = (struct s_1457da660_38 *)this->f0x70_64;
                v22 = v22 + 1;
            } while (v22 < v21->f0x4_32);
        }
    }
    return;
}
