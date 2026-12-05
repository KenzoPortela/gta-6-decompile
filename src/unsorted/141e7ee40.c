#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e7ee40.h"
#include "unsorted/140c42200.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145c59290.h"

void *sub_141e7ee40(uint64_t a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v9, v14, v15, v16, v18, v19, v21, v22, v23, v24, v25, v26, v29, v30,
        v31, v32, v33;
    uint8_t v4, v20;
    void *v8, *v12, *v35;
    uint64_t v10, v11, v17, v34, v36;
    uint128_t v13, v27, v28;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[65];

    local_a8 = (uint64_t)local_a0;
    *(uint64_u *)local_b0 = 2;
    *(uint8_t *)&local_a0[64] = 0;
    v1 = (((uint32_t)a1 >> 16) ^ (uint32_t)a1) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = a1;
    for (;;) {
        v6 = *(uint32_u *)&g_14a4acad0;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v8 = *(ptr_u *)&g_14a4acad8;
            v9 = v6 - 1;
            v10 = (v3 >> 7) & v9;
            if ((uint16_t)a1 != 0xffff) {
                for (;;) {
                    v11 = (uint32_t)v10;
                    v12 = v8 + v11 * 1552;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        do {
                            v16 = ctz32(v15);
                            v17 = (uint64_t)v12 + 16 + v16 * 96;
                            if (*(uint16_u *)v17 == 0xffff || *(uint32_u *)v17 != v5) goto continue_141e7f0b8;
                            v18 = v6 << 4;
                            v19 = v16 | ((uint32_t)v10 << 4);
                            if (v19 == v18) {
                                v20 = 0;
                                v21 = v18;
                                goto break_b18;
                            }
                            v22 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v22 >> 4) * 1552 + (v22 & 0xf)))) {
                                    v20 = 0;
                                    v21 = v22;
                                    goto break_b18;
                                }
                                v23 = v22 + 1;
                                v22 = v23;
                            } while (v18 != v22);
                            v20 = 0;
                            v21 = v18;
                            goto break_b18;
                        continue_141e7f0b8:
                            v24 = (v15 - 1) & v15;
                            v15 = v24;
                        } while (v15 != 0);
                    }
                    v25 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                    if (v25 != 0) {
                        v26 = v25;
                        break;
                    }
                    v10 = ((uint32_t)v10 + 1) & v9;
                }
            } else {
                v27 = *(uint128_t *)(v8 + v10 * 1552);
                v26 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                v11 = v10;
                while (v26 == 0) {
                    v10 = ((uint32_t)v10 + 1) & v9;
                    v28 = *(uint128_t *)(v8 + v10 * 1552);
                    v26 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                    v11 = v10;
                }
            }
            v29 = *(uint32_u *)&g_14a4acad4;
            if (v29 != v6 * 1392 / 100) {
                v30 = ctz32(v26);
                v31 = ((uint32_t)v10 << 4) | v30;
                *(uint8_t *)(v8 + v11 * 1552 + v30) = v4;
                *(uint32_u *)&g_14a4acad4 = *(uint32_u *)&g_14a4acad4 + 1;
                v8 = *(ptr_u *)&g_14a4acad8;
                v32 = *(uint32_u *)&g_14a4acad0 << 4;
                if (v31 == v32) {
                    v21 = v31;
                } else {
                    v21 = v31;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v21 >> 4) * 1552 + (v21 & 0xf)))) break;
                        v33 = v21 + 1;
                        if (v32 == v33) {
                            v21 = v32;
                            break;
                        }
                        v21 = v33;
                    }
                }
                v34 = (v21 & 0xf) * 96 + ((uint64_t)(v21 >> 4) * 1552 + (uint64_t)v8);
                v35 = (void *)(v34 + 40);
                *(uint32_u *)(v34 + 16) = v5;
                *(ptr_u *)(v34 + 32) = v35;
                *(uint64_u *)(v34 + 24) = 2;
                *(uint8_t *)(v34 + 104) = 0;
                v20 = 1;
                break;
            }
            v7 = v29;
        }
        sub_145c59290(v7 << 1);
        v5 = v5;
    }
break_b18:
    *(uint8_t *)a2 = v20;
    *(uint32_u *)&local_b0[4] = 0;
    v36 = local_a8;
    if ((uint64_t)local_a0 != v36 && v36 != 0) {
        sub_144d9c130(v36);
    }
    return v8 + (uint64_t)(v21 >> 4) * 1552 + (v21 & 0xf) * 96 + 24;
}
