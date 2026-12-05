#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145531600.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140250850.h"
#include "unsorted/1403718b0.h"
#include "unsorted/1410660a0.h"
#include "unsorted/14183c9b0.h"
#include "unsorted/1420807c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1451040e0.h"
#include "unsorted/1454a93e0.h"
#include "unsorted/145647140.h"

void sub_145531600(void)
{
    uint32_t v1, v4, v16;
    void *v2;
    uint128_t v3, v10, v11, v12;
    float v5, v13, v14, v15;
    uint64_t v6, v7, v17, v18;
    struct s_145531600_32 *v8;
    struct s_145531600_33 *v9;
    uint8_t local_3158[60];
    uint32_t local_311c;
    uint128_t local_3118;
    uint128_t local_3108;
    uint128_t local_30f8;
    uint128_t local_30e8;
    uint128_t local_30d8;
    uint8_t local_30c8[32];
    uint8_t local_30a8[3072];
    uint8_t local_24a8[3088];
    uint8_t local_1898[6144];

    __chkstk();
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - *(uint32_u *)&g_14929c114 <= 499) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    *(uint32_u *)&g_14929c114 = v1;
    if (v2 == NULL) {
        return;
    }
    local_30f8 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_30f8, local_30c8);
    v3 = *(uint128_t *)local_30c8;
    *(uint64_u *)&local_24a8[3080] = 768;
    local_311c = 0;
    local_30d8 = v_fadd32x4(v3, u128(0x4180000040800000, 0x4180000041800000));
    local_30e8 = v_fadd32x4(v3, u128(0xc1800000c0800000, 0xc1800000c1800000));
    sub_1403718b0(&local_30e8, &local_30d8, &local_311c, 768, local_1898, 20);
    v4 = local_311c;
    if (v4 == 0) {
        return;
    }
    *(uint32_u *)&local_24a8[3084] = v4;
    *(uint64_u *)&local_30c8[24] = 768;
    *(uint32_u *)local_24a8 = v4 > 768 ? v4 : 768;
    *(uint32_u *)&local_24a8[4] = v4;
    v5 = as_f32(rsqrtss(0x44040000));
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(local_3158 + (v6 << 3) + 6336);
        if (v8 == NULL) goto continue_b7;
        v9 = (struct s_145531600_33 *)sub_1451041c0(v8->f0x30_8, v8->f0x9c_32);
        if (v9 == NULL) goto continue_b7;
        if ((v9->f0xec_8 & 0x10) != 0) goto continue_b7;
        if (v1 - v9->f0x94_32 < 2001) goto continue_b7;
        local_3118 = *(uint128_t *)((void *)v8 + 112);
        sub_144dc3790(&local_3118, &local_3108);
        v10 = v_fsub32x4(v3, local_3108);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)VCALL(v8, 66)(v8, &local_3108));
        v14 = as_f32((uint32_t)(insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * 528.0f, -0.5f, 0.5f), v5, v5) * 528.0f), 0, 32) & 0xffffffff)) + v13;
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        if (!(v14 * v14 > v15)) goto continue_b7;
        if ((uint8_t)sub_140251770(v8) != 0) {
            v16 = v7 + 1;
            v9->f0x94_32 = v1;
            *(uint32_u *)&local_30c8[28] = v16;
            *(uint32_u *)(local_3158 + ((uint64_t)(uint32_t)v7 << 2) + 176) = v6;
            *(float_u *)(local_3158 + (v6 << 2) + 3256) = f32_sqrt(v15) - v13;
            v7 = v16;
        }
    continue_b7:
        v6 = v6 + 1;
    } while (v6 < *(uint32_u *)&local_24a8[3084]);
    v17 = (uint32_t)v7;
    sub_14183c9b0(local_30a8, local_30a8 + (v17 << 2), v17, local_24a8);
    if (*(uint32_u *)&local_30c8[28] != 0) {
        v18 = 0;
        do {
            sub_141067180(*(uint64_u *)(local_3158 + ((uint64_t)*(uint32_u *)(local_3158 + (v18 << 2) + 176) << 3) + 6336));
            v18 = v18 + 1;
        } while (v18 < *(uint32_u *)&local_30c8[28]);
    }
    return;
}
