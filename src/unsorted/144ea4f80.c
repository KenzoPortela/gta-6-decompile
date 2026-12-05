#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ea4f80.h"
#include "unsorted/140196350.h"
#include "unsorted/144ea5460.h"
#include "unsorted/144ea55a0.h"

struct s_144ea4f80_0 *sub_144ea4f80(struct s_144ea4f80_0 *a1, struct s_144ea4f80_1 *a2)
{
    uint32_t v1, v20, v21, v30, v33, v42, v45, v49, v51, v52;
    uint64_t v2, v22, v23, v24, v25, v26, v27, v28, v29, v32, v35, v37, v38, v39, v40, v41, v43, v44,
        v46, v53;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v31, *v34, *v36, *v47, *v54, *v55;
    uint128_t v48, v50;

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
                sub_144ea5460(v3 + 40);
            }
            v5 = v3 + 17;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_144ea5460(v3 + 52);
            }
            v6 = v3 + 18;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_144ea5460(v3 + 64);
            }
            v7 = v3 + 19;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_144ea5460(v3 + 76);
            }
            v8 = v3 + 20;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_144ea5460(v3 + 88);
            }
            v9 = v3 + 21;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_144ea5460(v3 + 100);
            }
            v10 = v3 + 22;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_144ea5460(v3 + 112);
            }
            v11 = v3 + 23;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_144ea5460(v3 + 124);
            }
            v12 = v3 + 24;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_144ea5460(v3 + 136);
            }
            v13 = v3 + 25;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_144ea5460(v3 + 148);
            }
            v14 = v3 + 26;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_144ea5460(v3 + 160);
            }
            v15 = v3 + 27;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_144ea5460(v3 + 172);
            }
            v16 = v3 + 28;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_144ea5460(v3 + 184);
            }
            v17 = v3 + 29;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_144ea5460(v3 + 196);
            }
            v18 = v3 + 30;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_144ea5460(v3 + 208);
            }
            v19 = v3 + 31;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_144ea5460(v3 + 220);
            }
            v2 = v2 + 208;
        } while ((uint64_t)v1 * 208 != v2);
    }
    a1->f0x0_64 = 4;
    v20 = a2->f0x0_32;
    v21 = a2->f0x4_32;
    if (v21 == 0 || (v20 & 0xfffffff) != 4) {
        a1->f0x0_32 = v20;
        a1->f0x4_32 = v21;
        a2->f0x0_64 = 4;
        *(uint64_u *)((void *)a2 + 16) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 24) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 224) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 232) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 432) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 440) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 640) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 648) = 0x8080808080808080;
    } else {
        if (v21 < 14) {
            v22 = 832;
        } else {
            v23 = mulhi_u64((uint64_t)v21 * 100 + 86, 0x2f149902f149903) - 1;
            v24 = (v23 >> 1) | v23;
            v25 = (v24 >> 2) | v24;
            v26 = (v25 >> 4) | v25;
            v27 = (v26 >> 8) | v26;
            v28 = (v27 >> 16) | v27;
            v29 = (v28 >> 32) | v28;
            if (v29 > 78) {
                v30 = (uint32_t)((v29 + 1) >> 4);
                a1->f0x0_32 = v30;
                v22 = (uint64_t)v30 * 208;
            } else {
                v22 = 832;
            }
        }
        v31 = (void *)a1 + 16;
        v32 = 0;
        do {
            *(uint64_u *)((void *)a1 + v32 + 16) = 0x8080808080808080;
            *(uint64_u *)((void *)a1 + v32 + 24) = 0x8080808080808080;
            v32 = v32 + 208;
        } while (v22 != v32);
        v33 = a2->f0x0_32;
        if (v33 != 0) {
            v34 = (void *)a2 + 16;
            do {
                v35 = 0;
                do {
                    v36 = v34 + v35;
                    if (sub_overflow_s8(0, *(uint8_t *)v36)) goto continue_b47;
                    v37 = (uint64_t)v34 + 16 + v35 * 12;
                    v38 = *(uint8_t *)(v37 + 5);
                    v39 = (((uint64_t)*(uint8_t *)(v37 + 4) + 0x651e95c4d06fbfb1) ^ v38) * 0x9ddfea08eb382d69;
                    v40 = ((v39 >> 47) ^ (v38 ^ v39)) * 0x9ddfea08eb382d69;
                    v41 = ((v40 >> 47) ^ v40) * 0x9ddfea08eb382d69;
                    v42 = a1->f0x0_32 - 1;
                    v43 = (((uint64_t)*(uint32_u *)v37 + 0x651e95c4d06fbfb1) ^ v41) * 0x9ddfea08eb382d69;
                    v44 = ((v43 >> 47) ^ (v41 ^ v43)) * 0x9ddfea08eb382d69;
                    v45 = ((v44 >> 47) ^ v44) * 0x9ddfea08eb382d69;
                    v46 = (v45 >> 7) & v42;
                    v47 = v31 + v46 * 208;
                    v48 = *(uint128_t *)v47;
                    v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                    if (v49 == 0) {
                        for (;;) {
                            v46 = ((uint32_t)v46 + 1) & v42;
                            v47 = v31 + v46 * 208;
                            v50 = *(uint128_t *)v47;
                            v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                            if (v51 != 0) {
                                v52 = v51;
                                break;
                            }
                        }
                    } else {
                        v52 = v49;
                    }
                    v53 = ctz32(v52);
                    *(uint8_t *)(v47 + v53) = (uint8_t)v45 & 0x7f;
                    v54 = (void *)(v37 + 8);
                    v55 = v47 + v53 * 12;
                    *(uint64_u *)(v55 + 16) = *(uint64_u *)v37;
                    sub_144ea55a0(v55 + 24, v54);
                    *(uint8_t *)v36 = 128;
                    sub_144ea5460(v54);
                continue_b47:
                    v35 = v35 + 1;
                } while (v35 != 16);
                v34 = v34 + 208;
            } while ((uint64_t)v34 != (uint64_t)a2 + (uint64_t)v33 * 208 + 16);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    }
    return a1;
}
