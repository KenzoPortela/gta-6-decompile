#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439df400.h"
#include "unsorted/140001000.h"
#include "unsorted/140053b90.h"
#include "unsorted/1402e3800.h"
#include "unsorted/140fd82c0.h"
#include "unsorted/1439d14c0.h"

void sub_1439df400(float a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v7, v17, v20, v21;
    struct s_1439df400_36 *v2;
    uint64_t v3, v6, v16, v18;
    struct s_1439df400_32 *v5;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v22, v23, v24, v25, v26, v27, v28;
    struct s_1439df400_34 *v15;
    struct s_1439df400_35 *v19;

    v1 = *(uint32_u *)&g_14a226be4;
    if (v1 == 0) {
        return;
    }
    if (a3 == 0) {
        v2 = (struct s_1439df400_36 *)&g_14a226bf0;
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (struct s_1439df400_32 *)&g_14a226bf0;
        v6 = 0;
        v7 = v1;
        for (;;) {
            if ((*(uint8_t *)(v5->f0x10_64 + 153) & 0x10) == 0 || (v8 = v_shuffle32x4(*(uint128_t *)((void *)v5 + 112), (uint128_t)as_u32(f32_max_x86(v5->f0xb0_f32, v5->f0xb4_f32) * 0.5f), 0, 1, 2, 4), v9 = *(uint128_t *)a2, v10 = v_fsub32x4(v9, v8), v11 = v_fadd32x4(v8, v9), v12 = v_fmul32x4(v11, v11), v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7), v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v_shuffle32x4(v12, v12, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) goto continue_b4;
            v15 = (struct s_1439df400_34 *)v5->f0x0_64;
            if (v15 == NULL) {
                v16 = 0;
            } else {
                v17 = v15->f0x4_32;
                v18 = (uint64_t)v17 & 0x1ffff;
                if (v18 != 0x1ffff) {
                    v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
                    if (v19 == NULL) {
                        v16 = 0;
                    } else {
                        v20 = v19->f0x30_32;
                        v21 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                        v16 = (((v17 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64 : 0;
                    }
                } else {
                    v16 = 0;
                }
            }
            if (v16 == a3) {
                v5->f0xe4_f32 = f32_max_x86(v5->f0xe4_f32 - a1, 0.0f);
                sub_1439d1740(v5);
                v7 = *(uint32_u *)&g_14a226be4;
            }
        continue_b4:
            v6 = v6 + 1;
            if (v6 >= v7) {
                return;
            }
            v5 = (void *)v5 + 656;
        }
    }
    do {
        if ((*(uint8_t *)(v2->f0x10_64 + 153) & 0x10) != 0 && (v22 = v_shuffle32x4(*(uint128_t *)((void *)v2 + 112), (uint128_t)as_u32(f32_max_x86(v2->f0xb0_f32, v2->f0xb4_f32) * 0.5f), 0, 1, 2, 4), v23 = *(uint128_t *)a2, v24 = v_fsub32x4(v23, v22), v25 = v_fadd32x4(v22, v23), v26 = v_fmul32x4(v25, v25), v27 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7), v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_shuffle32x4(v26, v26, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
            v2->f0xe4_f32 = f32_max_x86(v2->f0xe4_f32 - a1, 0.0f);
            sub_1439d1740(v2);
            v4 = *(uint32_u *)&g_14a226be4;
        }
        v3 = v3 + 1;
        v2 = (void *)v2 + 656;
    } while (v3 < v4);
    return;
}
