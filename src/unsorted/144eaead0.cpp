#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eaead0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140068800.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14094f3e0.h"
#include "unsorted/144eaed90.h"
#include "unsorted/144edb0d0.h"

int8_t class_146370a90::vf11(struct s_144eaead0_1 *a2, uint64_t a3, struct s_1405bfe10_33 *a4)
{
    uint64_t v1, v6, v7;
    struct s_144eaead0_32 *v2;
    struct s_144eaead0_33 *v3;
    uint128_t v4, v8, v11, v12, v26, v27, v29, v30;
    uint32_t v5, v16, v18, v20, v21, v22, v23;
    float v9, v10, v28;
    int32_t v13, v15, v31, v33;
    bool v14, v32;
    void *v17, *v24, *v25;
    struct s_144eaead0_34 *v19;
    uint128_t local_78;

    v1 = *(uint64_u *)(a4->f0x0_64 + 32);
    if (v1 != (uint64_t)class_146661690__vf4) {
        if (v1 != (uint64_t)class_146661740__vf4) {
            ((fn_t)v1)(a4, &local_78);
        } else {
            sub_144edb290(((struct s_140302130_0 *)(a4->f0x108_64)), ((struct s_1400854e0_0 *)(a4->f0x110_64)), ((struct s_140005a50_0 *)(&local_78)));
        }
    } else {
        class_146661690__vf4((struct class_146661690 *)a4, &local_78);
    }
    if (this->f0x40_8 == 0) {
        if ((uint8_t)VCALL(a4, 7)(a4)   != 0) {
            return 0;
        }
    }
    if (this->f0x41_8 == 0) {
        if ((uint8_t)VCALL(a4, 8)(a4)   != 0) {
            return 0;
        }
    }
    v2 = (struct s_144eaead0_32 *)a2->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_16 == 0) {
        return 0;
    }
    v3 = ((struct s_1400682f0_33 *)(((char *)((void *)v2)) + 32));
    if (this->f0x42_8 != 1) {
        v4 = local_78;
        v5 = 0;
        do {
            v6 = v3->f0x8_64 + ((uint64_t)v5 << 6);
            v7 = v6 + 16;
            v8 = v_fsub32x4(v4, *(uint128_u *)v7);
            v9 = as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2));
            if (2.5f > f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9) && (v10 = *(float_u *)(v6 + 36), v11 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7), v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v10 * v10 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
                return 1;
            }
            v13 = v5 + 1;
            v14 = v13 >= v3->f0x10_16;
            v3 = v14 ? NULL : v3;
            v15 = v14 ? 0 : v13;
            v5 = v15;
        } while (v5 != 0 || v3 != NULL);
        return 0;
    }
    v16 = 0;
    do {
        v7 = v3->f0x8_64;
        v17 = (void *)(v7 + ((uint64_t)v16 << 6));
        if (this->f0x42_8 == 1) {
            v18 = *(uint32_u *)(((char *)(v17)) + 32);
            v7 = (uint64_t)v18 & 0x1ffff;
            if (v7 != 0x1ffff) {
                v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                if (v19 != NULL) {
                    v20 = *(uint32_u *)(v19->f0x28_64 + (v7 << 2));
                    v21 = (v20 >> 17) & 0x3ff;
                    if (v21 == v18 >> 22) {
                        v22 = v19->f0x30_32;
                        v23 = v20 & v22;
                        if (v23 == v22) {
                            v24 = (void *)v19->f0x0_64;
                            if (v24 != NULL) {
                                v25 = ((char *)(v24)) + (uint32_t)v7 * v19->f0x8_32;
                                v7 = VCALL(a4, 18)(a4, v22, v23, v21);
                                if ((uint64_t)v25 != v7) goto continue_b11;
                            }
                        }
                    }
                }
            }
        }
        v26 = v_fsub32x4(local_78, *(uint128_u *)(((char *)(v17)) + 16));
        v27 = v_shuffle64x2(v26, v26, 1, 2);
        if (2.5f > f32_max_x86(as_f32((uint32_t)(v27 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v27))) {
            v28 = *(float_u *)(((char *)(v17)) + 36);
            v29 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if (v28 * v28 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) {
                return 1;
            }
        }
    continue_b11:
        v31 = v16 + 1;
        v32 = v31 >= v3->f0x10_16;
        v3 = v32 ? NULL : v3;
        v33 = v32 ? 0 : v31;
        v16 = v33;
    } while (v16 != 0 || v3 != NULL);
    return 0;
}
