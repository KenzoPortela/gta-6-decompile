#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d19db0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14196bc60.h"

int32_t class_146376aa0::vf7(void *a2, void *a3, struct s_142d19db0_3 *a4)
{
    uint128_t xmm7;
    uint128_t xmm9;
    struct s_142d19db0_32 *v1;
    uint64_t v2, v4, v8, v12, v13;
    uint32_t v3, v5, v7, v9, v10, v11;
    struct s_142d19db0_33 *v6;
    uint128_t v14, v15, v16, v17;
    void *v18;
    int32_t v19;
    uint128_t local_58;

    v1 = (struct s_142d19db0_32 *)a4->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x38_64;
    v3 = v1->f0x1c_32;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    this->f0x38_64 = v4;
    if (v1->f0x30_16 == 0) {
        return 0;
    }
    v5 = (uint32_t)v4 % v3;
    v6 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 32));
    v7 = 0;
    do {
        v8 = v6->f0x8_64 + ((uint64_t)v7 << 6);
        v9 = *(uint32_u *)(v8 + 40);
        v10 = *(uint32_u *)(v8 + 48);
        v11 = v9 - v10;
        if (v9 > v10) {
            if (v5 <= v11) {
                do {
                    v12 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
                    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                    v4 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                    xmm7 = v_shuffle32x4(v_shuffle32x4(xmm7, v_fmuladd32x4(u128(0x3480000034800000, 0x3480000034800000), v_sitof32x4(insert128((uint128_t)(uint32_t)v12, (uint32_t)v13, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0xbf800000bf800000, 0xbf800000bf800000)), 4, 5, 2, 3), insert128(xmm9, as_u32(f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v4 & 0x7fffff), -1.0f)), 0, 32), 0, 1, 4, 3);
                    v14 = v_shuffle32x4(v_fmul32x4(xmm7, xmm7), 0, 0, 1, 2, 7);
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                } while (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) >= 1.0f);
                this->f0x38_64 = v4;
                v16 = *(uint32_u *)(v8 + 36);
                v17 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), xmm7, *(uint128_u *)(v8 + 16));
                *(uint32_u *)a3 = *(uint32_u *)a3 | 6;
                local_58 = v17;
                VCALL(a2, 6)(a2, &local_58, u128(0xbf800000bf800000, 0xbf800000bf800000), a2);
                v18 = (void *)(v8 + 60);
                *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
                return (__clobbered_r11 & 0xffffffffffffff00) | 1;
            }
            v5 = v5 - v11;
        }
        v19 = v7 + 1;
        if (v19 < v6->f0x10_16) {
            v7 = v19;
        } else {
            v7 = 0;
            v6 = NULL;
        }
    } while (v7 != 0 || v6 != NULL);
    return 0;
}
