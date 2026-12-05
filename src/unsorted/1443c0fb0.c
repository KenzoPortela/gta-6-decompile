#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443c0fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001a900.h"
#include "unsorted/140bf8e50.h"
#include "unsorted/1415a98f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144f1f5f0.h"

int8_t sub_1443c0fb0(void *a1, void *a2, void *a3, float a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11;
    float v7;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = v_fmuladd32x4(*(uint128_t *)a3, u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)a2);
    v1 = VCALL(a1, 27)(a1, &local_38, &local_48);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    v2 = v_fsub32x4(local_48, *(uint128_u *)a2);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5));
    if (v7 == 0.0f) {
        return 1;
    }
    if (!(v7 > a4)) {
        v8 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
        v9 = rcpps(v8);
        v10 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v2, *(uint128_u *)a3), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9)), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.25f;
    }
    return 0;
}

int8_t sub_1443c10b0(void *a1, void *a2, void *a3, float a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11;
    float v7;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = v_fmuladd32x4(*(uint128_t *)a3, u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)a2);
    v1 = VCALL(a1, 13)(a1, &local_38, &local_48);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    v2 = v_fsub32x4(local_48, *(uint128_u *)a2);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5));
    if (v7 == 0.0f) {
        return 1;
    }
    if (!(v7 > a4)) {
        v8 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
        v9 = rcpps(v8);
        v10 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v2, *(uint128_u *)a3), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9)), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.25f;
    }
    return 0;
}

int8_t sub_1443c11b0(struct s_1443c11b0_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint32_t v1, v3, v20, v24;
    bool v2;
    uint64_t v4, v10, v13, v16, v17, v21;
    struct s_1443c11b0_32 *v5;
    struct s_1443c11b0_33 *v6;
    struct s_1443c11b0_34 *v7;
    uint16_t v8, v14;
    void *v9, *v12, *v15, *v18, *v19, *v22, *v23;
    struct s_1443c11b0_35 *v11;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x9c_32;
    v2 = (uint8_t)sub_144ed25d0(v1) == 0;
    if (v2) {
        v3 = v1;
    } else {
        v4 = sub_144eb3780(v1);
        if (v4 == 0) {
            return 0;
        }
        v5 = (struct s_1443c11b0_32 *)sub_144eb37f0(v4 + 64);
        if (v5 == NULL) {
            return 0;
        }
        v3 = v5->f0x9c_32;
    }
    v6 = (struct s_1443c11b0_33 *)sub_144da6540(v3);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1443c11b0_34 *)v6->f0x1068_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x68_16;
    if (v8 != 0) {
        v9 = (void *)v7->f0x60_64;
        v10 = 0;
        do {
            v11 = (struct s_1443c11b0_35 *)sub_144f1f810(*(uint32_u *)(v9 + v10));
            if (v11 == NULL) goto continue_b11;
            v12 = (void *)v11->f0x18_64;
            if (v12 != NULL) {
                local_68 = *(uint128_t *)a3;
                local_78 = *(uint128_t *)a2;
                v13 = sub_1443c10b0(v12, &local_78, &local_68, a4);
                if ((uint8_t)v13 != 0) {
                    return 1;
                }
            }
        continue_b11:
            v10 = v10 + 4;
        } while ((uint32_t)v8 << 2 != v10);
    }
    v14 = v7->f0x58_16;
    if (v14 == 0) {
        return 0;
    }
    v15 = (void *)v7->f0x50_64;
    v16 = (uint64_t)((uint32_t)v14 << 3) * 3;
    if (v2) {
        v17 = 0;
        do {
            v18 = v15 + v17;
            if (*(uint8_t *)(v18 + 21) != 1) goto continue_b27;
            v19 = *(ptr_u *)(v18 + 8);
            if (v19 == NULL) {
                v20 = *(uint32_u *)(v18 + 16);
                if (v20 == -1) goto continue_b27;
                v19 = (void *)sub_1415a98f0(v20);
                if (v19 == NULL) goto continue_b27;
            }
            local_88 = *(uint128_t *)a3;
            local_98 = *(uint128_t *)a2;
            v13 = sub_1443c0fb0(v19, &local_98, &local_88, a4);
            if ((uint8_t)v13 != 0) {
                return 1;
            }
        continue_b27:
            v17 = v17 + 24;
        } while (v16 != v17);
        return 0;
    }
    v21 = 0;
    do {
        v22 = v15 + v21;
        if (*(uint8_t *)(v22 + 22) != 1) goto continue_b18;
        v23 = *(ptr_u *)(v22 + 8);
        if (v23 == NULL) {
            v24 = *(uint32_u *)(v22 + 16);
            if (v24 == -1) goto continue_b18;
            v23 = (void *)sub_1415a98f0(v24);
            if (v23 == NULL) goto continue_b18;
        }
        local_88 = *(uint128_t *)a3;
        local_98 = *(uint128_t *)a2;
        v13 = sub_1443c0fb0(v23, &local_98, &local_88, a4);
        if ((uint8_t)v13 != 0) {
            return 1;
        }
    continue_b18:
        v21 = v21 + 24;
    } while (v16 != v21);
    return 0;
}
