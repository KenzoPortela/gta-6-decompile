#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453cc2b0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140058dc0.h"
#include "unsorted/140058e00.h"
#include "unsorted/140058e40.h"
#include "unsorted/140106fd0.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1401f1940.h"
#include "unsorted/1402e7220.h"
#include "unsorted/140469a20.h"
#include "unsorted/1404d39a0.h"
#include "unsorted/1407a0210.h"
#include "unsorted/1407a03d0.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144e92110.h"
#include "unsorted/1452933e0.h"
#include "unsorted/1453cc6e0.h"
#include "unsorted/1453cc700.h"

void sub_1453cc2b0(struct s_1453cc2b0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v12, v13, v35, v37;
    struct s_1453cc2b0_32 *v6;
    uint8_t v8, v15;
    struct s_1453cc2b0_33 *v9, *v11;
    uint32_t v10, v20, v22, v23, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36;
    void *v14, *v17, *v21, *v24, *v38;
    struct s_1453cc2b0_34 *v16;
    struct s_140058e00_0 *v18;
    struct s_1453cc2b0_35 *v19;
    uint128_t v25;
    uint8_t local_99;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[24];
    uint64_t local_70;

    local_98 = (uint64_t)a2;
    local_90 = (uint64_t)a1;
    v1 = 0;
    do {
        sub_1407a0210(a1->f0x8_64, local_88, (uint32_t)v1, 0);
        v2 = *(uint64_u *)local_88;
        if (v2 == 0) {
            v3 = *(uint64_u *)&g_149f361d0;
        } else {
            v3 = sub_1402e7220(*(uint32_u *)a2, v2);
        }
        sub_1453cc6e0(a1, (uint32_t)v1, 0, v3);
        sub_1407a0210(a1->f0x8_64, &local_70, (uint32_t)v1, 1);
        v4 = local_70;
        *(uint64_u *)local_88 = v4;
        if (v4 == 0) {
            v5 = *(uint64_u *)&g_14a958678;
        } else {
            v5 = sub_1402e7220(*(uint32_u *)a2, v4);
        }
        sub_1453cc6e0(a1, (uint32_t)v1, 1, v5);
        v6 = (struct s_1453cc2b0_32 *)a1->f0x8_64;
        if ((uint8_t)sub_1452933e0(v6, 0) != 0) {
            sub_1407a0210(v6, &local_70, (uint32_t)v1, 3);
            sub_1453cc6e0(a1, (uint32_t)v1, 3, sub_1402e7220(*(uint32_u *)local_98, local_70));
        } else if (v6 != NULL) {
            *(uint64_u *)&local_88[8] = v1;
            v7 = 0;
            for (;;) {
                if (v6 != NULL) {
                    v8 = (uint8_t)sub_144db6ef0((uint32_t)v1);
                    local_99 = v8;
                    *(uint64_u *)&local_88[16] = v7;
                    sub_140058dc0(&local_70, 0xd2b598e5, 0, (uint32_t)v7, v8);
                    v9 = (struct s_1453cc2b0_33 *)v6->f0xa0_64;
                    v10 = v6->f0x9c_32;
                    if (v10 == 0) {
                        v11 = v9;
                    } else {
                        v12 = v10;
                        v11 = v9;
                        do {
                            v13 = v12 >> 1;
                            v14 = (void *)v11 + ((v13 + (v12 & 0xfffffffffffffffe)) << 3);
                            v15 = (uint8_t)sub_144e92110(v14, &local_70);
                            v12 = v15 == 0 ? v13 : ~v13 + v12;
                            v11 = (struct s_1453cc2b0_33 *)(v15 != 0 ? (uint64_t)v14 + 24 : (uint64_t)v11);
                        } while ((int64_t)v12 > 0);
                    }
                    v7 = *(uint64_u *)&local_88[16];
                    if ((uint64_t)v11 == (uint64_t)v9 + (uint64_t)v10 * 24 || v11->f0x0_32 != 0xd2b598e5 || (uint32_t)v7 != v11->f0x10_8 || v11->f0x11_8 != local_99) {
                        v16 = *(ptr_u *)&g_148d47538;
                        v1 = *(uint64_u *)&local_88[8];
                        v17 = (void *)v6 + (v1 << 2);
                        v18 = (struct s_140058e00_0 *)sub_140058e40(v16->f0x10_32, v16->f0x18_64, *(uint32_u *)(v17 + 8));
                        if (v18 == NULL) {
                            v19 = *(ptr_u *)&g_148d47520;
                            a1 = (struct s_1453cc2b0_0 *)local_90;
                            v20 = v19->f0x30_32;
                            if (v20 == 0) {
                                v21 = (void *)v19->f0x38_64;
                            } else {
                                v21 = (void *)v19->f0x38_64;
                                v22 = 0x1a56b31;
                                for (;;) {
                                    v23 = v22 & (v20 - 1);
                                    v24 = v21 + (uint64_t)v23 * 272;
                                    v25 = *(uint128_t *)v24;
                                    v26 = movemask8x16(v_eq8x16(v25, u128(0x6565656565656565, 0x6565656565656565)));
                                    if (v26 != 0) {
                                        v27 = (uint16_t)v26;
                                        do {
                                            v28 = ctz32(v27);
                                            if (*(uint32_u *)(v24 + 16 + (v28 << 4)) != 0xd2b598e5) goto continue_1453cc52e;
                                            v29 = v28 | (v23 << 4);
                                            if (v29 == -1) goto break_b29;
                                            v30 = v20 << 4;
                                            if (v29 == v30) {
                                                v31 = v29;
                                                goto L_b31;
                                            }
                                            v31 = v29;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) goto L_b31;
                                                v32 = v31 + 1;
                                                if (v30 == v32) {
                                                    v33 = v30;
                                                    goto L_b30;
                                                }
                                                v31 = v32;
                                            }
                                        continue_1453cc52e:
                                            v34 = (v27 - 1) & v27;
                                            v27 = v34;
                                        } while (v27 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                                    v22 = v23 + 1;
                                }
                            }
                        break_b29:
                            v33 = v20 << 4;
                        L_b30:
                            v31 = v33;
                        L_b31:
                            v35 = ((v31 & 0xf) << 4) + ((uint64_t)(v31 >> 4) * 272 + (uint64_t)v21) + 24;
                        } else {
                            sub_140058e00(v18, &local_70, 0xd2b598e5, *(uint32_u *)(v17 + 40), (uint32_t)v7);
                            v35 = (uint64_t)&local_70;
                            a1 = (struct s_1453cc2b0_0 *)local_90;
                        }
                    } else {
                        v35 = (uint64_t)v11 + 8;
                        a1 = (struct s_1453cc2b0_0 *)local_90;
                        v1 = *(uint64_u *)&local_88[8];
                    }
                    if (*(uint64_u *)v35 != 0) {
                        v36 = v7 + 3;
                        sub_1407a0210(a1->f0x8_64, &local_70, (uint32_t)v1, v36);
                        v37 = local_70;
                        v38 = (void *)local_98;
                        *(uint64_u *)local_88 = v37;
                        sub_1453cc6e0(a1, (uint32_t)v1, v36, sub_1402e7220(*(uint32_u *)v38, v37));
                    }
                }
                if ((uint32_t)v7 == 3) break;
                v6 = (struct s_1453cc2b0_32 *)a1->f0x8_64;
                v7 = (uint32_t)v7 + 1;
            }
        }
        if ((uint8_t)sub_1453cc700(a1->f0x8_64, (uint32_t)v1) != 0) {
            sub_1407a0210(a1->f0x8_64, &local_70, (uint32_t)v1, 2);
            sub_1453cc6e0(a1, (uint32_t)v1, 2, sub_1402e7220(*(uint32_u *)local_98, local_70));
        }
        v1 = v1 + 1;
        a2 = (void *)local_98;
    } while (v1 != 8);
    return;
}
