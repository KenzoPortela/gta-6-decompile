#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426bfcf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140051d40.h"
#include "unsorted/14005feb0.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140a45890.h"
#include "unsorted/140da3300.h"
#include "unsorted/141147dc0.h"
#include "unsorted/1418e02c0.h"
#include "unsorted/1419afd00.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1451e6790.h"
#include "unsorted/14523d110.h"
#include "unsorted/145245780.h"

uint64_t class_14627fc10::vf120(struct s_14005feb0_0 *a2)
{
    struct s_1426bfcf0_32 *v1;
    uint64_t v2;
    uint8_t v3, v5, v12, v15, v17;
    bool v4, v14;
    uint32_t v6, v7, v8, v9, v10, v11;
    float v13;
    struct s_1426bfcf0_33 *v16;
    struct s_1426bfcf0_34 *v18;
    uint8_t local_88[12];
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1426bfcf0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    v2 = sub_14523d110(a2, v1);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v3 = a2 == NULL;
    v4 = v1 == NULL;
    v5 = v4 | v3;
    if (v5 != 0) {
        v2 = (v2 & 0xffffffffffffff00) | v3;
    } else {
        v6 = a2->f0xa4_32;
        v7 = ~v6;
        if ((v7 & 0x7ffe) == 0) {
            v2 = v7;
        } else {
            v8 = a2->f0xa0_32;
            v2 = sub_144d9d7a0((uint16_t)v8, v8 >> 16);
            if ((uint8_t)v2 != 0) {
                v9 = v1->f0xa4_32;
                v10 = ~v9;
                if ((v10 & 0x7ffe) == 0) {
                    v2 = v10;
                } else {
                    v11 = v1->f0xa0_32;
                    v2 = sub_144d9d7a0((uint16_t)v11, v11 >> 16);
                    if ((uint8_t)v2 != 0) {
                        v2 = sub_141147dc0(v8, v6, v11, v9);
                        if ((uint8_t)v2 == 0) {
                            return v2;
                        }
                    }
                }
            }
        }
    }
    v12 = this->f0x14b_8;
    if ((v5 | (v12 ^ 1)) == 0) {
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, local_88);
        v13 = *(float_u *)&local_88[8];
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_78, local_88);
        if (as_f32(as_u32(*(float_u *)&local_88[8] - v13) & 0x7fffffff) > 1.5f) {
            return (v2 & 0xffffffffffffff00) | (uint8_t)v4;
        }
    }
    v14 = this->f0x50_f32 >= 0.0f;
    v15 = v14 | v12;
    if (v15 != 0) {
        return (v2 & 0xffffffffffffff00) | v15;
    }
    if (v4) {
        return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    v16 = (struct s_1426bfcf0_33 *)sub_140da3560(((struct class_1467149b0 *)(this)));
    if (v16 == NULL) {
        return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    v17 = v16->f0x30_8;
    if (v17 == 4 || v17 == 2) {
        v18 = (struct s_1426bfcf0_34 *)sub_1451e6790(v16->f0x9c_32);
        if (v18 != NULL) {
            v2 = ((uint64_t)(sub_1418e02c0(((struct s_1418e0280_0 *)(v18->f0x10_64)), v1, 1000, 0.0)));
            if ((uint8_t)v2 != 0) {
                return v2;
            }
        }
    }
    return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
}
