#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e05a10.h"
#include "unsorted/1410a0170.h"

void sub_142e05a10(struct s_142e05a10_0 *a1, void *a2, uint8_t a3)
{
    struct s_142e05a10_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v18, v19, v20, v21, v22, v25, v26, v29, v30,
        v31, v32, v34;
    void *v6, *v10, *v23, *v27;
    uint128_t v7, v11, v24, v28;
    uint64_t v16, v33;
    v256_t v17;

    sub_1410a0170(a2);
    v1 = (struct s_142e05a10_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 1)(v1, 2)   != 0) {
            v2 = v1->f0xe0_32;
            if (v2 != 0) {
                v3 = (uint32_t)a3 * 0x85ebca6b;
                v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
                v5 = (v4 >> 16) ^ v4;
                v6 = (void *)v1->f0xe8_64;
                v7 = (uint8_t)v5 & 0x7f;
                v8 = v5 >> 7;
                for (;;) {
                    v9 = v8 & (v2 - 1);
                    v10 = v6 + (uint64_t)v9 * 1040;
                    v11 = *(uint128_t *)v10;
                    v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v12 != 0) {
                        v13 = (uint16_t)v12;
                        do {
                            v14 = ctz32(v13);
                            if (*(uint8_t *)(v10 + 16 + (v14 << 6)) != a3) goto continue_142e05acf;
                            v15 = (v9 << 4) | v14;
                            if (v15 == -1) goto break_b12;
                            v16 = ((v14 & 0xf) << 6) + ((uint64_t)v6 + (uint64_t)(v15 >> 4) * 1040);
                            v17 = *(v256_u *)(v16 + 32);
                            *(v256_u *)(a2 + 16) = *(v256_u *)(v16 + 48);
                            *(v256_u *)a2 = v17;
                            goto break_b12;
                        continue_142e05acf:
                            v18 = (v13 - 1) & v13;
                            v13 = v18;
                        } while (v13 != 0);
                    }
                    if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                    v8 = v9 + 1;
                }
            }
        }
    }
break_b12:
    v19 = a1->f0xc0_32;
    if (v19 == 0) {
        return;
    }
    v20 = (uint32_t)a3 * 0x85ebca6b;
    v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
    v22 = (v21 >> 16) ^ v21;
    v23 = (void *)a1->f0xc8_64;
    v24 = (uint8_t)v22 & 0x7f;
    v25 = v22 >> 7;
    for (;;) {
        v26 = v25 & (v19 - 1);
        v27 = v23 + (uint64_t)v26 * 1296;
        v28 = *(uint128_t *)v27;
        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v29 != 0) {
            v30 = (uint16_t)v29;
            do {
                v31 = ctz32(v30);
                if (*(uint8_t *)(v27 + 16 + v31 * 80) != a3) goto continue_142e05ba1;
                v32 = (v26 << 4) | v31;
                v33 = (v31 & 0xf) * 80 + ((uint64_t)v23 + (uint64_t)(v32 >> 4) * 1296);
                if (v32 == -1) {
                    return;
                }
                if (*(uint8_t *)(v33 + 80) == 0) {
                    *(uint128_t *)a2 = *(uint128_t *)((v32 != -1 ? v33 + 16 : 0) + 16);
                }
                if (*(uint8_t *)(v33 + 81) == 0) {
                    *(uint128_t *)(a2 + 16) = *(uint128_t *)(v33 + 48);
                }
                if (*(uint8_t *)(v33 + 82) != 0) {
                    return;
                }
                *(uint128_t *)(a2 + 32) = *(uint128_t *)(v33 + 64);
                return;
            continue_142e05ba1:
                v34 = (v30 - 1) & v30;
                v30 = v34;
            } while (v30 != 0);
        }
        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
        v25 = v26 + 1;
    }
    return;
}
