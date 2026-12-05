#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439ddb00.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140032520.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401348f0.h"
#include "unsorted/140134920.h"
#include "unsorted/1402e3800.h"
#include "unsorted/140fd82c0.h"
#include "unsorted/14131a300.h"
#include "unsorted/1414b0d60.h"
#include "unsorted/141785ae0.h"
#include "unsorted/1418f76f0.h"

int32_t sub_1439ddb00(struct s_1439ddb00_0 *a1)
{
    uint32_t v1, v2, v7, v9, v12, v13, v17, v22;
    uint128_t v3, v15, v16;
    struct s_1439ddb00_32 *v4;
    uint8_t v5, v18;
    uint64_t v6, v10;
    struct s_1439ddb00_33 *v8;
    struct s_1439ddb00_34 *v11;
    struct s_1439ddb00_35 *v14;
    struct s_140134920_0 *v19;
    struct s_1401348f0_0 *v20;
    struct s_1439ddb00_36 *v21;
    bool v23;

    v1 = *(uint32_u *)&g_14a226be4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)((void *)a1 + 32);
        v4 = (struct s_1439ddb00_32 *)a1->f0x0_64;
        v5 = a1->f0x15_8;
        v6 = 0;
        v2 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(g_14a226bf0 + v6);
            if (v8 == NULL) goto continue_b3;
            v9 = v8->f0x4_32;
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) goto continue_b3;
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            if (v11 == NULL) goto continue_b3;
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if ((((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0) {
                v14 = (struct s_1439ddb00_35 *)((uint32_t)v10 * v11->f0x8_32 + v11->f0x0_64);
            } else {
                v14 = NULL;
            }
            if (v14 == NULL || (void *)v14 != v4) goto continue_b3;
            if ((v5 & 1) != 0 && (*(uint8_t *)(g_14a226e4c + v6) & 2) != 0) goto continue_b3;
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 7) {
                v15 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(g_14a226c90 + v6)), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) goto continue_b3;
            }
            if (!(a1->f0x10_f32 > *(float_u *)(g_14a226cd4 + v6))) {
                v17 = a1->f0x8_32;
                if (v17 == 0 || *(uint32_u *)*(uint64_u *)(g_14a226bf8 + v6) == v17) {
                    if (v4->f0x30_8 == 2 && (a1->f0x14_8 & 1) != 0) {
                        v18 = v8->f0x0_8;
                        if (v18 != 6) {
                            if (v18 != 4) {
                                v2 = v2;
                                goto continue_b3;
                            }
                            v19 = (struct s_140134920_0 *)v14->f0x28_64;
                            if (v19 != NULL) {
                                v20 = (struct s_1401348f0_0 *)sub_140134920(v19, v8->f0xa8_32, 0);
                                if (v20 == NULL) {
                                    v2 = v2;
                                    goto continue_b3;
                                }
                                v21 = (struct s_1439ddb00_36 *)sub_1401348f0(v20, v8->f0xac_32);
                                if (v21 == NULL) {
                                    v2 = v2;
                                    goto continue_b3;
                                }
                                if (v21->f0x44_32 != 0xd418625e) {
                                    v2 = v2;
                                    goto continue_b3;
                                }
                            }
                        }
                    }
                    v22 = *(uint32_u *)(g_14a226cbc + v6);
                    if (v7 == v22) {
                        v2 = v2;
                    } else {
                        v23 = (a1->f0xc_32 >> (*(uint32_u *)(g_14a226cec + v6) & 0x1f)) & 1;
                        v2 = v2 + v23;
                        v7 = v23 ? v22 : v7;
                    }
                } else {
                    v2 = v2;
                }
            } else {
                v2 = v2;
            }
        continue_b3:
            v6 = v6 + 656;
        } while ((uint64_t)v1 * 656 != v6);
    }
    return v2;
}
