#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a19910.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140117a50.h"
#include "unsorted/14019a000.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1404386e0.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140c14570.h"
#include "unsorted/142995040.h"
#include "unsorted/142a19e40.h"
#include "unsorted/142a1a270.h"
#include "unsorted/144d9dab0.h"

void sub_142a19910(struct s_142a19910_0 *a1, struct s_142a19910_1 *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v7, v9, v10, v13, v14, v15, v17, v22, v24, v26, v28, v30, v31, v34, v35, v36, v37,
        v38;
    uint64_t v3, v5, v6, v16, v19, v23;
    void *v4, *v11, *v20, *v27, *v32;
    uint128_t v8, v12, v29, v33;
    bool v18;
    struct s_142a19910_32 *v21;
    struct s_142a19910_33 *v25;
    uint8_t local_95;
    uint32_t local_94;
    uint8_t local_90[16];
    uint8_t local_80[32];
    uint8_t local_60[32];

    local_95 = a4;
    local_94 = a3;
    sub_140004b40(&g_149df78b0);
    if (a2 == NULL) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    sub_140438820(local_90);
    v1 = a1->f0x130f0_32;
    if (v1 == 0) {
        sub_14019a120(local_90);
    } else {
        v2 = a2->f0x0_32;
        v3 = (uint64_t)a3 << 32;
        v4 = (void *)a1->f0x130f8_64;
        v5 = ((v3 >> 33) ^ (v3 + v2)) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v7 = (v6 >> 33) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v1 - 1);
            v11 = v4 + (uint64_t)v10 * 656;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    v16 = (uint64_t)v11 + 16 + (uint64_t)v15 * 40;
                    if (*(uint32_u *)v16 != v2 || *(uint32_u *)(v16 + 4) != a3) goto continue_142a199fe;
                    v17 = (v10 << 4) | v15;
                    v18 = v17 == -1;
                    v19 = (v18 ? 0 : (uint64_t)v4 + (uint64_t)(v17 >> 4) * 656 + (uint64_t)(v15 & 0xf) * 40 + 16) + 8;
                    v20 = (void *)(v17 != -1 ? v19 : 0);
                    if (v18) {
                        sub_14019a120(local_90);
                        sub_144d9dab0(&g_149df78b0);
                        return;
                    }
                    sub_142a19bd0(a1, a2, local_90);
                    v21 = *(ptr_u *)v19;
                    if (v21 == NULL) {
                        sub_14019a120(local_90);
                        sub_144d9dab0(&g_149df78b0);
                        return;
                    }
                    v22 = a2->f0x1c_32;
                    if (v22 != 0) {
                        if (v21->f0x50_32 != 0) {
                            v23 = 0;
                            v24 = v22;
                            do {
                                v25 = *(ptr_u *)v20;
                                v26 = v25->f0x50_32;
                                if (v26 == 0) goto L_b25;
                                v27 = (void *)v25->f0x58_64;
                                v28 = *(uint32_u *)(a2->f0x20_64 + (v23 << 2));
                                v29 = (uint8_t)v28 & 0x7f;
                                v30 = v28 >> 7;
                                for (;;) {
                                    v31 = v30 & (v26 - 1);
                                    v32 = v27 + (uint64_t)v31 * 784;
                                    v33 = *(uint128_t *)v32;
                                    v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v34 != 0) {
                                        v35 = (uint16_t)v34;
                                        do {
                                            v36 = ctz32(v35);
                                            if (*(uint32_u *)(v32 + 16 + v36 * 48) != v28) goto continue_142a19b03;
                                            if ((v36 | (v31 << 4)) == -1) goto L_b25;
                                            *(ptr_u *)local_80 = a1;
                                            *(ptr_u *)&local_80[8] = local_90;
                                            *(ptr_u *)&local_80[16] = &local_94;
                                            *(ptr_u *)&local_80[24] = &local_95;
                                            *(ptr_u *)local_60 = local_80;
                                            *(ptr_u *)&local_60[8] = (void *)sub_142a19e40;
                                            *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
                                            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                                            sub_1429995f0(v20, v28, local_60);
                                            v24 = a2->f0x1c_32;
                                            goto L_b25;
                                        continue_142a19b03:
                                            v37 = (v35 - 1) & v35;
                                            v35 = v37;
                                        } while (v35 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                                    v30 = v31 + 1;
                                }
                            L_b25:
                                v23 = v23 + 1;
                            } while (v23 < v24);
                        }
                    }
                    a2->f0x1c_32 = 0;
                    sub_14019a120(local_90);
                    sub_144d9dab0(&g_149df78b0);
                    return;
                continue_142a199fe:
                    v38 = (v14 - 1) & v14;
                    v14 = v38;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                sub_14019a120(local_90);
                break;
            }
            v9 = v10 + 1;
        }
    }
    sub_144d9dab0(&g_149df78b0);
    return;
}

void sub_142a19bd0(struct s_142a19bd0_0 *a1, struct s_142a19bd0_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v8, v10, v11, v14, v15, v16, v18, v23, v25, v27, v30, v32, v33, v36, v37, v38, v39,
        v40;
    int32_t v3;
    uint64_t v4, v6, v7, v17, v20, v24, v29;
    void *v5, *v12, *v21, *v28, *v34;
    uint128_t v9, v13, v31, v35;
    bool v19;
    struct s_142a19bd0_34 *v22;
    struct s_142a19bd0_35 *v26;
    uint64_t local_68;
    uint8_t local_60[32];

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x130f0_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    v2 = a2->f0x0_32;
    v3 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    v4 = (int64_t)v3 << 32;
    v5 = (void *)a1->f0x130f8_64;
    v6 = ((v4 >> 33) ^ (v4 + v2)) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = (v7 >> 33) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & (v1 - 1);
        v12 = v5 + (uint64_t)v11 * 656;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                v17 = (uint64_t)v12 + 16 + (uint64_t)v16 * 40;
                if (*(uint32_u *)v17 != v2 || *(uint32_u *)(v17 + 4) != (uint32_t)v3) goto continue_142a19cb4;
                v18 = (v11 << 4) | v16;
                v19 = v18 == -1;
                v20 = (v19 ? 0 : (uint64_t)v5 + (uint64_t)(v18 >> 4) * 656 + (uint64_t)(v16 & 0xf) * 40 + 16) + 8;
                v21 = (void *)(v18 != -1 ? v20 : 0);
                if (v19) {
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                v22 = *(ptr_u *)v20;
                if (v22 == NULL) {
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                v23 = a2->f0xc_32;
                if (v23 == 0) {
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                if (v22->f0x50_32 == 0) {
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                v24 = 0;
                v25 = v23;
                for (;;) {
                    v26 = *(ptr_u *)v21;
                    v27 = v26->f0x50_32;
                    if (v27 == 0) goto L_b24;
                    v28 = (void *)v26->f0x58_64;
                    v29 = a2->f0x10_64 + (v24 << 3);
                    v30 = *(uint32_u *)v29;
                    v31 = (uint8_t)v30 & 0x7f;
                    v32 = v30 >> 7;
                    for (;;) {
                        v33 = v32 & (v27 - 1);
                        v34 = v28 + (uint64_t)v33 * 784;
                        v35 = *(uint128_t *)v34;
                        v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v36 != 0) {
                            v37 = (uint16_t)v36;
                            do {
                                v38 = ctz32(v37);
                                if (*(uint32_u *)(v34 + 16 + v38 * 48) != v30) goto continue_142a19da6;
                                if ((v38 | (v33 << 4)) == -1) goto L_b24;
                                local_68 = a3;
                                *(ptr_u *)local_60 = &local_68;
                                *(ptr_u *)&local_60[8] = (void *)sub_142a1a270;
                                *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
                                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                                sub_1429995f0(v21, *(uint32_u *)v29, local_60);
                                v25 = a2->f0xc_32;
                                goto L_b24;
                            continue_142a19da6:
                                v39 = (v37 - 1) & v37;
                                v37 = v39;
                            } while (v37 != 0);
                        }
                        if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                        v32 = v33 + 1;
                    }
                L_b24:
                    v24 = v24 + 1;
                    if (v24 >= v25) {
                        sub_144d9dab0(&g_149df78b0);
                        return;
                    }
                }
            continue_142a19cb4:
                v40 = (v15 - 1) & v15;
                v15 = v40;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    return;
}
