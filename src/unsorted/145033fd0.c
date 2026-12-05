#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145033fd0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1452be290.h"

void sub_145033fd0(struct s_145033fd0_0 *a1)
{
    uint32_t v1, v6, v7, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v32,
        v33, v36, v41, v42, v44;
    uint64_t v2, v27, v28, v29, v35, v37, v38, v43;
    void *v3, *v4, *v8, *v13, *v30, *v34, *v39;
    struct s_145033fd0_32 *v5;
    uint128_t v10, v14, v31, v40;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = sub_1452c44c0(a1->f0x0_64);
    v3 = (void *)a1->f0x20_64;
    v4 = v3;
    do {
        v5 = *(ptr_u *)v4;
        v5->f0x1c_8 = 0;
        if (v5->f0x18_16 != 0 || v5->f0x1a_8 != 0) goto continue_b4;
        v6 = v5->f0x10_32;
        if (v6 != 0) {
            VCALL(v5, 5)(v5, v2);
        }
        VCALL(v5, 3)(v5, 1);
        v7 = a1->f0x8_32;
        v8 = (void *)a1->f0x10_64;
        if (v7 == 0) {
            v9 = v7 << 4;
        } else {
            v10 = (uint8_t)v6 & 0x7f;
            v11 = v6 >> 7;
            for (;;) {
                v12 = v11 & (v7 - 1);
                v13 = v8 + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v13 + 16 + (v17 << 4)) != v6) goto continue_1450340d6;
                        v18 = v17 | (v12 << 4);
                        if (v18 == -1) {
                            v9 = v7 << 4;
                            goto L_b17;
                        }
                        v19 = v7 << 4;
                        if (v18 == v19) {
                            v9 = v18;
                            goto L_b17;
                        }
                        v9 = v18;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) break;
                            v20 = v9 + 1;
                            if (v19 == v20) {
                                v9 = v19;
                                goto L_b17;
                            }
                            v9 = v20;
                        }
                        v21 = v9;
                        v22 = v19;
                        for (;;) {
                            if (v21 == v22) {
                                v9 = v19;
                                goto L_b17;
                            }
                            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto L_b17;
                            v22 = v9 + 1;
                            v21 = v19;
                            v9 = v22;
                        }
                    continue_1450340d6:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            v9 = v7 << 4;
        }
    L_b17:
        v24 = v9 >> 4;
        v25 = v24;
        v26 = v9 & 0xf;
        v27 = v7;
        for (;;) {
            v28 = v24;
            v29 = v28 * 272;
            v30 = v8 + v29;
            v31 = *(uint128_t *)v30;
            v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
            v33 = v32 == 0 ? 16 : ctz32(v32);
            if (v24 != v25) {
                if (v33 == 0) break;
                v34 = v30 + 16;
                v35 = 0;
                while ((v36 = (*(uint32_u *)v34 >> 7) & (uint32_t)(v27 + 0x1ffffff), (v25 < v36 ? (uint32_t)v27 : 0) + (v25 - v36) > (v24 < v36 ? (uint32_t)v27 : 0) + (v24 - v36))) {
                    v35 = v35 + 1;
                    if (v33 == v35) {
                        v37 = v33;
                        goto L_b28;
                    }
                    v34 = v34 + 16;
                }
                v38 = v26;
                v39 = v8 + (uint64_t)v25 * 272;
                *(uint8_t *)(v39 + v38) = *(uint8_t *)(v30 + v35);
                *(uint128_u *)(v39 + (v38 << 4) + 16) = *(uint128_u *)v34;
                v8 = (void *)a1->f0x10_64;
                v30 = v8 + v29;
                v40 = *(uint128_t *)v30;
                v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                v37 = v41 == 0 ? 16 : ctz32(v41);
            } else {
                v37 = v33;
                v35 = v26;
            }
            v42 = v37 - 1;
            if (v42 != (uint32_t)v35) {
                v43 = (uint32_t)v35;
                *(uint8_t *)(v30 + v43) = *(uint8_t *)(v30 + v42);
                *(uint128_u *)(v30 + (v43 << 4) + 16) = *(uint128_u *)(v30 + ((uint64_t)v42 << 4) + 16);
                v8 = (void *)a1->f0x10_64;
                v25 = v28;
                v26 = v42;
            } else {
                v25 = v28;
                v26 = v35;
            }
        L_b28:
            if ((uint32_t)v37 != 16) break;
            v44 = a1->f0x8_32;
            v24 = (v24 + 1) & (v44 - 1);
            v27 = v44;
        }
        *(uint8_t *)(v8 + (uint64_t)v25 * 272 + v26) = 128;
        a1->f0xc_32 = a1->f0xc_32 - 1;
    continue_b4:
        v4 = v4 + 8;
    } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v1 << 3));
    a1->f0x1c_32 = 0;
    return;
}
