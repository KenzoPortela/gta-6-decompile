#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455afca0.h"
#include "unsorted/140423a80.h"
#include "unsorted/1408766e0.h"
#include "unsorted/141e67ed0.h"

void sub_1455afca0(void)
{
    uint32_t v1, v3, v4, v5, v10, v16, v18, v19, v22, v23, v24, v25, v26, v27, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v46;
    void *v2, *v11, *v14, *v20, *v42;
    uint64_t v6, v7, v8, v9, v12, v13, v15, v28, v40, v41;
    uint8_t v17, v29, v44, v45;
    uint128_t v21;
    int8_t v43;

    v1 = *(uint32_u *)&g_1476611f8;
    v2 = *(ptr_u *)&g_147661200;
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
    v8 = v1;
    v9 = v7 + 16;
    for (;;) {
    continue_b5:
        if ((uint32_t)v8 == 0) {
            v10 = 0;
            sub_141e67ed0(v10 << 1);
            v8 = *(uint32_u *)&g_1476611f8;
        } else {
            v11 = v2 + v9;
            v12 = *(uint64_u *)v11;
            v13 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v14 = *(ptr_u *)&g_147661200;
            v15 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (uint8_t)v16 & 0x7f;
            v18 = v16 >> 7;
            for (;;) {
                v19 = v18 & (uint32_t)(v8 - 1);
                v20 = v14 + (uint64_t)v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = (uint16_t)v22;
                    do {
                        v24 = ctz32(v23);
                        if (*(uint64_u *)(v20 + 16 + (v24 << 4)) != v12) goto continue_1455afead;
                        v25 = (uint32_t)v8 << 4;
                        v26 = v24 | (v19 << 4);
                        if (v26 == v25) {
                            v27 = v25;
                            v28 = ((uint64_t)v16 & 0xffffffffffffff00) | v17;
                            v29 = 0;
                            goto break_b13;
                        }
                        v30 = v26;
                        do {
                            v28 = (uint64_t)(v30 >> 4) * 272 + (uint64_t)v14;
                            if (!sub_overflow_s8(0, *(uint8_t *)((v30 & 0xf) + v28))) {
                                v27 = v30;
                                v29 = 0;
                                goto break_b13;
                            }
                            v31 = v30 + 1;
                            v30 = v31;
                        } while (v25 != v30);
                        v27 = v25;
                        v29 = 0;
                        goto break_b13;
                    continue_1455afead:
                        v32 = (v23 - 1) & v23;
                        v23 = v32;
                    } while (v23 != 0);
                }
                v33 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v33 == 0) goto continue_1455afec6;
                v34 = *(uint32_u *)&g_1476611fc;
                if (v34 == (uint32_t)v8 * 1392 / 100) {
                    v35 = v34;
                    sub_141e67ed0(v35 << 1);
                    v8 = *(uint32_u *)&g_1476611f8;
                    goto continue_b5;
                }
                v36 = ctz32(v33);
                *(uint8_t *)(v20 + v36) = v17;
                *(uint32_u *)&g_1476611fc = v34 + 1;
                v37 = (v19 << 4) | v36;
                v38 = (uint32_t)v8 << 4;
                if (v37 == v38) {
                    v27 = v37;
                } else {
                    v27 = v37;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                        v39 = v27 + 1;
                        if (v38 == v39) {
                            v27 = v38;
                            break;
                        }
                        v27 = v39;
                    }
                }
                v28 = (v27 & 0xf) << 4;
                v40 = v28 + ((uint64_t)(v27 >> 4) * 272 + (uint64_t)v14);
                *(uint64_u *)(v40 + 16) = *(uint64_u *)v11;
                *(uint16_u *)(v40 + 24) = 0;
                v29 = 0;
                break;
            continue_1455afec6:
                v18 = v19 + 1;
            }
        break_b13:
            v41 = ((v27 & 0xf) << 4) + ((uint64_t)v14 + (uint64_t)(v27 >> 4) * 272);
            v42 = (void *)(v41 + 24);
            v43 = *(uint8_t *)v42;
            if (*(uint8_t *)(v41 + 25) != 1) {
                if (v43 > -8) {
                    v44 = 255;
                    *(uint8_t *)v42 = v43 + v44;
                }
            } else if (v43 < 8) {
                v45 = 1;
                *(uint8_t *)v42 = v43 + v45;
            }
            if (v4 == v3) {
                v46 = v3;
            } else {
                v46 = v4 + 1;
                for (;;) {
                    if (v46 >= v3) {
                        if (v46 == v3) {
                            v46 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(v29, *(uint8_t *)(v2 + (uint64_t)(v46 >> 4) * 272 + (v46 & 0xf)))) break;
                    v46 = v46 + 1;
                }
            }
            v9 = (uint64_t)(v46 >> 4) * 272 + (uint8_t)(v46 << 4) + 16;
            if (v9 == v6 + 16) break;
            v4 = v46;
        }
    }
    return;
}
