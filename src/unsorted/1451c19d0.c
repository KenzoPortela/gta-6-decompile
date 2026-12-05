#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451c19d0.h"
#include "unsorted/1402af490.h"
#include "unsorted/144e2c5b0.h"

int32_t sub_1451c19d0(struct s_1451c19d0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t rdi;
    uint8_t v1;
    uint64_t v2, v9;
    uint128_t v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23,
        v24, v25, v26;
    void *v21, *v27;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x49_8;
    local_100 = (uint64_t)a4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a2;
        v4 = (uint128_t)as_u32(1.0f / (float)(int32_t)(uint32_t)v1);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = 0;
        v7 = *(uint128_t *)a1;
        v8 = 0;
        v9 = 1;
        v2 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            v10 = v_fadd32x4(v6, v5);
            local_f8 = v10;
            sub_144e2cfb0(a1, &local_e8, &local_f8);
            v11 = local_e8;
            v12 = v_fsub32x4(v7, v11);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
            v18 = v_fadd32x4(v8, v17);
            if ((v_fcmp_ugt32x4(v3, v18) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_1451c1b07;
            v19 = v_fsub32x4(v11, v7);
            v20 = v_fsub32x4(v3, v8);
            v21 = (void *)local_100;
            v22 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            *(uint128_t *)a3 = v_fmuladd32x4(v20, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v19), v7);
            if (v21 == NULL) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            if ((v_fcmp_une32x4(v17, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v26 = rcpps(v17);
                v6 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v_fmul32x4(v20, v5), v6), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            }
            *(uint128_t *)v21 = v6;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        continue_1451c1b07:
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v9 < v1);
            if ((uint32_t)(-(uint32_t)v1 + v9 + 1) != 1) {
                v6 = v10;
                v7 = v11;
                v8 = v18;
                v9 = (uint32_t)(v9 + 1);
            } else {
                break;
            }
        }
    }
    v27 = (void *)local_100;
    *(uint128_t *)a3 = *(uint128_t *)((void *)a1 + ((uint32_t)a1->f0x48_8 << 4) - 16);
    if (v27 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    *(uint64_u *)v27 = 0x3f8000003f800000;
    *(uint64_u *)(v27 + 8) = 0x3f8000003f800000;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
