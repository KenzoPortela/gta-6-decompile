#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f15850.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140a556d0.h"
#include "unsorted/140b09d50.h"
#include "unsorted/1430e64f0.h"
#include "unsorted/144f16110.h"
#include "unsorted/145647140.h"

void sub_144f15850(void)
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
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v22, v36, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    uint32_t v15, v16, v18, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v37;
    bool v17;
    uint8_t v19;
    uint128_t v23;
    struct s_144f15850_32 *v35;
    uint8_t local_88[16];
    uint8_t local_78[32];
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
    v1 = *(uint32_u *)&g_149296504;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (int64_t)v1 * 100 + 86;
        if (v3 < 1479) {
            v2 = 1;
        } else {
            v4 = v3 / 87 - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v2 = (((v9 >> 32) | v9) + 1) >> 4;
        }
    }
    __chkstk();
    v10 = (uint64_t)local_88 - ((v2 << 4) + (v2 << 6));
    v11 = v2 & 0xffffffff;
    *(uint128_t *)local_78 = 0;
    *(uint64_u *)&local_78[8] = v10;
    *(uint32_u *)local_78 = v2;
    if (v11 != 0) {
        v12 = 0;
        do {
            *(uint64_u *)(v10 + v12) = 0x8080808080808080;
            *(uint64_u *)((void *)(v10 + v12) + 8) = 0x8080808080808080;
            v12 = v12 + 80;
        } while ((v11 << 4) + (v11 << 6) != v12);
    }
    if ((int32_t)__clobbered_r10 >= 1) {
        *(uint64_u *)&local_88[8] = __clobbered_r10;
        v13 = 0;
        v14 = __clobbered_r10;
        do {
            v15 = *(uint32_u *)(*(uint64_u *)&g_149296508 + (v13 << 3));
            v16 = v15 & 0x3fffff;
            v17 = v16 == 0x3fffff;
            v18 = v17 ? 0xffffffff : v16;
            v19 = (uint8_t)v18 & 0x7f;
            if ((uint32_t)v2 == 0) {
                __trap("bp");
            }
            v10 = *(uint64_u *)&local_78[8];
            v20 = v2 - 1;
            v21 = v20 & (v18 >> 7);
            for (;;) {
                v22 = v10 + (uint64_t)v21 * 80;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v24 != 0) {
                    *(uint64_u *)local_88 = v2;
                    *(uint8_t *)&local_78[31] = v16 != 0x3fffff;
                    v25 = (uint16_t)v24;
                    for (;;) {
                        v26 = *(uint32_u *)(v22 + ((uint64_t)ctz32(v25) << 2) + 16) & 0x3fffff;
                        if ((uint8_t)(v26 != 0x3fffff ? (uint32_t)((v16 == v26) & *(uint8_t *)&local_78[31]) : (uint32_t)v17) != 0) {
                            v14 = *(uint64_u *)&local_88[8];
                            v2 = *(uint64_u *)local_88;
                            goto continue_b17;
                        }
                        v27 = (v25 - 1) & v25;
                        if (v27 == 0) {
                            v2 = *(uint64_u *)local_88;
                            v14 = *(uint64_u *)&local_88[8];
                            break;
                        }
                        v25 = v27;
                    }
                }
                v28 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v28 == 0) goto continue_144f159cc;
                v29 = *(uint32_u *)&local_78[4];
                if (v29 == (uint32_t)v2 * 1392 / 100) break;
                v30 = ctz32(v28);
                *(uint8_t *)(v22 + v30) = v19;
                *(uint32_u *)&local_78[4] = v29 + 1;
                v31 = (v21 << 4) | v30;
                v32 = (uint32_t)v2 << 4;
                if (v31 == v32) {
                    v33 = v31;
                } else {
                    v33 = v31;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)((v33 & 0xf) + ((uint64_t)(v33 >> 4) * 80 + v10)))) break;
                        v34 = v33 + 1;
                        if (v32 == v34) {
                            v33 = v32;
                            break;
                        }
                        v33 = v34;
                    }
                }
                *(uint32_u *)((uint64_t)(v33 >> 4) * 80 + v10 + ((uint64_t)(v33 & 0xf) << 2) + 16) = v15;
                goto continue_b17;
            continue_144f159cc:
                v21 = (v21 + 1) & v20;
            }
            __trap("bp");
        continue_b17:
            v13 = v13 + 1;
        } while (v13 != v14);
    }
    if (*(uint32_u *)&g_14928e604 != 0) {
        v35 = (struct s_144f15850_32 *)&g_14928e608;
        v36 = 0;
        do {
            sub_144f15db0(v35, local_78);
            v37 = v35->f0x0_32;
            v35->f0x9b8_8 = (uint8_t)sub_144f15d30(v37);
            v35->f0x9b9_8 = (uint8_t)sub_144f15d70(v37);
            v35->f0x9ba_8 = (uint8_t)sub_144f15cd0(v37);
            v35->f0x9bb_8 = (uint8_t)sub_144f15d00(v37);
            v36 = v36 + 1;
            v35 = (void *)v35 + 2496;
        } while (v36 < *(uint32_u *)&g_14928e604);
    }
    if ((uint32_t)v2 == 0) {
        return;
    }
    v38 = (uint32_t)v2;
    v39 = 0;
    do {
        v40 = v10 + v39;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v41 = v40 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
        }
        v42 = v40 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
            *(uint8_t *)v42 = 128;
        }
        v43 = v40 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
        }
        v44 = v40 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = v40 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = v40 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = v40 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = v40 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = v40 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = v40 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = v40 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v40 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v40 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = v40 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v40 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v39 = v39 + 80;
    } while ((v38 << 4) + (v38 << 6) != v39);
    return;
}

int8_t sub_144f15cd0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)a1 * 2496;
    v2 = *(uint32_u *)(g_14928ef9c + v1);
    return (*(uint32_u *)(g_14928efb4 + v1) >= v2) | ((int32_t)v2 < 1);
}

int8_t sub_144f15d00(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)a1 * 2496;
    v2 = *(uint32_u *)(g_14928ef98 + v1);
    return (*(uint32_u *)(g_14928efb8 + v1) >= v2) & ((int32_t)v2 > -1);
}

int8_t sub_144f15d30(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)a1 * 2496;
    if (*(uint32_u *)(g_14928ef94 + v1) == 0) {
        return *(uint32_u *)(g_14928efb4 + v1) != 0;
    }
    v2 = *(uint32_u *)(g_14928ef98 + v1);
    return (*(uint32_u *)(g_14928efb4 + v1) > v2) & ((int32_t)v2 > -1);
}

int8_t sub_144f15d70(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)a1 * 2496;
    if (*(uint32_u *)(g_14928ef94 + v1) == 0) {
        return *(uint32_u *)(g_14928efb4 + v1) != 0;
    }
    v2 = *(uint32_u *)(g_14928ef98 + v1);
    return (*(uint32_u *)(g_14928efb4 + v1) >= v2) & ((int32_t)v2 > -1);
}

void sub_144f15db0(struct s_144f15db0_0 *a1, struct s_144f15db0_1 *a2)
{
    uint64_t r13;
    uint64_t v1, v23;
    uint32_t v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v17, v18, v21, v22, v24, v25, v28, v29, v32,
        v33, v34, v35, v36, v37, v40, v41, v44, v45, v46, v47;
    uint8_t v5;
    void *v6, *v9, *v16, *v19, *v26, *v30, *v38, *v42;
    uint128_t v10, v20, v27, v31, v39, v43;

    a1->f0x9b0_64 = 0;
    *(uint128_u *)&a1->f0x9a0_32 = 0;
    if (a1->f0xc_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(a1->f0x10_64 + (v1 << 3));
        v3 = a2->f0x0_32;
        v4 = v2 & 0x3fffff;
        if (v4 == 0x3fffff) {
            if (v3 == 0) {
                a1->f0x9b0_32 = a1->f0x9b0_32 + 1;
                v5 = 1;
            } else {
                v6 = (void *)a2->f0x8_64;
                v7 = 0x1ffffff;
                for (;;) {
                    v8 = v7 & (v3 - 1);
                    v9 = v6 + (uint64_t)v8 * 80;
                    v10 = *(uint128_t *)v9;
                    v11 = movemask8x16(v_eq8x16(v10, u128(0x7f7f7f7f7f7f7f7f, 0x7f7f7f7f7f7f7f7f)));
                    if (v11 != 0) {
                        v12 = (uint16_t)v11;
                        do {
                            v13 = ctz32(v12);
                            if ((~*(uint32_u *)(v9 + ((uint64_t)v13 << 2) + 16) & 0x3fffff) != 0) goto continue_144f160b0;
                            if ((v13 | (v8 << 4)) == -1) {
                                a1->f0x9b0_32 = a1->f0x9b0_32 + 1;
                                v5 = 1;
                                goto L_b40;
                            }
                            a1->f0x9a4_32 = a1->f0x9a4_32 + 1;
                            v5 = 0;
                            goto L_b40;
                        continue_144f160b0:
                            v14 = (v12 - 1) & v12;
                            v12 = v14;
                        } while (v12 != 0);
                    }
                    if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                    v7 = v8 + 1;
                }
                a1->f0x9b0_32 = a1->f0x9b0_32 + 1;
                v5 = 1;
            }
        L_b40:
            if ((uint8_t)sub_144f16110(v2) == 0) goto continue_b4;
            a1->f0x9a0_32 = a1->f0x9a0_32 + 1;
            if (v5 != 0) {
                a1->f0x9ac_32 = a1->f0x9ac_32 + 1;
            } else {
                a1->f0x9a8_32 = a1->f0x9a8_32 + 1;
            }
            v15 = a1->f0x978_32;
            if (v15 == 0) goto continue_b4;
            v16 = (void *)a1->f0x980_64;
            v17 = 0x1ffffff;
            for (;;) {
                v18 = v17 & (v15 - 1);
                v19 = v16 + (uint64_t)v18 * 80;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, u128(0x7f7f7f7f7f7f7f7f, 0x7f7f7f7f7f7f7f7f)));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    for (;;) {
                        v23 = ctz32(v22);
                        if ((~*(uint32_u *)(v19 + (v23 << 2) + 16) & 0x3fffff) == 0) {
                            v24 = v18;
                            goto break_b29;
                        }
                        v25 = (v22 - 1) & v22;
                        if (v25 == 0) break;
                        v22 = v25;
                    }
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) goto continue_b4;
                v17 = v18 + 1;
            }
        } else {
            if (v3 == 0) {
                a1->f0x9b0_32 = a1->f0x9b0_32 + 1;
                r13 = (r13 & 0xffffffffffffff00) | 1;
            } else {
                v26 = (void *)a2->f0x8_64;
                v27 = (uint8_t)v2 & 0x7f;
                v28 = v4 >> 7;
                for (;;) {
                    v29 = v28 & (v3 - 1);
                    v30 = v26 + (uint64_t)v29 * 80;
                    v31 = *(uint128_t *)v30;
                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v32 != 0) {
                        v33 = (uint16_t)v32;
                        do {
                            v34 = ctz32(v33);
                            v35 = *(uint32_u *)(v30 + ((uint64_t)v34 << 2) + 16) & 0x3fffff;
                            if (v35 == 0x3fffff || v4 != v35) goto continue_144f15f33;
                            if ((v34 | (v29 << 4)) == -1) {
                                a1->f0x9b0_32 = a1->f0x9b0_32 + 1;
                                r13 = (r13 & 0xffffffffffffff00) | 1;
                                goto L_b14;
                            }
                            a1->f0x9a4_32 = a1->f0x9a4_32 + 1;
                            r13 = 0;
                            goto L_b14;
                        continue_144f15f33:
                            v36 = (v33 - 1) & v33;
                            v33 = v36;
                        } while (v33 != 0);
                    }
                    if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                    v28 = v29 + 1;
                }
                a1->f0x9b0_32 = a1->f0x9b0_32 + 1;
                r13 = (r13 & 0xffffffffffffff00) | 1;
            }
        L_b14:
            if ((uint8_t)sub_144f16110(v2) == 0) goto continue_b4;
            a1->f0x9a0_32 = a1->f0x9a0_32 + 1;
            if ((uint8_t)r13 != 0) {
                a1->f0x9ac_32 = a1->f0x9ac_32 + 1;
            } else {
                a1->f0x9a8_32 = a1->f0x9a8_32 + 1;
            }
            v37 = a1->f0x978_32;
            if (v37 == 0) goto continue_b4;
            v38 = (void *)a1->f0x980_64;
            v39 = (uint8_t)v2 & 0x7f;
            v40 = v4 >> 7;
            for (;;) {
                v41 = v40 & (v37 - 1);
                v42 = v38 + (uint64_t)v41 * 80;
                v43 = *(uint128_t *)v42;
                v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v44 != 0) {
                    v45 = (uint16_t)v44;
                    for (;;) {
                        v23 = ctz32(v45);
                        v46 = *(uint32_u *)(v42 + (v23 << 2) + 16) & 0x3fffff;
                        if (v46 != 0x3fffff && v4 == v46) {
                            v24 = v41;
                            goto break_b29;
                        }
                        v47 = (v45 - 1) & v45;
                        if (v47 == 0) break;
                        v45 = v47;
                    }
                }
                if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) goto continue_b4;
                v40 = v41 + 1;
            }
        }
    break_b29:
        if (((uint32_t)v23 | (v24 << 4)) != -1) {
            a1->f0x9b4_32 = a1->f0x9b4_32 + 1;
        }
    continue_b4:
        v1 = v1 + 1;
    } while (v1 < a1->f0xc_32);
    return;
}
