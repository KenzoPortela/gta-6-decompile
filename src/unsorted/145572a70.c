#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145572a70.h"
#include "unsorted/1400054d0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/1419181c0.h"
#include "unsorted/1431344e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

struct s_145572a70_0 *sub_145572a70(struct s_145572a70_0 *a1, struct s_145572a70_1 *a2)
{
    uint32_t v1, v3, v4, v23, v24, v25, v37, v42, v43, v47;
    void *v2, *v5, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v35, *v38, *v40, *v45, *v49;
    uint64_t v6, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v39, v41, v44, v48;
    uint128_t v46;
    struct s_145572a70_32 *v50;
    struct class_14671cde0 *v51, *v52;

    if ((void *)a1 == a2) {
        return a1;
    }
    a1->f0x18_8 = a2->f0x18_8;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x38_64 = a2->f0x38_64;
    a1->f0x50_32 = a2->f0x50_32;
    a1->f0x54_32 = a2->f0x54_32;
    a1->f0x58_32 = a2->f0x58_32;
    a1->f0x5c_32 = a2->f0x5c_32;
    a1->f0x68_32 = a2->f0x68_32;
    a1->f0x70_32 = a2->f0x70_32;
    a1->f0x74_32 = a2->f0x74_32;
    a1->f0x78_32 = a2->f0x78_32;
    a1->f0x84_32 = 0;
    v1 = a2->f0x84_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x88_64;
        sub_1418d8b20((void *)a1 + 128, v1);
        memcpy(a1->f0x88_64, v2, (uint64_t)v1 << 2);
        a1->f0x84_32 = v1;
    }
    a1->f0x98_64 = a2->f0x98_64;
    a1->f0xa0_8 = a2->f0xa0_8;
    a1->f0xa4_64 = a2->f0xa4_64;
    a1->f0xac_32 = a2->f0xac_32;
    a1->f0xb8_64 = a2->f0xb8_64;
    a1->f0xc0_32 = a2->f0xc0_32;
    v3 = a1->f0xd0_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)a1->f0xd8_64;
        v6 = 0;
        do {
            v7 = v5 + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v7 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v7 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v7 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v7 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v7 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v7 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v7 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v7 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v7 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v7 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v7 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v7 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v7 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v7 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v7 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v6 = v6 + 400;
        } while ((uint64_t)v3 * 400 != v6);
        v4 = a1->f0xd0_32;
    }
    a1->f0xd4_32 = 0;
    v23 = a2->f0xd4_32;
    if (v23 <= v4 * 1392 / 100) {
        v24 = v23;
    } else {
        if (v23 < 14) {
            v25 = 1;
        } else {
            v26 = mulhi_u64((uint64_t)v23 * 100 + 86, 0x2f149902f149903) - 1;
            v27 = (v26 >> 1) | v26;
            v28 = (v27 >> 2) | v27;
            v29 = (v28 >> 4) | v28;
            v30 = (v29 >> 8) | v29;
            v31 = (v30 >> 16) | v30;
            v25 = (((v31 >> 32) | v31) + 1) >> 4;
        }
        if (v4 >= v25) {
            v32 = v4;
        } else {
            v33 = a1->f0xd8_64;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            v32 = v25;
            a1->f0xd8_64 = 0;
            a1->f0xd0_32 = 0;
            v34 = sub_144d9c140(16, v32 * 400);
            a1->f0xd8_64 = v34;
            if (v34 == 0) {
                __trap("bp");
            }
            a1->f0xd0_32 = v25;
        }
        v35 = (void *)a1->f0xd8_64;
        v36 = 0;
        do {
            *(uint64_u *)(v35 + v36) = 0x8080808080808080;
            *(uint64_u *)(v35 + v36 + 8) = 0x8080808080808080;
            v36 = v36 + 400;
        } while (v32 * 400 != v36);
        v24 = a2->f0xd4_32;
    }
    if (v24 == 0) {
        v37 = 0;
    } else {
        v38 = (void *)a2->f0xd8_64;
        do {
            v39 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v38 + v39))) goto continue_b53;
                v40 = (void *)a1->f0xd8_64;
                v41 = (uint64_t)v38 + 16 + v39 * 24;
                v42 = *(uint32_u *)v41;
                v43 = a1->f0xd0_32 - 1;
                v44 = (v42 >> 7) & v43;
                for (;;) {
                    v45 = v40 + v44 * 400;
                    v46 = *(uint128_t *)v45;
                    v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                    if (v47 != 0) break;
                    v44 = ((uint32_t)v44 + 1) & v43;
                }
                v48 = ctz32(v47);
                *(uint8_t *)(v45 + v48) = (uint8_t)v42 & 0x7f;
                v49 = v45 + v48 * 24;
                *(uint32_u *)(v49 + 16) = *(uint32_u *)v41;
                *(ptr_u *)(v49 + 24) = (void *)&g_146720420;
                *(uint32_u *)(v49 + 32) = *(uint32_u *)(v41 + 16);
                v24 = v24 - 1;
            continue_b53:
                v39 = v39 + 1;
            } while (v39 != 16);
            v38 = v38 + 400;
        } while (v24 != 0);
        v37 = a2->f0xd4_32;
    }
    a1->f0xd4_32 = v37;
    a1->f0x48_64 = a2->f0x48_64;
    *(uint128_u *)((void *)a1 + 224) = *(uint128_u *)((void *)a2 + 224);
    a1->f0xf8_8 = a2->f0xf8_8;
    a1->f0xfc_32 = a2->f0xfc_32;
    a1->f0xf0_64 = a2->f0xf0_64;
    a1->f0xf9_8 = a2->f0xf9_8;
    v50 = (struct s_145572a70_32 *)a2->f0x40_64;
    v51 = (struct class_14671cde0 *)a1->f0x40_64;
    if (v50 != NULL) {
        if (v51 == NULL) {
            v52 = (struct class_14671cde0 *)sub_144f97130(48);
            if (v52 != NULL) {
                v52->vt = (void *)&g_14671cde0;
                *(uint128_t *)((void *)v52 + 16) = *(uint128_t *)((void *)v50 + 16);
                v52->f0x20_32 = v50->f0x20_32;
            }
            a1->f0x40_64 = (uint64_t)v52;
        } else {
            v51->f0x20_32 = v50->f0x20_32;
            *(uint128_t *)((void *)v51 + 16) = *(uint128_t *)((void *)v50 + 16);
        }
    } else if (v51 != NULL) {
        v51->vt->vf0(v51, 1);
        a1->f0x40_64 = 0;
    }
    return a1;
}
