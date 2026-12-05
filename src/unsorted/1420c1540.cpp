#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c1540.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1403cb700.h"
#include "unsorted/1404f17e0.h"
#include "unsorted/140a7ba40.h"
#include "unsorted/1416e7460.h"

uint64_t class_1465cbf60::vf4(struct s_140a7ba40_1 *a2)
{
    struct s_1420c1540_32 *v1;
    struct s_1420c1540_33 *v2;
    uint64_t v3;
    struct s_1420c1540_34 *v4, *v9, *v12;
    struct s_1420c1540_35 *v5, *v10, *v13;
    uint128_t v6, v19, v20, v21, v22;
    uint32_t v7, v8, v15, v16, v17, v18;
    float v11, v14;

    v1 = (struct s_1420c1540_32 *)sub_140a7bac0(((struct s_140a7bac0_0 *)(a2->f0x90_64)));
    v2 = (struct s_1420c1540_33 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a2)));
    if (v1 == NULL) {
        if (v2 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v4 = (struct s_1420c1540_34 *)v2->f0x28_64;
        v5 = (struct s_1420c1540_35 *)v2->f0x30_64;
        if (v5 == NULL) {
            if (v4 == NULL) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v6 = (uint128_t)as_u32(f32_min_x86(v4->f0xe4_f32, v4->f0x104_f32));
        } else {
            v5->f0x8_32 = v5->f0x8_32 + 1;
            v7 = v5->f0x8_32;
            v5->f0x8_32 = v7 - 1;
            if (v7 == 1) {
                VCALL(v5, 1)(v5);
                v8 = v5->f0xc_32;
                v5->f0xc_32 = v8 - 1;
                if (v8 == 1) {
                    VCALL(v5, 2)(v5);
                }
            }
            if (v4 == NULL) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v9 = (struct s_1420c1540_34 *)v2->f0x28_64;
            v10 = (struct s_1420c1540_35 *)v2->f0x30_64;
            if (v10 == NULL) {
                v6 = (uint128_t)as_u32(f32_min_x86(v9->f0xe4_f32, v9->f0x104_f32));
            } else {
                v10->f0x8_32 = v10->f0x8_32 + 1;
                v11 = v9->f0x104_f32;
                v12 = (struct s_1420c1540_34 *)v2->f0x28_64;
                v13 = (struct s_1420c1540_35 *)v2->f0x30_64;
                if (v13 == NULL) {
                    v6 = (uint128_t)as_u32(f32_min_x86(v12->f0xe4_f32, v11));
                } else {
                    v13->f0x8_32 = v13->f0x8_32 + 1;
                    v14 = v12->f0xe4_f32;
                    v15 = v13->f0x8_32;
                    v13->f0x8_32 = v15 - 1;
                    v6 = (uint128_t)as_u32(f32_min_x86(v14, v11));
                    if (v15 == 1) {
                        VCALL(v13, 1)(v13, v14);
                        v16 = v13->f0xc_32;
                        v13->f0xc_32 = v16 - 1;
                        if (v16 == 1) {
                            VCALL(v13, 2)(v13);
                        }
                    }
                }
                v17 = v10->f0x8_32;
                v10->f0x8_32 = v17 - 1;
                if (v17 == 1) {
                    VCALL(v10, 1)(v10);
                    v18 = v10->f0xc_32;
                    v10->f0xc_32 = v18 - 1;
                    if (v18 == 1) {
                        VCALL(v10, 2)(v10);
                    }
                }
            }
        }
    } else {
        v6 = (uint128_t)as_u32(f32_min_x86(v1->f0x50_f32, v1->f0x54_f32));
    }
    v19 = this->f0x10_32;
    v20 = this->f0x14_32;
    if (this->f0x18_8 != 1) {
        v21 = v_fcmp_olt32x4(v6, v20);
        v22 = v_fcmp_olt32x4(v19, v6);
    } else {
        v21 = v_fcmp_ole32x4(v6, v20);
        v22 = v_fcmp_ole32x4(v19, v6);
    }
    v3 = (uint32_t)(v21 & v22);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
