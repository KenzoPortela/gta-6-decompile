#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437cf040.h"
#include "unsorted/140001000.h"
#include "unsorted/140868540.h"
#include "unsorted/144d9a260.h"

int32_t sub_1437cf040(struct s_1437cf040_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v6, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v46, v47, v48, v49, v50, v55;
    uint8_t v5;
    void *v7, *v12, *v42, *v44, *v51, *v53;
    uint128_t v13, v54;
    uint64_t v20, v21, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v45, v52, v56;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    for (;;) {
        v6 = a1->f0x68_32;
        v7 = (void *)a1->f0x70_64;
        if (v6 == 0) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = v4 >> 7;
            for (;;) {
                v11 = v10 & (v6 - 1);
                v12 = v7 + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != a2) goto continue_1437cf107;
                        v17 = v6 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                            v20 = v19 >> 4;
                            v21 = v19 & 0xf;
                            *(uint32_u *)(v7 + v20 * 144 + (v21 << 3) + 20) = v1;
                            return v21;
                        }
                        v22 = v18;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v22 >> 4) * 144 + (v22 & 0xf)))) {
                                v19 = v22;
                                v20 = v19 >> 4;
                                v21 = v19 & 0xf;
                                *(uint32_u *)(v7 + v20 * 144 + (v21 << 3) + 20) = v1;
                                return v21;
                            }
                            v23 = v22 + 1;
                            v22 = v23;
                        } while (v17 != v22);
                        v19 = v17;
                        v20 = v19 >> 4;
                        v21 = v19 & 0xf;
                        *(uint32_u *)(v7 + v20 * 144 + (v21 << 3) + 20) = v1;
                        return v21;
                    continue_1437cf107:
                        v24 = (v15 - 1) & v15;
                        v15 = v24;
                    } while (v15 != 0);
                }
                v25 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v25 != 0) break;
                v10 = v11 + 1;
            }
            v26 = a1->f0x6c_32;
            if (v26 != v6 * 1392 / 100) {
                v27 = ctz32(v25);
                *(uint8_t *)(v12 + v27) = v5;
                a1->f0x6c_32 = a1->f0x6c_32 + 1;
                v7 = (void *)a1->f0x70_64;
                v28 = (v11 << 4) | v27;
                v29 = a1->f0x68_32 << 4;
                if (v28 == v29) {
                    v30 = v28;
                } else {
                    v30 = v28;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                v21 = v30 & 0xf;
                v20 = v30 >> 4;
                *(uint32_u *)(v7 + v20 * 144 + (v21 << 3) + 16) = a2;
                break;
            }
            v8 = v26;
            v9 = v6;
        }
        v32 = v8 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 & 0xfffffffffffffff0) * 9;
        v40 = sub_144d9c140(16, v39);
        a1->f0x70_64 = v40;
        a1->f0x68_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
            v41 = v41 + 144;
        } while (v39 != v41);
        if (v9 != 0) {
            v42 = v7;
            do {
                v43 = 0;
                do {
                    v44 = v42 + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b20;
                    v45 = (uint64_t)v42 + (v43 << 3) + 16;
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x68_32 - 1;
                    v48 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
                    v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
                    v50 = (v49 >> 16) ^ v49;
                    v51 = (void *)a1->f0x70_64;
                    v52 = (v50 >> 7) & v47;
                    for (;;) {
                        v53 = v51 + v52 * 144;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v47;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(v53 + v56) = (uint8_t)v50 & 0x7f;
                    *(uint64_u *)(v53 + (v56 << 3) + 16) = *(uint64_u *)v45;
                    *(uint8_t *)v44 = 128;
                continue_b20:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = v42 + 144;
            } while ((uint64_t)v42 != (uint64_t)v9 * 144 + (uint64_t)v7);
        }
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    }
    *(uint32_u *)(v7 + v20 * 144 + (v21 << 3) + 20) = v1;
    return v21;
}
