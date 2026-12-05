#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b9810.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1419eee10.h"

void sub_1455b9810(struct s_1455b9810_0 *a1, struct s_1455b9810_1 *a2, void *a3)
{
    uint32_t v1, v3, v5, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v29, v30, v31;
    void *v2, *v11, *v28;
    bool v4;
    uint8_t v6, v8;
    uint128_t v12;
    uint64_t v32;
    uint8_t local_4d;
    uint32_t local_4c;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x8_64;
            v3 = *(uint32_u *)a3 & 0x3fffff;
            v4 = v3 == 0x3fffff;
            v5 = v4 ? 0xffffffff : v3;
            v6 = v3 != 0x3fffff;
            local_4d = v6;
            v7 = v1 - 1;
            local_4c = v7;
            v8 = (uint8_t)v5 & 0x7f;
            v9 = v5 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = v2 + (uint64_t)v10 * 3344;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        v16 = *(uint32_u *)(v11 + 16 + (uint64_t)v15 * 208) & 0x3fffff;
                        if ((uint8_t)(v16 != 0x3fffff ? (uint32_t)((v3 == v16) & v6) : (uint32_t)v4) != 1) goto continue_1455b992d;
                        v17 = v1 << 4;
                        v18 = v15 | (v10 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v20 >> 4) * 3344 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b10;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b10:
                        a2->f0x8_32 = v17;
                        a2->f0xc_32 = v19;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1455b992d:
                        v22 = (v14 - 1) & v14;
                        v14 = v22;
                    } while (v14 != 0);
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v9 = v10 + 1;
            }
            v24 = a1->f0x4_32;
            if (v24 == v1 * 1392 / 100) {
                v25 = v24;
                goto continue_b21;
            }
            v26 = ctz32(v23);
            *(uint8_t *)(v11 + v26) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v27 = (v10 << 4) | v26;
            v28 = (void *)a1->f0x8_64;
            v29 = a1->f0x0_32 << 4;
            if (v27 == v29) {
                v30 = v27;
            } else {
                v30 = v27;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 3344 + (v30 & 0xf)))) break;
                    v31 = v30 + 1;
                    if (v29 == v31) {
                        v30 = v29;
                        break;
                    }
                    v30 = v31;
                }
            }
            a2->f0x0_64 = (uint64_t)v28;
            a2->f0x8_32 = v29;
            a2->f0xc_32 = v30;
            a2->f0x10_8 = 1;
            v32 = (uint64_t)(v30 & 0xf) * 208 + ((uint64_t)(v30 >> 4) * 3344 + (uint64_t)v28);
            *(uint32_u *)(v32 + 16) = *(uint32_u *)a3;
            *(uint64_u *)(v32 + 48) = v32 + 64;
            *(uint64_u *)(v32 + 32) = 10;
            break;
        }
        v25 = 0;
    continue_b21:
        sub_1419eee10(a1, v25 << 1);
    }
    return;
}
