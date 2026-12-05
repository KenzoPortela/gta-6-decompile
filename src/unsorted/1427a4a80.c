#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427a4a80.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140065fb0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401808c0.h"
#include "unsorted/1406d2a60.h"
#include "unsorted/141143140.h"
#include "unsorted/141ad8510.h"
#include "unsorted/14257fe90.h"
#include "unsorted/1427717f0.h"
#include "unsorted/1427a4dd0.h"
#include "unsorted/143e46560.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145647140.h"

int8_t sub_1427a4a80(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_1427a4a80_32 *v1;
    uint32_t v2, v3, v9, v11, v23, v24, v29, v30, v38, v39;
    uint64_t v4, v5, v7, v13, v15, v19, v21, v26, v34, v36, v41;
    void *v6, *v8, *v12, *v14, *v22, *v25, *v27, *v28, *v37, *v40, *v44, *v45, *v46;
    struct s_1427a4a80_33 *v10, *v16;
    uint16_t v17, v32;
    struct s_1427a4a80_34 *v18, *v20;
    struct s_1427a4a80_35 *v31;
    struct s_1427a4a80_36 *v33, *v35;
    struct s_1427a4a80_37 *v42;
    struct s_1427a4a80_38 *v43;
    uint8_t local_88[48];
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
    local_58 = xmm6;
    sub_140004b40(&g_147895ab8);
    v1 = (struct s_1427a4a80_32 *)sub_142772490(a1);
    if (v1 != NULL) {
        if (v1->f0x7b_8 == 1) {
            v2 = v1->f0x4c_32;
            if (v2 != 0) {
                *(uint64_u *)&local_88[40] = 0;
                *(ptr_u *)&local_88[24] = v1;
                v3 = v2;
                v4 = 0;
                v5 = (uint64_t)local_88;
                do {
                    *(uint32_u *)&local_88[36] = v3;
                    v6 = (void *)v1->f0x50_64;
                    v7 = v4 << 3;
                    v8 = v6 + v7;
                    v9 = *(uint32_u *)v8;
                    v10 = (struct s_1427a4a80_33 *)sub_140065fb0(0, v9);
                    if (v10 == NULL) {
                        __chkstk();
                        v5 = v5 - 512;
                        *(uint128_t *)local_88 = 0;
                        *(uint64_u *)&local_88[8] = v5;
                        *(uint32_u *)local_88 = 128;
                        if ((uint8_t)sub_143e48270(0, v9, a2, local_88) == 0) {
                            v3 = v1->f0x4c_32;
                            goto continue_b40;
                        }
                        if (a3 != 0) {
                            v11 = *(uint32_u *)&local_88[4];
                            if (v11 == 0) {
                                v3 = v1->f0x4c_32;
                                goto continue_b40;
                            }
                            v12 = *(ptr_u *)&local_88[8];
                            v13 = 0;
                            do {
                                if (*(uint32_u *)(v12 + v13) == a3) {
                                    v14 = (void *)v1->f0x50_64;
                                    v15 = v1->f0x4c_32;
                                    goto L_b45;
                                }
                                v13 = v13 + 4;
                            } while ((uint64_t)v11 << 2 != v13);
                            v3 = v1->f0x4c_32;
                            goto continue_b40;
                        }
                        v14 = (void *)v1->f0x50_64;
                        v15 = v1->f0x4c_32;
                    } else {
                        v16 = v10;
                        for (;;) {
                            v17 = v16->f0x38_16;
                            if (v17 != 0) {
                                v18 = (struct s_1427a4a80_34 *)v16->f0x30_64;
                                v19 = v17;
                                v20 = v18;
                                do {
                                    v21 = v19 >> 1;
                                    v22 = (void *)v20 + ((v21 + (v19 & 0xfffffffffffffffe)) << 3);
                                    v23 = *(uint32_u *)v22;
                                    v19 = v23 >= a2 ? v21 : ~v21 + v19;
                                    v20 = (struct s_1427a4a80_34 *)(v23 < a2 ? (uint64_t)v22 + 24 : (uint64_t)v20);
                                } while ((int64_t)v19 > 0);
                                if ((uint64_t)v20 != (uint64_t)v18 + (uint64_t)v17 * 24 && v20->f0x0_32 == a2) {
                                    if (a3 != 0) {
                                        v24 = v20->f0xc_32;
                                        if (v24 == 0) goto L_1427a4b9d;
                                        v25 = (void *)v20->f0x10_64;
                                        v26 = 0;
                                        while (*(uint32_u *)(v25 + v26) != a3) {
                                            v26 = v26 + 4;
                                            if ((uint64_t)v24 << 2 == v26) goto L_1427a4b9d;
                                        }
                                    }
                                    v27 = v8 + 8;
                                    v28 = (void *)memmove(v8, v27, v6 + ((uint64_t)*(uint32_u *)&local_88[36] << 3) - (uint64_t)v27);
                                    v1 = *(ptr_u *)&local_88[24];
                                    *(uint64_u *)&local_88[40] = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
                                    v29 = v1->f0x4c_32 - 1;
                                    v1->f0x4c_32 = v29;
                                    v3 = v29;
                                    break;
                                }
                            }
                        L_1427a4b9d:
                            v30 = v16->f0x4_32;
                            if (v30 == 0) {
                                v3 = *(uint32_u *)&local_88[36];
                                v1 = *(ptr_u *)&local_88[24];
                                break;
                            }
                            v16 = (struct s_1427a4a80_33 *)sub_140065fb0(0, v30);
                            if (v16 == NULL) {
                                v3 = *(uint32_u *)&local_88[36];
                                v1 = *(ptr_u *)&local_88[24];
                                break;
                            }
                        }
                        v31 = (struct s_1427a4a80_35 *)sub_143e479e0(0, v10->f0x0_32, *(uint32_u *)(v8 + 4));
                        if (v31 == NULL) goto continue_b40;
                        v32 = v31->f0xb0_16;
                        if (v32 != 0) {
                            v33 = (struct s_1427a4a80_36 *)v31->f0xa8_64;
                            v34 = v32;
                            v35 = v33;
                            do {
                                v36 = v34 >> 1;
                                v37 = (void *)v35 + ((v36 + (v34 & 0xfffffffffffffffe)) << 3);
                                v38 = *(uint32_u *)v37;
                                v34 = v38 >= a2 ? v36 : ~v36 + v34;
                                v35 = (struct s_1427a4a80_36 *)(v38 < a2 ? (uint64_t)v37 + 24 : (uint64_t)v35);
                            } while ((int64_t)v34 > 0);
                            v3 = v3;
                            if ((uint64_t)v35 != (uint64_t)v33 + (uint64_t)v32 * 24 && v35->f0x0_32 == a2) {
                                if (a3 == 0) {
                                    v14 = (void *)v1->f0x50_64;
                                    v15 = v3;
                                    goto L_b45;
                                }
                                v39 = v35->f0xc_32;
                                if (v39 != 0) {
                                    v40 = (void *)v35->f0x10_64;
                                    v41 = 0;
                                    do {
                                        if (*(uint32_u *)(v40 + v41) == a3) {
                                            v14 = (void *)v1->f0x50_64;
                                            v15 = v3;
                                            goto L_b45;
                                        }
                                        v41 = v41 + 4;
                                    } while ((uint64_t)v39 << 2 != v41);
                                }
                            }
                        }
                        v42 = *(ptr_u *)&g_149dc62c8;
                        v43 = (struct s_1427a4a80_38 *)sub_14257fe90(v42->f0x0_32, v42->f0x8_64, v31->f0x8_64);
                        if (v43 == NULL) goto continue_b40;
                        if ((uint8_t)sub_1427a4dd0(v43->f0x1c_16, a2) == 0) goto continue_b40;
                        v14 = (void *)v1->f0x50_64;
                        v15 = v3;
                    }
                L_b45:
                    v44 = v14 + v7;
                    v45 = v44 + 8;
                    v46 = (void *)memmove(v44, v45, v14 + (v15 << 3) - (uint64_t)v45);
                    v1->f0x4c_32 = v1->f0x4c_32 - 1;
                    *(uint64_u *)&local_88[40] = ((uint64_t)v46 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(&g_147895ab8);
                    return (uint8_t)*(uint64_u *)&local_88[40] & 1;
                continue_b40:
                    v4 = v4 + 1;
                } while (v4 < v3);
                sub_144d9dab0(&g_147895ab8);
                return (uint8_t)*(uint64_u *)&local_88[40] & 1;
            }
        }
    }
    *(uint64_u *)&local_88[40] = 0;
    sub_144d9dab0(&g_147895ab8);
    return (uint8_t)*(uint64_u *)&local_88[40] & 1;
}
