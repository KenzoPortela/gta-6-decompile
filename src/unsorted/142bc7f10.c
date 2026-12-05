#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc7f10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/141fcb850.h"

int8_t sub_142bc7f10(struct s_142bc7f10_0 *a1, uint64_t a2, struct s_142bc7f10_2 *a3)
{
    uint32_t v1, v3, v4, v5, v12, v14, v15, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v34, v35, v36, v38;
    void *v2, *v16, *v19, *v33;
    uint64_t v6, v7, v8, v9, v10, v11, v37;
    uint8_t v13;
    uint128_t v20;

    if (a1 == NULL) {
        return a1 != NULL;
    }
    v1 = a1->f0xa0_32;
    v2 = (void *)a1->f0xa8_64;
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
        return a1 != NULL;
    }
    v8 = v7 + 16;
    do {
        v9 = *(uint64_u *)(v2 + v8);
        v10 = ((v9 >> 33) ^ v9) * 0xff51afd7ed558ccd;
        v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
        v12 = (v11 >> 33) ^ v11;
        v13 = (uint8_t)v12 & 0x7f;
        for (;;) {
            v14 = a3->f0x0_32;
            if (v14 == 0) {
                v15 = 0;
            } else {
                v16 = (void *)a3->f0x8_64;
                v17 = v14 - 1;
                v18 = (v12 >> 7) & v17;
                for (;;) {
                    v19 = v16 + (uint64_t)v18 * 272;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = (uint16_t)v21;
                        for (;;) {
                            v23 = ctz32(v22);
                            if (*(uint64_u *)(v19 + 16 + (v23 << 4)) == v9) {
                                v24 = v14 << 4;
                                v25 = v23 | (v18 << 4);
                                if (v25 == v24) goto break_b29;
                                v26 = v25;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) goto break_b29;
                                    v27 = v26 + 1;
                                    if (v24 == v27) goto break_b29;
                                    v26 = v27;
                                }
                            }
                            v28 = (v22 - 1) & v22;
                            if (v28 == 0) break;
                            v22 = v28;
                        }
                    }
                    v29 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    if (v29 != 0) break;
                    v18 = (v18 + 1) & v17;
                }
                v30 = a3->f0x4_32;
                if (v30 != v14 * 1392 / 100) {
                    v31 = ctz32(v29);
                    *(uint8_t *)(v19 + v31) = v13;
                    a3->f0x4_32 = a3->f0x4_32 + 1;
                    v32 = (v18 << 4) | v31;
                    v33 = (void *)a3->f0x8_64;
                    v34 = a3->f0x0_32 << 4;
                    if (v32 == v34) {
                        v35 = v32;
                    } else {
                        v35 = v32;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) break;
                            v36 = v35 + 1;
                            if (v34 == v36) {
                                v35 = v34;
                                break;
                            }
                            v35 = v36;
                        }
                    }
                    v37 = ((v35 & 0xf) << 4) + ((uint64_t)v33 + (uint64_t)(v35 >> 4) * 272);
                    *(uint64_u *)(v37 + 16) = v9;
                    *(ptr_u *)(v37 + 24) = a1;
                    break;
                }
                v15 = v30;
            }
            sub_141fcb850(a3, v15 << 1);
        }
    break_b29:
        if (v4 == v3) {
            v38 = v3;
            goto continue_b37;
        }
        v38 = v4 + 1;
        for (;;) {
            if (v38 >= v3) {
                if (v38 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v38 >> 4) * 272 + (v38 & 0xf)))) goto continue_b37;
            v38 = v38 + 1;
        }
        v38 = v3;
    continue_b37:
        v8 = (uint64_t)(v38 >> 4) * 272 + (uint8_t)(v38 << 4) + 16;
        v4 = v38;
    } while (v8 != v6 + 16);
    return a1 != NULL;
}
