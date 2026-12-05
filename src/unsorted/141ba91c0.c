#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ba91c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1402fe8f0.h"
#include "unsorted/1408830e0.h"
#include "unsorted/141ba8f50.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/1451ae870.h"
#include "unsorted/145897d70.h"

void sub_141ba91c0(struct class_1466cd260 *a1, struct s_141ba91c0_1 *a2, uint64_t a3, uint8_t a4)
{
    uint8_t v1, v14, v16, v21, v32;
    uint32_t v2, v9, v13, v25, v31;
    void *v3, *v6, *v8, *v15, *v22, *v27, *v33, *v34;
    uint128_t v4, v17, v18, v19;
    uint64_t v5, v7, v10, v23, v26, v28, v29;
    struct s_141ba91c0_33 *v11;
    uint16_t v12, v24;
    struct s_141ba91c0_35 *v20;
    struct s_141ba91c0_36 *v30;
    struct s_1451b06a0_0 *v35;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x2c_8;
    local_90 = a3;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = *(ptr_u *)&g_14a9e88c0;
        v4 = *(uint128_u *)a2;
        v5 = (int16_t)a2->f0x26_16;
        v6 = *(ptr_u *)(*(uint64_u *)(v3 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
        v7 = 0;
        do {
            v8 = v6 + ((uint64_t)(uint32_t)(v5 + v7) << 5);
            v9 = *(uint32_u *)(v8 + 4);
            v10 = (uint64_t)v9 & 0xffff;
            if (v10 == 0xffff || (uint32_t)v10 > 4799) goto continue_b11;
            v11 = *(ptr_u *)(v3 + (v10 << 3) + 3120);
            if (v11 == NULL) goto continue_b11;
            v12 = v11->f0x8_16;
            v13 = v9 >> 16;
            v14 = v11->f0x48_16 != 0;
            if (v13 >= v12 || ((v12 != 0) | v14) == 0) goto continue_b11;
            v15 = (void *)v11->f0x0_64;
            if (v15 == NULL) goto continue_b11;
            v16 = *(uint8_t *)(v8 + 27);
            if (((v16 != 0) & (*(uint8_t *)(v8 + 26) != 0)) == 0) {
                if (v16 == 0) goto continue_b11;
            } else {
                if (v16 == 0) goto continue_b11;
                v17 = *(uint64_u *)local_90;
                v18 = (uint64_t)v_fsub32x4(*(uint128_u *)(v15 + (uint64_t)v13 * 52), v4);
                v19 = v_fmul32x4(v_shuffle64x2(v17, v17, 0, 0), v_shuffle64x2(v18, v18, 0, 0));
                if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b11;
            }
            v2 = v7;
            goto L_b15;
        continue_b11:
            v7 = v7 + 1;
        } while (v1 != v7);
        v2 = 0xffffffff;
    }
L_b15:
    v20 = (struct s_141ba91c0_35 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v20 == NULL) {
        v21 = 7;
    } else {
        v22 = (void *)v20 + ((int64_t)(int16_t)v20->f0x6e8_16 << 3);
        if (*(uint16_u *)(v22 + 1488) == 0xffff) {
            v21 = 8;
        } else {
            v21 = *(uint8_t *)(v22 + 1494) + 8;
        }
    }
    if (v2 == -1) {
        return;
    }
    a1->f0x88_8 = (a4 << 3) | (a1->f0x88_8 & 0xf7);
    if (v21 > 15) {
        v23 = 0;
    } else {
        v24 = a2->f0x14_16;
        if (v24 > 4799) {
            v23 = 0;
        } else {
            v25 = v2 + (int16_t)a2->f0x26_16;
            if (v25 > 8191) {
                v23 = 0;
            } else {
                v23 = ((uint32_t)v24 << 19) | (uint32_t)((v25 << 5) + ((uint64_t)v21 << 1) + 1);
            }
        }
    }
    local_80 = 0;
    local_88 = 0;
    v26 = sub_1458990b0(v23, a2, &local_88, &local_80);
    v27 = (void *)local_80;
    if ((uint8_t)v26 != 0) {
        v28 = local_88;
        a1->f0x38_64 = v28;
        if (v27 == NULL) {
            v29 = 0x1ffff;
        } else {
            v30 = *(ptr_u *)&g_14abbe2e8;
            v31 = (uint32_t)(((uint64_t)v27 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
            v29 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
        }
        a1->f0x30_32 = v29;
        a1->f0x9c_32 = (uint32_t)sub_141ba9500(v29, v28);
        a1->f0xa7_8 = (uint8_t)sub_145898940(a1->f0x30_32, a1->f0x38_64);
        v32 = 1;
    } else {
        v32 = 0;
    }
    a1->f0xa8_8 = v32;
    v33 = (void *)local_90;
    a1->f0x80_32 = a2->f0x14_32;
    *(uint128_t *)((void *)a1 + 112) = *(uint128_t *)v33;
    if (v27 != NULL) {
        local_78 = *(uint128_t *)(v27 + 112);
        sub_144dc3790(&local_78, &local_58);
        v34 = (void *)a1 + 64;
        *(uint128_t *)v34 = local_58;
        v35 = *(ptr_u *)(sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156)) + 1792);
        local_68 = *(uint128_t *)v34;
        sub_1451b06a0(v35, &local_68, (void *)a1 + 80, 0, 0, 1, 0xffffffff, 0xffffffff, 1);
    } else {
        *(uint128_t *)((void *)a1 + 64) = *(uint128_u *)a2;
        *(uint128_t *)((void *)a1 + 80) = *(uint128_u *)a2;
    }
    return;
}

int32_t sub_141ba9500(uint32_t a1, uint64_t a2)
{
    struct s_141ba9500_32 *v1;
    uint32_t v2;

    v1 = (struct s_141ba9500_32 *)sub_141ba8f50(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        if ((uint16_t)(v2 - 1) < 2) {
            return 1;
        }
        if ((uint16_t)v2 == 5) {
            return 0;
        }
        if ((uint16_t)(v2 - 3) < 2) {
            return 2;
        }
    }
    return 3;
}
