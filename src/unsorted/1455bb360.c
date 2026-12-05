#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bb360.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14200a950.h"

void sub_1455bb360(struct s_1455bb360_0 *a1, struct s_1455bb360_1 *a2, void *a3)
{
    uint32_t v1, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29, v32;
    uint64_t v2, v3, v5, v30;
    void *v4, *v10, *v26, *v31;
    uint8_t v7;
    uint128_t v11;
    uint32_t local_44;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint64_u *)a3;
            v3 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v4 = (void *)a1->f0x8_64;
            v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
            v6 = (v5 >> 33) ^ v5;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = v6 >> 7;
            for (;;) {
                v9 = v8 & (v1 - 1);
                v10 = v4 + (uint64_t)v9 * 1936;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        local_44 = v13;
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v10 + 16 + (uint64_t)v14 * 120) == v2) {
                            v15 = v1 << 4;
                            v16 = v14 | (v9 << 4);
                            if (v16 == v15) {
                                v17 = v15;
                            } else {
                                v18 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v18 >> 4) * 1936 + (v18 & 0xf)))) {
                                        v17 = v18;
                                        goto L_b17;
                                    }
                                    v19 = v18 + 1;
                                    v18 = v19;
                                } while (v15 != v18);
                                v17 = v15;
                            }
                        L_b17:
                            a2->f0x8_32 = v15;
                            a2->f0xc_32 = v17;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v4;
                            return;
                        }
                        v20 = (v13 - 1) & v13;
                        if (v20 == 0) break;
                        v13 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v8 = v9 + 1;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b21;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v7;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 1936 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            v30 = (uint64_t)(v28 & 0xf) * 120 + ((uint64_t)(v28 >> 4) * 1936 + (uint64_t)v26);
            *(uint64_u *)(v30 + 16) = *(uint64_u *)a3;
            *(v256_u *)(v30 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(v30 + 48) = v256(0, 0, 0, 0);
            *(uint64_u *)(v30 + 80) = 0xffff000000000000;
            v31 = (void *)(v30 + 24);
            v32 = *(uint32_u *)v31 & 0x180;
            *(v256_u *)(v30 + 88) = v256(0, 0, 0, 0);
            *(v256_u *)(v30 + 104) = v256(0, 0, 0, 0);
            *(uint32_u *)v31 = v32 | 0xffff0000;
            break;
        }
        v23 = 0;
    continue_b21:
        sub_14200a950(a1, v23 << 1);
    }
    return;
}
