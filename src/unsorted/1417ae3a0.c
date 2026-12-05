#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417ae3a0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14165e6a0.h"
#include "unsorted/1417873f0.h"
#include "unsorted/145b1f130.h"

void sub_1417ae3a0(struct s_1417ae3a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    uint32_t v2, v5, v7;
    void *v3;
    struct s_1417ae3a0_32 *v6;

    if (a1->f0x4_32 != 0) {
        v1 = 0;
        do {
            sub_1417ae440(*(uint64_u *)(a1->f0x8_64 + (v1 << 3)), a1->f0x18_32, (uint8_t)a2);
            v1 = v1 + 1;
        } while (v1 < a1->f0x4_32);
    }
    v2 = *(uint32_u *)&g_147efe954;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_147efe958;
    v4 = 0;
    v5 = v2;
    do {
        v6 = *(ptr_u *)(v3 + (v4 << 3));
        if (v6->f0xc_32 != 0) goto continue_b6;
        v7 = v6->f0x8_32;
        if (v7 != 0) {
            if (v7 != *(uint32_u *)(a1->f0x10_64 + 72)) goto continue_b6;
        }
        VCALL(v6, 1)(v6, a1->f0x18_32, a2);
        v5 = *(uint32_u *)&g_147efe954;
        v3 = *(ptr_u *)&g_147efe958;
    continue_b6:
        v4 = v4 + 1;
    } while (v4 < v5);
    return;
}

int32_t sub_1417ae440(struct s_1417ae440_0 *a1, uint32_t a2, uint8_t a3)
{
    uint16_t v1, v4;
    struct s_1417ae440_0 *v2;
    uint8_t v3, v9, v10, v12;
    uint64_t v5, v6, v8;
    void *v7;
    uint32_t v11;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        v2 = a1;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = 0;
        v3 = 0;
        v6 = 0;
        v4 = v1;
        do {
            v7 = (void *)(a1->f0x0_64 + v5);
            v8 = sub_14165e6d0(v7);
            if (*(uint32_u *)v7 != a2) {
                v2 = (struct s_1417ae440_0 *)__clobbered_rcx;
                goto continue_b5;
            }
            v9 = *(uint32_u *)(v7 + 4) == 1;
            if (((uint8_t)v8 & v9) != 0) {
                v8 = (v8 & 0xffffffffffffff00) | 1;
                v2 = (struct s_1417ae440_0 *)((__clobbered_rcx & 0xffffffffffffff00) | v9);
            } else {
                v8 = sub_14165e6a0(v7, (*(uint8_t *)(v7 + 10) ^ a3) & 1);
                v4 = a1->f0x8_16;
                v2 = (struct s_1417ae440_0 *)__clobbered_rcx;
            }
        continue_b5:
            v3 = v3 + (uint8_t)v8;
            v6 = v6 + 1;
            v5 = v5 + 12;
        } while (v6 < v4);
    }
    v10 = a1->f0x18_8;
    v11 = (v10 & 2) == 0 ? (uint32_t)(v3 == (uint8_t)v4) : (uint32_t)(v3 != 0);
    v12 = v10 & 1;
    a1->f0x18_8 = (v10 & 0xfe) | (uint8_t)v11;
    if ((uint8_t)v11 == v12) {
        return ((uint64_t)(uint32_t)(((uint64_t)v2 & 0xffffffffffffff00) | v10) & 0xffffffffffffff00) | v12;
    }
    return sub_1417ae520(a1, v11);
}

int32_t sub_1417ae520(struct s_1417ae520_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v9, v10, v11, v15, v16, v19, v20, v21, v22, v25, v26, v29, v30, v31, v32, v33, v34,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    void *v2, *v14, *v17, *v24, *v27;
    uint64_t v3, v4, v7, v8, v23, v35;
    struct s_1417ae520_32 *v5;
    uint8_t v12;
    uint128_t v13, v18, v28;

    if (*(uint8_t *)&g_147eff159 == 0) {
        v1 = *(uint32_u *)&g_147efe954;
        if (v1 == 0) {
            return (uint64_t)v1;
        }
        v2 = *(ptr_u *)&g_147efe958;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(v2 + (v3 << 3));
            if (v5->f0xc_32 != 1) goto continue_b20;
            v6 = v5->f0x8_32;
            if (v6 == 0 || v6 == a1->f0x14_32) {
                VCALL(v5, 1)(v5, a1->f0x10_32, a2);
                v4 = *(uint32_u *)&g_147efe954;
                v2 = *(ptr_u *)&g_147efe958;
            }
        continue_b20:
            v3 = v3 + 1;
        } while (v3 < (uint32_t)v4);
    } else {
        v7 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
        v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
        v9 = *(uint32_u *)&g_147efeaa0;
        v10 = (v8 >> 33) ^ v8;
        v11 = v10 >> 7;
        v12 = (uint8_t)v10 & 0x7f;
        if (v9 == 0) {
            v13 = v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        } else {
            v14 = *(ptr_u *)&g_147efeaa8;
            v13 = v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v15 = v11;
            for (;;) {
                v16 = v15 & (v9 - 1);
                v17 = v14 + (uint64_t)v16 * 272;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v13));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    for (;;) {
                        v21 = ctz32(v20);
                        if (*(uint64_u *)(v17 + (v21 << 4) + 16) == (uint64_t)a1) {
                            if ((v21 | (v16 << 4)) == -1) goto break_b5;
                            return (uint64_t)v9;
                        }
                        v22 = (v20 - 1) & v20;
                        if (v22 == 0) break;
                        v20 = v22;
                    }
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
        }
    break_b5:
        v23 = v9;
        for (;;) {
            if ((uint32_t)v23 != 0) {
                v24 = *(ptr_u *)&g_147efeaa8;
                v25 = v23 - 1;
                v26 = v11 & v25;
                for (;;) {
                    v27 = v24 + (uint64_t)v26 * 272;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_eq8x16(v28, v13));
                    if (v29 != 0) {
                        v30 = (uint16_t)v29;
                        for (;;) {
                            v31 = ctz32(v30);
                            if (*(uint64_u *)(v27 + (v31 << 4) + 16) == (uint64_t)a1) {
                                v32 = (uint32_t)v23 << 4;
                                v33 = v31 | (v26 << 4);
                                if (v33 == v32) {
                                    v34 = v32;
                                    v35 = v34 >> 4;
                                    v36 = v34 & 0xf;
                                    v4 = v36 << 4;
                                    *(uint8_t *)(v24 + v35 * 272 + v4 + 24) = (uint8_t)a2 ^ 1;
                                    return v4;
                                }
                                v37 = v33;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v37 >> 4) * 272 + (v37 & 0xf)))) {
                                        v34 = v37;
                                        v35 = v34 >> 4;
                                        v36 = v34 & 0xf;
                                        v4 = v36 << 4;
                                        *(uint8_t *)(v24 + v35 * 272 + v4 + 24) = (uint8_t)a2 ^ 1;
                                        return v4;
                                    }
                                    v38 = v37 + 1;
                                    v37 = v38;
                                } while (v32 != v37);
                                v34 = v32;
                                v35 = v34 >> 4;
                                v36 = v34 & 0xf;
                                v4 = v36 << 4;
                                *(uint8_t *)(v24 + v35 * 272 + v4 + 24) = (uint8_t)a2 ^ 1;
                                return v4;
                            }
                            v39 = (v30 - 1) & v30;
                            if (v39 == 0) break;
                            v30 = v39;
                        }
                    }
                    v40 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                    if (v40 != 0) break;
                    v26 = (v26 + 1) & v25;
                }
                v41 = *(uint32_u *)&g_147efeaa4;
                if (v41 == (uint32_t)v23 * 1392 / 100) {
                    v42 = v41;
                    goto continue_b32;
                }
                v43 = ctz32(v40);
                *(uint8_t *)(v27 + v43) = v12;
                *(uint32_u *)&g_147efeaa4 = *(uint32_u *)&g_147efeaa4 + 1;
                v44 = (v26 << 4) | v43;
                v24 = *(ptr_u *)&g_147efeaa8;
                v45 = *(uint32_u *)&g_147efeaa0 << 4;
                if (v44 == v45) {
                    v46 = v44;
                } else {
                    v46 = v44;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v46 >> 4) * 272 + (v46 & 0xf)))) break;
                        v47 = v46 + 1;
                        if (v45 == v47) {
                            v46 = v45;
                            break;
                        }
                        v46 = v47;
                    }
                }
                v48 = v46 & 0xf;
                v35 = v46 >> 4;
                *(ptr_u *)(v24 + v35 * 272 + (v48 << 4) + 16) = a1;
                v36 = v48;
                break;
            }
            v42 = 0;
        continue_b32:
            sub_145b1f500(v42 << 1);
            v23 = *(uint32_u *)&g_147efeaa0;
        }
        v4 = v36 << 4;
        *(uint8_t *)(v24 + v35 * 272 + v4 + 24) = (uint8_t)a2 ^ 1;
    }
    return v4;
}
