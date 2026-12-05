#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b89820.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140096e60.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1409f00c0.h"
#include "unsorted/1411595e0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e23700.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14501bbd0.h"
#include "unsorted/145073c10.h"
#include "unsorted/1454a7a90.h"

void sub_145b89820(struct s_145b89820_0 *a1, void *a2)
{
    uint32_t v1, v3, v14, v17, v19;
    uint128_t v2, v8, v9, v10, v11, v12, v13, v15, v20, v21;
    struct s_145b89820_35 *v4;
    struct s_145b89820_33 *v5;
    struct s_145b89820_34 *v6;
    uint64_t v7;
    struct s_145b89820_36 *v16;
    struct s_145b89820_38 *v18;
    float v22, v23, v24;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x18_8 != 0) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        v2 = 0;
        v3 = *(uint32_u *)a2;
        v4 = (struct s_145b89820_35 *)a1->f0x0_64;
    } else {
        v5 = (struct s_145b89820_33 *)sub_144da6540(v1);
        if (v5 == NULL) {
            v2 = 0;
            v3 = *(uint32_u *)a2;
            v4 = (struct s_145b89820_35 *)a1->f0x0_64;
        } else {
            v6 = (struct s_145b89820_34 *)v5->f0x10c8_64;
            if (v6 == NULL) {
                v2 = 0;
                v3 = *(uint32_u *)a2;
                v4 = (struct s_145b89820_35 *)a1->f0x0_64;
            } else if ((uint8_t)sub_14501bbd0(v6->f0xfc0_32, v6->f0x1010_8) != 0) {
                v7 = sub_145073c10();
                sub_141159b80((void *)v6 + 3936, &local_58);
                local_98 = *(uint128_t *)(a1->f0x10_64 + 112);
                sub_144dc3790(&local_98, &local_68);
                v8 = v_fsub32x4(local_58, local_68);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = rsqrtps(v11);
                local_78 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), 0x3f800000);
                local_88 = *(uint128_t *)(v7 + 400);
                v13 = sub_1454a7a90(&local_88, &local_78);
                v14 = v6->f0xfc0_32;
                v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
                v2 = insert128(v15, as_u32(f32_max_x86(as_f32((uint32_t)v15), as_f32((uint32_t)v13))), 0, 32);
                v16 = (struct s_145b89820_36 *)sub_144de7c70(v14);
                if (v16 == NULL) {
                    v3 = *(uint32_u *)a2;
                    v4 = (struct s_145b89820_35 *)a1->f0x0_64;
                } else if (v16->f0x30_8 != 4) {
                    v3 = *(uint32_u *)a2;
                    v4 = (struct s_145b89820_35 *)a1->f0x0_64;
                } else {
                    v17 = *(uint32_u *)(sub_144de7c70(v14) + 156);
                    v18 = (struct s_145b89820_38 *)sub_144fa0d70(v17);
                    if (v18 != NULL) {
                        v4 = (struct s_145b89820_35 *)a1->f0x0_64;
                        if (v18->f0x80_32 == 5) {
                            v3 = v4->f0x10_32;
                            v19 = v4->f0x14_32;
                            goto L_b7;
                        }
                        v3 = *(uint32_u *)a2;
                        v19 = v3;
                        goto L_b7;
                    }
                    v3 = *(uint32_u *)a2;
                    v4 = (struct s_145b89820_35 *)a1->f0x0_64;
                }
            } else {
                v2 = 0;
                v3 = *(uint32_u *)a2;
                v4 = (struct s_145b89820_35 *)a1->f0x0_64;
            }
        }
    }
    v19 = v3;
L_b7:
    v20 = v_fmul32x4((uint128_t)v4->f0x0_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v21 = v_shuffle32x4(v20, v20, 1, 1, 3, 3);
    v22 = as_f32((uint32_t)v21) - as_f32((uint32_t)v20);
    if (!(v22 >= 1e-6f)) {
        v23 = as_f32((uint32_t)(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) <= as_f32((uint32_t)v2)), 0, 32) & 0x3f800000));
    } else {
        v24 = (as_f32((uint32_t)v2) - as_f32((uint32_t)v20)) / v22;
        v23 = as_f32((uint32_t)(~insert128(v2, (uint32_t)-(int32_t)(v24 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v24)), 0, 32)));
    }
    *(uint32_u *)a2 = f32_to_i64_trunc(f32_fma(v23, (float)(int64_t)(uint64_t)(v19 - v3), (float)(int64_t)(uint64_t)v3));
    return;
}
