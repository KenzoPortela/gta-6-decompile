#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b8b850.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140066af0.h"
#include "unsorted/14008e810.h"
#include "unsorted/1401bcf70.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/141ae9640.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/14523f8e0.h"
#include "unsorted/145c08290.h"

int32_t class_14647e580::vf13()
{
    struct class_14647e580 *self = this;
    struct s_141b8b850_32 *v1, *v7;
    struct s_141b8b850_33 *v2, *v8;
    uint32_t v3, v9, v45, v48;
    void *v4, *v10;
    uint64_t v5, v11, v42;
    struct s_141b8b850_34 *v6;
    struct s_141b8b850_35 *v12;
    uint128_t v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43;
    struct s_1403813a0_0 *v19;
    struct s_141b8b850_37 *v44;
    struct s_141b8b850_39 *v46;
    v256_t v47;
    uint8_t local_b08[48];
    uint8_t local_ad8[31];
    uint8_t local_ab8[2536];

    v1 = (struct s_141b8b850_32 *)self->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141b8b850_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b23;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 == NULL) goto continue_b22;
            if ((uint8_t)VCALL(v6, 0)(v6, 0x24e7293a)   == 0) goto continue_b22;
            v7 = (struct s_141b8b850_32 *)self->f0x10_64;
            if (v7 == NULL) {
                return 0;
            }
            v8 = (struct s_141b8b850_33 *)v7->f0x20_64;
            for (;;) {
                v9 = v8->f0xc_32;
                if (v9 == 0) goto continue_b13;
                v10 = (void *)v8->f0x10_64;
                v11 = 0;
                do {
                    v12 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v10)) + v11)));
                    if (v12 == NULL) goto continue_b12;
                    if ((uint8_t)VCALL(v12, 0)(v12, 0x5c496c1e)   == 0) goto continue_b12;
                    if (*(uint8_t *)(self->f0x8_64 + 16) == 1) {
                        v13 = *(uint128_t *)&self->f0x30_32;
                        v14 = *(uint128_t *)(((char *)((void *)self)) + 64);
                        v15 = *(uint128_t *)(((char *)((void *)self)) + 80);
                        v16 = self->f0x58_32;
                        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                        v18 = *(uint128_t *)(((char *)((void *)self)) + 96);
                        v19 = (struct s_1403813a0_0 *)v12->f0x28_64;
                        v20 = v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
                        v21 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v15, 0, 5, 2, 3);
                        v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 4);
                        v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 6), v_shuffle32x4(v20, v20, 1, 2, 4, 5));
                        v24 = v_fadd32x4(v23, v_shuffle32x4(v20, v20, 0, 1, 6, 4));
                        v25 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v20, v23), v24, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v26 = rsqrtps(v25);
                        v27 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v13, 2, 0, 5, 4);
                        v28 = v_fadd32x4(v27, v22);
                        v29 = v_fsub32x4(v27, v22);
                        v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v31 = v_shuffle32x4(v28, v29, 4, 1, 2, 3);
                        v32 = v_shuffle32x4(v28, v29, 0, 5, 2, 3);
                        v33 = (uint32_t)v30;
                        v34 = v_fmuladd32x4(v15, v15, v_fmuladd32x4(v14, v14, v_fmul32x4(v13, v13)));
                        v35 = self->f0x30_32;
                        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                        v37 = self->f0x44_32;
                        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                        v39 = (uint32_t)v_fcmp_olt32x4(0, v24);
                        *(uint128_t *)local_ab8 = v_select32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v_shuffle32x4(v29, v25, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v36, v17) & v_fcmp_olt32x4(v38, v17), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v28, v29, 1, 0, 6, 6), v25, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v36, v38), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v32, v32, 1, 2), v25, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v31, v31, 0, 2, 5, 4), v25, 4, 1, 2, 3)))));
                        v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v41 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40), v18));
                        v42 = v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
                        v43 = rsqrtps(v34);
                        *(uint128_t *)&local_ab8[16] = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), ((uint128_t)v42 << 64) | v42, 0, 1, 2, 4);
                        *(uint128_t *)&local_ab8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v34);
                        sub_145c08290(v19, local_ab8);
                        return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                    }
                    v44 = (struct s_141b8b850_37 *)sub_14523f8e0(((void *)(self->f0x10_64)));
                    v45 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                    if (v44 == NULL) {
                        return v45;
                    }
                    if ((uint8_t)VCALL(v44, 0)(v44, 0xa2e57123)   == 0) {
                        return v45;
                    }
                    sub_141b8bce0(((struct s_140014c60_34 *)(self->f0x10_64)), ((struct s_141b8bce0_1 *)(v6)));
                    sub_1403b7610(((struct s_1400704c0_1 *)(local_ab8)), v6);
                    *(uint64_u *)local_b08 = 0;
                    *(uint64_u *)&local_b08[8] = 0x3f80000000000000;
                    *(uint128_t *)&local_b08[16] = 0;
                    *(uint64_u *)&local_b08[32] = 0x3f8000003f800000;
                    *(uint64_u *)&local_b08[40] = 0x3f8000003f800000;
                    *(uint128_t *)local_ad8 = 0;
                    *(uint32_u *)&local_ad8[16] = 0x1ffff;
                    *(uint64_u *)&local_ad8[20] = 0;
                    *(uint16_u *)&local_ad8[28] = 255;
                    *(uint8_t *)&local_ad8[30] = 0;
                    if ((uint8_t)sub_141b8bcf0(((struct s_141b8bcf0_0 *)(*(uint64_u *)(sub_1401bcfe0(v44) + 128))), ((uint64_t)(local_b08)), v6)   != 0) {
                        sub_1403813a0(((struct s_14008e810_0 *)(v12->f0x28_64)), ((struct s_1403823f0_1 *)(local_b08)));
                        v46 = (struct s_141b8b850_39 *)sub_1401bcfe0(v44);
                        v47 = *(v256_u *)&local_b08[16];
                        *(v256_u *)(((char *)((void *)v46)) + 784) = *(v256_u *)local_b08;
                        *(v256_u *)(((char *)((void *)v46)) + 800) = v47;
                        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v46)) + 832)), ((struct s_142b7ddb0_1 *)(local_ad8)));
                        v48 = *(uint32_u *)&local_ad8[24];
                        v46->f0x35b_32 = *(uint32_u *)&local_ad8[27];
                        v46->f0x358_32 = v48;
                    }
                    sub_1403b75c0(((struct s_140295220_33 *)(*(uint64_u *)&local_ab8[2528])));
                    return v45;
                continue_b12:
                    v11 = v11 + 8;
                } while ((uint64_t)v9 << 3 != v11);
            continue_b13:
                v8 = (struct s_141b8b850_33 *)v8->f0x28_64;
                if (v8 == NULL) {
                    return 0;
                }
            }
        continue_b22:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b23:
        v2 = (struct s_141b8b850_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return 0;
}

void sub_141b8bce0(struct s_141b8bce0_0 *a1, struct s_141b8bce0_1 *a2)
{
    a2->f0x40_64 = (uint64_t)a1;
    a2->f0x38_64 = a1->f0x18_64;
    return;
}

uint64_t sub_141b8bcf0(struct s_141b8bcf0_0 *a1, uint64_t a2, void *a3)
{
    struct s_141b8bcf0_32 *v1;
    void *v2;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(a1, 1)(a1, 0xb3b01a2c)   != 0) {
        v1 = (struct s_141b8bcf0_32 *)a1->f0x40_64;
        if (v1 != NULL) {
            v2 = (void *)v1->f0x40_64;
            if (v2 != NULL) {
                return VCALL(v2, 1)(v2, a2, a3, 0);
            }
        }
    }
    return 0;
}
