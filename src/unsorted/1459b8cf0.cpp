#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b8cf0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140080df0.h"
#include "unsorted/1402713e0.h"
#include "unsorted/14040bde0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140c46310.h"
#include "unsorted/1412c4d70.h"
#include "unsorted/141a53810.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145229b60.h"
#include "unsorted/14546c910.h"

void sub_1459b8cf0(struct class_1466c1120 *a1, struct s_1459b8cf0_1 *a2)
{
    struct s_1459b8cf0_32 *v1;
    int16_t v2, v28;
    uint64_t v3, v8, v14, v15, v20, v25, v37;
    uint32_t v4, v5, v7, v12, v18, v23, v29, v45;
    void *v6, *v24, *v30, *v48;
    struct s_1459b8cf0_34 *v9;
    struct s_1459b8cf0_33 *v10;
    uint16_t v11, v17, v22;
    bool v13;
    struct s_1459b8cf0_35 *v16;
    uint8_t v19, v46, v47;
    struct s_1459b8cf0_36 *v21;
    uint128_t v26, v27, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44;
    uint16_t local_9a;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a1->f0x38d_8 != 1) {
        v1 = (struct s_1459b8cf0_32 *)sub_144e24670(a2->f0x9c_32);
        if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
        }
        v2 = v1->f0x6e8_16;
        v3 = sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
        if (v2 < 1) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
        }
        if ((int32_t)((uint32_t)v3 - 1) <= v2) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
        }
        v4 = *(uint32_u *)(((char *)((void *)v1)) + 1488 + ((int64_t)v2 << 3) - 8);
        v5 = *(uint32_u *)(((char *)((void *)v1)) + 1488 + ((uint64_t)(uint16_t)v2 << 3));
        v6 = *(ptr_u *)&g_14a9e88c0;
        v7 = *(uint32_u *)(((char *)((void *)v1)) + 1488 + ((uint64_t)(uint32_t)(v2 < 33 ? (int32_t)v2 : 33) << 3) + 8);
        v8 = (uint64_t)v4 & 0xffff;
        if (v8 == 0xffff) {
            v9 = NULL;
        } else if ((uint32_t)v8 > 4799) {
            v9 = NULL;
        } else {
            v10 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v6)) + (v8 << 3) + 3120)));
            if (v10 == NULL) {
                v9 = NULL;
            } else {
                v11 = v10->f0x8_16;
                v12 = v4 >> 16;
                v13 = v10->f0x48_16 != 0;
                if (v12 >= v11 || ((v11 != 0) | v13) == 0) {
                    v9 = NULL;
                } else {
                    v9 = (struct s_1459b8cf0_34 *)((uint64_t)v12 * 52 + v10->f0x0_64);
                }
            }
        }
        v14 = (uint64_t)v5 & 0xffff;
        if (v14 == 0xffff) {
            v15 = 0;
        } else if ((uint32_t)v14 > 4799) {
            v15 = 0;
        } else {
            v16 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v6)) + (v14 << 3) + 3120)));
            if (v16 == NULL) {
                v15 = 0;
            } else {
                v17 = v16->f0x8_16;
                v18 = v5 >> 16;
                v19 = v16->f0x48_16 != 0;
                if (v18 >= v17 || ((v17 != 0) | v19) == 0) {
                    v15 = 0;
                } else {
                    v15 = (uint64_t)v18 * 52 + v16->f0x0_64;
                }
            }
        }
        v20 = (uint64_t)v7 & 0xffff;
        if (v20 == 0xffff || (uint32_t)v20 > 4799) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
        }
        v21 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v6)) + (v20 << 3) + 3120)));
        if (v21 == NULL) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
        }
        v22 = v21->f0x8_16;
        if (((v21->f0x48_16 != 0) | (v22 != 0)) != 1) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
        }
        v23 = v7 >> 16;
        if (v23 >= v22 || v9 == NULL || v15 == 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
        }
        v24 = (void *)v21->f0x0_64;
        if (v24 == NULL) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
        }
        local_9a = 0xffff;
        if ((uint8_t)sub_140c46310(v6, v4, v5, &local_9a) == 0) {
            v25 = 3;
        } else {
            v26 = *(uint128_u *)v9;
            v27 = *(uint128_u *)v15;
            v28 = local_9a;
            v29 = (int16_t)v9->f0x26_16;
            v30 = *(ptr_u *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)v9->f0x14_16 << 3) + 3120) + 16);
            if (a1->f0x38e_8 == 0 && (int32_t)((uint32_t)(v27 >> 96) & *(uint32_u *)(((char *)(v24)) + (uint64_t)v23 * 52 + 12) & (uint32_t)(v26 >> 96)) > -1) {
                return;
            }
            a1->f0x38c_8 = 1;
            if (*(uint8_t *)(((char *)(v30)) + ((uint64_t)(v29 + v28) << 5) + 26) == 0) {
                v31 = v_shuffle32x4(v_fsub32x4(v27, v26), 0, 0, 1, 6, 3);
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = rsqrtps(v34);
                v36 = v_fcmp_olt32x4(0, v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
                sub_144f93c60(&local_98);
                local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_88, &local_78);
                v37 = sub_1412c5350(((struct s_14006bfa0_0 *)(a2->f0x20_64)), a2->f0x9c_32);
                v38 = local_78;
                if ((uint8_t)v37 != 0) {
                    v39 = local_98;
                    v40 = v_fsub32x4(v39, v38);
                    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    if (1600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))) {
                        v43 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v39, v26), v36), 0, 0, 1, 2, 7);
                        goto L_b45;
                    }
                }
                v43 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v38, v26), v36), 0, 0, 1, 2, 7);
            L_b45:
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > 0.0f) {
                    a1->f0x38c_8 = 0;
                }
            }
            v45 = a1->f0x388_32;
            if (v45 != 2) {
                if (v45 == 1) {
                    v46 = 0;
                    a1->f0x38c_8 = v46;
                }
            } else {
                v47 = 1;
                a1->f0x38c_8 = v47;
            }
            v48 = ((char *)((void *)a1)) + 592;
            sub_14522a0c0(((struct s_14000e2a0_36 *)(v48)), ((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
            ((struct class_1463cd510 *)((struct class_1463cd510 *)a1->f0x380_64))->vf6(((void *)(a1->f0x10_64)), ((struct s_14000e2a0_36 *)(v48)), 0);
            v25 = 1;
        }
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), v25);
        return;
    }
    a1->f0x38d_8 = 0;
    return;
}
