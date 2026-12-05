#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c1f80.h"
#include "unsorted/140196350.h"

struct s_1455c1f80_0 *sub_1455c1f80(struct s_1455c1f80_0 *a1, struct s_1455c1f80_1 *a2)
{
    uint32_t v1, v20, v21, v30, v33, v40, v43, v47, v49, v50;
    uint64_t v2, v22, v23, v24, v25, v26, v27, v28, v29, v32, v35, v39, v41, v42, v44, v51;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v31, *v34, *v36, *v37, *v38, *v45, *v52;
    uint128_t v46, v48;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (void *)a1 + v2;
            v4 = v3 + 16;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v3 + 17;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v3 + 18;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v3 + 19;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v3 + 20;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v3 + 21;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v3 + 22;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v3 + 23;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v3 + 24;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v3 + 25;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v3 + 26;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v3 + 27;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v3 + 28;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v3 + 29;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v3 + 30;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v3 + 31;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v2 = v2 + 400;
        } while ((uint64_t)v1 * 400 != v2);
    }
    a1->f0x0_64 = 2;
    v20 = a2->f0x0_32;
    v21 = a2->f0x4_32;
    if (v21 == 0 || (v20 & 0xfffffff) != 2) {
        a1->f0x0_32 = v20;
        a1->f0x4_32 = v21;
        a2->f0x0_64 = 2;
        *(uint64_u *)((void *)a2 + 16) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 24) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 416) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 424) = 0x8080808080808080;
    } else {
        if (v21 < 14) {
            v22 = 800;
        } else {
            v23 = mulhi_u64((uint64_t)v21 * 100 + 86, 0x2f149902f149903) - 1;
            v24 = (v23 >> 1) | v23;
            v25 = (v24 >> 2) | v24;
            v26 = (v25 >> 4) | v25;
            v27 = (v26 >> 8) | v26;
            v28 = (v27 >> 16) | v27;
            v29 = (v28 >> 32) | v28;
            if (v29 > 46) {
                v30 = (uint32_t)((v29 + 1) >> 4);
                a1->f0x0_32 = v30;
                v22 = (uint64_t)v30 * 400;
            } else {
                v22 = 800;
            }
        }
        v31 = (void *)a1 + 16;
        v32 = 0;
        do {
            *(uint64_u *)((void *)a1 + v32 + 16) = 0x8080808080808080;
            *(uint64_u *)((void *)a1 + v32 + 24) = 0x8080808080808080;
            v32 = v32 + 400;
        } while (v22 != v32);
        v33 = a2->f0x0_32;
        if (v33 != 0) {
            v34 = (void *)a2 + 16;
            do {
                v35 = 0;
                do {
                    v36 = v34 + v35;
                    if (sub_overflow_s8(0, *(uint8_t *)v36)) goto continue_b30;
                    v37 = v34 + v35 * 24;
                    v38 = v37 + 16;
                    v39 = *(uint64_u *)v38;
                    v40 = a1->f0x0_32 - 1;
                    v41 = ((v39 >> 33) ^ v39) * 0xff51afd7ed558ccd;
                    v42 = ((v41 >> 33) ^ v41) * 0xc4ceb9fe1a85ec53;
                    v43 = (v42 >> 33) ^ v42;
                    v44 = (v43 >> 7) & v40;
                    v45 = v31 + v44 * 400;
                    v46 = *(uint128_t *)v45;
                    v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                    if (v47 == 0) {
                        for (;;) {
                            v44 = ((uint32_t)v44 + 1) & v40;
                            v45 = v31 + v44 * 400;
                            v48 = *(uint128_t *)v45;
                            v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                            if (v49 != 0) {
                                v50 = v49;
                                break;
                            }
                        }
                    } else {
                        v50 = v47;
                    }
                    v51 = ctz32(v50);
                    *(uint8_t *)(v45 + v51) = (uint8_t)v43 & 0x7f;
                    v52 = v45 + v51 * 24;
                    *(uint64_u *)(v52 + 32) = *(uint64_u *)(v37 + 32);
                    *(uint128_u *)(v52 + 16) = *(uint128_u *)v38;
                    *(uint8_t *)v36 = 128;
                continue_b30:
                    v35 = v35 + 1;
                } while (v35 != 16);
                v34 = v34 + 400;
            } while ((uint64_t)v34 != (uint64_t)a2 + (uint64_t)v33 * 400 + 16);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    }
    return a1;
}
