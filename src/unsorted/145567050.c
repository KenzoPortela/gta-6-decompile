#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145567050.h"
#include "unsorted/140007c20.h"
#include "unsorted/1400177a0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1402749c0.h"
#include "unsorted/140274ee0.h"
#include "unsorted/140274f60.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1420ad210.h"
#include "unsorted/144de9000.h"
#include "unsorted/144ee3000.h"

void sub_145567050(struct s_145567050_0 *a1, struct s_144de9070_0 *a2, uint64_t a3)
{
    uint64_t r13;
    struct s_145567050_32 *v1;
    uint128_t v2, v11, v19, v20, v25, v43;
    struct s_145567050_33 *v3;
    uint64_t v4, v8, v10, v12, v15, v21, v23, v27, v28, v32, v36, v39, v44, v45, v49, v50, v54, v55;
    struct s_144ee3e10_0 *v5;
    struct s_145567050_34 *v6;
    uint32_t v7, v13, v14, v22, v35, v37, v38, v48, v53;
    void *v9, *v24, *v26, *v31, *v33, *v34, *v51;
    uint16_t v16, v17, v40, v41, v46;
    struct s_145567050_41 *v18;
    struct s_145567050_51 *v29, *v30;
    struct s_145567050_36 *v42;
    bool v47, v52;
    uint8_t local_182[58];
    uint8_t local_148[32];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    if ((a1->f0x1ba_8 & 0x10) == 0) {
        return;
    }
    v1 = (struct s_145567050_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_u *)((void *)a1 + 96);
    *(ptr_u *)&local_182[2] = a1;
    v3 = (struct s_145567050_33 *)a1->f0x0_64;
    *(uint64_u *)&local_182[42] = a3;
    v4 = ((fn_t)v3->f0x568_64)(*(uint64_u *)&local_182[2]);
    v5 = *(ptr_u *)&local_182[42];
    v6 = *(ptr_u *)&local_182[2];
    v7 = v1->f0x154_32;
    if (v7 == 0) {
        return;
    }
    v8 = v6->f0x1a8_64;
    v9 = (void *)v1->f0x158_64;
    *(ptr_u *)&local_182[10] = v1;
    *(uint64_u *)&local_182[50] = v8;
    v10 = v1->f0x108_64;
    *(ptr_u *)&local_148[24] = v9 + (uint64_t)v7 * 24;
    v11 = v_fadd32x4(v_shuffle32x4(v2, v2, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_182[26] = v10;
    if ((uint8_t)v4 != 0) {
        *(uint32_u *)&local_182[38] = 0;
        do {
            v12 = *(uint64_u *)(*(uint64_u *)&local_182[50] + 32) + (int64_t)*(int16_u *)(v9 + 8) * 112;
            v13 = *(uint32_u *)(v12 + 12);
            if (v13 != 0) {
                v14 = v13;
            } else {
                v14 = *(uint32_u *)(v12 + 8);
            }
            v15 = v14;
            *(uint64_u *)local_148 = 0x3f8000003f800000;
            *(uint64_u *)&local_148[8] = 0x3f8000003f800000;
            sub_144ee3e10(v5, v15 | 0x4410c15b00000000, local_148);
            *(uint8_t *)local_182 = 0;
            sub_144ee4200(v5, v15 | 0x8255246c00000000, local_182);
            local_118 = 0;
            sub_144ee3e10(v5, v15 | 0xeb6a847b00000000, &local_118);
            v16 = *(uint16_u *)(v9 + 12);
            v17 = *(uint16_u *)(v9 + 10);
            *(uint16_u *)&local_182[24] = v16;
            if (v17 >= v16) {
                v5 = *(ptr_u *)&local_182[42];
                v18 = *(ptr_u *)&local_182[2];
            } else {
                v19 = v_fmul32x4(v11, *(uint128_u *)local_148);
                v20 = local_118;
                *(uint8_t *)&local_182[1] = *(uint8_t *)local_182;
                v18 = *(ptr_u *)&local_182[2];
                v21 = ((uint64_t)v17 << 1) + ((uint64_t)v17 << 2);
                v22 = v17;
                v23 = (uint32_t)v17 << 3;
                do {
                    if ((*(uint8_t *)&local_182[1] & 1) == 0) {
                        v24 = (void *)(((uint32_t)((uint64_t)*(uint16_u *)(v1->f0x168_64 + v21) * 5) << 4) + *(uint64_u *)(*(uint64_u *)&local_182[50] + 40));
                        sub_1402749c0(*(uint64_u *)(v18->f0x1a8_64 + 32), &local_128, a2, v24);
                        v25 = v_fmul32x4(v19, local_128);
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v25)) & 7) == 0) {
                            v26 = *(ptr_u *)(*(uint64_u *)&local_182[26] + 136);
                            if (v26 != NULL) {
                                *(uint64_u *)(v26 + (v23 << 1) + 8) = *(uint64_u *)(v24 + 64);
                            }
                            v27 = *(uint64_u *)(*(uint64_u *)(v1->f0x108_64 + 112) + v23);
                            if (v27 != 0) {
                                v28 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x100_64 + 424) + 40) + ((uint32_t)((uint64_t)*(uint16_u *)(v1->f0x168_64 + v21) * 5) << 4) + 48);
                                if (v27 != v28) goto L_b30;
                            }
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v25, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v25, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
                                v29 = *(ptr_u *)&local_182[10];
                                sub_140274ee0(v29, v22);
                                v27 = *(uint64_u *)(*(uint64_u *)(v29->f0x108_64 + 112) + v23);
                            } else if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v20, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v20, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 7) {
                                v30 = *(ptr_u *)&local_182[10];
                                sub_140274ee0(v30, v22);
                                v27 = *(uint64_u *)(*(uint64_u *)(v30->f0x108_64 + 112) + v23);
                            }
                            if (v27 == 0) {
                                v1 = *(ptr_u *)&local_182[10];
                                goto continue_b32;
                            }
                            v1 = *(ptr_u *)&local_182[10];
                            v28 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x100_64 + 424) + 40) + ((uint32_t)((uint64_t)*(uint16_u *)(v1->f0x168_64 + v21) * 5) << 4) + 48);
                        L_b30:
                            if (v27 == v28) goto continue_b32;
                            v31 = *(ptr_u *)(v24 + 48);
                            v32 = *(uint64_u *)&local_182[26] + 112;
                            v33 = *(ptr_u *)(*(uint64_u *)v32 + v23);
                            local_e8 = v11;
                            local_f8 = v25;
                            VCALL(v33, 16)(v33, v31, &local_f8, &local_e8);
                            v34 = *(ptr_u *)(*(uint64_u *)v32 + v23);
                            local_108 = v_fadd32x4(v20, *(uint128_u *)(v31 + 64));
                            *(uint32_u *)&local_182[38] = (VCALL(v34, 4)(v34, &local_108)   & 0xffffffffffffff00) | 1;
                            goto continue_b32;
                        }
                        *(uint8_t *)&local_182[1] = 1;
                    }
                    v1 = *(ptr_u *)&local_182[10];
                    sub_140274f60(v1, 1);
                    *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_182[26] + 136) + (v23 << 1) + 8) = 0;
                continue_b32:
                    v18 = *(ptr_u *)&local_182[2];
                    v35 = v22 + 1;
                    v21 = v21 + 6;
                    v22 = v35;
                    v23 = v23 + 8;
                } while (*(uint16_u *)&local_182[24] != (uint16_t)v22);
                v5 = *(ptr_u *)&local_182[42];
            }
            v9 = v9 + 24;
        } while ((uint64_t)v9 != *(uint64_u *)&local_148[24]);
        if ((*(uint8_t *)&local_182[38] & 1) != 0) {
            sub_1402b3bd0(v18, 0);
        }
    } else {
        do {
            v36 = *(uint64_u *)(*(uint64_u *)&local_182[50] + 32) + (int64_t)*(int16_u *)(v9 + 8) * 112;
            v37 = *(uint32_u *)(v36 + 12);
            if (v37 != 0) {
                v38 = v37;
            } else {
                v38 = *(uint32_u *)(v36 + 8);
            }
            v39 = v38;
            *(uint64_u *)local_148 = 0x3f8000003f800000;
            *(uint64_u *)&local_148[8] = 0x3f8000003f800000;
            sub_144ee3e10(v5, v39 | 0x4410c15b00000000, local_148);
            *(uint8_t *)local_182 = 0;
            sub_144ee4200(v5, v39 | 0x8255246c00000000, local_182);
            sub_144ee3e10(v5, v39 | 0xeb6a847b00000000, &local_118);
            v40 = *(uint16_u *)(v9 + 12);
            v41 = *(uint16_u *)(v9 + 10);
            v42 = *(ptr_u *)&local_182[2];
            if (v40 <= v41) goto continue_b17;
            v43 = v_fmul32x4(v11, *(uint128_u *)local_148);
            r13 = (r13 & 0xffffffffffffff00) | *(uint8_t *)local_182;
            v44 = (uint64_t)((uint32_t)v41 << 1) * 3;
            v45 = (uint64_t)((uint32_t)v41 << 4) | 8;
            v46 = v40 - (uint32_t)v41;
            do {
                v47 = ((uint8_t)r13 & 1) != 0;
                if (v47) {
                    v48 = r13;
                    v1 = *(ptr_u *)&local_182[10];
                    sub_140274f60(v1, 1);
                    v49 = 0;
                    v50 = *(uint64_u *)(*(uint64_u *)&local_182[26] + 136);
                    r13 = v48;
                    v42 = *(ptr_u *)&local_182[2];
                } else {
                    v51 = (void *)(((uint32_t)((uint64_t)*(uint16_u *)(v1->f0x168_64 + v44) * 5) << 4) + *(uint64_u *)(*(uint64_u *)&local_182[50] + 40));
                    sub_1402749c0(*(uint64_u *)(v42->f0x1a8_64 + 32), &local_128, a2, v51);
                    v52 = (~(uint8_t)movemask32x4(v_fcmp_olt32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_fmul32x4(v43, local_128))) & 7) != 0;
                    v53 = v52 ? 1 : (uint32_t)(uint8_t)r13;
                    if (v52) {
                        v1 = *(ptr_u *)&local_182[10];
                        sub_140274f60(v1, 1);
                        v49 = 0;
                        v50 = *(uint64_u *)(*(uint64_u *)&local_182[26] + 136);
                        r13 = v53;
                        v42 = *(ptr_u *)&local_182[2];
                    } else {
                        if (!v47) {
                            v54 = *(uint64_u *)(*(uint64_u *)&local_182[26] + 136);
                            v42 = *(ptr_u *)&local_182[2];
                            if (v54 == 0) {
                                v1 = *(ptr_u *)&local_182[10];
                                goto continue_b16;
                            }
                            v55 = *(uint64_u *)(v51 + 64);
                            v1 = *(ptr_u *)&local_182[10];
                            *(uint64_u *)(v54 + v45) = v55;
                            goto continue_b16;
                        }
                        v1 = *(ptr_u *)&local_182[10];
                        sub_140274f60(v1, 1);
                        v49 = 0;
                        v50 = *(uint64_u *)(*(uint64_u *)&local_182[26] + 136);
                        r13 = v53;
                        v42 = *(ptr_u *)&local_182[2];
                    }
                }
                *(uint64_u *)(v50 + v45) = v49;
            continue_b16:
                v44 = v44 + 6;
                v45 = v45 + 16;
                v46 = v46 - 1;
            } while (v46 != 0);
        continue_b17:
            v9 = v9 + 24;
            v5 = *(ptr_u *)&local_182[42];
        } while ((uint64_t)v9 != *(uint64_u *)&local_148[24]);
    }
    return;
}
