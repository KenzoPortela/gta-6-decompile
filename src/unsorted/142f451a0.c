#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f451a0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140a8e210.h"
#include "unsorted/141525690.h"
#include "unsorted/144d9a260.h"

void sub_142f451a0(struct s_142f451a0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v16, v20, v21, v22, v23, v24, v25, v29;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v19, v26, v27, v30, v35, v36, v37, v41;
    void *v14, *v17, *v31, *v32, *v33, *v38, *v40, *v42, *v43;
    uint128_t v28;
    uint16_t v34, v39;

    v1 = a1->f0x0_32;
    v2 = *(uint32_u *)&g_14a94b79c;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 400);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = 0;
        do {
            *(uint64_u *)(v14 + v15) = 0x8080808080808080;
            *(uint64_u *)(v14 + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 400;
        } while (v11 * 400 != v15);
        v3 = *(uint32_u *)&g_14a94b79c;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = *(ptr_u *)&g_14a94b7a0;
        do {
            v18 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v17 + v18))) goto continue_b27;
                v19 = (uint64_t)v17 + 16 + v18 * 24;
                v20 = *(uint32_u *)v19;
                v21 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
                v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                v23 = (v22 >> 16) ^ v22;
                v24 = a1->f0x0_32;
                v25 = (v24 - 1) & (v23 >> 7);
                v26 = v24;
                do {
                    v27 = a1->f0x8_64 + (uint64_t)v25 * 400;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                    if (v29 == 0) goto continue_b26;
                    v30 = ctz32(v29);
                    *(uint8_t *)(v27 + v30) = (uint8_t)v23 & 0x7f;
                    v31 = (void *)(v27 + v30 * 24);
                    *(uint32_u *)(v31 + 16) = *(uint32_u *)v19;
                    v32 = v31 + 24;
                    *(uint64_u *)v32 = 0;
                    v33 = v31 + 32;
                    *(uint32_u *)v33 = 0;
                    v34 = *(uint16_u *)(v19 + 16);
                    if (v34 != 0) {
                        *(uint16_u *)v33 = v34;
                        *(uint16_u *)(v31 + 34) = v34;
                        v35 = (uint64_t)((uint32_t)v34 << 2) * 3;
                        v36 = sub_144d9c140(4, v35);
                        v37 = 0;
                        do {
                            v38 = (void *)(v36 + v37);
                            if (v38 != NULL) {
                                sub_141525690(v38);
                            }
                            v37 = v37 + 12;
                        } while (v35 != v37);
                        *(uint64_u *)v32 = v36;
                        v39 = *(uint16_u *)v33;
                        if (v39 != 0) {
                            v40 = *(ptr_u *)(v19 + 8);
                            v41 = 0;
                            do {
                                v42 = v40 + v41;
                                v43 = (void *)(v36 + v41);
                                *(uint32_u *)(v43 + 8) = *(uint32_u *)(v42 + 8);
                                *(uint64_u *)v43 = *(uint64_u *)v42;
                                v41 = v41 + 12;
                            } while ((uint64_t)((uint32_t)v39 << 2) * 3 != v41);
                        }
                    }
                    v26 = a1->f0x0_32;
                    v3 = v3 - 1;
                continue_b26:
                    v25 = (v25 + 1) & (uint32_t)(v26 - 1);
                } while ((uint16_t)v29 == 0);
            continue_b27:
                v18 = v18 + 1;
            } while (v18 != 16);
            v17 = v17 + 400;
        } while (v3 != 0);
        v16 = *(uint32_u *)&g_14a94b79c;
    }
    a1->f0x4_32 = v16;
    return;
}
