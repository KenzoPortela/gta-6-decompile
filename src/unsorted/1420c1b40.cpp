#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c1b40.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c0460.h"
#include "unsorted/1400f9050.h"
#include "unsorted/14032b2c0.h"
#include "unsorted/1404f17e0.h"
#include "unsorted/140a7ba40.h"
#include "unsorted/140aabe60.h"
#include "unsorted/140db7a60.h"
#include "unsorted/1412a94d0.h"
#include "unsorted/1413f9830.h"
#include "unsorted/141417770.h"
#include "unsorted/14150d690.h"
#include "unsorted/1415b8f20.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1465cb480::vf4(struct s_140a7ba40_1 *a2)
{
    struct s_1420c1b40_32 *v1;
    uint128_t v2, v4, v9, v10, v18;
    struct s_140a7bac0_0 *v3;
    struct s_1420c1b40_33 *v5;
    struct s_1420c1b40_34 *v6;
    struct s_1420c1b40_35 *v7;
    uint64_t v8, v19;
    struct s_1420c1b40_36 *v11;
    struct s_1420c1b40_37 *v12;
    uint8_t v13;
    struct s_1420c1b40_38 *v14;
    struct s_1420c1b40_39 *v15;
    uint32_t v16, v17;

    v1 = (struct s_1420c1b40_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    v2 = sub_140ab8580(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32);
    v3 = (struct s_140a7bac0_0 *)a2->f0x90_64;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v2)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v5 = (struct s_1420c1b40_33 *)sub_1413f9830(v3);
    if (v5 == NULL) {
        v6 = (struct s_1420c1b40_34 *)sub_140db7a60(v3);
        if (v6 == NULL) {
            v7 = (struct s_1420c1b40_35 *)sub_1415b8f20(v3);
            if (v7 != NULL) {
                v8 = (__clobbered_r9 & 0xffffffffffffff00) | this->f0x18_8;
                v9 = this->f0x10_32;
                v10 = this->f0x14_32;
            } else {
                v11 = (struct s_1420c1b40_36 *)sub_14032b2c0(v1);
                if (v11 == NULL) {
                    v12 = (struct s_1420c1b40_37 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a2)));
                    if (v12 == NULL) {
                        v13 = 0;
                        return v13 & (uint8_t)__clobbered_rcx;
                    }
                    v14 = (struct s_1420c1b40_38 *)v12->f0x38_64;
                    v15 = (struct s_1420c1b40_39 *)v12->f0x40_64;
                    if (v15 != NULL) {
                        v15->f0x8_32 = v15->f0x8_32 + 1;
                        v16 = v15->f0x8_32;
                        v15->f0x8_32 = v16 - 1;
                        if (v16 == 1) {
                            VCALL(v15, 1)(v15);
                            v17 = v15->f0xc_32;
                            v15->f0xc_32 = v17 - 1;
                            if (v17 == 1) {
                                VCALL(v15, 2)(v15);
                            }
                        }
                    }
                    if (v14 != NULL) {
                        v18 = insert128(v4, as_u32(as_f32((uint32_t)v4) * v14->f0x1c4_f32), 0, 32);
                        v8 = (__clobbered_r9 & 0xffffffffffffff00) | this->f0x18_8;
                        v9 = this->f0x10_32;
                        v10 = this->f0x14_32;
                        v19 = ((uint64_t)(sub_1412a94d0(v18, v9, v10, v8)));
                        v13 = 1;
                        return v13 & (uint8_t)v19;
                    }
                    v13 = 0;
                    return v13 & (uint8_t)__clobbered_rcx;
                }
                v7 = (struct s_1420c1b40_35 *)v11->f0x80_64;
                v8 = (__clobbered_r9 & 0xffffffffffffff00) | this->f0x18_8;
                v9 = this->f0x10_32;
                v10 = this->f0x14_32;
            }
            v18 = v7->f0x90_32;
            v19 = ((uint64_t)(sub_1412a94d0(v18, v9, v10, v8)));
            v13 = 1;
            return v13 & (uint8_t)v19;
        }
        v18 = insert128(v4, as_u32(as_f32((uint32_t)v4) * v6->f0x44_f32), 0, 32);
    } else {
        v18 = insert128(v4, as_u32(as_f32((uint32_t)v4) * v5->f0x1c4_f32), 0, 32);
    }
    v8 = (__clobbered_r9 & 0xffffffffffffff00) | this->f0x18_8;
    v9 = this->f0x10_32;
    v10 = this->f0x14_32;
    v19 = ((uint64_t)(sub_1412a94d0(v18, v9, v10, v8)));
    v13 = 1;
    return v13 & (uint8_t)v19;
}
