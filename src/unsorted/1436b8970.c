#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436b8970.h"
#include "unsorted/140c81290.h"

uint64_t sub_1436b8970(void *a1, uint32_t a2)
{
    uint64_t v1, v16, v32;
    uint32_t v2, v4, v6, v7, v8, v10, v11, v14, v15, v17, v18, v19, v20, v21, v22, v24, v25, v28, v29,
        v30, v31;
    struct s_1436b8970_32 *v3;
    void *v5, *v12, *v26;
    uint128_t v9, v13, v23, v27;

    v1 = sub_140c81fe0();
    if ((uint32_t)v1 == 2) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return v1;
    }
    v3 = *(ptr_u *)&g_1492e0490;
    if ((uint32_t)v1 != 1) {
        v4 = v3->f0x80_32;
        if (v4 == 0) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return v1;
        }
        v5 = (void *)v3->f0x88_64;
        v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v4 - 1);
            v12 = v5 + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + (v16 << 3) + 16) == a2) {
                        v17 = v11;
                        goto break_b18;
                    }
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v2 = 0;
                v1 = v11;
                *(uint32_u *)a1 = v2;
                return v1;
            }
            v10 = v11 + 1;
        }
    } else {
        v19 = v3->f0x90_32;
        if (v19 == 0) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return v1;
        }
        v5 = (void *)v3->f0x98_64;
        v20 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
        v22 = (v21 >> 16) ^ v21;
        v23 = (uint8_t)v22 & 0x7f;
        v24 = v22 >> 7;
        for (;;) {
            v25 = v24 & (v19 - 1);
            v26 = v5 + (uint64_t)v25 * 144;
            v27 = *(uint128_t *)v26;
            v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v28 != 0) {
                v29 = (uint16_t)v28;
                do {
                    v16 = ctz32(v29);
                    if (*(uint32_u *)(v26 + (v16 << 3) + 16) == a2) {
                        v17 = v25;
                        goto break_b18;
                    }
                    v30 = (v29 - 1) & v29;
                    v29 = v30;
                } while (v29 != 0);
            }
            if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                v2 = 0;
                v1 = v25;
                *(uint32_u *)a1 = v2;
                return v1;
            }
            v24 = v25 + 1;
        }
    }
break_b18:
    v31 = (v17 << 4) | (uint32_t)v16;
    if (v31 == -1) {
        v2 = 0;
        v1 = v31;
    } else {
        v32 = (uint64_t)v5 + (uint64_t)(v31 >> 4) * 144 + ((uint64_t)((uint32_t)v16 & 0xf) << 3);
        v2 = *(uint32_u *)(v32 + 20);
        v1 = v32 + 16;
    }
    *(uint32_u *)a1 = v2;
    return v1;
}
