#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14528a190.h"
#include "unsorted/14003e7a0.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/144ec4dc0.h"
#include "unsorted/144faf710.h"
#include "unsorted/145647140.h"

void sub_14528a190(struct s_14528a190_0 *a1, struct s_14528a1f0_1 *a2)
{
    struct s_14528a1f0_0 *v1;
    struct s_14528a1f0_0 *v2;
    struct s_14528a1f0_0 *v3;
    struct s_14528a1f0_0 *v4;

    v1 = (struct s_14528a1f0_0 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_14528a1f0(v1, a2);
    }
    v2 = (struct s_14528a1f0_0 *)a1->f0x38_64;
    if (v2 != NULL) {
        sub_14528a1f0(v2, a2);
    }
    v3 = (struct s_14528a1f0_0 *)a1->f0x40_64;
    if (v3 != NULL) {
        sub_14528a1f0(v3, a2);
    }
    v4 = (struct s_14528a1f0_0 *)a1->f0x48_64;
    if (v4 != NULL) {
        sub_14528a1f0(v4, a2); return;
    }
    return;
}

void sub_14528a1f0(struct s_14528a1f0_0 *a1, struct s_14528a1f0_1 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_14528a240_0 *v3;

    if (a1->f0x8_16 == 0) {
        return;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + (v2 << 3));
        if (v3 != NULL) {
            sub_14528a240(v3, a2->f0x10_64);
            v1 = (void *)a1->f0x0_64;
        }
        v2 = v2 + 1;
    } while (v2 < a1->f0x8_16);
    return;
}

void sub_14528a240(struct s_14528a240_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v57;
    uint16_t v2, v15, v18, v26, v29, v32, v49, v56;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v13, v16, v17, v20, v23, v24, v25, v27, v30, v31, v34,
        v37, v39, v42, v43, v44, v45, v47, v51, v52, v53, v58;
    uint32_t v4, v19, v33, v36;
    void *v12, *v28, *v46, *v48, *v54, *v55;
    struct s_14528a240_33 *v14;
    struct s_14528a240_37 *v21;
    int32_t v22, v38, v41, v50;
    struct s_14528a240_35 *v35;
    uint128_t v40;
    uint8_t local_78[56];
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
    a1->f0x31_8 = a1->f0x31_8 & 0xfb;
    v1 = a1->f0x30_8 != 0;
    a1->f0x35_8 = v1;
    v2 = a1->f0x36_16;
    if (v2 != 1) {
        *(uint64_u *)&local_78[40] = (uint32_t)((uint64_t)v2 - 1);
        __chkstk();
        v3 = (uint64_t)local_78 - ((uint32_t)(((uint64_t)v2 << 3) + 15) & 0xfffffff0);
        v4 = __clobbered_r10;
        __chkstk();
        v5 = v3 - (v4 << 5);
        v6 = (uint32_t)((__clobbered_r10 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v7 = v5 - v6;
        *(uint64_u *)&local_78[48] = v3;
        if (v4 == 0) {
            v8 = 0;
            v9 = v3;
        } else {
            v10 = a1->f0x8_64;
            v11 = a1->f0x20_64;
            v12 = (void *)a1->f0x18_64;
            *(uint64_u *)&local_78[24] = __clobbered_r10 + (__clobbered_r10 == 0);
            *(uint64_u *)&local_78[32] = v10;
            *(uint64_u *)&local_78[16] = v11;
            v13 = 0;
            v8 = 0;
            do {
                v14 = *(ptr_u *)(*(uint64_u *)&local_78[32] + (v13 << 3));
                if (v12 == NULL) {
                    v15 = *(uint16_u *)(*(uint64_u *)&local_78[16] + (v13 << 1));
                    if (*(int8_t *)(*(uint64_u *)(a2 + ((uint64_t)v15 << 3)) + 61) >= 0) {
                        v9 = *(uint64_u *)&local_78[48];
                        v16 = (int32_t)v8;
                        *(ptr_u *)(v9 + (v16 << 3)) = v14;
                        v6 = v16 << 5;
                        v17 = v5 + v6;
                        *(uint64_u *)v17 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)((void *)v17 + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v17 + 16) = 0xff7fffffff7fffff;
                        *(uint64_u *)((void *)(v17 + 16) + 8) = 0xff7fffffff7fffff;
                        v18 = v15;
                        v8 = (uint32_t)v8 + 1;
                        *(uint16_u *)(v7 + (v16 << 1)) = v18;
                        goto continue_b12;
                    }
                    v19 = (v14->f0x30_32 >> 6) & 3;
                    if (v19 == 1) {
                        v20 = 0;
                        do {
                            if (v13 == v20) goto continue_14528a657;
                            v21 = *(ptr_u *)(*(uint64_u *)&local_78[32] + (v20 << 3));
                            if (v21->f0x2e_16 == v14->f0x2e_16 && (v21->f0x30_32 & 0xc0) == 128) {
                                v22 = *(uint64_u *)&local_78[40];
                                *(ptr_u *)(*(uint64_u *)&local_78[48] + ((int64_t)v22 << 3)) = v21;
                                *(uint16_u *)(v7 + ((int64_t)v22 << 1)) = v15;
                                *(uint64_u *)&local_78[40] = (uint32_t)(v22 - 1);
                                v23 = v5 + ((int64_t)v22 << 5);
                                *(uint64_u *)v23 = 0x7f7fffff7f7fffff;
                                *(uint64_u *)((void *)v23 + 8) = 0x7f7fffff7f7fffff;
                                *(uint64_u *)(v23 + 16) = 0xff7fffffff7fffff;
                                *(uint64_u *)((void *)(v23 + 16) + 8) = 0xff7fffffff7fffff;
                                break;
                            }
                        continue_14528a657:
                            v20 = v20 + 1;
                        } while (*(uint64_u *)&local_78[24] != v20);
                    } else if (v19 == 2) {
                        v9 = *(uint64_u *)&local_78[48];
                        v6 = v19;
                        goto continue_b12;
                    }
                    v24 = *(int32_u *)&local_78[40];
                    v9 = *(uint64_u *)&local_78[48];
                    *(ptr_u *)(v9 + (v24 << 3)) = v14;
                    v25 = v5 + (v24 << 5);
                    *(uint64_u *)v25 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)((void *)v25 + 8) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(v25 + 16) = 0xff7fffffff7fffff;
                    *(uint64_u *)((void *)(v25 + 16) + 8) = 0xff7fffffff7fffff;
                    v26 = v15;
                    v6 = (uint32_t)(v24 - 1);
                    *(uint64_u *)&local_78[40] = v6;
                } else {
                    v27 = (v13 << 5) + (uint64_t)v12;
                    v28 = (void *)(v27 + 32);
                    v29 = *(uint16_u *)(*(uint64_u *)&local_78[16] + (v13 << 1));
                    if (*(int8_t *)(*(uint64_u *)(a2 + ((uint64_t)v29 << 3)) + 61) >= 0) {
                        v9 = *(uint64_u *)&local_78[48];
                        v30 = (int32_t)v8;
                        *(ptr_u *)(v9 + (v30 << 3)) = v14;
                        v6 = v30 << 5;
                        v31 = v5 + v6;
                        *(uint128_t *)v31 = *(uint128_t *)v28;
                        *(uint128_t *)(v31 + 16) = *(uint128_t *)(v27 + 48);
                        v32 = v29;
                        v8 = (uint32_t)v8 + 1;
                        *(uint16_u *)(v7 + (v30 << 1)) = v32;
                        goto continue_b12;
                    }
                    v33 = (v14->f0x30_32 >> 6) & 3;
                    if (v33 == 2) {
                        v9 = *(uint64_u *)&local_78[48];
                        v6 = v33;
                        goto continue_b12;
                    }
                    *(ptr_u *)local_78 = a2;
                    if (v33 == 1) {
                        v34 = 0;
                        do {
                            if (v13 == v34) goto continue_14528a3c6;
                            v35 = *(ptr_u *)(*(uint64_u *)&local_78[32] + (v34 << 3));
                            if (v35->f0x2e_16 != v14->f0x2e_16) goto continue_14528a3c6;
                            v36 = v35->f0x30_32;
                            *(ptr_u *)&local_78[8] = v35;
                            v37 = *(uint64_u *)&local_78[8];
                            if ((v36 & 0xc0) == 128) {
                                v38 = *(uint32_u *)&local_78[40];
                                v9 = *(uint64_u *)&local_78[48];
                                *(uint64_u *)(v9 + ((int64_t)v38 << 3)) = v37;
                                v39 = v5 + ((int64_t)v38 << 5);
                                *(uint128_t *)v39 = *(uint128_t *)v28;
                                v40 = *(uint128_t *)(v27 + 48);
                                *(uint16_u *)(v7 + ((int64_t)v38 << 1)) = v29;
                                *(uint128_t *)(v39 + 16) = v40;
                                v41 = v38 - 1;
                                goto L_b33;
                            }
                        continue_14528a3c6:
                            v34 = v34 + 1;
                        } while (*(uint64_u *)&local_78[24] != v34);
                        v41 = *(uint64_u *)&local_78[40];
                        v9 = *(uint64_u *)&local_78[48];
                    } else {
                        v41 = *(uint64_u *)&local_78[40];
                        v9 = *(uint64_u *)&local_78[48];
                    }
                L_b33:
                    v24 = v41;
                    a2 = *(ptr_u *)local_78;
                    *(ptr_u *)(v9 + (v24 << 3)) = v14;
                    v42 = v5 + (v24 << 5);
                    *(uint128_t *)v42 = *(uint128_t *)v28;
                    *(uint128_t *)(v42 + 16) = *(uint128_t *)(v27 + 48);
                    v26 = v29;
                    v6 = (uint32_t)(v24 - 1);
                    *(uint64_u *)&local_78[40] = v6;
                }
                *(uint16_u *)(v7 + (v24 << 1)) = v26;
            continue_b12:
                v13 = v13 + 1;
            } while (v13 != __clobbered_r10);
            if ((int32_t)v8 >= 1) {
                v43 = 0;
                v44 = 0;
                do {
                    v45 = v43 << 2;
                    *(uint64_u *)(a1->f0x8_64 + v45) = *(uint64_u *)(v9 + v45);
                    v46 = (void *)a1->f0x18_64;
                    if (v46 != NULL) {
                        v47 = v5 + 16 + v44;
                        v48 = v46 + v44;
                        *(uint128_t *)(v48 + 32) = *(uint128_t *)(v47 - 16);
                        *(uint128_t *)(v48 + 48) = *(uint128_t *)v47;
                    }
                    v49 = *(uint16_u *)(v7 + v43);
                    *(uint16_u *)(a1->f0x20_64 + v43) = v49;
                    v43 = v43 + 2;
                    v44 = v44 + 32;
                } while ((uint64_t)(uint32_t)v8 << 1 != v43);
                v6 = v49;
            }
        }
        v50 = ~(uint32_t)*(uint64_u *)&local_78[40] + v4;
        if (v50 > 0) {
            v51 = __clobbered_r10 - 1;
            v52 = 0;
            v53 = v3 - 16;
            for (;;) {
                *(uint64_u *)(a1->f0x8_64 + ((uint64_t)(uint32_t)(v8 + v52) << 3)) = *(uint64_u *)(v9 + (v51 << 3));
                v54 = (void *)a1->f0x18_64;
                if (v54 != NULL) {
                    v55 = v54 + ((int64_t)(int32_t)((uint32_t)v8 + 1 + v52) << 5);
                    *(uint128_t *)v55 = *(uint128_t *)(v53 - 16);
                    *(uint128_t *)(v55 + 16) = *(uint128_t *)v53;
                }
                v56 = *(uint16_u *)(v7 + (v51 << 1));
                v9 = *(uint64_u *)&local_78[48];
                *(uint16_u *)(a1->f0x20_64 + ((int64_t)(int32_t)v8 << 1) + (v52 << 1)) = v56;
                v52 = v52 + 1;
                if ((uint32_t)v50 == v52) {
                    v6 = v56;
                    break;
                }
                v51 = v51 - 1;
                v53 = v53 - 32;
            }
        }
        v57 = a1->f0x35_8;
        v58 = (uint32_t)v50;
    } else {
        v57 = v1;
        v58 = (*(uint32_u *)(*(uint64_u *)(a2 + ((uint64_t)*(uint16_u *)a1->f0x20_64 << 3)) + 60) >> 15) & 1;
    }
    if (a1->f0x14_16 == 0 && (v57 & 1) == 0) {
        a1->f0x30_8 = (uint8_t)(v58 >> 7);
    }
    a1->f0x35_8 = (uint8_t)(v58 << 1) | v57;
    a1->f0x16_16 = v58;
    a1->f0x31_8 = a1->f0x31_8 | 4;
    return;
}
