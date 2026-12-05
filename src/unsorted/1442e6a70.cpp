#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442e6a70.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1404f17e0.h"
#include "unsorted/1442e6a30.h"

uint64_t class_1465cbfc0::vf4(struct s_1442e6a70_1 *a2)
{
    struct s_1442e6a70_32 *v1;
    struct s_1442e6a70_33 *v2;
    uint64_t v3;
    struct s_1442e6a70_34 *v4;
    uint32_t v5, v6;
    uint128_t v7, v8, v9, v10, v11;

    v1 = (struct s_1442e6a70_32 *)a2->f0x68_64;
    if (v1 == NULL) {
        v2 = (struct s_1442e6a70_33 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a2)));
        if (v2 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v1 = (struct s_1442e6a70_32 *)v2->f0x38_64;
        v4 = (struct s_1442e6a70_34 *)v2->f0x40_64;
        if (v4 != NULL) {
            v4->f0x8_32 = v4->f0x8_32 + 1;
            v5 = v4->f0x8_32;
            v4->f0x8_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v4, 1)(v4);
                v6 = v4->f0xc_32;
                v4->f0xc_32 = v6 - 1;
                if (v6 == 1) {
                    VCALL(v4, 2)(v4);
                }
            }
        }
        if (v1 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v7 = this->f0x10_32;
    v8 = this->f0x14_32;
    v9 = (uint128_t)as_u32(v1->f0x264_f32 + v1->f0x244_f32);
    if (this->f0x18_8 != 1) {
        v10 = v_fcmp_olt32x4(v9, v8);
        v11 = v_fcmp_olt32x4(v7, v9);
    } else {
        v10 = v_fcmp_ole32x4(v9, v8);
        v11 = v_fcmp_ole32x4(v7, v9);
    }
    v3 = (uint32_t)(v10 & v11);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
