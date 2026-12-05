#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14442bee0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140af8330.h"
#include "unsorted/14442be30.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145042180.h"
#include "unsorted/1450422a0.h"

int8_t class_146600ef0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14442bee0_32 *v1;
    uint64_t v2, v10, v27;
    uint32_t v3, v13, v14, v15, v23, v26, v32;
    bool v4;
    float v5, v21, v31, v33, v34;
    struct s_14442bee0_33 *v6, *v12;
    int32_t v7;
    uint128_t v8, v18, v19, v20, v24, v28, v29, v30;
    struct s_14442bee0_34 *v9;
    uint8_t v11;
    void *v16, *v17, *v25;
    struct s_14442bee0_35 *v22;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;

    v1 = (struct s_14442bee0_32 *)sub_144e6ea00(a2, this->f0x14_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (((v1 == NULL) | (v2 == 0)) != 0) {
        return 0;
    }
    local_88 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_88, &local_c8);
    v3 = this->f0x20_32;
    v4 = v3 != 0;
    if ((v4 & (((uint8_t)v3 & 1) == 0)) != 0) {
        v5 = 3.4028235e38f;
        v6 = (struct s_14442bee0_33 *)((v2 & 0xffffffffffffff00) | (uint8_t)v4);
    } else {
        v6 = (struct s_14442bee0_33 *)sub_144f02de0(v1->f0x9c_32);
        if (v6 == NULL) {
            v5 = 3.4028235e38f;
        } else {
            v6 = (struct s_14442bee0_33 *)sub_144f02e30(((struct s_140003730_35 *)(v6)), 0);
            if (v6 == NULL) {
                v5 = 3.4028235e38f;
            } else {
                v7 = v6->f0x1004_32;
                if (v7 < 1) {
                    v5 = 3.4028235e38f;
                } else {
                    v8 = local_c8;
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v10 = 0;
                    v5 = 3.4028235e38f;
                    for (;;) {
                        v11 = *(uint8_t *)(((char *)((void *)v6)) + v10 + 4080);
                        if (v11 > 19) {
                            v6 = (struct s_14442bee0_33 *)(uint64_t)v11;
                            break;
                        }
                        v12 = (struct s_14442bee0_33 *)(uint64_t)((uint32_t)((uint64_t)v11 * 3) << 6);
                        v13 = *(uint32_u *)(((char *)((void *)v6)) + 48 + (uint64_t)v12 + 16);
                        if (v13 == 0x1ffff) goto continue_b14;
                        v14 = v13 & 0x1ffff;
                        v15 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v14 << 2));
                        if ((~v15 & v9->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                            v12 = (struct s_14442bee0_33 *)(uint64_t)v14;
                            goto continue_b14;
                        }
                        v16 = (void *)v9->f0x0_64;
                        if (v16 == NULL) {
                            v12 = (struct s_14442bee0_33 *)(uint64_t)v14;
                            goto continue_b14;
                        }
                        v12 = (struct s_14442bee0_33 *)(uint64_t)(v14 * v9->f0x8_32);
                        v17 = ((char *)(v16)) + (uint64_t)v12;
                        if (v1 == v17) goto continue_b14;
                        local_a8 = *(uint128_t *)(((char *)(v17)) + 112);
                        sub_144dc3790(&local_a8, &local_d8);
                        v18 = v_fsub32x4(local_d8, v8);
                        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                        if (v5 > v21) {
                            v5 = v21;
                        }
                    continue_b14:
                        v10 = v10 + 1;
                        if ((uint64_t)v7 == v10) {
                            v6 = v12;
                            break;
                        }
                    }
                }
            }
        }
        if (!v4) goto L_b19;
    }
    if (((uint8_t)v3 & 2) != 0) {
    L_b19:
        sub_144f92f10(((struct s_140d885d0_0 *)(local_98)), v1);
        v22 = (struct s_14442bee0_35 *)sub_145042180(((struct s_140d885d0_0 *)(local_98)));
        if (v22 != NULL) {
            v23 = v22->f0xc_32;
            v24 = local_c8;
            v25 = (void *)v22->f0x10_64;
            v26 = 0;
            while (v23 != v26) {
                v27 = ((uint64_t)(sub_144f92f40(v23, v25, v26)));
                if ((((uint64_t)v1 == v27) | (v27 == 0)) != 0) goto continue_b25;
                local_b8 = *(uint128_t *)(v27 + 112);
                sub_144dc3790(&local_b8, &local_d8);
                v28 = v_fsub32x4(local_d8, v24);
                v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                if (v5 > v31) {
                    v5 = v31;
                }
            continue_b25:
                v32 = v26 + 1;
                v26 = v32;
            }
        }
        ((void (*)(FD_ANYARGS))sub_1450422a0)(local_98,   &v6);
    }
    v33 = this->f0x1c_f32;
    if (0.0f > v33 || v33 * v33 >= v5) {
        v34 = this->f0x18_f32;
        if (!(0.0f > v34)) {
            if (!(v5 >= v34 * v34)) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
