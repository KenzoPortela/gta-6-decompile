#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dd4a00.h"
#include "unsorted/140005970.h"
#include "unsorted/140013e60.h"
#include "unsorted/140013e80.h"
#include "unsorted/140014250.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1403dd5e0.h"
#include "unsorted/14061bec0.h"
#include "unsorted/142779fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f7c510.h"
#include "unsorted/145104ea0.h"
#include "unsorted/145449550.h"
#include "unsorted/145647140.h"

void sub_144dd4a00(struct s_144dd4a00_0 *a1)
{
    uint64_t v1, v4, v5, v7, v8, v9, v11;
    struct s_144dd4a00_32 *v2;
    uint32_t v3, v6;
    void *v10;
    uint8_t local_16be8[32];
    uint8_t local_16bc8[48];
    uint8_t local_16b98[16];
    uint8_t local_16b88[512];
    uint8_t local_16988[8];
    uint8_t local_16980[120];
    uint8_t local_16908[92376];

    __chkstk();
    v1 = a1->f0x8_64;
    v2 = (struct s_144dd4a00_32 *)sub_144f7c720(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0xf0_8) == 0) {
        return;
    }
    *(uint128_t *)local_16bc8 = 0;
    *(uint32_u *)&local_16bc8[16] = 0;
    *(uint128_u *)&local_16bc8[24] = 0;
    *(uint64_u *)&local_16bc8[40] = 0;
    sub_1403dd990(local_16bc8, v2, v1 & 0xfffffffffffffff0, 0);
    *(ptr_u *)&local_16b98[8] = local_16b88;
    *(uint64_u *)local_16b98 = 64;
    sub_145449550(a1, local_16b98);
    if (*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 48) == 2) {
        a1->f0x2b1_8 = a1->f0x2b1_8 & 0xfe;
        sub_144dd4bc0(a1);
        sub_140013e60(a1);
    }
    *(uint64_u *)local_16988 = 123;
    sub_140013e80(a1, local_16988);
    sub_140014250(a1, local_16bc8, local_16b98, local_16988);
    v3 = *(uint32_u *)&local_16988[4];
    if (v3 != 0) {
        v4 = (uint64_t)local_16980;
        v5 = (uint64_t)local_16908;
        do {
            v6 = *(uint32_u *)(v4 + 28);
            if (v6 == 0) goto continue_b9;
            v7 = v5;
            v8 = (uint64_t)v6 * 120;
            do {
                *(uint32_u *)(v7 - 12) = 0;
                v9 = v7 - 8;
                v10 = *(ptr_u *)v9;
                if (v7 != (uint64_t)v10 && v10 != NULL) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v7 - 16) = 3;
                *(uint64_u *)v9 = 0;
                v7 = v7 + 120;
                v8 = v8 - 120;
            } while (v8 != 0);
        continue_b9:
            *(uint64_u *)(v4 + 24) = 6;
            v4 = v4 + 752;
            v5 = v5 + 752;
        } while (v4 != (uint64_t)local_16be8 + (uint64_t)v3 * 752 + 616);
    }
    *(uint32_u *)&local_16b98[4] = 0;
    v11 = *(uint64_u *)&local_16b98[8];
    if ((uint64_t)local_16b88 != v11 && v11 != 0) {
        sub_144d9c130(v11);
    }
    return;
}

void sub_144dd4bc0(struct s_144dd4bc0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v12;
    bool v7;
    uint64_t v8, v10, v13;
    struct s_144dd4bc0_32 *v9;
    void *v11, *v14;

    if (a1->f0x1cc_32 == a1->f0x1d0_32) {
        return;
    }
    do {
        v1 = a1->f0x1c8_32;
        v2 = v1 - 1;
        do {
            v3 = a1->f0x1cc_32;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(a1->f0x1d8_64 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) continue;
            v6 = a1->f0x1cc_32;
            v7 = v3 == v6;
            a1->f0x1cc_32 = v7 ? v4 : v6;
            if (v3 != v6) continue;
            v8 = (uint32_t)(v7 ? (uint64_t)v3 : (uint64_t)v6) & v2;
            v9 = *(ptr_u *)(a1->f0x1e0_64 + (v8 << 3));
            *(uint32_u *)(a1->f0x1d8_64 + (v8 << 2)) = v3 + v1;
            sub_144dd4ec0((void *)a1 + 360, v9);
            v10 = v9->f0x18_64;
            v9->f0x14_32 = 0;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v9->f0x10_32 = 0;
            v9->f0x18_64 = 0;
            v11 = (void *)v9->f0x8_64;
            v12 = v9->f0x0_32;
            if (v12 != 0) {
                v13 = 0;
                do {
                    v14 = v11 + v13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + 1))) {
                        *(uint8_t *)(v14 + 1) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + 2))) {
                        *(uint8_t *)(v14 + 2) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + 3))) {
                        *(uint8_t *)(v14 + 3) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + 4))) {
                        *(uint8_t *)(v14 + 4) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + 5))) {
                        *(uint8_t *)(v14 + 5) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + 6))) {
                        *(uint8_t *)(v14 + 6) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + 7))) {
                        *(uint8_t *)(v14 + 7) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + 8))) {
                        *(uint8_t *)(v14 + 8) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + 9))) {
                        *(uint8_t *)(v14 + 9) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + 10))) {
                        *(uint8_t *)(v14 + 10) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + 11))) {
                        *(uint8_t *)(v14 + 11) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + 12))) {
                        *(uint8_t *)(v14 + 12) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + 13))) {
                        *(uint8_t *)(v14 + 13) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + 14))) {
                        *(uint8_t *)(v14 + 14) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + 15))) {
                        *(uint8_t *)(v14 + 15) = 128;
                    }
                    v13 = v13 + 400;
                } while ((uint64_t)v12 * 400 != v13);
                v11 = (void *)v9->f0x8_64;
            }
            v9->f0x4_32 = 0;
            if (v11 != NULL) {
                sub_144d9c130(v11);
            }
            sub_144d9c130(v9);
            break;
        } while (v4 <= v5);
    } while (a1->f0x1cc_32 != a1->f0x1d0_32);
    return;
}

void sub_144dd4ec0(struct s_144dd4ec0_0 *a1, struct s_144dd4ec0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v9, v14, v15, v17, v20, v21, v22, v23, v24, v25, v26, v27, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v44;
    void *v3, *v11, *v18, *v40, *v42, *v43;
    uint64_t v7, v10, v12, v13, v28, v29, v39, v41, v45;
    struct s_144dd4ec0_32 *v8;
    uint8_t v16;
    uint128_t v19;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x0_32 * 1392 / 100 < v1) {
        sub_144dd5250(a1, v1);
    }
    v2 = a2->f0x0_32;
    v3 = (void *)a2->f0x8_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v7 == (uint64_t)(v2 & 0xfffffff) * 400) {
        return;
    }
    v8 = v3 + (v7 + 16);
    do {
        for (;;) {
            v9 = a1->f0x0_32;
            if (v9 != 0) {
                v10 = v8->f0x0_64;
                v11 = (void *)a1->f0x8_64;
                v12 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
                v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
                v14 = (v13 >> 33) ^ v13;
                v15 = v9 - 1;
                v16 = (uint8_t)v14 & 0x7f;
                v17 = (v14 >> 7) & v15;
                for (;;) {
                    v18 = v11 + (uint64_t)v17 * 400;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        for (;;) {
                            v22 = ctz32(v21);
                            if (*(uint64_u *)(v18 + 16 + (uint64_t)v22 * 24) == v10) {
                                v23 = v9 << 4;
                                v24 = v22 | (v17 << 4);
                                if (v24 == v23) {
                                    v25 = v23;
                                } else {
                                    v26 = v24;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) {
                                            v25 = v26;
                                            goto L_b33;
                                        }
                                        v27 = v26 + 1;
                                        v26 = v27;
                                    } while (v23 != v26);
                                    v25 = v23;
                                }
                            L_b33:
                                v28 = v25 >> 4;
                                v29 = v25 & 0xf;
                                goto break_b23;
                            }
                            v30 = (v21 - 1) & v21;
                            if (v30 == 0) break;
                            v21 = v30;
                        }
                    }
                    v31 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    if (v31 != 0) break;
                    v17 = (v17 + 1) & v15;
                }
                v32 = a1->f0x4_32;
                if (v32 == v9 * 1392 / 100) {
                    v33 = v32;
                    goto continue_b37;
                }
                v34 = ctz32(v31);
                *(uint8_t *)(v18 + v34) = v16;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v35 = (v17 << 4) | v34;
                v11 = (void *)a1->f0x8_64;
                v36 = a1->f0x0_32 << 4;
                if (v35 == v36) {
                    v37 = v35;
                } else {
                    v37 = v35;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v37 >> 4) * 400 + (v37 & 0xf)))) break;
                        v38 = v37 + 1;
                        if (v36 == v38) {
                            v37 = v36;
                            break;
                        }
                        v37 = v38;
                    }
                }
                v29 = v37 & 0xf;
                v28 = v37 >> 4;
                v39 = v28 * 400 + (uint64_t)v11 + v29 * 24;
                *(uint64_u *)(v39 + 16) = v8->f0x0_64;
                sub_145105bb0(v39 + 24);
                v40 = (void *)(v39 + 28);
                *(uint8_t *)v40 = *(uint8_t *)v40 & 0xf0;
                break;
            }
            v33 = 0;
        continue_b37:
            sub_144dd5250(a1, v33 << 1);
        }
    break_b23:
        v41 = v28 * 400 + (uint64_t)v11 + v29 * 24;
        v42 = (void *)(v41 + 24);
        sub_145105bb0(v42);
        v43 = (void *)(v41 + 28);
        *(uint32_u *)v43 = (*(uint32_u *)v43 & 0xfffffff0) | (v8->f0xc_32 & 0xf);
        sub_145105bc0(v42, (void *)v8 + 8);
        if (v5 == v4) {
            v44 = v4;
            goto continue_b28;
        }
        v44 = v5 + 1;
        for (;;) {
            if (v44 >= v4) {
                if (v44 == v4) {
                    v44 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf)))) break;
            v44 = v44 + 1;
        }
    continue_b28:
        v45 = (uint64_t)(v44 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v44 & 0xf) * 24;
        v8 = (struct s_144dd4ec0_32 *)(v45 + 16);
        v5 = v44;
    } while (v45 != (uint64_t)(a2->f0x0_32 & 0xfffffff) * 400 + a2->f0x8_64);
    return;
}

void sub_144dd5250(struct s_144dd5250_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v16, *v24, *v31, *v32, *v33;
    uint32_t v2, v21, v22, v26, v28, v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v17, v18, v19, v20, v23, v30;
    uint128_t v25, v27;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 400;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 400;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v13 = v1;
    do {
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b9;
            v16 = (void *)a1->f0x8_64;
            v17 = (uint64_t)v13 + 16 + v14 * 24;
            v18 = *(uint64_u *)v17;
            v19 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
            v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v21 = (v20 >> 33) ^ v20;
            v22 = a1->f0x0_32 - 1;
            v23 = (v21 >> 7) & v22;
            v24 = v16 + v23 * 400;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
            if (v26 == 0) {
                for (;;) {
                    v23 = ((uint32_t)v23 + 1) & v22;
                    v24 = v16 + v23 * 400;
                    v27 = *(uint128_t *)v24;
                    v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    if (v28 != 0) {
                        v29 = v28;
                        break;
                    }
                }
            } else {
                v29 = v26;
            }
            v30 = ctz32(v29);
            *(uint8_t *)(v24 + v30) = (uint8_t)v21 & 0x7f;
            v31 = v24 + v30 * 24;
            v32 = v31 + 24;
            *(uint64_u *)(v31 + 16) = *(uint64_u *)v17;
            sub_145105bb0(v32);
            v33 = v31 + 28;
            *(uint32_u *)v33 = (*(uint32_u *)v33 & 0xfffffff0) | (*(uint32_u *)(v17 + 12) & 0xf);
            sub_145105bc0(v32, v17 + 8);
            *(uint8_t *)v15 = 128;
        continue_b9:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = v13 + 400;
    } while ((uint64_t)v13 != (uint64_t)v2 * 400 + (uint64_t)v1);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
