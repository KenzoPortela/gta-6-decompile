#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143804850.h"
#include "unsorted/140005030.h"
#include "unsorted/1400fb700.h"
#include "unsorted/140643e70.h"
#include "unsorted/140aec2a0.h"
#include "unsorted/14131c000.h"
#include "unsorted/142059720.h"
#include "unsorted/143169820.h"
#include "unsorted/1437cfbc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1454bfed0.h"

void sub_143804850(struct s_143804850_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v19, v23, v27, v29, v39, v40, v41, v42,
        v44, v45, v48, v49, v50, v51, v52, v53;
    void *v2, *v11, *v18, *v20, *v21, *v22, *v24, *v26, *v37, *v43, *v46;
    uint128_t v7, v8, v12, v47;
    uint64_t v17, v28, v31, v35, v38;
    struct s_143804850_32 *v25, *v33, *v36;
    struct s_143804850_33 *v30;
    struct s_143169820_0 *v32;
    uint8_t v34;
    uint8_t local_150[16];
    uint8_t local_140[23];
    uint8_t local_129[89];
    uint8_t local_d0[104];

    if (a1->f0x124_32 == 0) {
        return;
    }
    v1 = a1->f0x120_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x128_64;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = v2 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 24) != a2) goto continue_14380490d;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                *(uint32_u *)&local_150[12] = a2;
                *(uint32_u *)&local_150[4] = a3;
                *(uint32_u *)&local_150[8] = a4;
                sub_140644b10(local_140, 2);
                sub_140644ef0();
                v17 = (uint64_t)v2 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                v18 = (void *)(v17 + 28);
                v19 = *(uint32_u *)v18;
                if (v19 != 0) {
                    v20 = (void *)(v17 + 32);
                    v21 = *(ptr_u *)v20;
                    v22 = v21 + (uint64_t)v19 * 24;
                    v23 = v19;
                    do {
                        v24 = v21 + 16;
                        v25 = *(ptr_u *)v24;
                        if (v25 == NULL) {
                            v26 = v21 + 24;
                            if (v26 == v22) {
                                v27 = v23 - 1;
                                *(uint32_u *)v18 = v27;
                                v23 = v27;
                                goto continue_b28;
                            }
                            do {
                                *(uint128_u *)(v26 - 24) = *(uint128_u *)v26;
                                *(uint64_u *)(v26 - 8) = *(uint64_u *)(v26 + 16);
                                v26 = v26 + 24;
                            } while (v26 != v22);
                            v28 = *(uint32_u *)v18;
                        } else {
                            sub_1454bfed0(local_150, v25->f0x4_32);
                            v29 = *(uint32_u *)local_150;
                            if (v29 != 0) {
                                v30 = (struct s_143804850_33 *)sub_144f61f30(v29);
                                if (v30 != NULL) {
                                    if (v30->f0x344_8 != 7) {
                                        v31 = sub_144f61f30(*(uint32_u *)local_150) + 836;
                                        if (*(uint8_t *)v31 != 4 && *(uint8_t *)v31 != 5 && *(uint8_t *)v31 != 6) {
                                            v32 = (struct s_143169820_0 *)sub_144f61f30(*(uint32_u *)local_150);
                                            v33 = *(ptr_u *)v24;
                                            v34 = a5;
                                            *(uint64_u *)&local_129[81] = 0;
                                            *(uint128_u *)&local_129[65] = 0;
                                            *(uint64_u *)&local_d0[96] = 0;
                                            *(uint128_u *)&local_d0[80] = 0;
                                            sub_143169820(v32, v33->f0x0_32, local_d0, *(uint32_u *)&local_150[4], *(uint32_u *)&local_150[8], v34);
                                            v35 = *(uint64_u *)&local_129[81];
                                            if (v35 != 0) {
                                                ((fn_t)v35)((uint64_t)local_129 & 0xfffffffffffffff0);
                                            }
                                            v23 = *(uint32_u *)v18;
                                            v21 = v21 + 24;
                                            goto continue_b28;
                                        }
                                    }
                                }
                            }
                            v36 = *(ptr_u *)v24;
                            if (v36 != NULL) {
                                sub_14131d9d0(v36);
                                sub_144d9c130(v36);
                            }
                            *(uint64_u *)v24 = 0;
                            v37 = v21 + 24;
                            v28 = *(uint32_u *)v18;
                            v38 = v28 * 24 + *(uint64_u *)v20;
                            if ((uint64_t)v37 != v38) {
                                do {
                                    *(uint128_u *)(v37 - 24) = *(uint128_u *)v37;
                                    *(uint64_u *)(v37 - 8) = *(uint64_u *)(v37 + 16);
                                    v37 = v37 + 24;
                                } while ((uint64_t)v37 != v38);
                                v39 = *(uint32_u *)v18;
                                v40 = v39 - 1;
                                *(uint32_u *)v18 = v40;
                                v23 = v40;
                                goto continue_b28;
                            }
                        }
                        v41 = (uint32_t)v28 - 1;
                        *(uint32_u *)v18 = v41;
                        v23 = v41;
                    continue_b28:
                        v22 = (void *)((uint64_t)v23 * 24 + *(uint64_u *)v20);
                    } while (v21 != v22);
                    if (v23 != 0) goto L_b43;
                }
                v42 = a1->f0x120_32;
                if (v42 != 0) {
                    v43 = (void *)a1->f0x128_64;
                    v44 = *(uint32_u *)&local_150[12];
                    for (;;) {
                        v45 = v6 & (v42 - 1);
                        v46 = v43 + (uint64_t)v45 * 400;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_eq8x16(v47, v8));
                        if (v48 != 0) {
                            v49 = (uint16_t)v48;
                            do {
                                v50 = ctz32(v49);
                                if (*(uint32_u *)(v46 + 16 + (uint64_t)v50 * 24) != v44) goto continue_143804b74;
                                v51 = v50 | (v45 << 4);
                                if (v51 == -1) goto L_b43;
                                sub_142059720((void *)a1 + 288, v51);
                                goto L_b43;
                            continue_143804b74:
                                v52 = (v49 - 1) & v49;
                                v49 = v52;
                            } while (v49 != 0);
                        }
                        if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                        v6 = v45 + 1;
                    }
                }
            L_b43:
                sub_140645130();
                sub_140644920(local_140);
                if (a1->f0x134_32 != 0 || a1->f0x124_32 != 0 || a1->f0x114_32 != 0) {
                    return;
                }
                sub_1437d2f70(a1);
                return;
            continue_14380490d:
                v53 = (v14 - 1) & v14;
                v14 = v53;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
