#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454cfaf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007210.h"
#include "unsorted/140104030.h"
#include "unsorted/1401808c0.h"
#include "unsorted/140374b30.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1407f31c0.h"
#include "unsorted/140eec590.h"
#include "unsorted/141da68b0.h"

uint64_t sub_1454cfaf0(struct s_1454cfaf0_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v8, v10, v16, v17, v19, v26, v27, v31, v38, v39, v40, v44;
    struct s_1454cfaf0_35 *v2;
    struct s_1454cfaf0_32 *v3;
    void *v6, *v7, *v15, *v25, *v28, *v30;
    uint16_t v9, v18, v36;
    struct s_1454cfaf0_33 *v11, *v13;
    uint64_t v12, v14, v20, v22, v24, v29, v35, v37, v48, v49;
    struct s_1454cfaf0_34 *v21, *v23;
    uint8_t v32, v34, v41;
    uint128_t v33, v42, v43, v46;
    struct s_140eedf00_0 *v45;
    struct s_1454cfaf0_36 *v47;
    uint16_t local_13e;
    uint32_t local_13c;
    uint32_t local_138;
    uint8_t local_134[12];
    uint128_t local_128;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    *(uint64_u *)&local_134[4] = a2;
    v1 = a1->f0x0_32;
    v2 = (struct s_1454cfaf0_35 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v7 = v6 + (uint32_t)(uint64_t)v2 * v3->f0x8_32;
    v2 = (struct s_1454cfaf0_35 *)sub_140eed590(v7, 0);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1454cfaf0_35 *)sub_140eed630(v7);
    *(ptr_u *)&local_118[24] = v2;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v8 = a1->f0x50_32;
    v9 = *(uint16_u *)&g_14aaf4118;
    local_138 = v8;
    if (v9 == 0) {
        *(uint32_u *)local_134 = 0;
        v10 = v8;
    } else {
        v11 = *(ptr_u *)&g_14aaf4110;
        v12 = v9;
        v13 = v11;
        do {
            v14 = v12 >> 1;
            v15 = (void *)v13 + ((v14 + (v12 & 0xfffffffffffffffe)) << 3);
            v16 = *(uint32_u *)v15;
            v12 = v16 >= v8 ? v14 : ~v14 + v12;
            v13 = (struct s_1454cfaf0_33 *)(v16 < v8 ? (uint64_t)v15 + 24 : (uint64_t)v13);
        } while ((int64_t)v12 > 0);
        if ((uint64_t)v13 == (uint64_t)v11 + (uint64_t)v9 * 24) {
            *(uint32_u *)local_134 = 0;
            v10 = v8;
        } else if (v13->f0x0_32 != v8) {
            *(uint32_u *)local_134 = 0;
            v10 = v8;
        } else {
            sub_140eed5f0(v13->f0xc_32, v13->f0x10_64, local_134);
            v17 = *(uint32_u *)local_134;
            if (v17 == 0) {
                v10 = v8;
            } else {
                local_138 = v17;
                v10 = v17;
            }
        }
    }
    v18 = *(uint16_u *)&g_14aaf4130;
    if (v18 == 0) {
        v19 = 1;
        v20 = (uint64_t)&local_138;
    } else {
        v21 = *(ptr_u *)&g_14aaf4128;
        v22 = v18;
        v23 = v21;
        do {
            v24 = v22 >> 1;
            v25 = (void *)v23 + ((v24 + (v22 & 0xfffffffffffffffe)) << 3);
            v26 = *(uint32_u *)v25;
            v22 = v26 >= v10 ? v24 : ~v24 + v22;
            v23 = (struct s_1454cfaf0_34 *)(v26 < v10 ? (uint64_t)v25 + 24 : (uint64_t)v23);
        } while ((int64_t)v22 > 0);
        if ((uint64_t)v23 == (uint64_t)v21 + (uint64_t)v18 * 24 || v23->f0x0_32 != v10) {
            v19 = 1;
            v20 = (uint64_t)&local_138;
        } else {
            v27 = v23->f0xc_32;
            if (v27 == 0) {
                return v27;
            }
            v19 = v27;
            v20 = v23->f0x10_64;
        }
    }
    v28 = (void *)a1 + 32;
    v29 = 0;
    do {
        v2 = (struct s_1454cfaf0_35 *)sub_140eed560(*(uint32_u *)(v20 + (v29 << 2)));
        if (v2 == NULL) goto continue_b32;
        v30 = (void *)a1 + 48;
        v31 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v32 = ~(uint8_t)v31;
        if ((v32 & 7) != 0) {
            *(uint128_t *)v30 = *(uint128_u *)v28 ^ u128(0x8000000080000000, 0x8000000080000000);
            a1->f0x61_8 = 0;
        }
        if (*(uint8_t *)&g_14ab3cbac != 1) {
            v2 = (struct s_1454cfaf0_35 *)(((uint64_t)v31 & 0xffffffffffffff00) | v32);
            goto continue_b32;
        }
        *(uint128_t *)local_118 = *(uint128_t *)((void *)a1 + 16);
        local_128 = *(uint128_t *)v28;
        if ((v2->f0xc_32 >> 11) & 1) {
            v33 = *(uint128_t *)((void *)a1 + 64);
        } else {
            v33 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
        }
        local_13c = 0;
        v34 = a1->f0x60_8;
        local_a8 = v33;
        v35 = sub_140eed890(v7, a1->f0x8_64, local_118, &local_128, &local_f8, &local_98, &local_a8, v34, &local_13c);
        if ((uint32_t)v35 == -1 && *(uint8_t *)(v7 + 48) == 3) {
            v2 = (struct s_1454cfaf0_35 *)v35;
            goto continue_b32;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_128)) & 7) == 0) {
            v2 = (struct s_1454cfaf0_35 *)v35;
            goto continue_b32;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_f8)) & 7) == 0) {
            v2 = (struct s_1454cfaf0_35 *)v35;
            goto continue_b32;
        }
        v36 = a1->f0x70_16;
        local_13e = v36;
        if (v36 < 8964) {
            v37 = ((uint64_t)v36 << 1) + (uint64_t)g_149e4a210;
            *(uint16_u *)v37 = *(uint16_u *)v37 + 1;
        }
        v38 = a1->f0x54_32;
        v39 = a1->f0x58_32;
        v40 = a1->f0x5c_32;
        v41 = a1->f0x61_8;
        v42 = local_98;
        v43 = local_128;
        v44 = local_13c;
        v45 = *(ptr_u *)&local_118[24];
        local_c8 = local_f8;
        v46 = *(uint128_t *)local_118;
        local_b8 = v42;
        local_d8 = v43;
        local_e8 = v46;
        v2 = (struct s_1454cfaf0_35 *)sub_140eedf00(v45, &local_e8, &local_d8, &local_c8, &local_b8, v41, v40, (uint32_t)v35, v44, v2, v39, v38, &local_13e);
        if (v2 == NULL) goto continue_b32;
        v47 = *(ptr_u *)&local_134[4];
        *(uint128_t *)((void *)v2 + 64) = local_128;
        *(uint128_t *)((void *)v2 + 80) = *(uint128_t *)local_118;
        v48 = v47->f0x8_64;
        if (v48 == 0) goto continue_b32;
        v49 = *(uint64_u *)*(uint64_u *)&local_134[4];
        if (v49 == 0) {
            v2 = (struct s_1454cfaf0_35 *)((fn_t)v48)(v2);
        } else {
            v2 = (struct s_1454cfaf0_35 *)((fn_t)v48)(v49, v2);
        }
    continue_b32:
        v29 = v29 + 1;
    } while (v19 != v29);
    return (uint64_t)v2;
}
