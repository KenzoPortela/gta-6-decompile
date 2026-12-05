#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14535e670.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000eac0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/140034db0.h"
#include "unsorted/140075fa0.h"
#include "unsorted/1401379f0.h"
#include "unsorted/14067aab0.h"
#include "unsorted/1406bc8a0.h"
#include "unsorted/1447b3fd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144f84200.h"
#include "unsorted/1455db8cc.h"

void sub_14535e670(void *a1, struct s_14067aab0_3 *a2, uint32_t a3, struct s_14535e670_3 *a4, uint64_t a5)
{
    uint8_t v1, v3;
    struct s_14535e670_32 *v2;
    void *v4, *v9, *v11;
    struct s_14535e670_34 *v5;
    struct s_14535e670_35 *v6;
    uint32_t v7, v8, v10;
    uint64_t v12;
    uint8_t local_68[28];
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = *(uint8_t *)(a1 + *(uint8_t *)&g_14a95df30 + 192);
    if (v1 == 255) {
        return;
    }
    v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 16);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint8_t *)(a1 + *(uint8_t *)&g_14a95df40 + 192);
    if (v3 == 255) {
        return;
    }
    v4 = *(ptr_u *)(a1 + ((uint64_t)v3 << 3) + 16);
    if (v4 == NULL) {
        return;
    }
    v5 = *(ptr_u *)(v2->f0xe0_64 + 16);
    if (v5 == NULL) {
        return;
    }
    if (v5->f0x40_32 == a4->f0x10_32) {
        return;
    }
    v6 = (struct s_14535e670_35 *)a5;
    *(uint128_u *)&local_68[12] = 0;
    *(uint128_t *)local_68 = 0;
    v7 = v6->f0x8_32;
    *(uint64_u *)local_38 = v6->f0x0_64;
    *(uint32_u *)&local_38[8] = v7;
    if ((uint8_t)sub_14067aab0(a1, v2, v5, a2, a3, local_68, 0, local_38, 0) != 0) {
        v8 = v6->f0x8_32;
        *(uint64_u *)local_48 = v6->f0x0_64;
        *(uint32_u *)&local_48[8] = v8;
        sub_14535e7e0(v4, a3, local_48, a4);
        a4->f0x10_32 = v5->f0x40_32;
    }
    v9 = *(ptr_u *)&local_68[8];
    v10 = *(uint32_u *)&local_68[4];
    if (v10 != 0) {
        v11 = v9;
        v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4);
        do {
            sub_144e2aa90(v11 + 16);
            sub_144e2aa90(v11 + 8);
            sub_144e2aa90(v11);
            v11 = v11 + 24;
            v12 = v12 - 24;
        } while (v12 != 0);
    }
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    return;
}

void sub_14535e7e0(void *a1, int32_t a2, struct s_14535e7e0_2 *a3, struct s_14535e7e0_3 *a4)
{
    void *v1, *v2, *v7, *v9, *v12, *v14, *v20, *v29, *v31;
    uint64_t v3, v10, v26, v47, v48, v50, v52;
    uint32_t v4, v6, v8, v11, v13, v16, v18, v19, v22, v23, v24, v25, v27, v28, v30, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v51, v53;
    bool v5, v54;
    uint8_t v15;
    uint128_t v17, v21, v32;
    v256_t v49;

    v1 = a1 + (int64_t)a2 * 24;
    v2 = v1 + 32;
    for (;;) {
        v3 = *(uint32_u *)v2;
        for (;;) {
            if ((uint32_t)v3 == -1) break;
            v4 = *(uint32_u *)v2;
            v5 = (uint32_t)v3 == v4;
            *(uint32_u *)v2 = v5 ? (uint32_t)(v3 + 1) : v4;
            if ((uint32_t)v3 == v4) {
                sub_14535ee20(a4, a3->f0x8_32);
                v6 = a3->f0x8_32;
                if (v6 != 0) {
                    v7 = v1 + 40;
                    v8 = *(uint32_u *)v7;
                    if (v8 != 0) {
                        v9 = (void *)a3->f0x0_64;
                        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                        v11 = v8;
                        v12 = v9;
                        for (;;) {
                            if (v11 != 0) {
                                v13 = *(uint32_u *)v12;
                                v14 = *(ptr_u *)(v1 + 48);
                                v15 = (uint8_t)v13 & 0x7f;
                                v16 = v13 >> 7;
                                v17 = v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                v18 = v16;
                                for (;;) {
                                    v19 = v18 & (v11 - 1);
                                    v20 = v14 + (uint64_t)v19 * 1296;
                                    v21 = *(uint128_t *)v20;
                                    v22 = movemask8x16(v_eq8x16(v17, v21));
                                    if (v22 != 0) {
                                        v23 = (uint16_t)v22;
                                        do {
                                            v24 = ctz32(v23);
                                            if (*(uint32_u *)(v20 + 16 + v24 * 80) != v13) goto continue_14535e8f3;
                                            v25 = (v19 << 4) | v24;
                                            if (v25 == -1) goto break_b14;
                                            v26 = (v24 & 0xf) * 80 + ((uint64_t)v14 + (uint64_t)(v25 >> 4) * 1296);
                                            v27 = a4->f0x0_32;
                                            if (v27 == 0) {
                                                __trap("bp");
                                            }
                                            v28 = v27 - 1;
                                            v29 = (void *)a4->f0x8_64;
                                            v30 = v28 & v16;
                                            for (;;) {
                                                v31 = v29 + (uint64_t)v30 * 1296;
                                                v32 = *(uint128_t *)v31;
                                                v33 = movemask8x16(v_eq8x16(v17, v32));
                                                if (v33 != 0) {
                                                    v34 = (uint16_t)v33;
                                                    do {
                                                        v35 = ctz32(v34);
                                                        if (*(uint32_u *)(v31 + 16 + v35 * 80) != v13) goto continue_14535e9c7;
                                                        v36 = v27 << 4;
                                                        v37 = v35 | (v30 << 4);
                                                        if (v37 == v36) {
                                                            v38 = v36;
                                                            goto break_b27;
                                                        }
                                                        v39 = v37;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v39 >> 4) * 1296 + (v39 & 0xf)))) {
                                                                v38 = v39;
                                                                goto break_b27;
                                                            }
                                                            v40 = v39 + 1;
                                                            v39 = v40;
                                                        } while (v36 != v39);
                                                        v38 = v36;
                                                        goto break_b27;
                                                    continue_14535e9c7:
                                                        v41 = (v34 - 1) & v34;
                                                        v34 = v41;
                                                    } while (v34 != 0);
                                                }
                                                v42 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                                                if (v42 == 0) goto continue_14535edf2;
                                                if (a4->f0x4_32 == v27 * 1392 / 100) {
                                                    __trap("bp");
                                                }
                                                v43 = ctz32(v42);
                                                v44 = (v30 << 4) | v43;
                                                *(uint8_t *)(v31 + v43) = v15;
                                                a4->f0x4_32 = a4->f0x4_32 + 1;
                                                v29 = (void *)a4->f0x8_64;
                                                v45 = a4->f0x0_32 << 4;
                                                if (v44 != v45) {
                                                    v38 = v44;
                                                    for (;;) {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v38 >> 4) * 1296 + (v38 & 0xf)))) break;
                                                        v46 = v38 + 1;
                                                        if (v45 == v46) {
                                                            v38 = v45;
                                                            break;
                                                        }
                                                        v38 = v46;
                                                    }
                                                } else {
                                                    v38 = v44;
                                                }
                                                v47 = (v38 & 0xf) * 80 + ((uint64_t)(v38 >> 4) * 1296 + (uint64_t)v29);
                                                *(uint32_u *)(v47 + 16) = v13;
                                                *(uint64_u *)(v47 + 32) = 0;
                                                *(uint64_u *)((void *)(v47 + 32) + 8) = 0x3f80000000000000;
                                                *(v256_u *)(v47 + 48) = v256(0, 0, 0, 0);
                                                *(uint64_u *)(v47 + 80) = 0;
                                                *(uint32_u *)(v47 + 88) = 0xffffffff;
                                                *(uint8_t *)(v47 + 92) = 10;
                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                    sub_1455db994();
                                                }
                                                v48 = *(uint64_u *)v10;
                                                if (v48 == 0) {
                                                    *(uint8_t *)(v47 + 93) = 0;
                                                }
                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                    sub_1455db994();
                                                    v48 = *(uint64_u *)v10;
                                                }
                                                if (v48 == 0) {
                                                    *(uint8_t *)(v47 + 94) = 0;
                                                }
                                                break;
                                            continue_14535edf2:
                                                v30 = (v30 + 1) & v28;
                                            }
                                        break_b27:
                                            v49 = *(v256_u *)(v26 + 32);
                                            v50 = (v38 & 0xf) * 80 + ((uint64_t)(v38 >> 4) * 1296 + (uint64_t)v29);
                                            *(v256_u *)(v50 + 61) = *(v256_u *)(v26 + 61);
                                            *(v256_u *)(v50 + 32) = v49;
                                            *(uint8_t *)(v50 + 93) = *(uint8_t *)(v26 + 93);
                                            *(uint8_t *)(v50 + 94) = *(uint8_t *)(v26 + 94);
                                            goto break_b14;
                                        continue_14535e8f3:
                                            v51 = (v23 - 1) & v23;
                                            v23 = v51;
                                        } while (v23 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                                    v18 = v19 + 1;
                                }
                            }
                        break_b14:
                            v12 = v12 + 4;
                            if ((uint64_t)v12 == (uint64_t)v9 + ((uint64_t)v6 << 2)) break;
                            v11 = *(uint32_u *)v7;
                        }
                    }
                }
                v52 = *(uint32_u *)v2;
                for (;;) {
                    v53 = *(uint32_u *)v2;
                    v54 = (uint32_t)v52 == v53;
                    *(uint32_u *)v2 = v54 ? (uint32_t)(v52 - 1) : v53;
                    if ((uint32_t)v52 != v53) {
                        v52 = v54 ? v52 : (uint64_t)v53;
                    } else {
                        break;
                    }
                }
                return;
            }
            v3 = v5 ? v3 : (uint64_t)v4;
        }
        pause();
    }
}

void sub_14535ee20(struct s_14535ee20_0 *a1, uint32_t a2)
{
    uint32_t v1, v11;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v12, v15, v17;
    void *v10, *v13, *v14, *v16, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31, *v32, *v33;

    v1 = a1->f0x0_32;
    if (v1 * 1392 / 100 < a2) {
        sub_144f84430(a1);
        if (a2 < 14) {
            v2 = 1;
        } else {
            v3 = mulhi_u64((uint64_t)a2 * 100 + 86, 0x2f149902f149903) - 1;
            v4 = (v3 >> 1) | v3;
            v5 = (v4 >> 2) | v4;
            v6 = (v5 >> 4) | v5;
            v7 = (v6 >> 8) | v6;
            v8 = (v7 >> 16) | v7;
            v2 = (((v8 >> 32) | v8) + 1) >> 4;
        }
        v9 = v2 * 1296;
        if (*(uint64_u *)&g_149e4ec18 == 0) {
            v10 = (void *)sub_144d9c160(v9);
            v11 = 2;
        } else {
            v12 = sub_1401379f0(v9 + 16);
            if (v12 == 0) {
                v10 = (void *)sub_144d9c160(v9);
                v11 = 2;
            } else {
                v13 = (void *)(v12 + ((uint64_t)(((uint8_t)v12 & 8) == 0) << 3));
                *(uint64_u *)v13 = v12;
                v11 = 1;
                v10 = v13 + 8;
            }
        }
        a1->f0x14_32 = v11;
        a1->f0x18_64 = (uint64_t)v10;
        v14 = (void *)a1->f0x8_64;
        if (v14 == NULL) {
            a1->f0x8_64 = (uint64_t)v10;
            v14 = v10;
        }
        a1->f0x0_32 = v2;
        v15 = 0;
        for (;;) {
            *(uint64_u *)(v14 + v15) = 0x8080808080808080;
            *(uint64_u *)(v14 + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 1296;
            if (v9 == v15) {
                return;
            }
        }
    }
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v16 = (void *)a1->f0x8_64;
    v17 = 0;
    do {
        v18 = v16 + v17;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v18 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v18 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v18 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v18 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v18 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v18 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v18 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v18 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v18 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v18 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v18 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v18 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v18 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v18 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = v18 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v17 = v17 + 1296;
    } while ((uint64_t)v1 * 1296 != v17);
    a1->f0x4_32 = 0;
    return;
}
