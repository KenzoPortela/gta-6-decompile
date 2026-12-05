#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14552ef70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003300.h"
#include "unsorted/1402e3800.h"
#include "unsorted/140fd82c0.h"

int8_t sub_14552ef70(struct s_14552ef70_0 *a1, struct s_14552ef70_1 *a2)
{
    uint32_t v1, v5, v9, v20, v23, v24, v25;
    float v2, v3, v8, v10, v11, v12, v28, v29, v30;
    uint128_t v4, v13, v14, v15, v16, v17;
    struct s_14552ef70_32 *v6;
    uint64_t v7, v18, v21;
    struct s_14552ef70_33 *v19;
    struct s_14552ef70_34 *v22;
    uint8_t v26, v27;

    v1 = *(uint32_u *)&g_14a226be4;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x24_f32;
    v3 = a1->f0x20_f32;
    v4 = *(uint128_t *)a1;
    v5 = a1->f0x28_32;
    v6 = (struct s_14552ef70_32 *)&g_14a226bf0;
    v7 = v1;
    for (;;) {
        if ((v6->f0x25c_8 & 1) != 0) goto continue_b3;
        v8 = v6->f0xd0_f32;
        if (v8 != -1.0f) {
            if (v6->f0xd4_f32 >= v8 - v6->f0xdc_f32) goto continue_b3;
        }
        v9 = v6->f0x100_32;
        if (v9 == 0) goto continue_b3;
        if (!((v5 >> ((uint32_t)sub_140003300(v9) & 0x1f)) & 1)) goto continue_b3;
        v10 = v6->f0xb0_f32;
        v11 = v6->f0xb4_f32;
        if (!(v10 > v11)) {
            v10 = v11;
        }
        v12 = 0.5f * v6->f0xec_f32 * (v2 * v6->f0x13c_f32) * v10;
        if (!(v12 >= v3)) goto continue_b3;
        v13 = v_shuffle32x4(*(uint128_t *)((void *)v6 + 112), insert128(0x3f000000, as_u32(v12), 0, 32), 0, 1, 2, 4);
        v14 = v_fsub32x4(v13, v4);
        v15 = v_fmul32x4(v13, v13);
        v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v_shuffle32x4(v15, v15, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b3;
        v18 = a1->f0x10_64;
        if (v18 == 0) break;
        v19 = (struct s_14552ef70_33 *)v6->f0x0_64;
        if (v19 == NULL) goto continue_b3;
        v20 = v19->f0x4_32;
        v21 = (uint64_t)v20 & 0x1ffff;
        if (v21 == 0x1ffff) goto continue_b3;
        v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
        if (v22 != NULL && (v23 = v22->f0x30_32, v24 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2)), v18 == ((((v20 >> 22) ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v23) ^ v23)) == 0 ? v22->f0x8_32 * (uint32_t)v21 + v22->f0x0_64 : 0))) break;
    continue_b3:
        if (v7 == 1) {
            return 0;
        }
        v6 = (void *)v6 + 656;
        v7 = v7 - 1;
    }
    if (a2 != NULL) {
        *(uint128_t *)a2 = v13;
        a2->f0x1c_f32 = v12;
        a2->f0x20_8 = (uint8_t)(v6->f0x258_32 >> 9) & 1;
        a2->f0x10_32 = v6->f0x100_32;
        a2->f0x14_8 = v6->f0xfc_8;
        v25 = v6->f0xc0_32;
        a2->f0x18_32 = v25;
        v18 = v25;
    }
    if (a1->f0x18_8 == 1) {
        v26 = v6->f0xc7_8 & 0xfe;
        v18 = (v18 & 0xffffffffffffff00) | v26;
        if (v26 != 2) {
            v6->f0x25c_8 = v6->f0x25c_8 | 1;
        }
    }
    v27 = 1;
    if (a1->f0x19_8 != 1) {
        return v27;
    }
    v28 = a1->f0x1c_f32;
    v6->f0xdc_f32 = v28;
    v29 = v6->f0xd0_f32;
    v30 = v29 - v28;
    if (v29 != -1.0f && v6->f0xd4_f32 >= v30) {
        return v27;
    }
    if (0.0f >= v29) {
        v6->f0xd0_f32 = v28;
        v30 = v28 - v28;
    }
    v6->f0xd4_f32 = v30;
    return v27;
}
