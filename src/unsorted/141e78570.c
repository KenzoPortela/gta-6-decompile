#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e78570.h"
#include "unsorted/1408abcf0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145c57fb0.h"

int8_t sub_141e78570(void *a1, float a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v34, v37, v38;
    uint8_t v4;
    void *v6, *v9, *v32, *v33, *v36, *v39, *v41;
    uint128_t v10, v42;
    uint64_t v19, v20, v30, v31, v35, v40;

    v1 = (uint32_t)(uint8_t)a3 * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    for (;;) {
        v5 = *(uint32_u *)&g_149a62e78;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_149a62e80;
            v7 = v5 - 1;
            v8 = (v3 >> 7) & v7;
            for (;;) {
                v9 = v6 + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    for (;;) {
                        v13 = ctz32(v12);
                        if (*(uint8_t *)(v9 + (uint64_t)v13 * 24 + 16) == (uint8_t)a3) {
                            v14 = v5 << 4;
                            v15 = v13 | (v8 << 4);
                            if (v15 == v14) {
                                v16 = v14;
                            } else {
                                v17 = v15;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                                        v16 = v17;
                                        goto L_b21;
                                    }
                                    v18 = v17 + 1;
                                    v17 = v18;
                                } while (v14 != v17);
                                v16 = v14;
                            }
                        L_b21:
                            v19 = v16 >> 4;
                            v20 = v16 & 0xf;
                            goto break_b10;
                        }
                        v21 = (v12 - 1) & v12;
                        if (v21 == 0) break;
                        v12 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v22 != 0) break;
                v8 = (v8 + 1) & v7;
            }
            v23 = *(uint32_u *)&g_149a62e7c;
            if (v23 == v5 * 1392 / 100) {
                v24 = v23;
                goto continue_b23;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(v9 + v25) = v4;
            *(uint32_u *)&g_149a62e7c = *(uint32_u *)&g_149a62e7c + 1;
            v26 = (v8 << 4) | v25;
            v6 = *(ptr_u *)&g_149a62e80;
            v27 = *(uint32_u *)&g_149a62e78 << 4;
            if (v26 == v27) {
                v28 = v26;
            } else {
                v28 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            v20 = v28 & 0xf;
            v19 = v28 >> 4;
            v30 = v19 * 400 + (uint64_t)v6 + v20 * 24;
            *(uint8_t *)(v30 + 16) = a3;
            *(uint128_u *)(v30 + 24) = 0;
            break;
        }
        v24 = 0;
    continue_b23:
        sub_145c57fb0(v24 << 1);
        a3 = (uint32_t)a3;
    }
break_b10:
    v31 = v19 * 400 + (uint64_t)v6 + v20 * 24;
    v32 = (void *)(v31 + 24);
    v33 = (void *)(v31 + 28);
    v34 = *(uint32_u *)v33;
    if (v34 != *(uint32_u *)v32) {
        v35 = v34;
        v36 = *(ptr_u *)(v31 + 32);
    } else {
        v37 = (v34 > 1 ? v34 >> 1 : 1) + v34;
        v36 = (void *)sub_144d9c140(16, ((uint64_t)v37 << 4) + ((uint64_t)v37 << 6));
        v38 = *(uint32_u *)v33;
        if (v38 != 0) {
            memcpy(v36, *(uint64_u *)(v31 + 32), ((uint64_t)v38 << 4) + ((uint64_t)v38 << 6));
        }
        v39 = (void *)(v31 + 32);
        v40 = *(uint64_u *)v39;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
        *(ptr_u *)v39 = v36;
        *(uint32_u *)v32 = v37;
        v35 = *(uint32_u *)v33;
    }
    *(uint32_u *)v33 = v35 + 1;
    v41 = v36 + (uint64_t)(uint32_t)v35 * 80;
    *(uint128_t *)v41 = *(uint128_t *)(a1 + 48);
    v42 = *(uint128_t *)(a1 + 32);
    *(v256_u *)(v41 + 16) = *(v256_u *)a1;
    *(uint128_t *)(v41 + 48) = v42;
    *(float_u *)(v41 + 64) = a2;
    *(uint8_t *)(v41 + 68) = a4;
    return *(uint8_t *)v33 - 1;
}
