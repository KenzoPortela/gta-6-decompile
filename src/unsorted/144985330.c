#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144985330.h"

void sub_144985330(void *a1, void *a2, uint16_t a3, uint128_t a4, uint64_t a5)
{
    sub_144985340(a1, a2, a3, a4, a5); return;
}

uint128_t sub_144985340(void *a1, void *a2, uint16_t a3, float a4, uint32_t a5)
{
    uint128_t v1, v7, v11, v12, v13, v14, v15, v18, v21, v24, v26, v28;
    void *v2, *v8, *v10;
    uint32_t v3, v5, v16, v17, v19, v20, v27, v29, v30, v31;
    uint64_t v4, v22, v23, v25;
    float v6, v9;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a3 == 0) {
        *(uint128_t *)a1 = 0;
        v1 = 0;
    } else {
        v1 = a5;
        v2 = a2 + 16;
        v3 = 0xffffffff;
        v4 = 0;
        v5 = 0xffffffff;
        do {
            if (*(uint8_t *)v2 != 1) goto continue_b11;
            v6 = *(float_u *)(v2 - 4);
            if (a4 >= v6) {
                if (v3 == -1 || v6 > *(float_u *)(a2 + (uint64_t)v3 * 20 + 12)) {
                    v3 = v4;
                }
            }
            if (!(v6 >= a4)) goto continue_b11;
            if (v5 == -1 || *(float_u *)(a2 + (uint64_t)v5 * 20 + 12) > v6) {
                v5 = v4;
            }
        continue_b11:
            v4 = v4 + 1;
            v2 = v2 + 20;
        } while (a3 != v4);
        *(uint128_t *)a1 = 0;
        if (((v3 != -1) & (v5 != -1)) == 0) {
            return v1;
        }
        v7 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
        v8 = a2 + (uint64_t)v3 * 20;
        v9 = *(float_u *)(v8 + 12);
        v10 = a2 + (uint64_t)v5 * 20;
        v11 = (uint128_t)as_u32(*(float_u *)(v10 + 12) - v9);
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = rcpps(v12);
        v14 = (uint128_t)as_u32(a4 - v9);
        if ((v_fcmp_olt32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v15 = rcpps(u128(0x3f0000003f000000, 0x3f0000003f000000));
            v16 = *(uint32_u *)(v10 + 8);
            v17 = *(uint32_u *)(v10 + 4);
            v18 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v15, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v_fadd32x4(v7, u128(0xbf000000bf000000, 0xbf000000bf000000))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            local_e8 = v18;
            sub_1449855f0(&local_78, &local_e8, v17, v16);
            v19 = *(uint32_u *)(v8 + 4);
            v20 = *(uint32_u *)(v8 + 8);
            local_f8 = v18;
            sub_1449855f0(&local_88, &local_f8, v19, v20);
            v21 = local_88;
            v22 = (uint64_t)local_118;
            v23 = (uint64_t)local_108;
            v24 = local_78;
            v25 = (uint64_t)local_128;
        } else {
            v26 = rcpps(u128(0x3f0000003f000000, 0x3f0000003f000000));
            v27 = *(uint32_u *)(v10 + 4);
            v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26), v7);
            v29 = *(uint32_u *)v10;
            local_98 = v28;
            sub_1449855f0(&local_58, &local_98, v29, v27);
            v30 = *(uint32_u *)v8;
            v31 = *(uint32_u *)(v8 + 4);
            local_a8 = v28;
            sub_1449855f0(&local_68, &local_a8, v30, v31);
            v21 = local_68;
            v22 = (uint64_t)local_c8;
            v23 = (uint64_t)local_b8;
            v24 = local_58;
            v25 = (uint64_t)local_d8;
        }
        *(uint128_t *)v22 = v21;
        *(uint128_t *)v23 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fcmp_une32x4(v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v_shuffle32x4(v14, v14, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)v25 = v24;
        v1 = sub_144985610(a1, v23, v22, v25);
    }
    return v1;
}

uint128_t sub_1449855f0(void *a1, void *a2, float a3, float a4)
{
    uint128_t v1, v2, v3;

    v1 = (uint128_t)as_u32(a3);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (uint128_t)as_u32(a4 - a3);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a2, v2);
    return v2;
}

uint128_t sub_144985610(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;

    v1 = *(uint128_t *)a3;
    *(uint128_t *)a1 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a4, v1), *(uint128_u *)a2, v1);
    return v1;
}
