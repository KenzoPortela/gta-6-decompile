#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dd4de0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/140264ac0.h"
#include "unsorted/14032b1e0.h"
#include "unsorted/1406d1e00.h"
#include "unsorted/140b952b0.h"
#include "unsorted/141ac2c20.h"
#include "unsorted/141dd5030.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145301db0.h"

int8_t class_1465cc1b0::vf5()
{
    uint64_t v1, v7, v11, v12, v14;
    struct s_141dd4de0_32 *v2;
    struct s_141dd4de0_33 *v3;
    struct s_141dd4de0_34 *v4;
    uint32_t v5, v13, v17, v18;
    void *v6, *v10;
    struct s_141dd4de0_35 *v8;
    float v9;
    struct s_141dd4de0_36 *v15;
    uint8_t v16;
    struct s_140264ac0_0 *v19;
    uint8_t local_79;
    uint8_t local_78[12];
    uint128_t local_68;

    ((int8_t (*)(FD_ANYARGS))class_14647da00__vf5)((struct class_14647da00 *)this,   &v1);
    if ((this->f0x48_8 & 1) == 0) {
        return 1;
    }
    v2 = (struct s_141dd4de0_32 *)this->f0x10_64;
    v3 = (struct s_141dd4de0_33 *)sub_144db7a60(v2);
    if (v3 == NULL || v2 == NULL) {
        return 0;
    }
    v4 = (struct s_141dd4de0_34 *)v2->f0x20_64;
    for (;;) {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b9;
        v6 = (void *)v4->f0x10_64;
        v7 = 0;
        do {
            v8 = ((struct s_141dd4de0_35 *)(*(ptr_u *)(((char *)(v6)) + v7)));
            if (v8 == NULL) goto continue_b8;
            if ((uint8_t)VCALL(v8, 0)(v8, 0xadc84bc3)   == 0) goto continue_b8;
            v9 = v8->f0x24_f32;
            v10 = (void *)this->f0x8_64;
            local_68 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_68, local_78);
            if (v8->f0x54_32 != 0) {
                v11 = ((uint64_t)local_78 & 0xffffffffffffff00) | 1;
                if (!(0.25f > as_f32((uint32_t)((uint128_t)as_u32(v9 - *(float_u *)&local_78[8]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    if (!(0.5f > as_f32((uint32_t)sub_1406d1ee0(*(uint32_u *)(this->f0x10_64 + 76))))) {
                        v11 = (v11 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v10)) + 36);
                    }
                }
            } else {
                v12 = (uint64_t)local_78;
                v11 = (v12 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v10)) + 36);
            }
            ((void (*)(FD_ANYARGS))sub_141dd5030)(((char *)((void *)v8)) + 32, v11, ~v8->f0xc0_32 & 1, (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v10)) + 37),   &v1);
            if ((v8->f0x44_8 & 1) == 0) {
                return 1;
            }
            v1 = sub_144e6ea40(v3->f0x9c_32);
            if (v1 == 0) {
                return 1;
            }
            v13 = v8->f0xac_32;
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 != 0x1ffff) {
                v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                if (v15 == NULL) {
                    v16 = 0;
                } else {
                    v17 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    if (((v17 >> 17) & 0x3ff) != v13 >> 22) {
                        v16 = 0;
                    } else {
                        v18 = v15->f0x30_32;
                        if ((v17 & v18) != v18) {
                            v16 = 0;
                        } else if (v15->f0x0_64 == 0) {
                            v16 = 0;
                        } else {
                            v16 = *(uint8_t *)(((char *)(sub_140b961e0(v13))) + 48) == 2;
                        }
                    }
                }
            } else {
                v16 = 0;
            }
            *(uint8_t *)local_78 = v16;
            v19 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
            local_79 = 1;
            sub_140264ac0(v19, 0x3f33ec53, &local_79, 2);
            ((uint64_t (*)(FD_ANYARGS))sub_140264ac0)(v19, 0xdc3654a5, local_78, 2,   &v1);
            if (v16 == 0) {
                return 1;
            }
            ((void (*)(FD_ANYARGS))sub_14032b1e0)(v3, sub_140b961e0(v8->f0xac_32),   &v1);
            return 1;
        continue_b8:
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
    continue_b9:
        v4 = (struct s_141dd4de0_34 *)v4->f0x28_64;
        if (v4 == NULL) {
            return 0;
        }
    }
}
