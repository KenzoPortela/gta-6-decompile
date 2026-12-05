#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c1d30.h"
#include "unsorted/140196350.h"

struct s_1455c1d30_0 *sub_1455c1d30(struct s_1455c1d30_0 *a1, struct s_1455c1d30_1 *a2)
{
    void *v1, *v15, *v17, *v18, *v19, *v26, *v33;
    uint32_t v2, v3, v12, v14, v21, v24, v28, v30, v31;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v20, v22, v23, v25, v32;
    uint128_t v27, v29;

    a1->f0x0_64 = 2;
    v1 = (void *)a1 + 16;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(v1 + 8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 416) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 424) = 0x8080808080808080;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    if (v3 == 0 || (v2 & 0xfffffff) != 2) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v3;
        a2->f0x0_64 = 2;
        *(uint64_u *)((void *)a2 + 16) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 24) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 416) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 424) = 0x8080808080808080;
    } else {
        if (v3 < 14) {
            v4 = 800;
        } else {
            v5 = mulhi_u64((uint64_t)v3 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v11 = (v10 >> 32) | v10;
            if (v11 > 46) {
                v12 = (uint32_t)((v11 + 1) >> 4);
                a1->f0x0_32 = v12;
                v4 = (uint64_t)v12 * 400;
            } else {
                v4 = 800;
            }
        }
        v13 = 0;
        do {
            *(uint64_u *)((void *)a1 + v13 + 16) = 0x8080808080808080;
            *(uint64_u *)((void *)a1 + v13 + 24) = 0x8080808080808080;
            v13 = v13 + 400;
        } while (v4 != v13);
        v14 = a2->f0x0_32;
        if (v14 != 0) {
            v15 = (void *)a2 + 16;
            do {
                v16 = 0;
                do {
                    v17 = v15 + v16;
                    if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
                    v18 = v15 + v16 * 24;
                    v19 = v18 + 16;
                    v20 = *(uint64_u *)v19;
                    v21 = a1->f0x0_32 - 1;
                    v22 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
                    v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
                    v24 = (v23 >> 33) ^ v23;
                    v25 = (v24 >> 7) & v21;
                    v26 = v1 + v25 * 400;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    if (v28 == 0) {
                        for (;;) {
                            v25 = ((uint32_t)v25 + 1) & v21;
                            v26 = v1 + v25 * 400;
                            v29 = *(uint128_t *)v26;
                            v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                            if (v30 != 0) {
                                v31 = v30;
                                break;
                            }
                        }
                    } else {
                        v31 = v28;
                    }
                    v32 = ctz32(v31);
                    *(uint8_t *)(v26 + v32) = (uint8_t)v24 & 0x7f;
                    v33 = v26 + v32 * 24;
                    *(uint64_u *)(v33 + 32) = *(uint64_u *)(v18 + 32);
                    *(uint128_u *)(v33 + 16) = *(uint128_u *)v19;
                    *(uint8_t *)v17 = 128;
                continue_b10:
                    v16 = v16 + 1;
                } while (v16 != 16);
                v15 = v15 + 400;
            } while ((uint64_t)v15 != (uint64_t)a2 + (uint64_t)v14 * 400 + 16);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    }
    return a1;
}
