#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145570c90.h"
#include "unsorted/1411a5670.h"
#include "unsorted/144d9a260.h"

void sub_145570c90(struct s_145570c90_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v22, v23, v24, v25,
        v39, v41, v42, v47;
    void *v3, *v8, *v21, *v35, *v37, *v40, *v45;
    uint128_t v9, v46;
    uint64_t v15, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v38, v43, v44, v48;

    v1 = (uint8_t)a2 & 0x7f;
    for (;;) {
        v2 = a1->f0x80_32;
        v3 = (void *)a1->f0x88_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = a2 >> 7;
            for (;;) {
                v7 = v6 & (v2 - 1);
                v8 = v3 + (uint64_t)v7 * 80;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(v8 + ((uint64_t)v12 << 2) + 16) != a2) goto continue_145570d31;
                        v13 = v2 << 4;
                        v14 = v12 | (v7 << 4);
                        if (v14 == v13) {
                            return;
                        }
                        v15 = v14;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)((uint32_t)v15 >> 4) * 80 + ((uint32_t)v15 & 0xf)))) {
                                return;
                            }
                            if (v13 - 1 != (uint32_t)v15) {
                                v15 = (uint32_t)(v15 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_145570d31:
                        v16 = (v11 - 1) & v11;
                        v11 = v16;
                    } while (v11 != 0);
                }
                v17 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v17 != 0) break;
                v6 = v7 + 1;
            }
            v18 = a1->f0x84_32;
            if (v18 != v2 * 1392 / 100) {
                v19 = ctz32(v17);
                v20 = (v7 << 4) | v19;
                *(uint8_t *)(v8 + v19) = v1;
                a1->f0x84_32 = a1->f0x84_32 + 1;
                v21 = (void *)a1->f0x88_64;
                v22 = a1->f0x80_32 << 4;
                if (v20 == v22) {
                    v23 = v20;
                    *(uint32_u *)(v21 + (uint64_t)(v23 >> 4) * 80 + ((uint64_t)(v23 & 0xf) << 2) + 16) = a2;
                    return;
                }
                v23 = v20;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 80 + (v23 & 0xf)))) {
                        *(uint32_u *)(v21 + (uint64_t)(v23 >> 4) * 80 + ((uint64_t)(v23 & 0xf) << 2) + 16) = a2;
                        return;
                    }
                    v24 = v23 + 1;
                    v23 = v24;
                } while (v22 != v23);
                v23 = v22;
                *(uint32_u *)(v21 + (uint64_t)(v23 >> 4) * 80 + ((uint64_t)(v23 & 0xf) << 2) + 16) = a2;
                return;
            }
            v4 = v18;
            v5 = v2;
        }
        v25 = v4 << 1;
        v26 = mulhi_u64((uint64_t)(v25 < 17 ? 16 : v25) * 100 + 86, 0x2f149902f149903) - 1;
        v27 = (v26 >> 1) | v26;
        v28 = (v27 >> 2) | v27;
        v29 = (v28 >> 4) | v28;
        v30 = (v29 >> 8) | v29;
        v31 = ((v30 >> 16) | v30) + 1;
        v32 = (v31 & 0xfffffffffffffff0) * 5;
        v33 = sub_144d9c140(16, v32);
        a1->f0x88_64 = v33;
        a1->f0x80_32 = (uint32_t)(v31 >> 4);
        v34 = 0;
        do {
            *(uint64_u *)(v33 + v34) = 0x8080808080808080;
            *(uint64_u *)((void *)(v33 + v34) + 8) = 0x8080808080808080;
            v34 = v34 + 80;
        } while (v32 != v34);
        if (v5 != 0) {
            v35 = v3;
            do {
                v36 = 0;
                do {
                    v37 = v35 + v36;
                    if (sub_overflow_s8(0, *(uint8_t *)v37)) goto continue_b19;
                    v38 = (uint64_t)v35 + (v36 << 2) + 16;
                    v39 = *(uint32_u *)v38;
                    v40 = (void *)a1->f0x88_64;
                    v41 = a1->f0x80_32 - 1;
                    v42 = (v39 >> 7) & v41;
                    v43 = v42 * 80;
                    v44 = v42;
                    for (;;) {
                        v45 = v40 + v43;
                        v46 = *(uint128_t *)v45;
                        v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                        if (v47 != 0) break;
                        v44 = ((uint32_t)v44 + 1) & v41;
                        v43 = v44 * 80;
                    }
                    v48 = ctz32(v47);
                    *(uint8_t *)(v45 + v48) = (uint8_t)v39 & 0x7f;
                    *(uint32_u *)(v45 + (v48 << 2) + 16) = *(uint32_u *)v38;
                    *(uint8_t *)v37 = 128;
                continue_b19:
                    v36 = v36 + 1;
                } while (v36 != 16);
                v35 = v35 + 80;
            } while ((uint64_t)v35 != (uint64_t)v5 * 80 + (uint64_t)v3);
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
}
