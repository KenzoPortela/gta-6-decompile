#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d75d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140067d10.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140084d70.h"
#include "unsorted/14013d190.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/1452ff150.h"

void *class_146376da0::sub_1452d75d0(struct s_1400682f0_33 *a2, struct class_146661740 *a3)
{
    uint64_t v1, v17, v18, v19;
    float v2;
    uint128_t v3, v6, v7, v8;
    uint32_t v4, v14, v21;
    void *v5, *v16, *v20;
    int32_t v9, v11;
    bool v10;
    struct s_1452d75d0_32 *v12;
    struct s_1452d75d0_33 *v13;
    uint16_t v15;
    uint128_t local_38;

    v1 = *(uint64_u *)(a3->f0x0_64 + 8);
    if (v1 != (uint64_t)sub_1452ff150) {
        if ((uint32_t)((fn_t)v1)(a3, sub_1452ff150)   != 2) {
            if ((uint32_t)VCALL(a3, 1)(a3)   != 1) {
                return NULL;
            }
            v2 = this->f0x40_f32;
            VCALL(a3, 4)(a3, &local_38);
            if (a2->f0x10_16 == 0) {
                return NULL;
            }
            v3 = local_38;
            v4 = 0;
            for (;;) {
                v5 = (void *)(a2->f0x8_64 + ((uint64_t)v4 << 6) + 16);
                v6 = v_fsub32x4(*(uint128_t *)v5, v3);
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                if (v2 * v2 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) break;
                v9 = v4 + 1;
                v10 = v9 >= a2->f0x10_16;
                v11 = v10 ? 0 : v9;
                a2 = v10 ? NULL : a2;
                if (((v11 == 0) & (a2 == NULL)) != 0) {
                    return NULL;
                }
                v4 = v11;
            }
            return v5;
        }
    }
    v12 = (struct s_1452d75d0_32 *)a3->f0x110_64;
    if (v12 == NULL) {
        return NULL;
    }
    v13 = (struct s_1452d75d0_33 *)sub_144dd0bd0(v12->f0x10_32);
    if (v13 == NULL) {
        v14 = 0x1ffff;
    } else {
        v14 = v13->f0x9c_32;
    }
    v15 = a2->f0x10_16;
    if (v15 == 0) {
        return NULL;
    }
    v16 = (void *)a2->f0x8_64;
    v17 = v15;
    v18 = (uint64_t)v16;
    do {
        v19 = v17 >> 1;
        v20 = (void *)(v18 + (v19 << 6));
        v21 = *(uint32_u *)v20;
        v17 = v21 >= v14 ? v19 : ~v19 + v17;
        v18 = v21 < v14 ? (uint64_t)v20 + 64 : v18;
    } while ((int64_t)v17 > 0);
    if (v18 == (uint64_t)v16 + ((uint32_t)v15 << 6) || *(uint32_u *)v18 != v14) {
        return NULL;
    }
    return (void *)(v18 + 16);
}
