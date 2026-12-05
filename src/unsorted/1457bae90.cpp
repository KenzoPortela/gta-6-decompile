#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457bae90.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140040580.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401eb390.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/140323c90.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1409c9560.h"
#include "unsorted/1413a8e60.h"
#include "unsorted/144e523e0.h"
#include "unsorted/1450e1520.h"

void class_146343860::vf7()
{
    struct s_1457bae90_32 *v1;
    uint64_t v2, v3, v4, v12, v21;
    struct s_1457bae90_33 *v5;
    struct s_1457bae90_34 *v6;
    struct s_1409c9560_2 *v7;
    struct s_1457bae90_35 *v8;
    struct s_1457bae90_36 *v9;
    struct s_1457bae90_37 *v10;
    struct s_1409c9560_3 *v11;
    struct s_1457bae90_38 *v13;
    uint16_t v14, v15;
    struct s_1457bae90_39 *v16;
    struct s_1457bae90_40 *v17;
    float v18, v19, v24, v25;
    uint128_t v20;
    void *v22;
    struct s_1457bae90_41 *v23;
    uint64_t local_60;

    v1 = (struct s_1457bae90_32 *)this->f0x8_64;
    sub_144e523e0(&local_60, v1->f0xf8_16);
    v2 = local_60;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    local_60 = v4;
    this->f0xc4_64 = v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v3, (uint32_t)v4, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), 0x3480000035000000, 0x4000000041000000);
    v5 = (struct s_1457bae90_33 *)sub_1450e1520(v1->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1457bae90_34 *)v5->f0x90_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v8 = (struct s_1457bae90_35 *)v6->f0x20_64;
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_1409c9560_2 *)v8->f0x28_64;
        }
    }
    v9 = (struct s_1457bae90_36 *)v5->f0xb8_64;
    if (v9 != NULL) {
        v10 = (struct s_1457bae90_37 *)v9->f0x20_64;
        if (v10 == NULL) {
            v11 = NULL;
        } else {
            v11 = (struct s_1409c9560_3 *)v10->f0x28_64;
        }
    } else {
        v11 = NULL;
    }
    if (v7 == NULL) {
        return;
    }
    v12 = sub_1413a8e60(v1, v7, v11, 0x651df323, 1);
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1457bae90_38 *)sub_1403744e0(((void *)(v12)));
    v14 = v13->f0x8_16;
    this->f0xd0_8 = (this->f0xd0_8 & 0xef) | ((v14 != 0) << 4);
    this->f0xb8_64 = 0;
    if (v14 == 0) {
        return;
    }
    v15 = v13->f0x8_16;
    if (v15 == 0) {
        return;
    }
    v16 = (struct s_1457bae90_39 *)v13->f0x0_64;
    v17 = (struct s_1457bae90_40 *)sub_1401ebf30(v16->f0x0_32, v16->f0x4_32);
    if (v17 == NULL) {
        v18 = 0.0f;
        v19 = 0.0f;
    } else {
        v20 = v_fmul32x4((uint128_t)v17->f0x10_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        this->f0xb8_64 = v20;
        v18 = as_f32((uint32_t)v20);
        v19 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3));
    }
    if (v15 == 1) {
        return;
    }
    v21 = 0;
    do {
        v22 = ((char *)((void *)v16)) + (v21 << 3);
        v23 = (struct s_1457bae90_41 *)sub_1401ebf30(*(uint32_u *)(((char *)(v22)) + 8), *(uint32_u *)(((char *)(v22)) + 12));
        if (v23 != NULL) {
            v24 = 0.017453292f * v23->f0x10_f32;
            if (v18 > v24) {
                this->f0xb8_f32 = v24;
                v18 = v24;
            }
            v25 = 0.017453292f * v23->f0x14_f32;
            if (v25 > v19) {
                this->f0xbc_f32 = v25;
                v19 = v25;
                goto continue_b24;
            }
        }
    continue_b24:
        v21 = v21 + 1;
    } while ((uint64_t)v15 - 1 != v21);
    return;
}
