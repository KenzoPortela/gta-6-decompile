#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143102170.h"
#include "unsorted/140003c30.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140035fd0.h"
#include "unsorted/1401c2540.h"
#include "unsorted/140455620.h"
#include "unsorted/140b381e0.h"
#include "unsorted/143100960.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e523e0.h"
#include "unsorted/145155340.h"
#include "unsorted/145224170.h"
#include "unsorted/145285440.h"

void sub_143102170(struct s_143102170_0 *a1, struct s_143102170_1 *a2, uint32_t a3, struct s_143100960_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v11, *v14;
    struct s_143102170_32 *v2;
    struct s_143102170_34 *v3;
    uint32_t v4, v5, v9, v10, v12, v13, v16, v17, v18, v19, v20, v23, v26, v27, v28, v33;
    struct s_143100960_3 *v6;
    struct s_143102170_0 *v7, *v22;
    uint64_t v8, v24, v25, v30, v31, v32, v34, v37, v38, v41;
    uint128_t v15;
    bool v21;
    struct s_143102170_35 *v29;
    uint8_t v35;
    int64_t v36;
    struct s_145288d70_1 *v39;
    struct s_145288d70_1 *v40;
    uint8_t local_e1[33];
    uint64_t local_c0;
    uint8_t local_b8[120];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = (struct s_143102170_32 *)a1->f0x38_64;
        if (v2 != NULL) {
            if (v2->f0xc_32 != 0 || v2->f0x1c_32 != 0) {
                *(ptr_u *)v1 = v2;
            }
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)a3 << 3));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x8_32;
    }
    v5 = a1->f0xc_32;
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_143100960_3 *)a5;
    v7 = (struct s_143102170_0 *)a1->f0x10_64;
    v8 = (uint64_t)v5 * 56;
    while (v4 != v7->f0x0_32) {
        if (v8 == 56) {
            return;
        }
        v7 = (void *)v7 + 56;
        v8 = v8 - 56;
    }
    v9 = v7->f0xc_32;
    *(ptr_u *)&local_e1[1] = (void *)v7 + 8;
    if (v9 == 0) {
        v10 = a1->f0x18_32;
        if (v10 != 0) {
            v11 = (void *)a1->f0x20_64;
            v12 = 0;
            for (;;) {
                v13 = v12 & (v10 - 1);
                v14 = v11 + (uint64_t)v13 * 400;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, 0));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    for (;;) {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v14 + 16 + (uint64_t)v18 * 24) == 0) {
                            v19 = v18 | (v13 << 4);
                            goto break_b16;
                        }
                        v20 = (v17 - 1) & v17;
                        if (v20 == 0) break;
                        v17 = v20;
                    }
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v19 = 0xffffffff;
                    break;
                }
                v12 = v13 + 1;
            }
        } else {
            v19 = 0xffffffff;
            v11 = (void *)a1->f0x20_64;
        }
    break_b16:
        v21 = v19 != -1;
        *(uint64_u *)&local_e1[1] = v21 ? (v21 ? (uint64_t)(v19 >> 4) * 400 + (uint64_t)v11 + (uint64_t)(v19 & 0xf) * 24 + 16 : 0) + 8 : *(uint64_u *)&local_e1[1];
    }
    v22 = v7->f0x2c_32 == 0 ? a1 : v7;
    if (a4 == NULL) {
        if (v22->f0x2c_32 != 0) {
            v23 = a2->f0x18_32;
            *(ptr_u *)&local_e1[25] = a1;
            *(ptr_u *)&local_e1[17] = a4;
            sub_144e523e0(&local_c0, v23);
            v24 = local_c0;
            v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
            local_c0 = v25;
            v26 = v22->f0x2c_32;
            if (v26 == 0) {
                a4 = *(ptr_u *)&local_e1[17];
                a1 = *(ptr_u *)&local_e1[25];
            } else {
                v27 = (uint32_t)v25 & 0x7fffffff;
                v28 = 0;
                v29 = (struct s_143102170_35 *)v22->f0x30_64;
                v30 = 0;
                v31 = 24;
                v32 = 0xffffffffffffffe8;
                for (;;) {
                    v33 = v29->f0x10_8 + v28;
                    if (v27 - (uint32_t)(((uint64_t)v27 * 0x288df0cb) >> 36) * 101 <= (uint8_t)v33) break;
                    v30 = v30 + 1;
                    if (v26 == v30) {
                        a4 = *(ptr_u *)&local_e1[17];
                        a1 = *(ptr_u *)&local_e1[25];
                        goto L_b33;
                    }
                    v28 = v33;
                    v29 = (void *)v29 + 24;
                    v31 = v31 - 24;
                    v32 = v32 - 24;
                }
                sub_145155ab0(local_b8);
                sub_145288b90(local_b8, a7);
                v34 = a6;
                *(uint8_t *)local_e1 = 0;
                sub_143100960(a2, *(uint64_u *)&local_e1[1], v29, v6, local_b8, v34, local_e1);
                if (*(uint8_t *)local_e1 != 1) {
                    sub_145288b90(a7, local_b8);
                    v35 = 0;
                } else {
                    *(ptr_u *)&local_e1[9] = a2;
                    v36 = v30 + 1;
                    v37 = -v31;
                    for (;;) {
                        if (v36 < 2) {
                            v38 = -v32;
                            break;
                        }
                        v39 = (struct s_145288d70_1 *)a7;
                        *(uint8_t *)local_e1 = 0;
                        sub_145288b90(local_b8, v39);
                        a2 = *(ptr_u *)&local_e1[9];
                        sub_143100960(a2, *(uint64_u *)&local_e1[1], v37 + v22->f0x30_64, a5, local_b8, a6, local_e1);
                        if (*(uint8_t *)local_e1 == 0) {
                            sub_145288b90(a7, local_b8);
                            v35 = 0;
                            goto L_b29;
                        }
                        v36 = v36 - 1;
                        v37 = v37 - 24;
                    }
                    do {
                        v30 = v30 + 1;
                        if (v30 >= v22->f0x2c_32) {
                            v35 = 1;
                            goto L_b29;
                        }
                        v40 = (struct s_145288d70_1 *)a7;
                        *(uint8_t *)local_e1 = 0;
                        sub_145288b90(local_b8, v40);
                        a2 = *(ptr_u *)&local_e1[9];
                        sub_143100960(a2, *(uint64_u *)&local_e1[1], v38 + v22->f0x30_64, a5, local_b8, a6, local_e1);
                        v38 = v38 + 24;
                    } while (*(uint8_t *)local_e1 != 0);
                    sub_145288b90(a7, local_b8);
                    v35 = 0;
                }
            L_b29:
                *(uint32_u *)&local_b8[108] = 0;
                v6 = (struct s_143100960_3 *)a5;
                v41 = *(uint64_u *)&local_b8[112];
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                *(uint32_u *)&local_b8[104] = 0;
                *(uint64_u *)&local_b8[112] = 0;
                sub_145224170(*(uint64_u *)&local_b8[88]);
                if (v35 == 0) {
                    return;
                }
                a4 = *(ptr_u *)&local_e1[17];
                a1 = *(ptr_u *)&local_e1[25];
            }
        }
    }
L_b33:
    if (a4 == NULL) {
        a4 = (struct s_143100960_2 *)((v7->f0x1c_32 != 0 ? (uint64_t)v7 : (uint64_t)a1) + 24);
    }
    sub_143100960(a2, *(uint64_u *)&local_e1[1], a4, v6, a7, a6, 0);
    return;
}
