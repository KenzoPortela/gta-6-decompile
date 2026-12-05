#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142117d40.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/1454eff90.h"

void class_14667c750::vf9(void *a2)
{
    uint64_t v1, v2, v6, v7;
    struct s_142117d40_32 *v3;
    void *v4, *v8, *v9, *v10, *v11, *v12, *v13, *v14;
    int32_t v5;
    float v15, v19, v20;
    uint128_t v16, v17, v18, v21;
    uint8_t local_d8[112];

    v1 = (uint64_t)this + 16;
    v2 = this->f0x8_64;
    v3 = ((struct s_1400aee10_36 *)(*(ptr_u *)(this->f0x18_16 != 0 ? v1 : (v2 == 0 ? v1 : v2))));
    v4 = *(ptr_u *)this->f0x40_64;
    v5 = (uint32_t)this->vt->vf4(this);
    if (v5 < 1) {
        return;
    }
    v6 = 0;
    do {
        v7 = this->f0x28_64 + v6;
        if ((*(uint8_t *)v7 & 4) != 0) {
            v8 = (void *)(v7 + 16);
            *(uint128_t *)v8 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v8);
            v9 = (void *)(v7 + 32);
            *(uint128_t *)v9 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v9);
            v10 = (void *)(v7 + 48);
            *(uint128_t *)v10 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v10);
            v11 = (void *)(v7 + 64);
            *(uint128_t *)v11 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v11);
            v12 = (void *)(v7 + 80);
            *(uint128_t *)v12 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v12);
            v13 = (void *)(v7 + 96);
            *(uint128_t *)v13 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v13);
            v14 = (void *)(v7 + 112);
            *(uint128_t *)v14 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v14);
            v15 = *(float_u *)(v7 + 12) * 0.9f;
        } else {
            v16 = v3->f0x24_32;
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            sub_1454eff90(((struct s_140040ec0_56 *)(v3)), v4, a2, local_d8);
            v18 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)(v7 + 16) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)local_d8, v18), v17);
            *(uint128_t *)(v7 + 32) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)&local_d8[16], v18), v17);
            *(uint128_t *)(v7 + 48) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)&local_d8[32], v18), v17);
            *(uint128_t *)(v7 + 64) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)&local_d8[48], v18), v17);
            *(uint128_t *)(v7 + 80) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)&local_d8[64], v18), v17);
            *(uint128_t *)(v7 + 96) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)&local_d8[80], v18), v17);
            *(uint128_t *)(v7 + 112) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)&local_d8[96], v18), v17);
            v19 = *(float_u *)(this->f0x38_64 + v6);
            *(float_u *)(v7 + 12) = v19;
            v20 = v3->f0x24_f32;
            v21 = (uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000);
            v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 < as_f32((uint32_t)v21)), v21, (uint128_t)as_u32(f32_min_x86(v20, v19))));
        }
        *(float_u *)(v7 + 12) = v15;
        v6 = v6 + 128;
        v3 = ((struct s_1400aee10_36 *)(((char *)((void *)v3)) + 44));
        v4 = ((char *)(v4)) + 288;
    } while ((uint64_t)(uint32_t)v5 << 7 != v6);
    return;
}
