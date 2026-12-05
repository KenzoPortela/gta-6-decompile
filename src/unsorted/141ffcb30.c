#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffcb30.h"
#include "unsorted/140065f80.h"
#include "unsorted/1431419e0.h"
#include "unsorted/14534b590.h"

void sub_141ffcb30(struct s_141ffcb30_0 *a1, struct s_141ffcb30_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v9, v13, v16, v17, v20, v21, v24, v25, v26, v27, v30, v33, v34, v35,
        v36, v37, v38, v39;
    void *v2, *v12, *v22, *v31;
    uint64_t v6, v7, v10, v11, v14, v15, v29;
    uint128_t v18, v19, v23, v32;
    struct s_141ffcb30_32 *v28;
    uint64_t local_78;

    v1 = a2->f0x340_32;
    v2 = (void *)a2->f0x350_64;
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
    v8 = a1->f0x340_32;
    if (v8 == 0) {
        return;
    }
    v9 = v8;
    v10 = v7 + 16;
    for (;;) {
        if (v9 != 0) {
            v11 = *(uint64_u *)(v2 + v10);
            v12 = (void *)a1->f0x350_64;
            v13 = v9 - 1;
            local_78 = (uint64_t)v12;
            v14 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = v16 >> 7;
            v18 = (uint8_t)v16 & 0x7f;
            v19 = v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v20 = v17;
            for (;;) {
                v21 = v20 & v13;
                v22 = v12 + (uint64_t)v21 * 272;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v19));
                if (v24 != 0) {
                    v25 = (uint16_t)v24;
                    for (;;) {
                        v26 = ctz32(v25);
                        if (*(uint64_u *)(v22 + 16 + (v26 << 4)) == v11) {
                            v27 = (v21 << 4) | v26;
                            if (v27 == -1) goto break_b12;
                            v28 = *(ptr_u *)(v12 + (uint64_t)(v27 >> 4) * 272 + ((v26 & 0xf) << 4) + 24);
                            if (v28 != NULL) {
                                v29 = sub_14534b590(0x100000, 0x4000);
                                v28->f0x88_64 = v28->f0x88_64 & ~v29;
                            }
                            for (;;) {
                                v30 = v17 & v13;
                                v31 = v12 + (uint64_t)v30 * 272;
                                v32 = *(uint128_t *)v31;
                                v33 = movemask8x16(v_eq8x16(v32, v19));
                                if (v33 != 0) {
                                    v34 = (uint16_t)v33;
                                    for (;;) {
                                        v35 = ctz32(v34);
                                        if (*(uint64_u *)(v31 + 16 + (v35 << 4)) == v11) {
                                            v36 = v35 | (v30 << 4);
                                            if (v36 == -1) goto break_b12;
                                            sub_143142ab0((void *)a1 + 832, v36);
                                            goto break_b12;
                                        }
                                        v37 = (v34 - 1) & v34;
                                        if (v37 == 0) break;
                                        v34 = v37;
                                    }
                                }
                                if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) goto break_b12;
                                v17 = v30 + 1;
                            }
                        }
                        v38 = (v25 - 1) & v25;
                        if (v38 == 0) break;
                        v25 = v38;
                    }
                }
                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                v20 = v21 + 1;
            }
        }
    break_b12:
        if (v4 == v3) {
            v39 = v3;
        } else {
            v39 = v4 + 1;
            for (;;) {
                if (v39 >= v3) {
                    if (v39 == v3) {
                        v39 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v39 >> 4) * 272 + (v39 & 0xf)))) break;
                v39 = v39 + 1;
            }
        }
        v10 = (uint64_t)(v39 >> 4) * 272 + (uint8_t)(v39 << 4) + 16;
        if (v10 == v6 + 16) break;
        v9 = a1->f0x340_32;
        v4 = v39;
    }
    return;
}
