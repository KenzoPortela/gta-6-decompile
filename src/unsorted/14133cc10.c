#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14133cc10.h"
#include "unsorted/1404e8620.h"
#include "unsorted/14133cec0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void *sub_14133cc10(uint32_t a1, struct s_14133cc10_1 *a2)
{
    uint32_t v1, v3, v5, v6, v7, v9, v10, v13, v14, v15, v16, v19, v20, v21, v22, v24, v25, v28, v29,
        v30, v31;
    bool v2, v17, v32;
    void *v4, *v11, *v26;
    uint128_t v8, v12, v23, v27;
    struct s_14133cc10_32 *v18;
    uint64_t v33, v34;

    v1 = a2->f0x4f0_32;
    v2 = v1 == 0;
    if (v2) {
        v3 = 0xffffffff;
        v4 = (void *)a2->f0x4f8_64;
    } else {
        v4 = (void *)a2->f0x4f8_64;
        v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v1 - 1);
            v11 = v4 + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 24) == a1) {
                        v3 = v15 | (v10 << 4);
                        goto break_b6;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b6:
    v17 = v3 == -1;
    v18 = *(ptr_u *)((v17 ? 0 : (v17 ? 0 : (uint64_t)(v3 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8) + 8);
    if (v18 != NULL) {
        return (void *)v18;
    }
    if (v2) {
        v19 = 0xffffffff;
    } else {
        v20 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
        v22 = (v21 >> 16) ^ v21;
        v23 = (uint8_t)v22 & 0x7f;
        v24 = v22 >> 7;
        for (;;) {
            v25 = v24 & (v1 - 1);
            v26 = v4 + (uint64_t)v25 * 400;
            v27 = *(uint128_t *)v26;
            v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v28 != 0) {
                v29 = (uint16_t)v28;
                do {
                    v30 = ctz32(v29);
                    if (*(uint32_u *)(v26 + 16 + (uint64_t)v30 * 24) == a1) {
                        v19 = v30 | (v25 << 4);
                        goto break_b14;
                    }
                    v31 = (v29 - 1) & v29;
                    v29 = v31;
                } while (v29 != 0);
            }
            if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                v19 = 0xffffffff;
                break;
            }
            v24 = v25 + 1;
        }
    }
break_b14:
    v32 = v19 == -1;
    v33 = (v32 ? 0 : (v32 ? 0 : (uint64_t)v4 + (uint64_t)(v19 >> 4) * 400 + (uint64_t)(v19 & 0xf) * 24 + 16) + 8) + 8;
    v34 = *(uint64_u *)v33;
    if (v34 != 0) {
        sub_144d9c130(v34);
        *(uint64_u *)v33 = 0;
    }
    v18 = (struct s_14133cc10_32 *)sub_144f97130(72);
    if (v18 != NULL) {
        sub_14133cec0(v18);
        sub_14133cec0((void *)v18 + 8);
        sub_14133cec0((void *)v18 + 16);
        sub_14133cec0((void *)v18 + 24);
        sub_14133cec0((void *)v18 + 32);
        *(uint64_u *)((void *)v18 + 40) = 0;
        *(uint64_u *)((void *)v18 + 48) = 0x8451f94f00000000;
        v18->f0x38_64 = 0;
        v18->f0x40_32 = 0;
    }
    *(ptr_u *)v33 = v18;
    return (void *)v18;
}
