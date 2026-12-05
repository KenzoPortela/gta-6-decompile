#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145421420.h"
#include "unsorted/140006170.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140936a60.h"
#include "unsorted/140aca500.h"
#include "unsorted/142a58930.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/14537b700.h"
#include "unsorted/1454223e0.h"

void sub_145421420(struct s_145421420_0 *a1)
{
    uint64_t r12;
    struct s_145421420_32 *v1;
    struct s_145421420_33 *v2;
    struct s_145421420_34 *v3;
    uint128_t v4, v7, v33, v34;
    float v5, v6, v15;
    uint32_t v8, v9, v13, v23, v27, v28, v31, v44;
    int32_t v10, v22, v32, v37, v39, v42;
    struct s_145421420_35 *v11, *v29;
    void *v12, *v19, *v25, *v26, *v35, *v36, *v43, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54,
        *v55, *v56, *v57, *v58, *v59, *v60, *v61;
    uint64_t v14, v16, v20, v21, v24, v38, v40, v45;
    struct s_145421420_36 *v17;
    uint16_t v18;
    uint8_t v30;
    struct s_142a5c2c0_0 *v41;
    uint8_t local_148[64];
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;

    if (a1->f0x751_8 != 1) {
        return;
    }
    v1 = (struct s_145421420_32 *)a1->f0x758_64;
    v2 = (struct s_145421420_33 *)v1->f0x199c0_64;
    a1->f0x33bc_32 = 0;
    v3 = (struct s_145421420_34 *)v2->f0x20_64;
    v4 = *(uint128_t *)((void *)v3 + 64);
    v5 = v3->f0x44_f32;
    v6 = v3->f0x8_f32;
    v7 = insert128(v4, as_u32(as_f32((uint32_t)v4) + v3->f0x4_f32), 0, 32);
    local_d8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v7, (uint128_t)as_u32(v6 + v5), 0, 4, 2, 3), 0xc2c80000, 0, 1, 4, 3), v7, 0, 1, 2, 4);
    local_e8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v4, (uint128_t)as_u32(f32_fma(v6, v1->f0x199d4_f32, v5)), 0, 4, 2, 3), 0x42c80000, 0, 1, 4, 3), v4, 0, 1, 2, 4);
    *(uint128_t *)local_108 = 0;
    v8 = a1->f0x338c_32;
    if (a1->f0x33c3_8 != 1 || v8 == 0) {
        v9 = v8;
    } else {
        sub_145421e40(a1, local_108, &local_d8, &local_e8);
        v9 = a1->f0x338c_32;
    }
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = (struct s_145421420_35 *)a1->f0x3390_64;
        v12 = (void *)a1 + 0x3230;
        v13 = *(uint32_u *)&local_108[4];
        *(ptr_u *)&local_108[24] = (void *)v11 + (uint64_t)v9 * 72;
        v14 = 0;
        v10 = 0;
        do {
            v15 = a1->f0x73c_f32;
            v16 = v14 * 40 + *(uint64_u *)(a1->f0x758_64 + 0x19b58);
            v17 = *(ptr_u *)v11->f0x8_64;
            if (v15 >= v17->f0x0_f32) {
                if (v17->f0xc_f32 >= v15) {
                    r12 = (r12 & 0xffffffffffffff00) | 1;
                    goto L_b8;
                }
            }
            v18 = *(uint16_u *)(v16 + 32);
            if (v18 == 0) {
                r12 = 0;
            } else {
                v19 = *(ptr_u *)(v16 + 24);
                v20 = 0;
                r12 = 0;
                do {
                    v21 = v20 + 32;
                    r12 = (r12 & 0xffffffffffffff00) | ((uint8_t)r12 | (*(float_u *)(v19 + v20 + 4) > 0.0f));
                    v20 = v21;
                } while ((uint32_t)v18 << 5 != v20);
            }
        L_b8:
            v22 = a1->f0x32b0_32;
            if (v22 < 1) {
                v23 = 0xffffffff;
            } else {
                v24 = (int64_t)v22 << 3;
                v25 = v12 + v24;
                v26 = v12;
                while (*(uint64_u *)v26 != (uint64_t)v11) {
                    if (v24 == 8) {
                        v26 = v25;
                        break;
                    }
                    v26 = v26 + 8;
                    v24 = v24 - 8;
                }
                if (v26 == v25) {
                    v23 = 0xffffffff;
                } else {
                    v23 = (uint32_t)(((uint64_t)v26 - (uint64_t)v12) >> 3);
                }
            }
            if (((a1->f0x33c2_8 | (uint8_t)r12) & 1) == 0) {
                v27 = v11->f0x24_32;
                v28 = a1->f0x338c_32;
                v29 = (struct s_145421420_35 *)a1->f0x3390_64;
                v30 = v17->f0x10_8;
                *(uint32_u *)&local_148[60] = v27;
                if ((uint8_t)sub_142a5cdd0(v28, v29, v23, v30, v27, v15) == 0) {
                    if ((uint8_t)sub_140006170(*(uint32_u *)&local_148[60]) == 0) goto continue_b23;
                    sub_142a5ce60(v11);
                    goto continue_b23;
                }
            }
            if (((uint8_t)r12 & 1) != 0) {
                a1->f0x33bc_32 = a1->f0x33bc_32 + v13;
            }
            if (a1->f0x33c3_8 == 1 && a1->f0x33c0_8 == 0) {
                sub_145421940(v11, local_108);
            }
            v31 = v10 + 1;
            *(ptr_u *)(local_148 + ((int64_t)v10 << 3) + 128) = v11;
            if (v23 == -1) {
                v10 = v31;
            } else {
                v32 = a1->f0x32b0_32;
                a1->f0x32b0_32 = v32 - 1;
                *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)v23 << 3) + 0x3230) = *(uint64_u *)((void *)a1 + ((int64_t)v32 << 3) + 0x3228);
                v10 = v31;
            }
        continue_b23:
            v11 = (void *)v11 + 72;
            v14 = v14 + 1;
        } while ((uint64_t)v11 != *(uint64_u *)&local_108[24]);
    }
    if (a1->f0x33c3_8 != 0) {
        v33 = local_e8;
        v34 = local_d8;
        v35 = (void *)a1 + 0x3340;
        v36 = (void *)a1 + 0x3350;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v33, *(uint128_u *)v36) & v_fcmp_oeq32x4(v34, *(uint128_u *)v35)) & 7) != 0) {
            *(uint128_t *)v35 = v34;
            *(uint128_t *)v36 = v33;
            a1->f0x3370_8 = 1;
        }
    }
    v37 = a1->f0x3338_32;
    if (v37 != 0) {
        v38 = 0;
        for (;;) {
            sub_142a5c2c0(*(uint64_u *)((void *)a1 + v38 + 0x32b8), 0);
            v38 = v38 + 8;
            if ((uint64_t)((int64_t)v37 << 3) == v38) break;
        }
    }
    a1->f0x3338_32 = 0;
    v39 = a1->f0x32b0_32;
    if (v39 != 0) {
        v40 = 0;
        for (;;) {
            v41 = *(ptr_u *)((void *)a1 + v40 + 0x3230);
            sub_142a5c2c0(v41, 0);
            v42 = a1->f0x3338_32;
            v40 = v40 + 8;
            a1->f0x3338_32 = v42 + 1;
            *(ptr_u *)((void *)a1 + ((int64_t)v42 << 3) + 0x32b8) = v41;
            if ((uint64_t)((int64_t)v39 << 3) == v40) break;
        }
    }
    a1->f0x32b0_32 = v10;
    if (v10 != 0) {
        memcpy((void *)a1 + 0x3230, &local_c8, (int64_t)v10 << 3);
    }
    a1->f0x33c2_8 = 0;
    v43 = *(ptr_u *)&local_108[8];
    v44 = *(uint32_u *)local_108;
    if (v44 != 0) {
        v45 = 0;
        for (;;) {
            v46 = v43 + v45;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v46 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v46 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v46 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v46 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v46 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v46 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v46 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v46 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v46 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v46 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v46 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v46 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v46 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v46 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v46 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v45 = v45 + 80;
            if (((uint64_t)v44 << 4) + ((uint64_t)v44 << 6) == v45) break;
        }
    }
    sub_144fc9930(&local_c8, 0);
    if (v43 != NULL) {
        sub_144d9c130(v43);
    }
    sub_144fd9d80(local_c8);
    sub_144fc9930(&local_c8, 0);
    sub_144fd9d80(local_c8);
    return;
}

void sub_145421940(struct s_145421940_0 *a1, struct s_145421940_1 *a2)
{
    void *v1, *v8, *v14, *v18, *v28, *v35, *v41, *v45;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v24, v26, v29,
        v30, v31, v32, v33, v36, v37, v38, v39, v40, v43, v44, v47, v48, v49, v50, v51, v53;
    uint64_t v7, v25, v27, v34, v52, v54;
    uint128_t v15, v19, v42, v46;
    uint8_t local_6c[20];
    uint8_t local_58[17];

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x10_32 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v5 = v2;
                goto L_b10;
            }
            v3 = v4;
        }
    }
    if (v3 == v2) {
        v5 = v2;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) {
                v5 = v3;
                goto L_b10;
            }
            v6 = v3 + 1;
            v3 = v6;
        } while (v2 != v3);
        v5 = v2;
    }
L_b10:
    *(ptr_u *)&local_6c[12] = (void *)a1 + 48;
    v7 = (uint64_t)(v5 >> 4) * 80 + ((uint64_t)(v5 & 0xf) << 2);
    if (v7 != (uint64_t)v2 * 5) {
        v8 = v1 + (v7 + 16);
        do {
            v9 = *(uint32_u *)v8;
            *(uint32_u *)local_6c = v9;
            v10 = a2->f0x0_32;
            if (v10 != 0) {
                v11 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
                v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
                v13 = (v12 >> 16) ^ v12;
                v14 = (void *)a2->f0x8_64;
                v15 = (uint8_t)v13 & 0x7f;
                v16 = v13 >> 7;
                for (;;) {
                    v17 = v16 & (v10 - 1);
                    v18 = v14 + (uint64_t)v17 * 80;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(v18 + ((uint64_t)v22 << 2) + 16) == v9) {
                                if ((v22 | (v17 << 4)) == -1) goto break_b33;
                                goto L_b18;
                            }
                            v23 = (v21 - 1) & v21;
                            v21 = v23;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                    v16 = v17 + 1;
                }
            }
        break_b33:
            *(ptr_u *)&local_6c[4] = a1;
            sub_140937150(*(uint64_u *)&local_6c[12], local_58, local_6c);
            if (*(uint8_t *)&local_58[16] != 1) {
                a1 = *(ptr_u *)&local_6c[4];
            } else {
                v24 = *(uint32_u *)&local_58[12];
                v25 = (uint64_t)(v24 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v24 & 0xf) << 3);
                *(uint32_u *)(v25 + 16) = v9;
                *(uint8_t *)(v25 + 20) = 0;
                a1 = *(ptr_u *)&local_6c[4];
            }
        L_b18:
            if (v5 == v2) {
                v26 = v2;
                goto continue_b23;
            }
            v26 = v5 + 1;
            for (;;) {
                if (v26 >= v2) {
                    if (v26 == v2) {
                        v26 = v2;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v26 >> 4) * 80 + (v26 & 0xf)))) break;
                v26 = v26 + 1;
            }
        continue_b23:
            v27 = (uint64_t)(v26 >> 4) * 80 + (uint64_t)v1 + ((uint64_t)(v26 & 0xf) << 2);
            v8 = (void *)(v27 + 16);
            v5 = v26;
        } while (v27 != (uint64_t)(a1->f0x10_32 & 0xfffffff) * 80 + a1->f0x18_64);
    }
    v28 = (void *)a2->f0x8_64;
    v29 = a2->f0x0_32 << 4;
    if (v29 == 0) {
        v30 = 0;
    } else {
        v30 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 80 + (v30 & 0xf)))) break;
            v31 = v30 + 1;
            if (v29 == v31) {
                v32 = v29;
                goto L_b41;
            }
            v30 = v31;
        }
    }
    if (v30 == v29) {
        v32 = v29;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 80 + (v30 & 0xf)))) {
                v32 = v30;
                goto L_b41;
            }
            v33 = v30 + 1;
            v30 = v33;
        } while (v29 != v30);
        v32 = v29;
    }
L_b41:
    v34 = (uint64_t)(v32 >> 4) * 80 + ((uint64_t)(v32 & 0xf) << 2);
    if (v34 == (uint64_t)v29 * 5) {
        return;
    }
    v35 = v28 + (v34 + 16);
    do {
        v36 = *(uint32_u *)v35;
        *(uint32_u *)local_6c = v36;
        v37 = a1->f0x10_32;
        if (v37 != 0) {
            v38 = ((v36 >> 16) ^ v36) * 0x85ebca6b;
            v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
            v40 = (v39 >> 16) ^ v39;
            v41 = (void *)a1->f0x18_64;
            v42 = (uint8_t)v40 & 0x7f;
            v43 = v40 >> 7;
            for (;;) {
                v44 = v43 & (v37 - 1);
                v45 = v41 + (uint64_t)v44 * 80;
                v46 = *(uint128_t *)v45;
                v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v47 != 0) {
                    v48 = (uint16_t)v47;
                    do {
                        v49 = ctz32(v48);
                        if (*(uint32_u *)(v45 + ((uint64_t)v49 << 2) + 16) == v36) {
                            if ((v49 | (v44 << 4)) == -1) goto break_b61;
                            goto L_b49;
                        }
                        v50 = (v48 - 1) & v48;
                        v48 = v50;
                    } while (v48 != 0);
                }
                if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) break;
                v43 = v44 + 1;
            }
        }
    break_b61:
        *(ptr_u *)&local_6c[4] = a1;
        sub_140937150(*(uint64_u *)&local_6c[12], local_58, local_6c);
        if (*(uint8_t *)&local_58[16] != 1) {
            a1 = *(ptr_u *)&local_6c[4];
        } else {
            v51 = *(uint32_u *)&local_58[12];
            v52 = (uint64_t)(v51 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v51 & 0xf) << 3);
            *(uint32_u *)(v52 + 16) = v36;
            *(uint8_t *)(v52 + 20) = 1;
            a1 = *(ptr_u *)&local_6c[4];
        }
    L_b49:
        if (v32 == v29) {
            v53 = v29;
            goto continue_b54;
        }
        v53 = v32 + 1;
        for (;;) {
            if (v53 >= v29) {
                if (v53 == v29) {
                    v53 = v29;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v53 >> 4) * 80 + (v53 & 0xf)))) break;
            v53 = v53 + 1;
        }
    continue_b54:
        v54 = (uint64_t)(v53 >> 4) * 80 + (uint64_t)v28 + ((uint64_t)(v53 & 0xf) << 2);
        v35 = (void *)(v54 + 16);
        v32 = v53;
    } while (v54 != (uint64_t)(a2->f0x0_32 & 0xfffffff) * 80 + a2->f0x8_64);
    return;
}

uint128_t sub_145421e40(struct s_145421e40_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    struct s_145421e40_32 *v1;
    struct s_145421e40_33 *v2;
    struct s_145421e40_35 *v3;
    uint8_t v4, v32, v49;
    struct s_145421e40_36 *v5;
    float v6, v7, v8, v11, v12, v13, v14, v26, v28;
    struct s_145421e40_37 *v9;
    struct s_145421e40_38 *v10;
    uint16_t v15, v16, v34;
    uint128_t v17, v18, v19, v20, v23, v24, v25, v27, v29, v33, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47;
    v256_t v21, v22;
    uint32_t v30, v31, v48, v53, v54;
    void *v50, *v51;
    struct s_1454223e0_0 *v52;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint32_t local_298;
    uint32_t local_294;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[16];
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint8_t local_1d8[64];
    uint8_t local_190[34];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (struct s_145421e40_32 *)a1->f0x758_64;
    v2 = (struct s_145421e40_33 *)a1->f0x3390_64;
    local_280 = a4;
    local_288 = a3;
    local_290 = a2;
    v3 = (struct s_145421e40_35 *)v1->f0x199c0_64;
    v4 = v1->f0x19a9d_8;
    v5 = *(ptr_u *)(v2->f0x8_64 + 8);
    if (v4 != 0) {
        v6 = 1.3f;
    } else {
        v6 = 1.4f;
    }
    v7 = v1->f0x199d0_f32;
    v8 = v1->f0x199d4_f32;
    v9 = (struct s_145421e40_37 *)v5->f0x20_64;
    v10 = (struct s_145421e40_38 *)v3->f0x20_64;
    if (v4 == 0) {
        v11 = 1.4f;
    } else {
        v11 = 1.0f;
    }
    v12 = v8 * v9->f0x1c_f32;
    v13 = v10->f0x40_f32;
    v14 = v10->f0x44_f32;
    v15 = v9->f0x12_16;
    v16 = v9->f0x10_16;
    v17 = (uint128_t)as_u32(v6 * a1->f0x6f0_f32);
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = (uint128_t)as_u32(v11 * a1->f0x6f4_f32);
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = *(v256_u *)((void *)a1 + 192);
    v22 = *(v256_u *)((void *)a1 + 224);
    local_2a4 = as_u32(v7 * v9->f0x18_f32);
    local_2a8 = as_u32(v12);
    *(v256_u *)&local_128[32] = v22;
    *(v256_u *)local_128 = v21;
    local_148 = v20;
    local_138 = v18;
    sub_14537b700(local_1d8, local_128, &local_138, &local_148);
    v23 = *(uint128_t *)local_1d8;
    v24 = *(uint128_t *)&local_1d8[32];
    local_268 = *(uint128_t *)&local_1d8[16];
    v25 = *(uint128_t *)&local_1d8[48];
    local_1f8 = v23;
    local_278 = v24;
    local_208 = v25;
    if (v4 == 1) {
        *(uint64_u *)local_190 = a1->f0x730_64;
        *(uint32_u *)&local_190[8] = a1->f0x738_32;
        *(uint128_u *)&local_190[12] = *(uint128_u *)((void *)a1 + 1852);
        *(uint64_u *)&local_190[26] = a1->f0x74a_64;
        *(float_u *)&local_190[16] = *(float_u *)&local_190[16] + 180.0f;
        sub_140aca940(local_128, local_190, v1->f0x19a40_32);
        local_168 = v20;
        local_158 = v18;
        sub_14537b700(local_1d8, local_128, &local_158, &local_168);
        v23 = *(uint128_t *)&local_1d8[48];
        xmm12 = *(uint128_t *)local_1d8;
        xmm13 = *(uint128_t *)&local_1d8[16];
        xmm14 = *(uint128_t *)&local_1d8[32];
        local_258 = v23;
    }
    if (v16 == 0 || v15 == 0) {
        return v23;
    }
    v26 = 0.5f * as_f32(local_2a4);
    v27 = insert128(0x3f000000, as_u32(v26), 0, 32);
    v28 = 0.5f * as_f32(local_2a8);
    local_238 = v_fcmp_olt32x4(0, local_278);
    local_298 = as_u32(v28);
    *(uint128_t *)local_218 = v27;
    local_294 = as_u32(v26 + v13);
    v29 = v_fcmp_olt32x4(0, local_268);
    local_2a0 = as_u32(v28 + v14);
    local_228 = v_shuffle32x4(0, v27, 4, 1, 2, 3);
    local_248 = v29;
    v23 = 0;
    v30 = 0;
    v31 = 0;
    do {
        v32 = a1->f0x714_8;
        local_29c = v23;
        if (v32 != 1) {
            v30 = v30 + v15;
        } else {
            *(uint128_t *)local_1e8 = insert128(v23, as_u32(f32_fma(as_f32((uint32_t)v23), as_f32(local_2a8), as_f32(local_2a0))), 0, 32);
            v33 = 0;
            v34 = v15;
            do {
                if (a1->f0x714_8 != 1) goto continue_b17;
                v35 = local_1f8;
                v36 = insert128(v33, as_u32(f32_fma(as_f32((uint32_t)v33), as_f32(local_2a4), as_f32(local_294))), 0, 32);
                v37 = v_shuffle32x4(v_shuffle32x4(v36, (uint128_t)*(uint32_u *)local_1e8, 0, 4, -1, -1), v36, 0, 1, -1, 4);
                v38 = v_shuffle32x4(v_shuffle32x4(local_228, (uint128_t)as_u32(as_f32(local_298) * v1->f0x199d4_f32), 0, 4, 2, 3), (uint128_t)*(uint32_u *)local_218, 0, 1, 2, 4);
                v39 = v_fsub32x4(v37, v38);
                v40 = v_fadd32x4(v38, v37);
                v41 = v_shuffle32x4(v39, v39, 1, 1, 5, 5);
                v42 = v_shuffle32x4(v40, v40, 1, 1, 5, 5);
                v43 = v_shuffle32x4(v39, v39, 2, 2, 6, 6);
                v44 = (uint32_t)v39;
                v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                v46 = (uint32_t)v40;
                v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                v48 = movemask32x4(v_fcmp_ugt32x4(v_fmuladd32x4(v35, v_select32x4(v_fcmp_olt32x4(0, v35), v45, v47), v_fmuladd32x4(v_select32x4(local_248, v41, v42), local_268, v_fmuladd32x4(v_select32x4(local_238, v43, u128(0x437a0000437a0000, 0x437a0000437a0000)), local_278, local_208))), 0));
                if (*(uint8_t *)(a1->f0x758_64 + 0x19a9d) == 0) {
                    v49 = v48;
                } else if ((uint8_t)v48 == 0) {
                    v49 = 0;
                } else {
                    v49 = movemask32x4(v_fcmp_ugt32x4(v_fmuladd32x4(xmm12, v_select32x4(v_fcmp_olt32x4(0, xmm12), v45, v47), v_fmuladd32x4(xmm13, v_select32x4(v_fcmp_olt32x4(0, xmm13), v41, v42), v_fmuladd32x4(xmm14, v_select32x4(v_fcmp_olt32x4(0, xmm14), v43, u128(0x437a0000437a0000, 0x437a0000437a0000)), local_258))), 0));
                }
                if (v49 != 0) goto continue_b17;
                v50 = (void *)local_288;
                v51 = (void *)local_280;
                *(uint64_u *)v50 = v_fmin_x86_32x4((uint128_t)*(uint64_u *)v50, v39);
                *(uint64_u *)v51 = v_fmax_x86_32x4((uint128_t)*(uint64_u *)v51, v40);
                if (a1->f0x33c0_8 != 0) goto continue_b17;
                v52 = (struct s_1454223e0_0 *)local_290;
                *(uint32_u *)local_190 = v30;
                sub_1454223e0(v52, local_1d8, local_190);
                if (*(uint8_t *)&local_1d8[16] == 1) {
                    v53 = *(uint32_u *)&local_1d8[12];
                    *(uint32_u *)((uint64_t)(v53 >> 4) * 80 + *(uint64_u *)local_1d8 + ((uint64_t)(v53 & 0xf) << 2) + 16) = v30;
                }
            continue_b17:
                v30 = v30 + 1;
                v33 = insert128(v33, as_u32(as_f32((uint32_t)v33) + 1.0f), 0, 32);
                v34 = v34 - 1;
            } while (v34 != 0);
        }
        v54 = v31 + 1;
        v23 = (uint128_t)as_u32(as_f32(local_29c) + 1.0f);
        v31 = v54;
    } while ((uint16_t)v31 != v16);
    return v23;
}
