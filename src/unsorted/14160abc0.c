#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14160abc0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140040120.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14060a5a0.h"
#include "unsorted/14060a8c0.h"
#include "unsorted/14060a900.h"
#include "unsorted/14060a9e0.h"
#include "unsorted/14060aa60.h"
#include "unsorted/14060ab30.h"
#include "unsorted/14160b030.h"

void sub_14160abc0(struct s_14160abc0_0 *a1, struct s_14160abc0_1 *a2, struct s_14060aa60_1 *a3)
{
    uint32_t v1, v5, v21, v22, v33;
    int32_t v2, v3, v4, v8;
    void *v6, *v12, *v20, *v29, *v30, *v32, *v35, *v37, *v38, *v39, *v40;
    uint64_t v7, v11, v28, v34, v36;
    struct s_14160abc0_32 *v9;
    struct s_14160abc0_33 *v10;
    uint128_t v13, v14, v15, v19, v23, v24, v25, v26;
    float v16, v17, v18, v31;
    struct s_14160abc0_34 *v27;
    uint64_t local_100;
    uint128_t local_f8;

    sub_14060a9e0(a1);
    local_100 = (uint64_t)a3;
    v1 = (uint32_t)sub_14060aa60(a1, a3);
    v2 = a2->f0x8_16;
    v3 = a1->f0x10_32 - v1;
    v4 = v2 < v3 ? v2 : v3;
    if (v4 < 1) {
        v5 = v1;
    } else {
        v6 = (void *)a1 + 32;
        v5 = v1;
        v7 = 0;
        do {
            v8 = a1->f0x14_32;
            if ((int32_t)v5 < v8) {
                v9 = v6 + ((uint64_t)v5 << 6);
            } else {
                a1->f0x14_32 = v8 + 1;
                v9 = v6 + ((uint64_t)(uint32_t)v8 << 6);
                *(uint64_u *)((void *)v9 + 16) = 0;
                v9->f0x20_32 = 0xffffffff;
            }
            sub_14060a860(v9);
            v10 = (struct s_14160abc0_33 *)local_100;
            v11 = a2->f0x0_64 + v7;
            *(uint128_t *)v9 = v_shuffle32x4(*(uint128_t *)v11, *(uint128_u *)v9, 0, 1, 2, 7);
            v9->f0xc_32 = v10->f0x20_32;
            v9->f0x20_32 = *(uint32_u *)(v11 + 44);
            v9->f0x2c_8 = *(uint8_t *)(v11 + 48);
            v12 = (void *)(v11 + 16);
            v13 = *(uint128_t *)v12;
            v14 = v_fmul32x4(v13, v13);
            v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if ((v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v16 = 0.0f;
            } else {
                v17 = as_f32((uint32_t)as_u128(atan2f(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v13, v13, 1, 1, 3, 3))));
                v18 = 1.5707964f + v17;
                v16 = as_f32((uint32_t)v_select32x4(insert128(0x3fc90fdb, (uint32_t)-(int32_t)(v18 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 4.712389f + v17), insert128(0x3fc90fdb, as_u32(v18), 0, 32), insert128(0x40fb53d2, as_u32(7.853982f + v17), 0, 32)), insert128(0xc096cbe4, as_u32(-4.712389f + v17), 0, 32)));
            }
            v9->f0x31_8 = f32_to_i32_trunc(f32_fma(v16, 40.743664f, 256.5f));
            v19 = (uint128_t)as_u32(f32_max_x86(*(float_u *)(v11 + 36), 0.0625f));
            sub_14060a900(v9, f32_max_x86(*(float_u *)(v11 + 32), 0.0625f));
            sub_14060a8c0(v9, v19);
            local_f8 = *(uint128_t *)v12;
            sub_14160b030(v9, &local_f8);
            v20 = (void *)(v11 + 40);
            v21 = (*(uint32_u *)v20 << 2) & 0x20;
            v9->f0x28_16 = v21;
            v22 = *(uint32_u *)v20;
            if ((v22 & 0x1f0) != 0) {
                v23 = (uint16_t)v22;
                v24 = v_shuffle16x8(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0);
                v25 = v_shuffle32x4(v_shl16x8(v24, 2), v_shl16x8(v24, 1), 0, 5, 2, 3) & 0x200010000800040;
                v26 = v25 | v_shuffle32x4(v25, v25, 1, 1, 1, 1);
                v9->f0x28_16 = v21 | ((v22 & 0x40) << 4) | (uint32_t)(v_lshr32x4(v26, 16) | v26);
            }
            v5 = v5 + 1;
            v7 = v7 + 64;
        } while ((uint64_t)(uint32_t)v4 << 6 != v7);
    }
    a1->f0x2030_32 = a1->f0x2030_32 | 0x120;
    if ((int32_t)v5 < 1) {
        return;
    }
    v27 = (struct s_14160abc0_34 *)local_100;
    v28 = v5;
    if ((v27->f0x80_8 & 1) != 0) {
        v29 = (void *)a1 + (v28 << 6);
        v30 = v29 - 32;
        *(uint128_t *)v30 = v_shuffle32x4(*(uint128_t *)v30, *(uint128_u *)((void *)a1 + 8224), 0, 1, 2, 7);
        v31 = v27->f0x10_f32;
        if (v31 != 40000.0f) {
            v32 = v29 + 9;
            *(uint8_t *)v32 = *(uint8_t *)v32 | 0x10;
            *(uint8_t *)(v29 + 17) = f32_to_i32_trunc(f32_fma(v31, 40.743664f, 256.5f));
        }
    }
    v33 = a1->f0x14_32;
    if (v33 < v5) {
        v34 = (uint64_t)v33 << 6;
        for (;;) {
            v35 = (void *)a1 + v34;
            *(uint64_u *)(v35 + 48) = 0;
            *(uint32_u *)(v35 + 64) = 0xffffffff;
            v34 = v34 + 64;
            if (v28 << 6 == v34) {
                a1->f0x14_32 = v5;
                sub_14060ab30(a1, v27->f0x54_32); return;
            }
        }
    }
    if (v33 <= v5) {
        a1->f0x14_32 = v5;
        sub_14060ab30(a1, v27->f0x54_32); return;
    }
    v36 = v28 << 6;
    do {
        v37 = (void *)a1 + v36;
        v38 = v37 + 57;
        *(uint8_t *)v38 = *(uint8_t *)v38 & 0xed;
        v39 = v37 + 48;
        v40 = *(ptr_u *)v39;
        if (v40 != NULL) {
            VCALL(v40, 0)(v40, 1);
            *(uint64_u *)v39 = 0;
        }
        v36 = v36 + 64;
    } while ((uint64_t)v33 << 6 != v36);
    a1->f0x14_32 = v5;
    sub_14060ab30(a1, v27->f0x54_32); return;
}
