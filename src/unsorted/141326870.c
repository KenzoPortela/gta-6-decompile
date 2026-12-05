#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141326870.h"
#include "unsorted/140001000.h"
#include "unsorted/1401272f0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141d968c0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1451ad2b0.h"
#include "unsorted/1454382e0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_141326870(void)
{
    sub_141326880();
    return 1;
}

void sub_141326880(void)
{
    struct s_141326880_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v7;
    void *v4, *v6;

    v1 = *(ptr_u *)&g_14a02ceb8;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v6 = v4 + v5 * v1->f0x8_32;
        if (*(uint32_u *)(v6 + 0x2b58) == 1) {
            sub_1413268f0(v6);
        }
    continue_b3:
        v7 = v3 + 1;
        v3 = v7;
    } while ((uint32_t)v2 != v3);
    return;
}

void sub_1413268f0(struct s_1413268f0_0 *a1)
{
    uint16_t v1, v25;
    uint8_t v2, v3, v4;
    uint32_t v5, v9, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v24, v26, v29, v30, v32, v33, v35,
        v36, v39, v41, v42, v43, v50, v51, v52, v53, v54;
    uint64_t v6, v28, v44, v45, v46, v48, v49;
    uint128_t v7, v15, v19, v34, v38;
    struct s_1413268f0_35 *v8;
    void *v14, *v18, *v27, *v31, *v37, *v40, *v47;
    uint8_t local_78[48];

    a1->f0xb274_8 = a1->f0xb274_8 & 0xef;
    a1->f0xad00_32 = 0;
    a1->f0x3214_32 = 0;
    if (sub_1451ad2b0(a1->f0x2a78_32) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_t *)&local_78[32] = 0;
    }
    v1 = a1->f0x20_16;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = 0;
        v6 = v1;
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v7 = 0;
        do {
            v8 = (struct s_1413268f0_35 *)sub_1454382e0(a1->f0x18_64, v6, v5);
            if (v8 == NULL) goto continue_b25;
            if ((uint8_t)VCALL(v8, 3)(v8, v6, v5)   == 0) goto continue_b25;
            v9 = v8->f0x104_32;
            if (v9 != 16) {
                if (v9 == 19) {
                    v3 = 1;
                } else if (v9 == 20) {
                    v2 = 1;
                }
                v10 = *(uint32_u *)&g_147f035b8;
                if (v10 != 0) {
                    v11 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
                    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
                    v13 = (v12 >> 16) ^ v12;
                    v14 = *(ptr_u *)&g_147f035c0;
                    v15 = (uint8_t)v13 & 0x7f;
                    v16 = v13 >> 7;
                    for (;;) {
                        v17 = v16 & (v10 - 1);
                        v18 = v14 + (uint64_t)v17 * 1360;
                        v19 = *(uint128_t *)v18;
                        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v20 != 0) {
                            v21 = (uint16_t)v20;
                            do {
                                v22 = ctz32(v21);
                                if (*(uint32_u *)(v18 + 16 + (uint64_t)v22 * 84) != v9) goto continue_141326a5e;
                                v23 = (v17 << 4) | v22;
                                if (v23 == -1) goto break_b24;
                                v4 = v4 | ((*(uint8_t *)(v14 + (uint64_t)(v23 >> 4) * 1360 + (uint64_t)(v22 & 0xf) * 84 + 64) & 8) >> 3);
                                goto break_b24;
                            continue_141326a5e:
                                v24 = (v21 - 1) & v21;
                                v21 = v24;
                            } while (v21 != 0);
                        }
                        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                        v16 = v17 + 1;
                    }
                }
            }
        break_b24:
            v7 = v7 | *(uint128_u *)((void *)v8 + 264);
        continue_b25:
            v25 = a1->f0x20_16;
            v26 = v5 + 1;
            v5 = v26;
            v6 = v25;
        } while (v5 < v25);
        *(uint128_t *)&local_78[32] = v7;
    }
    v27 = (void *)a1 + 0x3218;
    v28 = 0;
    do {
        if ((*(uint32_u *)(local_78 + ((uint64_t)((uint32_t)v28 >> 5) << 2) + 32) >> ((uint32_t)v28 & 0x1f)) & 1) {
            if ((uint8_t)sub_1410a8340(a1, (uint32_t)v28) == 0) {
                v29 = *(uint32_u *)&g_147f035b8;
                if (v29 != 0) {
                    v30 = (uint32_t)v28 * 0x85ebca6b;
                    v31 = *(ptr_u *)&g_147f035c0;
                    v32 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
                    v33 = (v32 >> 16) ^ v32;
                    v34 = (uint8_t)v33 & 0x7f;
                    v35 = v33 >> 7;
                    for (;;) {
                        v36 = v35 & (v29 - 1);
                        v37 = v31 + (uint64_t)v36 * 1360;
                        v38 = *(uint128_t *)v37;
                        v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v39 != 0) {
                            v40 = v37 + 16;
                            v41 = (uint16_t)v39;
                            do {
                                v42 = ctz32(v41);
                                if (v28 != *(uint32_u *)(v40 + (uint64_t)v42 * 84)) goto continue_141326b7b;
                                v43 = (v36 << 4) | v42;
                                if (v43 == -1) goto break_b44;
                                v44 = v42 & 0xf;
                                v45 = v44 * 84;
                                v46 = v45 + ((uint64_t)v31 + (uint64_t)(v43 >> 4) * 1360);
                                v47 = (void *)(v46 + 76);
                                if (*(uint32_u *)v47 - 1 <= 1) {
                                    if ((uint8_t)sub_1410a7af0() == 0) goto break_b44;
                                }
                                if ((uint8_t)VCALL(a1, 17)(a1, v45, v40, v44)   != 0 && (*(uint8_t *)(v46 + 64) & 2) == 0) goto break_b44;
                                v48 = sub_144fd53c0();
                                v49 = (uint64_t)a1 + (v28 << 2) + 0xad08;
                                if ((uint32_t)sub_144dc06d0(*(uint32_u *)v49, (uint32_t)v48) >= 0x240c8400) {
                                    *(uint32_u *)v49 = (uint32_t)sub_144fd53c0();
                                }
                                if (*(uint32_u *)v47 - 1 <= 1) {
                                    a1->f0xb274_8 = a1->f0xb274_8 | 0x10;
                                }
                                v50 = a1->f0xad00_32 | *(uint32_u *)(v46 + 56);
                                a1->f0xad00_32 = v50;
                                v51 = v50 | *(uint32_u *)(v46 + 52);
                                a1->f0xad00_32 = v51;
                                a1->f0xad00_32 = v51 | *(uint32_u *)(v46 + 60);
                                v52 = a1->f0x3214_32;
                                a1->f0x3214_32 = v52 + 1;
                                *(uint32_u *)((void *)a1 + ((uint64_t)v52 << 2) + 0x3218) = v28;
                                if ((uint32_t)v28 == 19) {
                                    v3 = 1;
                                } else if ((uint32_t)v28 == 20) {
                                    v2 = 1;
                                }
                                v4 = v4 | ((*(uint8_t *)(v46 + 64) & 8) >> 3);
                                goto continue_b45;
                            continue_141326b7b:
                                v53 = (v41 - 1) & v41;
                                v41 = v53;
                            } while (v41 != 0);
                        }
                        if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                        v35 = v36 + 1;
                    }
                }
            }
        }
    break_b44:
        *(uint32_u *)((void *)a1 + (v28 << 2) + 0xad08) = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    continue_b45:
        v28 = v28 + 1;
    } while (v28 != 126);
    a1->f0xb240_64 = ((uint64_t)((uint32_t)v4 & 1) << 52) | (((uint32_t)v2 & 1) << 6) | (((uint32_t)v3 & 1) << 27) | (a1->f0xb240_64 & 0xffeffffff7ffffbf);
    v54 = a1->f0x3214_32;
    if (v54 != 0) {
        sub_141d968c0(v27, v27 + ((uint64_t)v54 << 2), v54);
    }
    return;
}
