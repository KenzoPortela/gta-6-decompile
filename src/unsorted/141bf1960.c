#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bf1960.h"
#include "unsorted/140003340.h"
#include "unsorted/140140e40.h"
#include "unsorted/142b98300.h"
#include "unsorted/145cf10c0.h"

void *sub_141bf1960(struct s_141bf1960_0 *a1, uint32_t a2, uint32_t a3, struct s_141bf1960_3 *a4)
{
    uint64_t v1, v22, v25, v37;
    uint32_t v2, v3, v4, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v24, v27, v29, v30,
        v31, v32, v34, v35, v36;
    uint8_t v5;
    void *v8, *v11, *v14, *v23, *v28, *v33;
    uint128_t v12;
    struct s_141bf1960_32 *v26;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;

    v1 = sub_142ba1010(a4, a3);
    v2 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    for (;;) {
        v6 = a1->f0x0_32;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v8 = (void *)a1->f0x8_64;
            v9 = v6 - 1;
            v10 = (v4 >> 7) & v9;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 4368;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    local_60 = (uint64_t)v14;
                    v15 = (uint16_t)v13;
                    for (;;) {
                        v16 = ctz32(v15);
                        local_64 = v1;
                        if (*(uint32_u *)(v14 + (uint64_t)v16 * 272) == (uint32_t)v1) {
                            v17 = v6 << 4;
                            v18 = v16 | (v10 << 4);
                            if (v18 == v17) {
                                v19 = v17;
                            } else {
                                v20 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v20 >> 4) * 4368 + (v20 & 0xf)))) {
                                        v19 = v20;
                                        goto L_b30;
                                    }
                                    v21 = v20 + 1;
                                    v20 = v21;
                                } while (v17 != v20);
                                v19 = v17;
                            }
                        L_b30:
                            v22 = (uint64_t)(v19 & 0xf) * 272 + ((uint64_t)v8 + (uint64_t)(v19 >> 4) * 4368);
                            v23 = (void *)(v22 + 28);
                            v24 = *(uint32_u *)v23;
                            v25 = (uint64_t)v24 << 6;
                            v26 = (struct s_141bf1960_32 *)(v25 + v22 + 32);
                            if (v24 == 0) {
                                v27 = v24;
                                goto break_b20;
                            }
                            v28 = (void *)(v22 + 32);
                            do {
                                if (*(uint32_u *)v28 == a2) {
                                    return v28;
                                }
                                v28 = v28 + 64;
                                v25 = v25 - 64;
                            } while (v25 != 0);
                            v27 = v24;
                            goto break_b20;
                        }
                        v15 = (v15 - 1) & v15;
                        local_68 = v15;
                        v1 = (uint32_t)v1;
                        if (v15 == 0) break;
                    }
                }
                v29 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v29 != 0) break;
                v10 = (v10 + 1) & v9;
            }
            v30 = a1->f0x4_32;
            if (v30 != v6 * 1392 / 100) {
                v31 = ctz32(v29);
                *(uint8_t *)(v11 + v31) = v5;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v32 = (v10 << 4) | v31;
                v33 = (void *)a1->f0x8_64;
                v34 = a1->f0x0_32 << 4;
                if (v32 == v34) {
                    v35 = v32;
                } else {
                    v35 = v32;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v35 >> 4) * 4368 + (v35 & 0xf)))) break;
                        v36 = v35 + 1;
                        if (v34 == v36) {
                            v35 = v34;
                            break;
                        }
                        v35 = v36;
                    }
                }
                v37 = (uint64_t)(v35 & 0xf) * 272 + ((uint64_t)v33 + (uint64_t)(v35 >> 4) * 4368);
                *(uint32_u *)(v37 + 16) = v1;
                *(uint64_u *)(v37 + 24) = 4;
                v27 = 0;
                v23 = (void *)(v37 + 28);
                v26 = (struct s_141bf1960_32 *)(v37 + 32);
                break;
            }
            v7 = v30;
        }
        sub_145cf10c0(a1, v7 << 1);
        v1 = (uint32_t)v1;
    }
break_b20:
    *(uint32_u *)v23 = v27 + 1;
    v26->f0x0_32 = a2;
    v26->f0x4_32 = a3;
    v26->f0x8_64 = (uint64_t)a4;
    if (a4 != NULL) {
        a4->f0x10_32 = a4->f0x10_32 + 1;
    }
    *(v256_u *)((void *)v26 + 16) = v256(0, 0, 0, 0);
    v26->f0x30_32 = 0x3f800000;
    v26->f0x34_8 = 0;
    v26->f0x38_8 = 0;
    return (void *)v26;
}
