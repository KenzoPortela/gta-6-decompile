#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f353c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140748680.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/140f36b30.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14513b900.h"
#include "unsorted/14513b9d0.h"

void *sub_142f353c0(void *a1, struct s_142f353c0_1 *a2)
{
    void *v1, *v2;
    uint128_t local_28;
    uint128_t local_18;

    if (a2->f0x20_64 == 0) {
        v1 = NULL;
    } else {
        v2 = a1 + 0x3d90;
        local_18 = *(uint128_t *)a2;
        local_28 = *(uint128_t *)((void *)a2 + 16);
        v1 = (uint8_t)sub_142f354f0(v2, &local_18, &local_28) != 0 ? v2 : NULL;
    }
    return v1;
}

int32_t sub_142f35420(uint32_t a1)
{
    uint64_t rdi;
    struct s_142f35420_32 *v1;
    int32_t v2, v14;
    uint64_t v3, v13;
    void *v4, *v5;
    uint32_t v6, v7, v8, v9, v10, v11, v12;

    sub_140004b40(&g_147efbf08);
    v1 = *(ptr_u *)&g_1492defb0;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        v3 = 0;
        sub_144d9dab0(&g_147efbf08);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        v3 = 0;
        sub_144d9dab0(&g_147efbf08);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = (void *)v1->f0x28_64;
    v6 = v1->f0x30_32;
    v7 = 0;
    v8 = 0;
    v3 = (rdi & 0xffffffffffffff00) | 1;
    do {
        v9 = v8 & 0x1ffff;
        v10 = v7 & 0x1ffff;
        if ((~*(uint32_u *)(v5 + ((uint64_t)v10 << 2)) & v6) != 0) goto continue_142f354b6;
        v11 = v1->f0x8_32;
        v12 = *(uint32_u *)(v4 + v10 * v11 + 812);
        if (v12 == 0) goto continue_142f354b6;
        v13 = 0;
        do {
            if (*(uint32_u *)(v4 + 816 + v11 * v9 + v13) == a1) {
                sub_144d9dab0(&g_147efbf08);
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v13 = v13 + 4;
        } while ((uint64_t)v12 << 2 != v13);
    continue_142f354b6:
        v14 = v7 + 1;
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v14 < v2);
        v7 = v14;
        v8 = v9 + 1;
    } while (v7 != (uint32_t)v2);
    sub_144d9dab0(&g_147efbf08);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t sub_142f354f0(struct s_140f3a7b0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v6, v18, v22;
    uint64_t v2, v12, v17, v19;
    void *v3, *v8, *v9, *v14, *v24;
    struct s_142f354f0_32 *v4;
    uint16_t v5, v15, v21;
    bool v7;
    uint8_t v10, v23;
    uint128_t v11, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    struct s_142f354f0_33 *v13;
    float v16;
    struct s_142f354f0_34 *v20;
    uint32_t local_12c;
    uint128_t local_128;
    uint8_t local_118[116];

    local_128 = *(uint128_t *)a2;
    sub_14513b9d0(local_118, &local_128, 15.0f);
    *(uint32_u *)&local_118[88] = (*(uint32_u *)&local_118[88] | *(uint32_u *)&g_14a03165c) & 0xffffe7ff;
    if ((uint8_t)sub_14513b900(local_118) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&local_118[112];
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v2 > 4799) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = *(ptr_u *)(v3 + (v2 << 3) + 3120);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x8_16;
    v6 = v1 >> 16;
    v7 = v4->f0x48_16 != 0;
    if (v6 >= v5 || ((v5 != 0) | v7) == 0) {
        return 0;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8 + (uint64_t)v6 * 52;
    v10 = *(uint8_t *)(v9 + 44);
    if (v10 == 0) {
        return 0;
    }
    v11 = *(uint128_t *)a3;
    v12 = *(int16_u *)(v9 + 38);
    v13 = *(ptr_u *)(v3 + ((uint64_t)*(uint16_u *)(v9 + 20) << 3) + 3120);
    v14 = (void *)v13->f0x10_64;
    local_12c = ((uint64_t)v13 & 0xffffffffffff0000) | 0xffff;
    v15 = 0xffff;
    v16 = 0.0f;
    v17 = v10;
    do {
        v18 = *(uint32_u *)(v14 + ((uint64_t)(uint32_t)v12 << 5) + 4);
        v19 = (uint64_t)v18 & 0xffff;
        if (v19 == 0xffff || (uint32_t)v19 > 4799) goto continue_b19;
        v20 = *(ptr_u *)(v3 + (v19 << 3) + 3120);
        if (v20 == NULL) goto continue_b19;
        v21 = v20->f0x8_16;
        v22 = v18 >> 16;
        v23 = v20->f0x48_16 != 0;
        if (v22 >= v21) goto continue_b19;
        if (((v21 != 0) | v23) == 0) goto continue_b19;
        v24 = (void *)v20->f0x0_64;
        if (v24 == NULL) goto continue_b19;
        v25 = v_fsub32x4(*(uint128_u *)(v24 + (uint64_t)v22 * 52), *(uint128_u *)v9);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v28);
        if ((~(uint8_t)movemask32x4(v29) & 7) != 0) goto continue_b19;
        v30 = rsqrtps(v28);
        v31 = v_shuffle32x4(v_fmul32x4(v_select32x4(v29, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v25), 0x3f80000000000000), v11), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        if (v15 == 0xffff || as_f32((uint32_t)v33) > v16) {
            local_12c = v22;
            v15 = v18;
            v16 = as_f32((uint32_t)v33);
        }
    continue_b19:
        v12 = v12 + 1;
        v17 = v17 - 1;
    } while (v17 != 0);
    if (v15 != 0xffff) {
        sub_140f3a7b0(a1, v1, v15 | (local_12c << 16));
        return 1;
    }
    return 0;
}
