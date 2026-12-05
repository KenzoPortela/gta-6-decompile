#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142261740.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006170.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14014a7b0.h"
#include "unsorted/14020ab20.h"
#include "unsorted/14031f740.h"
#include "unsorted/141010e60.h"
#include "unsorted/14175b290.h"
#include "unsorted/14184eec0.h"
#include "unsorted/1419780b0.h"
#include "unsorted/141f69030.h"
#include "unsorted/143a13c80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1455347f0.h"
#include "unsorted/1455db8cc.h"

struct s_142261740_0 *sub_142261740(struct s_142261740_0 *a1, uint32_t a2, uint8_t a3)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x28_64 = 127;
    a1->f0x20_64 = 0xffffffff00000000;
    a1->f0x30_32 = 0;
    a1->f0x3c_32 = 1000;
    sub_142261790(a1, a2, a3);
    return a1;
}

void sub_142261790(struct s_142261790_0 *a1, uint32_t a2, uint8_t a3)
{
    uint128_t xmm1;
    uint128_t ymm1h;
    v256_t v1;
    uint32_t local_8c;
    uint8_t local_88[120];

    v1 = concat256_128(ymm1h, xmm1);
    a1->f0x18_32 = 0;
    *(v256_u *)&local_88[56] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_88[48] = 0;
    *(uint128_u *)&local_88[32] = 0;
    *(v256_u *)&local_88[88] = v_eq32x8(v1, v1);
    *(uint32_u *)local_88 = a2;
    *(uint16_u *)&local_88[4] = 44;
    *(uint8_t *)&local_88[6] = 0;
    *(uint128_u *)&local_88[8] = 0;
    *(uint16_u *)&local_88[24] = 0;
    *(uint8_t *)&local_88[26] = a3;
    *(uint8_t *)&local_88[27] = a3 ^ 1;
    *(uint32_u *)&local_88[28] = 0;
    *(uint8_t *)&local_88[46] = a3;
    *(uint8_t *)&local_88[47] = a3;
    sub_1418501e0(&local_8c, local_88);
    a1->f0x18_32 = local_8c;
    return;
}

void sub_142261820(struct s_142261820_0 *a1)
{
    struct s_142261820_35 *v1;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v22, v23;
    void *v3, *v8, *v12, *v19;
    uint128_t v9, v13;
    uint64_t v18, v20, v21, v24;
    uint32_t local_3c;
    uint8_t local_38[17];

    a1->f0x1c_32 = a1->f0x1c_32 + 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(v1->f0x8_64 + 840);
    local_3c = v2;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1 + 32;
    sub_140004b40(v3);
    v4 = a1->f0x0_32;
    if (v4 != 0) {
        v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)a1->f0x8_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & (v4 - 1);
            v12 = v8 + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v2) goto continue_142261903;
                    if ((v16 | (v11 << 4)) == -1) goto break_b16;
                    sub_1422619e0(a1, local_38, &local_3c);
                    v17 = *(uint32_u *)&local_38[12];
                    if (*(uint8_t *)&local_38[16] == 0) {
                        v18 = v17 >> 4;
                        v19 = *(ptr_u *)local_38;
                        v20 = v17 & 0xf;
                    } else {
                        v19 = *(ptr_u *)local_38;
                        v20 = v17 & 0xf;
                        v18 = v17 >> 4;
                        *(uint32_u *)(v19 + v18 * 144 + (v20 << 3) + 16) = v2;
                    }
                    v21 = v18 * 144 + (uint64_t)v19 + (v20 << 3) + 20;
                    *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
                    sub_144d9dab0(v3); return;
                continue_142261903:
                    v22 = (v15 - 1) & v15;
                    v15 = v22;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b16:
    sub_1422619e0(a1, local_38, &local_3c);
    if (*(uint8_t *)&local_38[16] != 1) {
        sub_144d9dab0(v3); return;
    }
    v23 = *(uint32_u *)&local_38[12];
    v24 = (uint64_t)(v23 >> 4) * 144 + *(uint64_u *)local_38 + ((uint64_t)(v23 & 0xf) << 3);
    *(uint32_u *)(v24 + 16) = v2;
    *(uint32_u *)(v24 + 20) = 1;
    sub_144d9dab0(v3); return;
}

void sub_1422619e0(struct s_1422619e0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25,
        v26, v27, v29, v30, v31, v33, v47, v48, v49, v50, v51, v56;
    void *v2, *v12, *v28, *v43, *v45, *v52, *v54;
    uint8_t v10;
    uint128_t v13, v55;
    struct s_1422619e0_32 *v22;
    struct s_1422619e0_33 *v32;
    uint64_t v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v46, v53, v57;
    uint64_t local_70;
    uint8_t local_68[16];

    *(ptr_u *)&local_68[8] = a3;
    local_70 = a2;
    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)*(uint64_u *)&local_68[8];
            v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = v2 + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v6) goto continue_142261aa6;
                        v17 = v1 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b31;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b31:
                        v22 = (struct s_1422619e0_32 *)local_70;
                        v22->f0x8_32 = v17;
                        v22->f0xc_32 = v19;
                        v22->f0x10_8 = 0;
                        v22->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142261aa6:
                        v23 = (v15 - 1) & v15;
                        v15 = v23;
                    } while (v15 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = a1->f0x4_32;
            if (v25 != v1 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(v12 + v26) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v27 = (v11 << 4) | v26;
                v28 = (void *)a1->f0x8_64;
                v29 = a1->f0x0_32 << 4;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                v32 = (struct s_1422619e0_33 *)local_70;
                v32->f0x0_64 = (uint64_t)v28;
                v32->f0x8_32 = v29;
                v32->f0xc_32 = v30;
                v32->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v1;
        }
        v33 = v3 << 1;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = ((v38 >> 16) | v38) + 1;
        v40 = (v39 & 0xfffffffffffffff0) * 9;
        sub_144fc9930(local_68, 0);
        v41 = sub_144d9c140(16, v40);
        sub_144fd9d80(*(uint64_u *)local_68);
        a1->f0x8_64 = v41;
        a1->f0x0_32 = (uint32_t)(v39 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)((void *)(v41 + v42) + 8) = 0x8080808080808080;
            v42 = v42 + 144;
        } while (v40 != v42);
        if (v4 != 0) {
            v43 = v2;
            do {
                v44 = 0;
                do {
                    v45 = v43 + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b20;
                    v46 = (uint64_t)v43 + (v44 << 3) + 16;
                    v47 = *(uint32_u *)v46;
                    v48 = a1->f0x0_32 - 1;
                    v49 = ((v47 >> 16) ^ v47) * 0x85ebca6b;
                    v50 = ((v49 >> 13) ^ v49) * 0xc2b2ae35;
                    v51 = (v50 >> 16) ^ v50;
                    v52 = (void *)a1->f0x8_64;
                    v53 = (v51 >> 7) & v48;
                    for (;;) {
                        v54 = v52 + v53 * 144;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        if (v56 != 0) break;
                        v53 = ((uint32_t)v53 + 1) & v48;
                    }
                    v57 = ctz32(v56);
                    *(uint8_t *)(v54 + v57) = (uint8_t)v51 & 0x7f;
                    *(uint64_u *)(v54 + (v57 << 3) + 16) = *(uint64_u *)v46;
                    *(uint8_t *)v45 = 128;
                continue_b20:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v43 = v43 + 144;
            } while ((uint64_t)v43 != (uint64_t)v4 * 144 + (uint64_t)v2);
        }
        sub_144fc9930(local_68, 0);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        sub_144fd9d80(*(uint64_u *)local_68);
    }
    return;
}

int32_t sub_142261d50(struct s_142261d50_0 *a1, void *a2)
{
    uint64_t rbx;
    void *v1, *v8, *v12, *v19, *v26, *v33, *v45;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18, v23, v24, v25, v27, v28, v29,
        v31, v32, v35, v36, v37, v38, v39, v40, v41, v47, v48, v51, v52, v53, v54, v59, v60, v62, v63,
        v64, v65;
    uint128_t v9, v13, v30, v34, v46, v58;
    uint64_t v20, v21, v22, v42, v43, v44, v49, v50, v55, v56, v57, v61;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    if (*(uint32_u *)a2 != 0) {
        v1 = (void *)a1 + 32;
        sub_140004b40(v1);
        v2 = a1->f0x0_32;
        if (v2 == 0) {
            v3 = 0;
            sub_144d9dab0(v1);
            return v3;
        }
        v4 = *(uint32_u *)a2;
        v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)a1->f0x8_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & (v2 - 1);
            v12 = v8 + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_142261df9;
                    if ((v16 | (v11 << 4)) == -1) {
                        v3 = 0;
                        sub_144d9dab0(v1);
                        return v3;
                    }
                    v17 = a1->f0x1c_32;
                    a1->f0x1c_32 = v17 - 1;
                    v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(v17 == 1);
                    sub_1422619e0(a1, local_58, a2);
                    v18 = *(uint32_u *)&local_58[12];
                    v19 = *(ptr_u *)local_58;
                    v20 = v18 & 0xf;
                    v21 = v18 >> 4;
                    if (*(uint8_t *)&local_58[16] == 1) {
                        *(uint32_u *)(v19 + v21 * 144 + (v20 << 3) + 16) = *(uint32_u *)a2;
                    }
                    v22 = (uint64_t)v19 + v21 * 144 + (v20 << 3) + 20;
                    v23 = *(uint32_u *)v22;
                    *(uint32_u *)v22 = v23 - 1;
                    if (v23 != 1) {
                        sub_144d9dab0(v1);
                        return v3;
                    }
                    v24 = a1->f0x0_32;
                    if (v24 == 0) {
                        sub_144d9dab0(v1);
                        return v3;
                    }
                    v25 = *(uint32_u *)a2;
                    v26 = (void *)a1->f0x8_64;
                    v27 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
                    v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
                    v29 = (v28 >> 16) ^ v28;
                    v30 = (uint8_t)v29 & 0x7f;
                    v31 = v29 >> 7;
                    for (;;) {
                        v32 = v31 & (v24 - 1);
                        v33 = v26 + (uint64_t)v32 * 144;
                        v34 = *(uint128_t *)v33;
                        v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v35 != 0) {
                            v36 = (uint16_t)v35;
                            do {
                                v37 = ctz32(v36);
                                if (*(uint32_u *)(v33 + ((uint64_t)v37 << 3) + 16) != v25) goto continue_142261f03;
                                v38 = (v32 << 4) | v37;
                                if (v38 == -1) {
                                    sub_144d9dab0(v1);
                                    return v3;
                                }
                                v39 = v38 >> 4;
                                v40 = v39;
                                v41 = v37 & 0xf;
                                v42 = v24;
                                for (;;) {
                                    v43 = v39;
                                    v44 = v43 * 144;
                                    v45 = v26 + v44;
                                    v46 = *(uint128_t *)v45;
                                    v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                                    v48 = v47 == 0 ? 16 : ctz32(v47);
                                    if (v39 != v40) {
                                        if (v48 == 0) break;
                                        local_68 = (uint64_t)v26;
                                        local_60 = v48;
                                        v49 = 0;
                                        for (;;) {
                                            v50 = (uint64_t)v45 + (v49 << 3) + 16;
                                            v51 = *(uint32_u *)v50;
                                            v52 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
                                            v53 = ((v52 >> 13) ^ v52) * 0xc2b2ae35;
                                            v54 = ((v53 >> 7) ^ (v53 >> 23)) & (uint32_t)(v42 - 1);
                                            if (v40 - v54 + (v40 < v54 ? (uint32_t)v42 : 0) <= (v39 < v54 ? (uint32_t)v42 : 0) + (v39 - v54)) break;
                                            v49 = v49 + 1;
                                            if (v48 == v49) {
                                                v55 = local_60;
                                                v26 = (void *)local_68;
                                                goto L_b38;
                                            }
                                        }
                                        v56 = v41;
                                        v57 = local_68 + (uint64_t)v40 * 144;
                                        *(uint8_t *)(v56 + v57) = *(uint8_t *)(v45 + v49);
                                        *(uint64_u *)(v57 + (v56 << 3) + 16) = *(uint64_u *)v50;
                                        v26 = (void *)a1->f0x8_64;
                                        v45 = v26 + v44;
                                        v58 = *(uint128_t *)v45;
                                        v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                                        v55 = v59 == 0 ? 16 : ctz32(v59);
                                    } else {
                                        v55 = v48;
                                        v49 = v41;
                                    }
                                    v60 = v55 - 1;
                                    if (v60 != (uint32_t)v49) {
                                        v61 = (uint32_t)v49;
                                        *(uint8_t *)(v45 + v61) = *(uint8_t *)(v45 + v60);
                                        *(uint64_u *)(v45 + (v61 << 3) + 16) = *(uint64_u *)(v45 + ((uint64_t)v60 << 3) + 16);
                                        v26 = (void *)a1->f0x8_64;
                                        v40 = v43;
                                        v41 = v60;
                                    } else {
                                        v40 = v43;
                                        v41 = v49;
                                    }
                                L_b38:
                                    if ((uint32_t)v55 != 16) break;
                                    v62 = a1->f0x0_32;
                                    v39 = (v39 + 1) & (v62 - 1);
                                    v42 = v62;
                                }
                                *(uint8_t *)(v26 + (uint64_t)v40 * 144 + v41) = 128;
                                a1->f0x4_32 = a1->f0x4_32 - 1;
                                sub_144d9dab0(v1);
                                return v3;
                            continue_142261f03:
                                v63 = (v36 - 1) & v36;
                                v36 = v63;
                            } while (v36 != 0);
                        }
                        if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
                            sub_144d9dab0(v1);
                            return v3;
                        }
                        v31 = v32 + 1;
                    }
                continue_142261df9:
                    v64 = (v15 - 1) & v15;
                    v15 = v64;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    v65 = a1->f0x1c_32;
    a1->f0x1c_32 = v65 - 1;
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v65 == 1);
}

int8_t sub_1422620d0(struct s_1422620d0_0 *a1)
{
    struct s_1419780b0_0 *v1;

    if (a1->f0x1c_32 == 0) {
        v1 = (struct s_1419780b0_0 *)a1->f0x10_64;
        if (v1 != NULL) {
            if ((uint8_t)sub_1419780b0(v1, 0) != 0) {
                a1->f0x10_64 = 0;
            }
        }
    }
    return a1->f0x10_64 != 0;
}

int8_t sub_142262110(uint64_t a1, uint32_t a2)
{
    return (a2 != 0) | (a1 != 0);
}

int32_t sub_142262120(struct s_142262120_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140004b40_0 *v1;
    uint64_t v2, v18, v33, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v60, v63;
    uint32_t v3, v6, v7, v10, v11, v12, v13, v15, v16, v20, v22, v23, v24, v25, v28, v29, v30, v31, v32,
        v35, v36, v37, v38, v39, v42, v43, v44, v46, v61, v62, v66, v67;
    void *v4, *v8, *v21, *v26, *v41, *v56, *v58, *v59, *v64;
    uint128_t v5, v9, v27, v65;
    struct s_142261820_0 *v14, *v34, *v40;
    struct s_142262120_32 *v17;
    uint8_t v19;
    uint8_t local_88[32];

    v1 = (void *)a1 + 40;
    v2 = a2;
    sub_140004b40(v1);
    v3 = a1->f0x8_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x10_64;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & (v3 - 1);
            v8 = v4 + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + (v12 << 4)) != a2) goto continue_1422621b1;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) goto break_b10;
                    v14 = *(ptr_u *)(v4 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                    if (v14 == NULL) goto break_b10;
                    sub_142261820(v14);
                    v15 = (v2 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(v1);
                    return v15;
                continue_1422621b1:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b10:
    v17 = (struct s_142262120_32 *)sub_144f97130(64);
    sub_142261740(v17, a2, (uint8_t)a3);
    if ((uint8_t)sub_142262110(v17->f0x10_64, v17->f0x18_32) == 0) {
        sub_1422625b0(v17);
        v18 = v17->f0x8_64;
        sub_144fc9930(local_88, 0);
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        sub_144fd9d80(*(uint64_u *)local_88);
        sub_144d9c130(v17);
        v15 = 0;
        sub_144d9dab0(v1);
        return v15;
    }
    *(ptr_u *)&local_88[16] = v1;
    *(ptr_u *)&local_88[8] = v17;
    v19 = (uint8_t)a2 & 0x7f;
    *(uint32_u *)&local_88[28] = a2 >> 7;
    *(uint32_u *)&local_88[24] = (v2 & 0xffffffffffffff00) | v19;
    for (;;) {
        v20 = a1->f0x8_32;
        v21 = (void *)a1->f0x10_64;
        if (v20 == 0) {
            v22 = 0;
            v23 = 0;
        } else {
            v24 = *(uint32_u *)&local_88[28];
            for (;;) {
                v25 = v24 & (v20 - 1);
                v26 = v21 + (uint64_t)v25 * 272;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v28 != 0) {
                    v29 = (uint16_t)v28;
                    do {
                        v30 = ctz32(v29);
                        if (*(uint32_u *)(v26 + 16 + (v30 << 4)) != a2) goto continue_1422622b9;
                        v31 = v20 << 4;
                        v32 = v30 | (v25 << 4);
                        if (v32 != v31) {
                            v1 = *(ptr_u *)&local_88[16];
                            v33 = v32;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)((uint32_t)v33 >> 4) * 272 + ((uint32_t)v33 & 0xf)))) break;
                                if (v31 - 1 != (uint32_t)v33) {
                                    v33 = (uint32_t)(v33 + 1);
                                } else {
                                    break;
                                }
                            }
                        } else {
                            v1 = *(ptr_u *)&local_88[16];
                        }
                        v34 = *(ptr_u *)&local_88[8];
                        sub_142261820(v34);
                        v15 = (v2 & 0xffffffffffffff00) | 1;
                        sub_144d9dab0(v1);
                        return v15;
                    continue_1422622b9:
                        v35 = (v29 - 1) & v29;
                        v29 = v35;
                    } while (v29 != 0);
                }
                v36 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v36 != 0) break;
                v24 = v25 + 1;
            }
            v37 = a1->f0xc_32;
            if (v37 != v20 * 1392 / 100) {
                v38 = ctz32(v36);
                v39 = (v25 << 4) | v38;
                *(uint8_t *)(v26 + v38) = *(uint32_u *)&local_88[24];
                a1->f0xc_32 = a1->f0xc_32 + 1;
                v40 = *(ptr_u *)&local_88[8];
                v41 = (void *)a1->f0x10_64;
                v42 = a1->f0x8_32 << 4;
                if (v39 != v42) {
                    v1 = *(ptr_u *)&local_88[16];
                    v43 = v39;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v41 + (uint64_t)(v43 >> 4) * 272 + (v43 & 0xf)))) break;
                        v44 = v43 + 1;
                        if (v42 == v44) {
                            v43 = v42;
                            break;
                        }
                        v43 = v44;
                    }
                } else {
                    v43 = v39;
                    v1 = *(ptr_u *)&local_88[16];
                }
                v45 = ((v43 & 0xf) << 4) + ((uint64_t)v41 + (uint64_t)(v43 >> 4) * 272);
                *(uint32_u *)(v45 + 16) = a2;
                *(ptr_u *)(v45 + 24) = v40;
                sub_142261820(v40);
                v15 = (v2 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(v1);
                return v15;
            }
            v22 = v37;
            v23 = v20;
        }
        v46 = v22 << 1;
        v47 = mulhi_u64((uint64_t)(v46 < 17 ? 16 : v46) * 100 + 86, 0x2f149902f149903) - 1;
        v48 = (v47 >> 1) | v47;
        v49 = (v48 >> 2) | v48;
        v50 = (v49 >> 4) | v49;
        v51 = (v50 >> 8) | v50;
        v52 = ((v51 >> 16) | v51) + 1;
        v53 = (v52 >> 4) * 272;
        sub_144fc9930(local_88, 0);
        v54 = sub_144d9c140(16, v53);
        sub_144fd9d80(*(uint64_u *)local_88);
        a1->f0x10_64 = v54;
        a1->f0x8_32 = (uint32_t)(v52 >> 4);
        v55 = 0;
        do {
            *(uint64_u *)(v54 + v55) = 0x8080808080808080;
            *(uint64_u *)((void *)(v54 + v55) + 8) = 0x8080808080808080;
            v55 = v55 + 272;
        } while (v53 != v55);
        if (v23 != 0) {
            v56 = v21;
            do {
                v57 = 0;
                do {
                    v58 = v56 + v57;
                    if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b31;
                    v59 = (void *)a1->f0x10_64;
                    v60 = (uint64_t)v56 + 16 + (v57 << 4);
                    v61 = *(uint32_u *)v60;
                    v62 = a1->f0x8_32 - 1;
                    v63 = (v61 >> 7) & v62;
                    for (;;) {
                        v64 = v59 + v63 * 272;
                        v65 = *(uint128_t *)v64;
                        v66 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                        if (v66 != 0) break;
                        v63 = ((uint32_t)v63 + 1) & v62;
                    }
                    v67 = ctz32(v66);
                    *(uint8_t *)(v64 + v67) = (uint8_t)v61 & 0x7f;
                    *(uint128_u *)(v64 + (v67 << 4) + 16) = *(uint128_u *)v60;
                    *(uint8_t *)v58 = 128;
                continue_b31:
                    v57 = v57 + 1;
                } while (v57 != 16);
                v56 = v56 + 272;
            } while ((uint64_t)v56 != (uint64_t)v23 * 272 + (uint64_t)v21);
        }
        sub_144fc9930(local_88, 0);
        if (v21 != NULL) {
            sub_144d9c130(v21);
        }
        sub_144fd9d80(*(uint64_u *)local_88);
    }
}

void sub_1422625b0(struct s_1422625b0_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_18;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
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
            v3 = v3 + 144;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 7) != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_18, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_18);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void *sub_1422626e0(struct s_1422626e0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    struct s_1422626e0_32 *v2;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = (struct s_1422626e0_32 *)sub_14014a7b0(a1->f0x8_32, a1->f0x10_64, a2);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)v2->f0x10_64;
    }
    sub_144d9dab0(v1);
    return v3;
}

int32_t sub_142262730(struct s_142262730_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_142262730_32 *v2;
    uint32_t v3;
    struct s_142262730_33 *v4;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = (struct s_142262730_32 *)sub_14014a7b0(a1->f0x8_32, a1->f0x10_64, a2);
    if (v2 == NULL) {
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    if ((uint8_t)sub_1422627b0(a1, a2) != 0) {
        v3 = (uint32_t)sub_1455347f0(a2, 0);
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = (struct s_142262730_33 *)v2->f0x10_64;
    if (v4 != NULL) {
        if (v4->f0x1c4_8 == 9) {
            v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(v1);
            return v3;
        }
    }
    v3 = 0;
    sub_144d9dab0(v1);
    return v3;
}

int32_t sub_1422627b0(struct s_1422627b0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_1422627b0_32 *v2;
    uint32_t v3;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = (struct s_1422627b0_32 *)sub_14014a7b0(a1->f0x8_32, a1->f0x10_64, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_140006170(v2->f0x18_32);
    }
    sub_144d9dab0(v1);
    return v3;
}

int32_t sub_142262800(struct s_142262800_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_142262800_32 *v2;
    uint32_t v3;
    struct s_142262800_33 *v4;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = (struct s_142262800_32 *)sub_14014a7b0(a1->f0x8_32, a1->f0x10_64, a2);
    if (v2 == NULL) {
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    if ((uint8_t)sub_1422627b0(a1, a2) != 0) {
        v3 = (uint32_t)sub_143a1b710(a2);
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = (struct s_142262800_33 *)v2->f0x10_64;
    if (v4 != NULL) {
        if (v4->f0x1c4_8 == 11) {
            v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(v1);
            return v3;
        }
    }
    v3 = 0;
    sub_144d9dab0(v1);
    return v3;
}

int32_t sub_142262880(struct s_142262880_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_142262880_32 *v2;
    uint32_t v3;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = (struct s_142262880_32 *)sub_14014a7b0(a1->f0x8_32, a1->f0x10_64, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x18_32;
    }
    sub_144d9dab0(v1);
    return v3;
}

void sub_1422628d0(struct s_1422628d0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_142261820_0 *v2;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = (struct s_142261820_0 *)sub_14014a7b0(a1->f0x8_32, a1->f0x10_64, a2);
    if (v2 != NULL) {
        sub_142261820(v2);
    }
    sub_144d9dab0(v1); return;
}

void sub_142262920(struct s_142262920_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v7;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    if (sub_14014a7b0(a1->f0x8_32, a1->f0x10_64, a2) == 0) {
        sub_144d9dab0(v1); return;
    }
    if ((uint8_t)sub_142262a00(a1, a2, 0) == 0) {
        sub_144d9dab0(v1); return;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (v11 << 4)) != a2) goto continue_1422629c1;
                v12 = v11 | (v6 << 4);
                if (v12 == -1) {
                    sub_144d9dab0(v1); return;
                }
                sub_141010e60((void *)a1 + 8, v12);
                sub_144d9dab0(v1); return;
            continue_1422629c1:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(v1); return;
}

int8_t sub_142262a00(struct s_142262a00_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142262a00_32 *v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4, v8, v9, v10;
    void *v5;
    uint64_t local_38;
    uint32_t local_2c;

    local_2c = a3;
    v1 = (struct s_142262a00_32 *)sub_14014a7b0(a1->f0x8_32, a1->f0x10_64, a2);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_142261d50(v1, &local_2c) == 0) {
        return 0;
    }
    v2 = v1->f0x18_32;
    if ((uint8_t)sub_140006170(v2) == 0) {
        if ((uint8_t)sub_1422620d0(v1) == 0) {
            v3 = a1->f0x1c_32;
            if (v3 != a1->f0x18_32) {
                v4 = v3;
                v5 = (void *)a1->f0x20_64;
            } else {
                v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
                sub_144fc9930(&local_38, 0);
                v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
                sub_144fd9d80(local_38);
                v7 = a1->f0x1c_32;
                if (v7 != 0) {
                    memcpy(v5, a1->f0x20_64, (uint64_t)v7 << 3);
                }
                v8 = a1->f0x20_64;
                sub_144fc9930(&local_38, 0);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                sub_144fd9d80(local_38);
                a1->f0x20_64 = (uint64_t)v5;
                a1->f0x18_32 = v6;
                v4 = a1->f0x1c_32;
            }
            v9 = (uint32_t)v4;
            a1->f0x1c_32 = v4 + 1;
            *(ptr_u *)(v5 + (v9 << 3)) = v1;
            return 1;
        }
    } else {
        sub_14175b290(v2);
    }
    sub_1422625b0(v1);
    v10 = v1->f0x8_64;
    sub_144fc9930(&local_38, 0);
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    sub_144fd9d80(local_38);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1,   &v9);
    return 1;
}
