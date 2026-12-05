#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14267e530.h"
#include "unsorted/140281040.h"
#include "unsorted/14267e020.h"
#include "unsorted/1455b0d40.h"

__regs_t sub_14267e530(struct s_14267e530_0 *a1, void *a2, void *a3)
{
    void *rax;
    uint16_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v14;
    void *v3;
    float v12, v13;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return __regs(  (uint64_t)rax,   0);
    }
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    if (v1 != 1) {
        local_58 = v2;
        v3 = (void *)a1->f0x0_64;
        rax = (void *)sub_14267e020(v3, v1, &local_58, &local_68, local_48, &local_78, 0xffffffff);
        if ((uint32_t)(uint64_t)rax == -1) {
            return __regs(  (uint64_t)rax,   0);
        }
        v4 = local_68;
        v5 = v_fsub32x4(local_78, v4);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((uint32_t)(uint64_t)rax == 0) {
            if ((v_fcmp_une32x4(v8, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                rax = NULL;
                v9 = v_fsub32x4(v4, v2);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                v13 = as_f32(rsqrtss(as_u32(v12)));
                return __regs(  (uint64_t)rax,   (insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32)) ^ u128(0x8000000080000000, 0x8000000080000000));
            }
            rax = NULL;
        }
        ((float (*)(FD_ANYARGS))sub_1455b0d40)(v3, v1, (uint32_t)(uint64_t)rax,   &rax,   &v14);
        return __regs(  (uint64_t)rax,   insert128(v14, as_u32(as_f32((uint32_t)v14) + f32_sqrt(as_f32((uint32_t)v8))), 0, 32));
    }
    rax = (void *)a1->f0x0_64;
    v4 = *(uint128_t *)rax;
    v9 = v_fsub32x4(v4, v2);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    return __regs(  (uint64_t)rax,   (insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32)) ^ u128(0x8000000080000000, 0x8000000080000000));
}
