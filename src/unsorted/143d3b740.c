#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d3b740.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005d90.h"
#include "unsorted/140450610.h"
#include "unsorted/140a97f90.h"
#include "unsorted/140ef9a50.h"
#include "unsorted/140fad9a0.h"
#include "unsorted/141079dd0.h"

void sub_143d3b740(struct s_143d3b740_0 *a1, struct s_143d3b740_1 *a2)
{
    struct s_143d3b740_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v21, v24, v26, v30, v32, v35,
        v36, v39, v40, v41, v42, v43;
    uint64_t v3, v25, v28, v29, v31, v47, v48;
    struct s_143d3b740_34 *v4;
    void *v10, *v14, *v22, *v33, *v37, *v46, *v49;
    uint128_t v11, v15, v34, v38;
    uint8_t v23, v27;
    struct s_143d3b740_35 *v44;
    int64_t v45;

    v1 = (struct s_143d3b740_32 *)a1->f0x58_64;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        v3 = v2;
        v4 = NULL;
    } else {
        v5 = v2 - 1;
        v6 = *(uint32_u *)(*(uint64_u *)&g_146c4ff98 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (void *)v1->f0x28_64;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & v5;
            v14 = v10 + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v6) goto continue_143d3b7ec;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) {
                        v3 = v5;
                        v4 = NULL;
                        goto break_b11;
                    }
                    v3 = *(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20);
                    v4 = *(ptr_u *)(v1->f0x18_64 + (v3 << 3));
                    goto break_b11;
                continue_143d3b7ec:
                    v20 = (v17 - 1) & v17;
                    v17 = v20;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v3 = v5;
                v4 = NULL;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b11:
    v21 = a2->f0x8_32;
    v22 = (void *)a1 + 16;
    if (v21 == 0) {
        if (a1->f0x60_8 == 0) {
            return;
        }
        sub_140ef9aa0(v22); return;
    }
    v23 = 1;
    v24 = 1;
    v25 = 0;
    v26 = v21;
    v27 = 0;
    for (;;) {
        if (v24 == 0) {
            v28 = v23;
            v24 = 0;
        } else {
            v29 = 0;
            do {
                v30 = *(uint32_u *)(a2->f0x0_64 + (v29 << 2));
                if (v30 == 0 || v30 == *(uint32_u *)(a1->f0x58_64 + 8)) goto continue_b45;
                if (v4 == NULL) {
                    v31 = v30;
                } else {
                    v32 = v4->f0x8_32;
                    if (v32 == 0) {
                        v31 = v30;
                    } else {
                        v33 = (void *)v4->f0x10_64;
                        v34 = (uint8_t)v30 & 0x7f;
                        v35 = v30 >> 7;
                        for (;;) {
                            v36 = v35 & (v32 - 1);
                            v37 = v33 + (uint64_t)v36 * 144;
                            v38 = *(uint128_t *)v37;
                            v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v39 != 0) {
                                v40 = (uint16_t)v39;
                                do {
                                    v41 = ctz32(v40);
                                    if (*(uint32_u *)(v37 + ((uint64_t)v41 << 3) + 16) != v30) goto continue_143d3b903;
                                    v42 = (v36 << 4) | v41;
                                    if (v42 == -1) {
                                        v31 = v30;
                                        goto break_b28;
                                    }
                                    v31 = *(uint32_u *)(v33 + (uint64_t)(v42 >> 4) * 144 + ((uint64_t)(v41 & 0xf) << 3) + 20);
                                    goto break_b28;
                                continue_143d3b903:
                                    v43 = (v40 - 1) & v40;
                                    v40 = v43;
                                } while (v40 != 0);
                            }
                            if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) {
                                v31 = v30;
                                break;
                            }
                            v35 = v36 + 1;
                        }
                    }
                }
            break_b28:
                v44 = (struct s_143d3b740_35 *)sub_140450610(v31);
                if (v44 == NULL || v44->f0x40_32 == 0) goto continue_b45;
                if ((int32_t)v44->f0x14_32 < 1) goto continue_b45;
                v45 = 0;
                do {
                    v46 = *(ptr_u *)(v44->f0x18_64 + (v45 << 3));
                    if (v46 == NULL) goto continue_b40;
                    if ((uint32_t)VCALL(v46, 2)(v46)   != 0xe6ce26ea) {
                        if ((uint32_t)VCALL(v46, 2)(v46)   == 0xd60b2cf7) {
                            v47 = 16;
                        } else if ((uint32_t)VCALL(v46, 2)(v46)   == 0x634dea4c) {
                            v47 = 32;
                        } else {
                            if ((uint32_t)VCALL(v46, 2)(v46)   != 0x59cc72b8) {
                                if ((v27 & 1) != 0) goto continue_b40;
                                v48 = VCALL(v46, 2)(v46);
                                v49 = (void *)sub_140fae400((uint32_t)v48, a1->f0x58_64, v22);
                                if (v49 == NULL) goto continue_b40;
                                VCALL(v49, 0)(v49, 0);
                                sub_14107a070(v46, VCALL(v46, 1)(v46), 0, v49, 0);
                                a1->f0x60_8 = 1;
                                goto continue_b40;
                            }
                            v47 = 48;
                        }
                    } else {
                        v47 = 0;
                    }
                    if ((uint8_t)((fn_t)*(uint64_u *)(g_146546218 + v47))(*(uint32_u *)(g_1465449b0 + (v25 << 2)), a1->f0x58_64, v46, v22)   != 0) {
                        a1->f0x60_8 = 1;
                    }
                continue_b40:
                    v45 = v45 + 1;
                } while (v45 < (int32_t)v44->f0x14_32);
                v26 = a2->f0x8_32;
            continue_b45:
                v29 = v29 + 1;
                v28 = v26;
            } while (v29 < v28);
            v24 = v28;
        }
        if ((v23 & 1) != 0) {
            v23 = 0;
            v25 = 1;
            v27 = 1;
        } else {
            break;
        }
    }
    if (a1->f0x60_8 == 0) {
        return;
    }
    sub_140ef9aa0(v22); return;
}
