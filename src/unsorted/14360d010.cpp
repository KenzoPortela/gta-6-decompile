#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14360d010.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400686d0.h"
#include "unsorted/14109b1c0.h"
#include "unsorted/14360cfe0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/14526f780.h"
#include "unsorted/145451dc0.h"

void class_146478030::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14360d010_32 *v1, *v5, *v6;
    struct s_14360d010_33 *v2;
    struct s_14360d010_34 *v3;
    struct s_14360d010_35 *v4;
    struct s_14360d010_36 *v7;
    struct s_14360d010_37 *v8;
    int32_t v9, v16, v29;
    float v10, v11, v13, v24, v28;
    uint128_t v12, v25, v26, v27;
    void *v14, *v21, *v22;
    int64_t v15;
    uint32_t v17, v19, v20;
    struct s_14360d010_38 *v18;
    uint64_t v23;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_14360d010_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14360d010_33 *)sub_14526f780(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14360d010_34 *)v2->f0x1888_64;
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v4 == NULL) {
        v5 = v1;
        v6 = NULL;
    } else {
        v7 = (struct s_14360d010_36 *)sub_144da6540(v4->f0x9c_32);
        if (v7 == NULL) {
            v5 = v1;
            v6 = NULL;
        } else {
            v8 = (struct s_14360d010_37 *)v7->f0x10b0_64;
            if (v8 == NULL) {
                v5 = v1;
                v6 = NULL;
            } else {
                v5 = (struct s_14360d010_32 *)v8->f0xf80_64;
                local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_c8, &local_108);
                if (v5 == NULL) {
                    v6 = NULL;
                    goto L_b10;
                }
                v6 = v5;
            }
        }
    }
    local_d8 = *(uint128_t *)(((char *)((void *)v5)) + 112);
    sub_144dc3790(&local_d8, &local_108);
L_b10:
    v9 = v3->f0x1c98_32;
    if (v9 < 1) {
        return;
    }
    v10 = this->f0x18_f32;
    v11 = this->f0x1c_f32;
    v12 = local_108;
    v13 = v10 * v10;
    v14 = ((char *)((void *)v3)) + 5336;
    v15 = 0;
    v16 = v9;
    do {
        v17 = *(uint32_u *)v14;
        if (v17 == 0x1ffff) goto continue_b20;
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v19 = v17 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0 || (v20 & 0x7fe0000) != (v17 & 0xfffe0000)) goto continue_b20;
        v21 = (void *)v18->f0x0_64;
        if (v21 == NULL) goto continue_b20;
        v22 = ((char *)(v21)) + v19 * v18->f0x8_32;
        if (v22 == v6) goto continue_b20;
        v23 = ((uint64_t)(sub_144edb7b0(*(uint32_u *)(((char *)(v22)) + 156))));
        if (v23 == 0) goto continue_b20;
        local_f8 = *(uint128_t *)(((char *)(v22)) + 112);
        sub_144dc3790(&local_f8, &local_e8);
        v24 = this->f0x10_f32;
        v25 = v_fsub32x4(local_e8, v12);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = -1.0f / f32_fma(-v11, v11, v13) * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) - v13);
        v29 = f32_to_i32_trunc(1000.0f * f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28))), this->f0x14_f32 - v24, v24));
        if (v29 >= 1) {
            sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v23))))), 35, 0, (uint32_t)v29, 5);
            v16 = v3->f0x1c98_32;
        }
    continue_b20:
        v15 = v15 + 1;
        v14 = ((char *)(v14)) + 40;
    } while (v15 < v16);
    return;
}
