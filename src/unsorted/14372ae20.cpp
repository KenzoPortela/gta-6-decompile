#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14372ae20.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14372adb0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14527f5c0.h"

int32_t class_1464f14d0::vf4(struct s_14004dc20_0 *a2)
{
    void *v1;
    uint64_t v2, v3;
    float v4, v8, v9;
    uint128_t v5, v6, v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (0.0f >= this->f0x18_f32) {
        return 0;
    }
    v1 = (void *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (((v2 == 0) | (v1 == NULL)) == 0) {
        v3 = sub_14527f5c0(v1, 0, 0, 1);
        v4 = this->f0x18_f32;
        if ((uint8_t)v3 != 0) {
            v4 = v4 * this->f0x1c_f32;
        }
        local_68 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_78, &local_58);
        v5 = v_fsub32x4(local_48, local_58);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        if (v4 >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32)))) {
            return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
