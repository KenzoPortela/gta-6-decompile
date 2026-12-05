#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14558d0c0.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006d010.h"
#include "unsorted/1400f12f0.h"
#include "unsorted/14011d5b0.h"
#include "unsorted/140882250.h"
#include "unsorted/14147e170.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144ec11e0.h"

uint64_t sub_14558d0c0(struct s_14558d0c0_0 *a1, struct s_14011d5b0_0 *a2, struct s_14558d0c0_2 *a3, struct s_144ec2da0_0 *a4)
{
    uint64_t rax;
    uint8_t v1, v26, v31, v32;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v29, v34, v39;
    void *v8, *v12, *v38;
    uint128_t v9, v13, v20, v21, v22, v24, v25, v28;
    struct s_14558d0c0_35 *v18;
    struct s_14558d0c0_33 *v19;
    float v23, v27, v30, v35, v37;
    struct s_14558d0c0_34 *v33;
    uint64_t v36;
    uint8_t local_70[8];
    uint128_t local_68;

    v1 = a2 == NULL;
    if (((a3 == NULL) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a3->f0x30_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c4ea38 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)a3->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_14558d18f;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return v3;
                }
                v18 = (struct s_14558d0c0_35 *)(uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20);
                v19 = *(ptr_u *)(a3->f0x28_64 + ((uint64_t)v18 << 3));
                if (v19 == NULL) {
                    return (uint64_t)v18;
                }
                if (a4 == NULL) {
                    v20 = 0;
                } else {
                    sub_144ec2da0(a4, local_70, 0xe83633c00000000);
                    v20 = sub_144ec2d90(*(uint32_u *)local_70, *(uint32_u *)&local_70[4]);
                }
                v21 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 80);
                sub_144e40a00(a1, &local_68);
                v22 = v_shuffle32x4(v_fmul32x4(v21, local_68), 0, 0, 1, 2, 7);
                v23 = v19->f0x18_f32;
                v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                if (!(v23 >= 0.0f)) {
                    v26 = 0;
                } else {
                    v27 = v19->f0x20_f32;
                    v26 = (as_f32((uint32_t)v25) >= v27) & (uint8_t)((uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v23), v20) & (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v27)));
                }
                v28 = v19->f0x1c_32;
                v29 = (uint32_t)v_fcmp_ole32x4(0, v28) & (uint32_t)v_fcmp_ole32x4(v28, v25);
                v30 = v19->f0x24_f32;
                v31 = (uint8_t)v29 | v26;
                if (!(v30 >= 0.0f)) {
                    v32 = v31;
                } else {
                    v32 = as_f32((uint32_t)v25) >= v30;
                }
                v33 = (struct s_14558d0c0_34 *)sub_14011d5b0(a2, v19->f0xc_32);
                v34 = v19->f0x8_32;
                v18 = (struct s_14558d0c0_35 *)sub_14011d5b0(a2, v34);
                if (v33 != NULL) {
                    v35 = v18->f0x8_f32;
                    if (0.0f > v35) {
                        v36 = VCALL(v33, 9)(v33, v34, v19->f0x14_32, 1);
                    } else if (!(0.01f >= f32_min_x86(1.0f, v35))) {
                        v36 = (uint64_t)v18;
                    } else {
                        v36 = VCALL(v33, 9)(v33, v34, v19->f0x14_32, 1);
                    }
                    v37 = v33->f0x8_f32;
                    if (0.0f > v37) {
                        return v36;
                    }
                    if (!(f32_min_x86(1.0f, v37) >= 0.99f)) {
                        return (uint64_t)v18;
                    }
                } else if (v18 == NULL) {
                    return (uint64_t)v18;
                }
                v38 = (void *)v18->f0x0_64;
                v18 = (struct s_14558d0c0_35 *)VTCALL(v38, 9)(v18, v38, v19->f0x10_32, 1);
                return (uint64_t)v18;
            continue_14558d18f:
                v39 = (v15 - 1) & v15;
                v15 = v39;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v18 = (struct s_14558d0c0_35 *)(uint64_t)v3;
            break;
        }
        v10 = v11 + 1;
    }
    return (uint64_t)v18;
}
