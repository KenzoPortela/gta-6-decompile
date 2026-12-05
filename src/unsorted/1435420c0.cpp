#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435420c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14060a5a0.h"
#include "unsorted/14060a8c0.h"
#include "unsorted/14060a900.h"
#include "unsorted/14060a9e0.h"
#include "unsorted/14060aa60.h"
#include "unsorted/14060ab30.h"
#include "unsorted/14160b030.h"

void class_1465f6180::sub_1435420c0(void *a2, int32_t a3, void *a4, uint64_t a5)
{
    struct s_14060aa60_1 *v1;
    uint32_t v2, v6, v17, v19;
    int32_t v3, v4, v8;
    void *v5, *v10, *v11, *v21, *v23, *v24, *v25, *v26;
    uint64_t v7, v20, v22;
    struct s_1435420c0_32 *v9;
    uint128_t v12, v13;
    float v14, v15, v16;
    struct s_1435420c0_33 *v18;
    uint32_t local_104;
    uint64_t local_100;
    uint128_t local_f8;

    v1 = (struct s_14060aa60_1 *)a5;
    sub_14060a9e0(((struct s_14047f840_33 *)(this)));
    v2 = (uint32_t)sub_14060aa60(((struct s_14047f840_33 *)(this)), v1);
    v3 = this->f0x10_32 - v2;
    v4 = a3 < v3 ? a3 : v3;
    if (v4 < 1) {
        return;
    }
    local_100 = (uint64_t)v1;
    v5 = ((char *)((void *)this)) + 32;
    local_104 = v4;
    v6 = v2;
    v7 = 0;
    do {
        v8 = this->f0x14_32;
        if ((int32_t)v6 >= v8) {
            this->f0x14_32 = v8 + 1;
            v9 = ((struct s_1400b6b80_33 *)(((char *)(v5)) + ((uint64_t)(uint32_t)v8 << 6)));
            *(uint64_u *)(((char *)((void *)v9)) + 16) = 0;
            *(uint32_u *)(((char *)((void *)v9)) + 32) = 0xffffffff;
        } else {
            v9 = ((struct s_1400b6b80_33 *)(((char *)(v5)) + ((uint64_t)v6 << 6)));
        }
        sub_14060a860(((struct s_14060a860_0 *)(v9)));
        *(uint128_t *)v9 = v_shuffle32x4(*(uint128_t *)(((char *)(a2)) + v7), 0x3f000000, 0, 1, 2, 4);
        v10 = ((char *)(a4)) + (v7 << 1);
        sub_14060a900(((struct s_14060a860_0 *)(v9)), *(uint32_u *)(((char *)(v10)) + 160));
        sub_14060a8c0(((struct s_14060a860_0 *)(v9)), *(uint32_u *)(((char *)(v10)) + 164));
        v11 = ((char *)(v10)) + 144;
        v12 = *(uint128_t *)v11;
        v13 = v_fmul32x4(v12, v12);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 1e-6f)) {
            v14 = 0.0f;
        } else {
            v15 = as_f32((uint32_t)as_u128(atan2f(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v12, v12, 1, 1, 3, 3))));
            v16 = 1.5707964f + v15;
            v14 = as_f32((uint32_t)v_select32x4(insert128(0x3fc90fdb, (uint32_t)-(int32_t)(v16 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 4.712389f + v15), insert128(0x3fc90fdb, as_u32(v16), 0, 32), insert128(0x40fb53d2, as_u32(7.853982f + v15), 0, 32)), insert128(0xc096cbe4, as_u32(-4.712389f + v15), 0, 32)));
        }
        v9->f0x31_8 = f32_to_i32_trunc(f32_fma(40.743664f, v14, 256.5f));
        local_f8 = *(uint128_t *)v11;
        sub_14160b030(((struct s_1403930b0_47 *)(v9)), ((struct s_140001550_33 *)(&local_f8)));
        v17 = v6 + 1;
        v7 = v7 + 16;
        v6 = v17;
    } while ((uint64_t)(uint32_t)v4 << 4 != v7);
    v18 = (struct s_1435420c0_33 *)local_100;
    if (local_104 == 1) {
        return;
    }
    v19 = this->f0x14_32;
    if (v19 < v17) {
        v20 = (uint64_t)v19 << 6;
        for (;;) {
            v21 = ((char *)((void *)this)) + v20;
            *(uint64_u *)(((char *)(v21)) + 48) = 0;
            *(uint32_u *)(((char *)(v21)) + 64) = 0xffffffff;
            v20 = v20 + 64;
            if ((uint64_t)v17 << 6 == v20) {
                this->f0x14_32 = v17;
                sub_14060ab30(((struct s_14047f840_33 *)(this)), v18->f0x54_32); return;
            }
        }
    }
    if (v19 <= v17) {
        this->f0x14_32 = v17;
        sub_14060ab30(((struct s_14047f840_33 *)(this)), v18->f0x54_32); return;
    }
    v22 = (uint64_t)v17 << 6;
    do {
        v23 = ((char *)((void *)this)) + v22;
        v24 = ((char *)(v23)) + 57;
        *(uint8_t *)v24 = *(uint8_t *)v24 & 0xed;
        v25 = ((char *)(v23)) + 48;
        v26 = *(ptr_u *)v25;
        if (v26 != NULL) {
            VCALL(v26, 0)(v26, 1);
            *(uint64_u *)v25 = 0;
        }
        v22 = v22 + 64;
    } while ((uint64_t)v19 << 6 != v22);
    this->f0x14_32 = v17;
    sub_14060ab30(((struct s_14047f840_33 *)(this)), v18->f0x54_32); return;
}
