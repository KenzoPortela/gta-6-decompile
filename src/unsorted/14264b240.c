#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14264b240.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140064010.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140e50f00.h"
#include "unsorted/141636520.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e24670.h"
#include "unsorted/144f85630.h"
#include "unsorted/14509a710.h"

uint64_t sub_14264b240(void *a1, struct s_14264b240_1 *a2)
{
    uint8_t v1, v2;
    struct s_14264b240_1 *v3;
    uint64_t v4;
    uint32_t local_1c;

    v1 = a2->f0x30_8;
    if (v1 != 3) {
        v2 = v1;
    } else {
        v3 = (struct s_14264b240_1 *)sub_144dd7510(a2->f0x9c_32);
        a2 = v3 != NULL ? v3 : a2;
        v2 = a2->f0x30_8;
    }
    v4 = sub_144dd12a0(v2, a2->f0x9c_32, &local_1c);
    if ((uint8_t)v4 == 0) {
        *(uint128_t *)a1 = 0;
    } else {
        v4 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v2 << 3)) + 8);
        *(uint128_t *)a1 = *(uint128_t *)(v4 + ((uint64_t)local_1c << 4));
    }
    return v4;
}

uint64_t sub_14264b2c0(struct s_14264b240_1 *a1, struct s_140e51440_0 *a2, uint8_t a3)
{
    struct s_14264b2c0_32 *v1;
    uint128_t v2, v25, v26, v27, v28, v29, v30, v31;
    uint32_t v3, v6, v10, v21;
    uint8_t v4, v14;
    uint64_t v5, v7, v17, v18, v20;
    struct s_14264b2c0_33 *v8;
    uint16_t v9;
    bool v11, v33;
    void *v12, *v13, *v15, *v16, *v22, *v23, *v24;
    float v19, v32;
    uint128_t local_58;

    if (a3 == 0) {
        v1 = (struct s_14264b2c0_32 *)sub_14264b520(a1);
    } else {
        v1 = (struct s_14264b2c0_32 *)sub_14264b4e0(a1);
    }
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_14264b240(&local_58, a1);
    v2 = local_58;
    v3 = movemask32x4(v_fcmp_oeq32x4(v2, 0));
    v4 = ~(uint8_t)v3;
    if ((v4 & 7) == 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    }
    v5 = (int16_t)v1->f0x118_16;
    v6 = *(uint32_u *)((void *)v1 + (v5 << 3));
    v7 = (uint64_t)v6 & 0xffff;
    if (v7 == 0xffff || (uint32_t)v7 > 4799) {
        return v5;
    }
    v1 = *(ptr_u *)&g_14a9e88c0;
    v8 = *(ptr_u *)((void *)v1 + (v7 << 3) + 3120);
    if (v8 == NULL) {
        return (uint64_t)v1;
    }
    v9 = v8->f0x8_16;
    v10 = v6 >> 16;
    v11 = v8->f0x48_16 != 0;
    if (v10 >= v9 || ((v9 != 0) | v11) == 0) {
        return (uint64_t)v1;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 == NULL) {
        return (uint64_t)v1;
    }
    v13 = v12 + (uint64_t)v10 * 52;
    v14 = *(uint8_t *)(v13 + 44);
    if (v14 == 0) {
        return (uint64_t)v1;
    }
    v15 = v13 + 20;
    v16 = *(ptr_u *)(*(uint64_u *)((void *)v1 + ((uint64_t)*(uint16_u *)v15 << 3) + 3120) + 16);
    v17 = *(int16_u *)(v13 + 38);
    v18 = 0;
    v19 = 0.0f;
    v20 = v14;
    do {
        v21 = *(uint32_u *)(v16 + ((uint64_t)(uint32_t)v17 << 5) + 4);
        v22 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint16_t)v21 << 3) + 3120);
        if (v22 == NULL) goto continue_b18;
        v23 = *(ptr_u *)v22;
        if (v23 == NULL) goto continue_b18;
        v24 = v23 + (uint64_t)(v21 >> 16) * 52;
        v25 = v_fsub32x4(*(uint128_u *)v24, *(uint128_u *)v13);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v25, v2), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
        v33 = ((v32 > v19) | (v18 == 0)) != 0;
        if (!v33) {
            v32 = v19;
        }
        v18 = v33 ? (uint64_t)v24 : v18;
        v19 = v32;
    continue_b18:
        v17 = v17 + 1;
        v20 = v20 - 1;
    } while (v20 != 0);
    if (v18 != 0) {
        sub_140e51440(a2);
        sub_14509a710(a2, 0, v15);
        sub_14509a710(a2, 1, v18 + 20);
        v1 = (struct s_14264b2c0_32 *)sub_1416398c0(a2);
    }
    return (uint64_t)v1;
}

uint64_t sub_14264b4e0(struct s_14264b4e0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x30_8;
    if (v1 != 2) {
        if (v1 == 3) {
            a1 = (struct s_14264b4e0_0 *)sub_144dd7510(a1->f0x9c_32);
            if (a1 != NULL) {
                return sub_144f85630(a1->f0x9c_32);
            }
        }
        return 0;
    }
    return sub_144f85630(a1->f0x9c_32);
}

void *sub_14264b520(struct s_14264b520_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x30_8;
    if (v1 != 2) {
        if (v1 != 3) {
            return NULL;
        }
        a1 = (struct s_14264b520_0 *)sub_144dd7510(a1->f0x9c_32);
        if (a1 == NULL) {
            return NULL;
        }
    }
    v2 = sub_144e24670(a1->f0x9c_32);
    if (v2 == 0) {
        return NULL;
    }
    return (void *)(v2 + 1488);
}
