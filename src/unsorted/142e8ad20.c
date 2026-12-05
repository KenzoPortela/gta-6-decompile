#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e8ad20.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/140494cd0.h"
#include "unsorted/141310a80.h"
#include "unsorted/141416e10.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ea6770.h"

void sub_142e8ad20(struct s_142e8ad20_0 *a1)
{
    uint32_t v1, v12, v15, v16;
    void *v2, *v9;
    uint128_t v3, v5, v18, v19, v20, v22;
    uint64_t v4, v10, v13, v17;
    struct s_142e8ad20_32 *v6;
    struct s_142e8ad20_33 *v7;
    int32_t v8, v11;
    struct s_142e8ad20_34 *v14;
    struct s_144ea6fe0_0 *v21;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[48];
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return;
    }
    local_d8 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_d8, &local_78);
    v3 = local_78;
    v4 = 0;
    v5 = v3;
    do {
        v6 = *(ptr_u *)((void *)a1 + 16 + (v4 << 4) + 8);
        if (v6 == NULL) goto continue_b15;
        v7 = (struct s_142e8ad20_33 *)sub_144da10f0(v6->f0x9c_32);
        v8 = v7->f0x1a4_32;
        if (v8 >= 1) {
            v9 = (void *)v7 + 424;
            v10 = v8;
            do {
                v11 = *(uint32_u *)(v9 + 4);
                if (((uint32_t)v11 & 0x7fffffff) != 0x6f175677) goto continue_142e8adf5;
                if (v11 < 0) break;
                v12 = *(uint32_u *)(v9 + 8);
                v13 = (uint64_t)v12 & 0x1ffff;
                if (v13 == 0x1ffff) break;
                v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                if (v14 == NULL) break;
                v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                v16 = v14->f0x30_32;
                v17 = (((v12 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v16) ^ v16)) != 0 ? 0 : v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64;
                goto L_b13;
            continue_142e8adf5:
                v9 = v9 + 16;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
        v17 = 0;
    L_b13:
        if (v17 == (uint64_t)v2) {
            local_e8 = *(uint128_t *)((void *)v6 + 112);
            sub_144dc3790(&local_e8, local_b8);
            v18 = *(uint128_t *)local_b8;
            v3 = v_fmin_x86_32x4(v3, v18);
            v5 = v_fmax_x86_32x4(v5, v18);
        }
    continue_b15:
        v4 = v4 + 1;
    } while (v4 != (v1 < 64 ? v1 : 64));
    v19 = v_fadd32x4(v3, u128(0xc0800000c0a00000, 0xc0800000c0800000));
    v20 = v_fadd32x4(v5, u128(0x4080000040a00000, 0x4080000040800000));
    v21 = (struct s_144ea6fe0_0 *)a1->f0x0_64;
    v22 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    local_88 = v_fsub32x4(v20, v19);
    *(uint64_u *)local_b8 = 0x3f800000;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[40] = 0x3f800000;
    local_c8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v_fadd32x4(v19, v20));
    sub_144ea6fe0(v21, &local_c8, local_b8, &local_88);
    sub_141416e80();
    return;
}
