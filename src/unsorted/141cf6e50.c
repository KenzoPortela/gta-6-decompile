#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cf6e50.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145ec0ac0.h"

void sub_141cf6e50(struct s_141cf6e50_0 *a1, struct s_141cf6e50_1 *a2, uint32_t a3, struct s_141cf6e50_3 *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v23, v26, v28, v29;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v21, *v42;
    uint64_t v3, v22, v24, v25, v27, v30, v31, v32, v33, v34, v40, v41, v43;
    uint16_t v20, v36, v37, v38, v39;
    uint8_t v35;
    uint32_t local_84;
    uint8_t local_80[17];

    local_84 = a3;
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 464;
            if ((uint64_t)v1 * 464 == v3) break;
        }
    }
    a1->f0x4_32 = 0;
    v20 = a2->f0x38_16;
    if (v20 != 0) {
        v21 = (void *)(a2->f0x30_64 + 20);
        v22 = (uint64_t)((uint32_t)v20 << 3) * 3;
        do {
            sub_145ec0ac0(a1, local_80, v21);
            v23 = *(uint32_u *)&local_80[12];
            v24 = v23 & 0xf;
            v25 = (uint64_t)(v23 >> 4) * 464 + *(uint64_u *)local_80 + (v24 * 9 + v24 * 18 + v24);
            *(uint64_u *)(v25 + 20) = *(uint64_u *)(v21 - 20);
            *(uint32_u *)(v25 + 28) = *(uint32_u *)(v21 - 12);
            *(uint64_u *)(v25 + 32) = *(uint64_u *)(v21 - 8);
            *(uint32_u *)(v25 + 40) = *(uint32_u *)v21;
            v21 = v21 + 24;
            v22 = v22 - 24;
        } while (v22 != 0);
    } else {
        v26 = a5;
        v27 = *(uint128_t *)a4;
        v28 = a4->f0x8_32;
        sub_141cf7260(a1, local_80, &local_84);
        v29 = *(uint32_u *)&local_80[12];
        v30 = v29 & 0xf;
        v31 = v29 >> 4;
        if (*(uint8_t *)&local_80[16] == 0) {
            v32 = *(uint64_u *)local_80;
        } else {
            v32 = *(uint64_u *)local_80;
            v33 = v31 * 464 + v32 + (v30 * 9 + v30 * 18 + v30);
            *(uint32_u *)(v33 + 16) = a3;
            *(uint32_u *)(v33 + 36) = 0;
        }
        v34 = v31 * 464 + v32 + (v30 * 9 + v30 * 18 + v30);
        *(uint64_u *)(v34 + 20) = v27;
        *(uint32_u *)(v34 + 28) = v28;
        *(uint32_u *)(v34 + 32) = v26;
        *(uint32_u *)(v34 + 36) = 0;
        *(uint32_u *)(v34 + 40) = a3;
    }
    v35 = a6;
    a1->f0x10_64 = a2->f0x0_64;
    a1->f0x18_64 = a2->f0x8_64;
    a1->f0x20_32 = a2->f0x10_32;
    if ((void *)&a1->f0x28_64 != &a2->f0x20_64) {
        v36 = a1->f0x30_16;
        v37 = a2->f0x28_16;
        if (v36 == v37 || a1->f0x32_16 == 0) {
            v38 = v36;
            v39 = v37;
        } else {
            v40 = a1->f0x28_64;
            if (v40 == 0) {
                v38 = v36;
                v39 = v37;
            } else {
                sub_144d9c130(v40);
                v38 = a1->f0x30_16;
                v39 = a2->f0x28_16;
            }
        }
        if (v38 == v39) {
            v41 = a1->f0x28_64;
        } else {
            a1->f0x30_16 = v39;
            a1->f0x32_16 = v39;
            if (v39 == 0) {
                a1->f0x28_64 = 0;
                goto L_b14;
            }
            v41 = sub_144d9c140(4, (uint32_t)v39 << 2);
            a1->f0x28_64 = v41;
            v39 = a1->f0x30_16;
        }
        if (v39 != 0) {
            v42 = (void *)a2->f0x20_64;
            v43 = 0;
            do {
                *(uint32_u *)(v41 + v43) = *(uint32_u *)(v42 + v43);
                v43 = v43 + 4;
            } while ((uint32_t)v39 << 2 != v43);
        }
    }
L_b14:
    a1->f0x38_32 = a3;
    a1->f0x3c_32 = a3;
    a1->f0x40_16 = 1;
    a1->f0x42_8 = v35;
    a1->f0x43_8 = a2->f0x14_8;
    a1->f0x44_8 = a2->f0x16_8;
    a1->f0x45_8 = a2->f0x17_8;
    a1->f0x48_32 = a2->f0x18_32;
    return;
}

void sub_141cf7260(struct s_141cf7260_0 *a1, struct s_141cf7260_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v31, v45, v46, v47, v48, v50, v54;
    void *v2, *v12, *v27, *v41, *v43, *v49, *v52, *v56;
    uint8_t v10;
    uint128_t v13, v53;
    uint64_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v51, v55;
    uint8_t local_68[16];

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v6;
            for (;;) {
                v12 = v2 + (uint64_t)v11 * 464;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + ((uint64_t)v16 * 9 + (uint64_t)v16 * 18 + v16) + 16) == v5) {
                            v17 = v1 << 4;
                            v18 = v16 | (v11 << 4);
                            if (v18 != v17) {
                                v19 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v19 >> 4) * 464 + (v19 & 0xf)))) {
                                        v20 = v19;
                                        goto L_b22;
                                    }
                                    v21 = v19 + 1;
                                    v19 = v21;
                                } while (v17 != v19);
                                v20 = v17;
                            } else {
                                v20 = v17;
                            }
                        L_b22:
                            a2->f0x8_32 = v17;
                            a2->f0xc_32 = v20;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return;
                        }
                        v22 = (v15 - 1) & v15;
                        if (v22 == 0) break;
                        v15 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v12 + v25) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 464 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v31 = v3 << 1;
        *(ptr_u *)&local_68[8] = a3;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 464;
        sub_144fc9930(local_68, 0);
        v39 = sub_144d9c140(16, v38);
        sub_144fd9d80(*(uint64_u *)local_68);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 464;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = v2;
            for (;;) {
                v42 = 0;
                do {
                    v43 = v41 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b37;
                    v44 = (uint64_t)v41 + 16 + (v42 * 9 + v42 * 18 + v42);
                    v45 = *(uint32_u *)v44;
                    v46 = a1->f0x0_32 - 1;
                    v47 = ((v45 >> 16) ^ v45) * 0x85ebca6b;
                    v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
                    v49 = (void *)a1->f0x8_64;
                    v50 = (v48 >> 16) ^ v48;
                    v51 = (v50 >> 7) & v46;
                    for (;;) {
                        v52 = v49 + v51 * 464;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v46;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v50 & 0x7f;
                    v56 = v52 + (v55 * 9 + v55 * 18 + v55);
                    *(uint32_u *)(v56 + 16) = *(uint32_u *)v44;
                    *(uint64_u *)(v56 + 20) = *(uint64_u *)(v44 + 4);
                    *(uint32_u *)(v56 + 28) = *(uint32_u *)(v44 + 12);
                    *(uint64_u *)(v56 + 32) = *(uint64_u *)(v44 + 16);
                    *(uint32_u *)(v56 + 40) = *(uint32_u *)(v44 + 24);
                    *(uint8_t *)v43 = 128;
                continue_b37:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = v41 + 464;
                if ((uint64_t)v41 == (uint64_t)v4 * 464 + (uint64_t)v2) break;
            }
        }
        sub_144fc9930(local_68, 0);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        sub_144fd9d80(*(uint64_u *)local_68);
        a3 = *(ptr_u *)&local_68[8];
    }
    return;
}
