#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417c6540.h"
#include "unsorted/140001000.h"
#include "unsorted/140005d90.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/140229100.h"
#include "unsorted/1407e16c0.h"
#include "unsorted/14162b900.h"
#include "unsorted/141d61cf0.h"
#include "unsorted/142ad9610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f8c4b0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/14528fe00.h"

void sub_1417c6540(struct s_1417c6540_0 *a1, struct s_1417c6540_1 *a2)
{
    uint32_t v1, v3, v4, v5, v12, v14, v16, v17, v18, v19, v20;
    void *v2, *v9, *v10, *v13;
    uint64_t v6, v7, v8;
    struct s_1417c6540_32 *v11;
    bool v15;
    uint32_t local_44;

    v1 = a2->f0x8_32;
    v2 = (void *)a2->f0x10_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    do {
        v9 = v2 + v8;
        v10 = *(ptr_u *)(v9 + 8);
        if (v10 != NULL) {
            local_44 = a1->f0x10_32;
            v11 = (struct s_1417c6540_32 *)sub_144f93d60(a1->f0x24_32, a1->f0x28_64, 105);
            if (v11 != NULL) {
                v12 = v11->f0x8_32;
                v13 = (void *)v11->f0x10_64;
                v14 = v12 << 4;
                v15 = v14 == 0;
                if (v15) {
                    v16 = 0;
                } else {
                    v16 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) break;
                        v17 = v16 + 1;
                        if (v14 == v17) {
                            v16 = v14;
                            break;
                        }
                        v16 = v17;
                    }
                }
                if ((uint8_t)(v16 << 4) + (uint64_t)(v16 >> 4) * 272 != (uint64_t)(v12 & 0xfffffff) * 272) {
                    if (v15) {
                        v18 = 0;
                    } else {
                        v18 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) break;
                            v19 = v18 + 1;
                            if (v14 == v19) {
                                v18 = v14;
                                break;
                            }
                            v18 = v19;
                        }
                    }
                    local_44 = *(uint32_u *)(v13 + (uint64_t)(v18 >> 4) * 272 + ((v18 & 0xf) << 4) + 16);
                }
            }
            sub_1417c6750(v9, &local_44, v10, a1);
        }
        if (v4 == v3) {
            v20 = v3;
            goto continue_b29;
        }
        v20 = v4 + 1;
        for (;;) {
            if (v20 >= v3) {
                if (v20 == v3) {
                    v20 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) break;
            v20 = v20 + 1;
        }
    continue_b29:
        v8 = (uint64_t)(v20 >> 4) * 272 + (uint8_t)(v20 << 4) + 16;
        v4 = v20;
    } while (v8 != v6 + 16);
    return;
}

void sub_1417c6750(void *a1, void *a2, void *a3, void *a4)
{
    struct s_1417c6750_32 *v1;
    uint64_t v2, v3, v4, v6, v25, v26, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v52, v55,
        v63, v64;
    bool v5;
    void *v7, *v8, *v10, *v17, *v22, *v32, *v48, *v50, *v51, *v56, *v61;
    uint32_t v9, v11, v12, v13, v14, v16, v19, v20, v21, v23, v24, v27, v28, v29, v30, v31, v33, v34,
        v35, v36, v38, v53, v54, v58, v59, v60, v62;
    uint8_t v15;
    uint128_t v18, v57;
    uint64_t local_70;
    uint8_t local_68[16];

    if (sub_141d61cf0(*(uint32_u *)a1) != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_147bd48c8;
    v2 = v1->f0x20_64;
    local_70 = (uint64_t)a3;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            sub_142ad9610(v8, *(uint32_u *)a1, a2, a3, a4);
            for (;;) {
                v9 = *(uint32_u *)&g_14ab7eb08;
                v10 = *(ptr_u *)&g_14ab7eb10;
                if (v9 == 0) {
                    v11 = 0;
                    v12 = 0;
                } else {
                    v13 = *(uint32_u *)a1;
                    v14 = v9 - 1;
                    v15 = (uint8_t)v13 & 0x7f;
                    v16 = (v13 >> 7) & v14;
                    for (;;) {
                        v17 = v10 + (uint64_t)v16 * 272;
                        v18 = *(uint128_t *)v17;
                        v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v19 != 0) {
                            v20 = (uint16_t)v19;
                            do {
                                v21 = ctz32(v20);
                                if (*(uint32_u *)(v17 + 16 + (v21 << 4)) != v13) goto continue_1417c689b;
                                v22 = (void *)local_70;
                                v23 = v9 << 4;
                                v24 = v21 | (v16 << 4);
                                if (v24 == v23) {
                                    v25 = v13;
                                    goto break_b44;
                                }
                                v26 = v24;
                                for (;;) {
                                    v25 = (uint64_t)((uint32_t)v26 >> 4) * 272 + (uint64_t)v10;
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v26 & 0xf) + v25))) goto break_b44;
                                    if (v23 - 1 == (uint32_t)v26) goto break_b44;
                                    v26 = (uint32_t)(v26 + 1);
                                }
                            continue_1417c689b:
                                v27 = (v20 - 1) & v20;
                                v20 = v27;
                            } while (v20 != 0);
                        }
                        v28 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                        if (v28 != 0) break;
                        v16 = (v16 + 1) & v14;
                    }
                    v29 = *(uint32_u *)&g_14ab7eb0c;
                    if (v29 != v9 * 1392 / 100) {
                        v30 = ctz32(v28);
                        *(uint8_t *)(v17 + v30) = v15;
                        *(uint32_u *)&g_14ab7eb0c = *(uint32_u *)&g_14ab7eb0c + 1;
                        v31 = (v16 << 4) | v30;
                        v32 = *(ptr_u *)&g_14ab7eb10;
                        v33 = *(uint32_u *)&g_14ab7eb08 << 4;
                        if (v31 != v33) {
                            v22 = (void *)local_70;
                            v34 = v31;
                            for (;;) {
                                v17 = (void *)(uint64_t)(v34 & 0xf);
                                if (!sub_overflow_s8(0, *(uint8_t *)(v17 + ((uint64_t)(v34 >> 4) * 272 + (uint64_t)v32)))) break;
                                v35 = v34 + 1;
                                if (v33 == v35) {
                                    v34 = v33;
                                    break;
                                }
                                v34 = v35;
                            }
                        } else {
                            v34 = v31;
                            v22 = (void *)local_70;
                        }
                        v36 = *(uint32_u *)a1;
                        v37 = ((v34 & 0xf) << 4) + ((uint64_t)v32 + (uint64_t)(v34 >> 4) * 272);
                        *(uint32_u *)(v37 + 16) = v36;
                        *(ptr_u *)(v37 + 24) = v8;
                        v25 = v36;
                        break;
                    }
                    v11 = v29;
                    v12 = v9;
                }
                v38 = v11 << 1;
                v39 = mulhi_u64((uint64_t)(v38 < 17 ? 16 : v38) * 100 + 86, 0x2f149902f149903) - 1;
                v40 = (v39 >> 1) | v39;
                v41 = (v40 >> 2) | v40;
                v42 = (v41 >> 4) | v41;
                v43 = (v42 >> 8) | v42;
                v44 = ((v43 >> 16) | v43) + 1;
                v45 = (v44 >> 4) * 272;
                v46 = sub_144d9c140(16, v45);
                *(uint64_u *)&g_14ab7eb10 = v46;
                *(uint32_u *)&g_14ab7eb08 = (uint32_t)(v44 >> 4);
                v47 = 0;
                do {
                    *(uint64_u *)(v46 + v47) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v46 + v47) + 8) = 0x8080808080808080;
                    v47 = v47 + 272;
                } while (v45 != v47);
                if (v12 != 0) {
                    v48 = v10;
                    do {
                        v49 = 0;
                        do {
                            v50 = v48 + v49;
                            if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b28;
                            v51 = *(ptr_u *)&g_14ab7eb10;
                            v52 = (uint64_t)v48 + 16 + (v49 << 4);
                            v53 = *(uint32_u *)v52;
                            v54 = *(uint32_u *)&g_14ab7eb08 - 1;
                            v55 = (v53 >> 7) & v54;
                            for (;;) {
                                v56 = v51 + v55 * 272;
                                v57 = *(uint128_t *)v56;
                                v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                                if (v58 != 0) break;
                                v55 = ((uint32_t)v55 + 1) & v54;
                            }
                            v59 = ctz32(v58);
                            *(uint8_t *)(v56 + v59) = (uint8_t)v53 & 0x7f;
                            *(uint128_u *)(v56 + (v59 << 4) + 16) = *(uint128_u *)v52;
                            *(uint8_t *)v50 = 128;
                        continue_b28:
                            v49 = v49 + 1;
                        } while (v49 != 16);
                        v48 = v48 + 272;
                    } while ((uint64_t)v48 != (uint64_t)v12 * 272 + (uint64_t)v10);
                }
                if (v10 != NULL) {
                    sub_144d9c130(v10);
                }
            }
        break_b44:
            VCALL(v22, 5)(v22, a1, v25, v17);
            if (*(uint8_t *)&g_14aa552d0 != 1) {
                *(uint32_u *)(v8 + 52) = 0;
            } else {
                sub_144f8c5c0(local_68);
                v60 = (uint32_t)VCALL(v22, 2)(v22, local_68, v8 + 64, *(uint32_u *)(v8 + 80));
                v61 = v8 + 52;
                *(uint32_u *)v61 = v60;
                v62 = *(uint32_u *)&g_14abbef40;
                if (v60 > v62) {
                    v63 = *(uint64_u *)&g_146df5b88;
                    v64 = (uint64_t)(uint32_t)v63 * 0x5cdcfaa7 + (v63 >> 32);
                    *(uint64_u *)&g_146df5b88 = v64;
                    *(uint32_u *)v61 = v62 + f32_to_i32_trunc((float)(int32_t)(v60 - v62) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v64 & 0x7fff));
                }
            }
            sub_14528fe00(&g_14ab7eab0, v8);
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
