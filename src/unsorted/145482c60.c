#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145482c60.h"
#include "unsorted/140001000.h"
#include "unsorted/140093d90.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1407c0250.h"
#include "unsorted/143ae5650.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144decf20.h"
#include "unsorted/144f8c4b0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145483220.h"
#include "unsorted/145647140.h"

void sub_145482c60(struct s_145482c60_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_145482c60_32 *rax;
    struct s_145482c60_33 *v1;
    int32_t v2, v17, v21, v46;
    uint32_t v3, v6, v9, v19, v20, v35, v37, v44, v45, v49;
    void *v4, *v5, *v23, *v27, *v38, *v41, *v53;
    bool v7;
    struct s_145482c60_34 *v8;
    uint64_t v10, v18, v22, v24, v28, v29, v32, v33, v40, v42, v48, v50, v51, v54;
    uint128_t v11, v12, v13, v14, v15;
    float v16;
    struct s_145482c60_40 *v25, *v26;
    struct s_145482c60_35 *v30;
    uint16_t v31, v34;
    struct s_145482c60_39 *v36;
    int64_t v39, v47;
    struct s_145482c60_36 *v43;
    struct s_145482c60_37 *v52;
    struct s_145482c60_38 *v55, *v56;
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = (struct s_145482c60_33 *)a1->f0x1240_64;
    *(ptr_u *)&local_f8[16] = a1;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = (void *)a1 + 4680;
        if (v1 == v5) {
            v2 = 0;
            v3 = 0;
            v4 = NULL;
        } else {
            *(uint64_u *)&local_f8[32] = 0;
            v3 = 0;
            v4 = NULL;
            v2 = 0;
            do {
                v6 = v1->f0x4_32;
                if (v6 != -1) {
                    v7 = v3 == 0;
                    if (!v7) {
                        rax = *(ptr_u *)(v4 + ((uint64_t)(v6 % v3) << 3));
                        for (; rax != NULL; rax = rax->f0x18_64) {
                            if (v6 == rax->f0x0_32) goto L_b4;
                        }
                    }
                    v8 = *(ptr_u *)&g_149e576c8;
                    *(uint32_u *)&local_f8[52] = v2;
                    v9 = v6 & 0xffffff;
                    v10 = (~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) != 0 ? 0 : v9 * v8->f0x8_32 + v8->f0x0_64;
                    v11 = *(uint128_t *)(v10 + 32);
                    sub_144f8c5c0(local_f8);
                    v12 = v_fsub32x4(v11, *(uint128_u *)local_f8);
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    v16 = as_f32(rsqrtss((uint32_t)v15));
                    if (v7) {
                        v17 = (uint32_t)sub_1400f6200(10);
                        v18 = (uint64_t)(uint32_t)v17 << 3;
                        v4 = (void *)sub_144f97130(v17 < 0 ? 0xffffffffffffffff : v18);
                        *(uint64_u *)&local_f8[32] = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                        if (v17 == 0) {
                            v3 = 0;
                        } else {
                            *(ptr_u *)&local_f8[56] = v4;
                            memset(v4, 0, v18);
                            v4 = *(ptr_u *)&local_f8[56];
                            v3 = v17;
                        }
                    }
                    v19 = *(uint32_u *)&local_f8[52];
                    *(ptr_u *)&local_f8[56] = v4;
                    v20 = v19 + 1;
                    *(uint32_u *)&local_f8[52] = v20;
                    if (((*(uint8_t *)&local_f8[32] == 0) | (v20 != v3)) == 0) {
                        v21 = (uint32_t)sub_1400f6200(v3);
                        *(uint32_u *)&local_f8[40] = v21;
                        v22 = (uint64_t)(uint32_t)v21 << 3;
                        *(uint64_u *)&local_f8[24] = v22;
                        v23 = (void *)sub_144f97130(v21 > -1 ? v22 : 0xffffffffffffffff);
                        memset(v23, 0, *(uint64_u *)&local_f8[24]);
                        if (v3 != 0) {
                            v24 = 0;
                            do {
                                v25 = *(ptr_u *)(*(uint64_u *)&local_f8[56] + (v24 << 3));
                                while (v25 != NULL) {
                                    v26 = (struct s_145482c60_40 *)v25->f0x18_64;
                                    v27 = v23 + ((uint64_t)(v25->f0x0_32 % *(uint32_u *)&local_f8[40]) << 3);
                                    v25->f0x18_64 = *(uint64_u *)v27;
                                    *(ptr_u *)v27 = v25;
                                    v25 = v26;
                                }
                                v24 = v24 + 1;
                            } while (v24 != v3);
                        }
                        if (*(uint64_u *)&local_f8[56] != 0) {
                            sub_144d9c130(*(uint64_u *)&local_f8[56]);
                        }
                        v3 = *(uint32_u *)&local_f8[40];
                        *(ptr_u *)&local_f8[56] = v23;
                    }
                    v28 = (uint64_t)(v6 % v3) << 3;
                    *(uint64_u *)&local_f8[40] = *(uint64_u *)(*(uint64_u *)&local_f8[56] + v28);
                    rax = (struct s_145482c60_32 *)sub_144f97130(32);
                    if (rax == NULL) {
                        v4 = *(ptr_u *)&local_f8[56];
                        v2 = *(uint32_u *)&local_f8[52];
                        *(ptr_u *)(v4 + v28) = rax;
                    } else {
                        v29 = *(uint64_u *)&local_f8[40];
                        rax->f0x0_32 = v6;
                        rax->f0x8_64 = v10;
                        rax->f0x10_32 = f32_to_i64_trunc(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v15, as_u32(f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v15) * (v16 * v16), 0.5f), v16, v16) * as_f32((uint32_t)v15)), 0, 32))));
                        rax->f0x18_64 = v29;
                        v4 = *(ptr_u *)&local_f8[56];
                        v2 = *(uint32_u *)&local_f8[52];
                        *(ptr_u *)(v4 + v28) = rax;
                    }
                }
            L_b4:
                v1 = (struct s_145482c60_33 *)v1->f0x20_64;
                if (v1 == NULL) {
                    rax = (struct s_145482c60_32 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
                } else {
                    rax = (struct s_145482c60_32 *)(((uint64_t)rax & 0xffffffffffffff00) | (uint8_t)(v1 == v5));
                }
            } while ((uint8_t)(uint64_t)rax == 0);
        }
    }
    v30 = *(ptr_u *)&local_f8[16];
    v31 = v30->f0x12d8_16;
    if (v31 != 0) {
        v32 = 4;
        v33 = 0;
        v34 = v31;
        for (;;) {
            v35 = *(uint32_u *)(v30->f0x12d0_64 + v32);
            if (v35 != -1) {
                v36 = *(ptr_u *)&g_149e576c8;
                v37 = v35 & 0xffffff;
                if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                    v38 = (void *)v36->f0x0_64;
                    if (v38 != NULL) {
                        sub_145483220(v38 + v37 * v36->f0x8_32, 11, 0, 0);
                        v34 = v30->f0x12d8_16;
                        v2 = v2;
                    }
                }
            }
            v33 = v33 + 1;
            if (v33 >= v34) break;
            v32 = v32 + 24;
        }
    }
    v30->f0x12d8_16 = 0;
    v39 = v3;
    *(ptr_u *)&local_f8[56] = v4;
    if (v2 != 0) {
        __chkstk();
        v40 = (uint64_t)local_f8 - ((int64_t)v2 << 4);
        v41 = *(ptr_u *)&local_f8[56];
        if ((int32_t)v3 < 1) {
            qsort(v40, 0, 16, sub_143ae5990);
        } else {
            v42 = 0;
            for (;;) {
                v43 = *(ptr_u *)(v41 + (v42 << 3));
                if (v43 != NULL) break;
                v42 = v42 + 1;
                if ((uint64_t)v39 == v42) {
                    qsort(v40, 0, 16, sub_143ae5990);
                    goto L_b45;
                }
            }
            v44 = 1;
            v45 = 0;
            for (;;) {
                *(uint128_u *)(v40 + ((uint64_t)v45 << 4)) = *(uint128_u *)((void *)v43 + 8);
                v43 = (struct s_145482c60_36 *)v43->f0x18_64;
                if (v43 != NULL) goto continue_b35;
                v46 = v42 + 1;
                if (v46 >= (int32_t)v3) goto continue_b35;
                v47 = (int64_t)v46 + 1;
                for (;;) {
                    v43 = *(ptr_u *)(v41 + (v47 << 3) - 8);
                    if (v43 != NULL) break;
                    if (v47 < v39) {
                        v47 = v47 + 1;
                    } else {
                        break;
                    }
                }
                v42 = v47 - 1;
            continue_b35:
                v48 = v45 + 1;
                if (v43 != NULL) {
                    v44 = v44 + 1;
                    v45 = v48;
                } else {
                    break;
                }
            }
            qsort(v40, v48, 16, sub_143ae5990);
            if (v45 != -1) {
                v49 = 3;
                v50 = 0;
                do {
                    if (v49 != 0) {
                        v51 = v40 + v50;
                        if (*(uint32_u *)(v51 + 8) < 101) {
                            v52 = *(ptr_u *)v51;
                            if ((uint8_t)sub_144ded180(v52->f0xa0_32, (__clobbered_rdx & 0xffffffffffffff00) | v52->f0xc4_8) == 0) {
                                sub_145483220(v52, 11, 4, 0);
                                v49 = v49 - 1;
                                goto continue_b41;
                            }
                        }
                    }
                    sub_145483220(*(uint64_u *)(v40 + v50), 11, 0, 0);
                continue_b41:
                    v50 = v50 + 16;
                } while ((uint64_t)v44 << 4 != v50);
            }
        }
    }
L_b45:
    v53 = *(ptr_u *)&local_f8[56];
    if (v3 != 0) {
        v54 = 0;
        do {
            v55 = *(ptr_u *)(v53 + (v54 << 3));
            if (v55 == NULL) goto continue_b48;
            for (;;) {
                v56 = (struct s_145482c60_38 *)v55->f0x18_64;
                sub_144d9c130(v55);
                if (v56 == NULL) break;
                v55 = v56;
            }
        continue_b48:
            v54 = v54 + 1;
        } while (v54 != (uint64_t)v39);
    }
    if (v53 != NULL) {
        sub_144d9c130(v53);
    }
    return;
}
