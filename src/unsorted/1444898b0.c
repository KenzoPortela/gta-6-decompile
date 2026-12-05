#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444898b0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140005030.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007210.h"
#include "unsorted/140008d40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002e160.h"
#include "unsorted/140037f30.h"
#include "unsorted/140040870.h"
#include "unsorted/140054850.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400bd570.h"
#include "unsorted/1401174e0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140cf0960.h"
#include "unsorted/1410eb270.h"
#include "unsorted/1410eb2d0.h"
#include "unsorted/1410eb2e0.h"
#include "unsorted/1415294f0.h"
#include "unsorted/1417b3de0.h"
#include "unsorted/141a4d640.h"
#include "unsorted/141b76520.h"
#include "unsorted/141bd52d0.h"
#include "unsorted/141e75d80.h"
#include "unsorted/1420f3d90.h"
#include "unsorted/1427439e0.h"
#include "unsorted/144488ba0.h"
#include "unsorted/144da2350.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144ed8b80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc3bf0.h"
#include "unsorted/145232960.h"
#include "unsorted/145647140.h"
#include "unsorted/14572bf60.h"
#include "unsorted/145f18040.h"

void sub_1444898b0(void *a1)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = *(uint16_u *)(a1 + 8);
    if (v1 != 0) {
        v2 = 0;
        v3 = a1;
        do {
            v4 = v2 + 1;
            *(uint32_u *)(v3 + *(uint16_u *)a1) = ((uint32_t)v2 & 0xfff) * 0x100100 + 1;
            v2 = v4;
            v3 = v3 + 4;
        } while (v1 != v2);
    }
    return;
}

void sub_1444898f0(struct s_1444898f0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v9;
    uint64_t v2, v3, v17;
    uint32_t v4, v6, v7, v8, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34;
    uint8_t v5;
    uint128_t v10;

    v1 = (void *)a1 + 16;
    v2 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = a1->f0x0_32;
    if (v6 == 0) {
        __trap("bp");
    }
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v6 - 1);
        v9 = v1 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v9 + (v13 << 4) + 16) == a2) {
                    v14 = v6 << 4;
                    v15 = v13 | (v8 << 4);
                    if (v15 == v14) {
                        v16 = v14;
                        v17 = v16 >> 4;
                        v18 = v16 & 0xf;
                        *(uint64_u *)(v1 + v17 * 272 + (v18 << 4) + 24) = a3;
                        return;
                    }
                    v19 = v15;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                            v16 = v19;
                            v17 = v16 >> 4;
                            v18 = v16 & 0xf;
                            *(uint64_u *)(v1 + v17 * 272 + (v18 << 4) + 24) = a3;
                            return;
                        }
                        v20 = v19 + 1;
                        v19 = v20;
                    } while (v14 != v19);
                    v16 = v14;
                    v17 = v16 >> 4;
                    v18 = v16 & 0xf;
                    *(uint64_u *)(v1 + v17 * 272 + (v18 << 4) + 24) = a3;
                    return;
                }
                v21 = (v12 - 1) & v12;
                if (v21 == 0) break;
                v12 = v21;
            }
        }
        v22 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
        if (v22 == 0) goto continue_144489a9f;
        v23 = a1->f0x4_32;
        if (v23 == v6 * 1392 / 100) {
            __trap("bp");
        }
        v24 = ctz32(v22);
        v25 = v6 << 4;
        v26 = (v8 << 4) | v24;
        *(uint8_t *)(v9 + v24) = v5;
        a1->f0x4_32 = v23 + 1;
        if (v26 == v25) {
            v27 = v25;
            v28 = v27 & 0xf;
            v17 = v27 >> 4;
            *(uint64_u *)(v1 + v17 * 272 + (v28 << 4) + 16) = a2;
            v18 = v28;
            break;
        }
        v29 = v26;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) goto continue_144489aa7;
            v30 = v29;
            v31 = v30 & 0xf;
            v17 = v30 >> 4;
            *(uint64_u *)(v1 + v17 * 272 + (v31 << 4) + 16) = a2;
            v18 = v31;
            *(uint64_u *)(v1 + v17 * 272 + (v18 << 4) + 24) = a3;
            return;
        continue_144489aa7:
            v32 = v29 + 1;
            v29 = v32;
        } while (v25 != v29);
        v33 = v25;
        v34 = v33 & 0xf;
        v17 = v33 >> 4;
        *(uint64_u *)(v1 + v17 * 272 + (v34 << 4) + 16) = a2;
        v18 = v34;
        break;
    continue_144489a9f:
        v7 = v8 + 1;
    }
    *(uint64_u *)(v1 + v17 * 272 + (v18 << 4) + 24) = a3;
    return;
}

uint64_t sub_144489b00(struct s_144489b00_0 *a1, struct s_144489b00_1 *a2)
{
    uint64_t v1, v2, v4, v6, v8;
    struct s_144489b00_32 *v3;
    uint32_t v5;
    void *v7, *v9;

    v1 = a1->f0x8_64 << 3;
    v2 = a1->f0x0_64 + v1 + 0xa828;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v4 = sub_144f97130(16);
        if (v4 != 0) {
            *(uint128_u *)v4 = 0;
        }
        *(uint64_u *)v2 = v4;
        v3 = *(ptr_u *)(a1->f0x0_64 + v1 + 0xa828);
    }
    v5 = v3->f0x4_32;
    if (v5 == v3->f0x0_32) {
        sub_14572bf60(v3, (v5 > 1 ? v5 >> 1 : 1) + v5);
        v6 = v3->f0x4_32;
    } else {
        v6 = v5;
    }
    v7 = (void *)v3->f0x8_64;
    v8 = (uint32_t)v6;
    v3->f0x4_32 = v6 + 1;
    v9 = v7 + v8 * 6;
    *(uint16_u *)(v9 + 4) = a2->f0x4_16;
    *(uint32_u *)v9 = a2->f0x0_32;
    return v8 * 3;
}

void sub_144489ba0(void *a1, uint32_t a2)
{
    uint32_t v1, v15, v18, v19, v20, v23, v24;
    void *v2, *v10, *v12, *v21;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v11, v13, v14, v16, v17;
    uint128_t v22;

    v1 = *(uint32_u *)a1;
    v2 = a1 + 16;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    *(uint32_u *)a1 = (uint32_t)(v8 >> 4);
    v9 = 0;
    do {
        *(uint64_u *)(a1 + v9 + 16) = 0x8080808080808080;
        *(uint64_u *)(a1 + v9 + 24) = 0x8080808080808080;
        v9 = v9 + 272;
    } while ((v8 >> 4) * 272 != v9);
    if (v1 == 0) {
        return;
    }
    v10 = v2;
    do {
        v11 = 0;
        do {
            v12 = v10 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b10;
            v13 = (uint64_t)v10 + 16 + (v11 << 4);
            v14 = *(uint64_u *)v13;
            v15 = *(uint32_u *)a1 - 1;
            v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = v18 >> 7;
            for (;;) {
                v20 = v19 & v15;
                v21 = v2 + (uint64_t)v20 * 272;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v19 = v20 + 1;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v21 + v24) = (uint8_t)v18 & 0x7f;
            *(uint128_u *)(v21 + (v24 << 4) + 16) = *(uint128_u *)v13;
            *(uint8_t *)v12 = 128;
        continue_b10:
            v11 = v11 + 1;
        } while (v11 != 16);
        v10 = v10 + 272;
    } while ((uint64_t)v10 != (uint64_t)v1 * 272 + (uint64_t)a1 + 16);
    return;
}

void sub_144489d30(struct s_144489d30_0 *a1)
{
    uint16_t v1, v5;
    struct s_144489d30_32 *v2, *v3;
    uint32_t v4, v11;
    void *v6, *v7, *v8, *v10;
    uint64_t v9;

    v1 = a1->f0x8852_16;
    v2 = (void *)a1 + 0x8850;
    if (v1 != 0) {
        v3 = v2;
        v4 = v1;
        do {
            v5 = v3->f0x0_16;
            v6 = (void *)((((uint32_t)v5 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v5) + 8));
            v7 = v6 + 6;
            if (*(uint16_u *)v7 == 0) goto continue_b5;
            v8 = v6;
            v9 = 0;
            do {
                v10 = v8 + ((uint32_t)*(uint8_t *)(v6 + 75) << 6);
                sub_144489df0(v10, *(uint16_u *)(v10 + 6) == 0x7530);
                v9 = v9 + 1;
                v8 = v8 + 24;
            } while (v9 < *(uint16_u *)v7);
        continue_b5:
            v11 = v4 - 1;
            v3 = v6 + 2;
            v4 = v11;
        } while ((uint16_t)v4 != 0);
    }
    sub_144489ee0((void *)a1 + 64);
    sub_144489df0(v2, 0);
    sub_144489df0((void *)a1 + 8, 0);
    sub_144489df0((void *)a1 + 32, 0); return;
}

void sub_144489df0(struct s_144489df0_0 *a1, uint8_t a2)
{
    uint16_t v1, v3, v6, v11;
    struct s_144489df0_32 *v2;
    struct s_144489df0_35 *v4, *v7;
    uint32_t v5, v8, v10, v13;
    struct s_144489df0_33 *v9, *v12;
    void *v14;

    if (a1->f0x2_16 != 0) {
        v1 = a1->f0x0_16;
        v2 = (struct s_144489df0_32 *)sub_144fc3bf0(v1);
        v3 = a1->f0x2_16;
        if (a2 == 0) {
            if (v3 != 0) {
                v4 = (struct s_144489df0_35 *)((((uint32_t)v1 & 0x7fff) << 14) + v2->f0x8_64);
                v5 = 0;
                do {
                    v6 = v4->f0x2_16;
                    v7 = (struct s_144489df0_35 *)((((uint32_t)v6 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v6) + 8));
                    sub_144489fe0(v4);
                    v8 = v5 + 1;
                    v4 = v7;
                    v5 = v8;
                } while ((uint16_t)v5 < a1->f0x2_16);
            }
        } else if (v3 != 0) {
            v9 = (struct s_144489df0_33 *)((((uint32_t)v1 & 0x7fff) << 14) + v2->f0x8_64);
            v10 = 0;
            do {
                v11 = v9->f0xe_16;
                v12 = (struct s_144489df0_33 *)((((uint32_t)v11 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v11) + 8));
                sub_144488ba0(sub_140117500((uint8_t)((uint32_t)v9->f0x12_16 >> 15)), v9);
                v13 = v10 + 1;
                v9 = v12;
                v10 = v13;
            } while ((uint16_t)v10 < a1->f0x2_16);
        }
    }
    v14 = (void *)a1->f0x10_64;
    if (v14 != NULL) {
        VCALL(v14, 11)(v14, 1);
        a1->f0x10_64 = 0;
    }
    return;
}

void sub_144489ee0(void *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        *(uint64_u *)a1 = 128;
        return;
    }
    v2 = 0;
    do {
        v3 = a1 + v2;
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
        v2 = v2 + 272;
    } while ((uint64_t)v1 * 272 != v2);
    *(uint64_u *)a1 = 128;
    return;
}

int16_t sub_144489fe0(struct s_144489fe0_0 *a1)
{
    return sub_144488ba0(sub_1410eb2e0(a1->f0x10_16), a1);
}

void sub_14448a010(uint64_t a1)
{
    uint64_t v1;

    v1 = 0xffffffffffffffc0;
    do {
        prefetch_nta(a1 + v1 + 64);
        v1 = v1 + 64;
    } while (v1 < 0xaff0);
    return;
}

void sub_14448a030(struct s_14448a030_0 *a1, uint64_t a2, void *a3, void *a4, uint16_t a5, uint64_t a6)
{
    uint64_t v1, v4, v8, v10, v11, v13, v14, v15, v17, v18, v19, v21, v22, v23, v25, v26, v28, v29, v30,
        v34, v35, v46, v47, v49, v51, v54, v56, v57, v60, v61;
    uint32_t v2, v5, v12, v16, v20, v24, v27, v31, v36, v38, v39, v42, v52, v53, v55, v58;
    uint16_t v3, v6, v41, v43, v50, v59;
    struct s_14448a030_33 *v7;
    void *v9, *v37;
    struct s_14448a030_45 *v32;
    struct s_14448a030_46 *v33;
    struct s_14448a030_35 *v40, *v44;
    struct s_14448a030_38 *v45;
    struct s_14448a030_37 *v48;
    struct s_14448a030_41 *v62;
    uint8_t local_f8[80];
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint8_t local_98[69];

    if (a4 == NULL) {
        *(uint16_u *)a3 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
    } else {
        v1 = a6;
        v2 = a5;
        *(ptr_u *)&local_f8[72] = a4;
        *(uint64_u *)&local_f8[56] = a2;
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_98[64] = 1;
        v3 = *(uint16_u *)(a1->f0x88b0_64 + 8);
        v4 = (uint64_t)local_f8 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 96;
        *(uint64_u *)v4 = *(uint64_u *)v4 | ((uint64_t)1 << ((uint8_t)v3 & 0x3f));
        *(uint64_u *)&local_98[40] = v1;
        sub_1410eb2d0(a2);
        *(uint8_t *)&local_98[68] = 0;
        v5 = (uint32_t)(uint16_t)sub_144ed9290(0) << 15;
        *(uint32_u *)&local_f8[40] = v5;
        v6 = v5 | 0x7fff;
        *(uint16_u *)local_a0 = v6;
        *(uint32_u *)&local_a0[2] = 0;
        *(uint16_u *)&local_a0[6] = 0;
        v7 = (struct s_14448a030_33 *)sub_14448b510(a1, local_98, local_a0);
        if (v7 == NULL) {
            *(ptr_u *)&local_f8[48] = a3;
            *(uint16_u *)local_a8 = v6;
            *(uint32_u *)&local_a8[2] = 0;
            *(uint16_u *)&local_a8[6] = 0;
            sub_140cf0960((void *)a1 + 0x8850, local_a8, 1);
            v8 = *(uint64_u *)local_a8;
            v9 = *(ptr_u *)(sub_144fc3bf0((uint16_t)v8) + 8);
            *(uint64_u *)&local_f8[32] = v8;
            v10 = ((uint32_t)v8 << 14) & 0x1fffc000;
            v11 = v10 + (uint64_t)v9;
            v12 = *(uint32_u *)(v11 + 64);
            v13 = sub_144db6ef0((v12 >> 12) & 0xfff);
            v14 = sub_144db6ef0((v12 >> 18) & 0xffffffc0);
            v15 = *(uint16_u *)v11;
            if (((uint32_t)*(uint16_u *)(v11 + 16) & 0x7fff) != 0) {
                v16 = 1;
            } else {
                v16 = *(uint16_u *)(v11 + 14);
            }
            v17 = *(uint64_u *)&local_f8[32];
            v18 = (uint64_t)((uint32_t)v17 >> 16) << 2;
            *(v256_u *)((uint16_t)v13 * v16 * (*(uint32_u *)(v15 + (v11 + v18)) >> 20) + ((uint16_t)v14 + v11)) = *(v256_u *)local_98;
            v19 = v10 + *(uint64_u *)(sub_144fc3bf0(v17) + 8);
            v20 = *(uint32_u *)(v19 + 68);
            v21 = sub_144db6ef0((v20 >> 12) & 0xfff);
            v22 = sub_144db6ef0((v20 >> 18) & 0xffffffc0);
            v23 = *(uint16_u *)v19;
            if (((uint32_t)*(uint16_u *)(v19 + 16) & 0x7ffe) != 0) {
                v24 = 1;
            } else {
                v24 = *(uint16_u *)(v19 + 14);
            }
            v25 = *(uint64_u *)&local_f8[32];
            *(v256_u *)((uint16_t)v21 * v24 * (*(uint32_u *)(v23 + (v19 + v18)) >> 20) + ((uint16_t)v22 + v19)) = *(v256_u *)&local_98[32];
            v26 = v10 + *(uint64_u *)(sub_144fc3bf0(v25) + 8);
            v27 = *(uint32_u *)(v26 + 72);
            v28 = sub_144db6ef0((v27 >> 12) & 0xfff);
            v29 = sub_144db6ef0((v27 >> 18) & 0xffffffc0);
            v30 = *(uint16_u *)v26;
            if ((*(uint16_u *)(v26 + 16) & 0x7fff) > 2) {
                v31 = 1;
            } else {
                v31 = *(uint16_u *)(v26 + 14);
            }
            v7 = (struct s_14448a030_33 *)((uint16_t)v29 + v26 + (uint16_t)v28 * v31 * (*(uint32_u *)(v30 + (v18 + v26)) >> 20));
            sub_145f18040(v7);
            v32 = (struct s_14448a030_45 *)sub_1420f3d90(*(uint64_u *)&local_f8[56], a6);
            v33 = (struct s_14448a030_46 *)sub_140117500((uint8_t)((uint32_t)v32->f0x12_16 >> 15));
            v34 = sub_144da2350(((uint64_t)v32 - v33->f0x8_64) >> 14);
            sub_1410eb2d0(v33);
            v7->f0x0_16 = ((uint32_t)v34 & 0x7fff) | *(uint32_u *)&local_f8[40];
            v35 = *(uint64_u *)&local_f8[32] & 0xffffffffffff7fff;
            sub_1444898f0((void *)a1 + 64, sub_145232960(local_98, 69), v35);
            v2 = a5;
            a3 = *(ptr_u *)&local_f8[48];
        }
        v36 = v7->f0x0_32;
        v37 = *(ptr_u *)(sub_144fc3bf0((uint16_t)v36) + 8);
        *(ptr_u *)&local_f8[32] = v7;
        v38 = v7->f0x0_16;
        v39 = v2 + 1;
        *(uint64_u *)&local_f8[64] = (uint16_t)v2;
        v40 = v37 + ((v36 & 0x7fff) << 14);
        v41 = v40->f0xa_16;
        if ((uint16_t)v39 <= v41) {
            v42 = v41;
        } else {
            *(ptr_u *)&local_f8[48] = a3;
            for (;;) {
                v43 = v40->f0xe_16;
                if (v43 == (uint16_t)v38) {
                    v44 = (struct s_14448a030_35 *)sub_1420f3d90(*(uint64_u *)&local_f8[56], a6);
                    v44->f0x10_16 = v38 & 0x7fff;
                    v40->f0xe_16 = v44->f0xe_16;
                    v45 = (struct s_14448a030_38 *)sub_140117500((uint8_t)((uint32_t)v44->f0x12_16 >> 15));
                    v46 = sub_144da2350(((uint64_t)v44 - v45->f0x8_64) >> 14);
                    sub_1410eb2d0(v45);
                    v38 = ((uint32_t)v46 & 0x7fff) | *(uint32_u *)&local_f8[40];
                    v47 = *(uint64_u *)&local_f8[32] + 2;
                    *(uint16_u *)v47 = *(uint16_u *)v47 + 1;
                    v40 = v44;
                    v42 = v44->f0xa_16;
                    break;
                }
                v40 = (struct s_14448a030_35 *)((((uint32_t)v43 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v43) + 8));
                v48 = (struct s_14448a030_37 *)sub_140117500((uint8_t)((uint32_t)v40->f0x12_16 >> 15));
                v49 = v48->f0x8_64;
                sub_1410eb2d0(v48);
                v50 = v40->f0xa_16;
                if ((uint16_t)v39 <= v50) {
                    v51 = sub_144da2350(((uint64_t)v40 - v49) >> 14);
                    v38 = ((uint32_t)v51 & 0x7fff) | *(uint32_u *)&local_f8[40];
                    v42 = v50;
                    break;
                }
                v38 = v43;
            }
            a3 = *(ptr_u *)&local_f8[48];
        }
        v52 = v40->f0x8_32;
        *(uint64_u *)&local_f8[40] = (uint16_t)v52;
        v40->f0x8_16 = v52 + v39;
        v40->f0xa_16 = v42 - v39;
        v40->f0xc_16 = v40->f0xc_16 + 1;
        sub_140cf0960((void *)a1 + 32, a3, 1);
        v53 = *(uint64_u *)a3;
        v54 = ((v53 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v53) + 8);
        v55 = *(uint32_u *)(v54 + 64);
        *(uint16_u *)&local_f8[56] = (uint16_t)sub_144db6ef0((v55 >> 12) & 0xfff);
        v56 = sub_144db6ef0((v55 >> 18) & 0xffffffc0);
        v57 = *(uint16_u *)v54;
        if (((uint32_t)*(uint16_u *)(v54 + 16) & 0x7fff) != 0) {
            v58 = 1;
        } else {
            v58 = *(uint16_u *)(v54 + 14);
        }
        v59 = a5;
        v60 = *(uint16_u *)&local_f8[56] * v58 * (*(uint32_u *)(v57 + (v54 + ((uint64_t)(v53 >> 16) << 2))) >> 20) + ((uint16_t)v56 + v54);
        *(uint16_u *)(v60 + 2) = v52;
        v61 = *(uint64_u *)&local_f8[40];
        *(uint16_u *)(v60 + 4) = v59;
        *(uint16_u *)v60 = v38;
        *(uint16_u *)(v60 + 6) = 0x7530;
        strcpy((void *)v40 + v61 + 20, *(uint64_u *)&local_f8[72]);
        v62 = *(ptr_u *)&local_f8[32];
        *(uint8_t *)((void *)v40 + (*(uint64_u *)&local_f8[64] + v61) + 20) = 0;
        v62->f0x4_16 = v62->f0x4_16 + 1;
    }
    return;
}

void sub_14448a5d0(void *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint16_t a8, uint16_t a9, uint64_t a10)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1, v15, v17, v23, v50, v51, v58, v61, v63;
    void *v2, *v5, *v14, *v20, *v22, *v29, *v53, *v57, *v68;
    uint64_t v3, v7, v10, v11, v13, v16, v18, v21, v24, v25, v28, v30, v31, v33, v34, v36, v38, v39, v41,
        v43, v45, v47, v48, v55, v60, v62, v64, v65, v66, v67, v69, v71, v72, v74, v75, v78, v79, v81,
        v82, v83, v85, v86, v88, v89, v90;
    struct s_14448a5d0_32 *v4;
    struct s_14448a5d0_33 *v6;
    uint32_t v8, v9, v32, v35, v40, v44, v46, v49, v56, v70, v73, v76, v80, v84, v87, v91;
    bool v12;
    uint8_t v19;
    struct s_14448a5d0_36 *v26;
    struct s_14448a5d0_37 *v27;
    v256_t v37;
    struct s_14448a5d0_40 *v42;
    struct s_140117550_0 *v52;
    struct s_14448a5d0_42 *v54;
    struct s_14448a5d0_43 *v59;
    struct s_14448a5d0_46 *v77;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[37];
    uint8_t local_c0[8];
    uint8_t local_b8[120];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a8;
    v2 = (void *)a5;
    *(ptr_u *)&local_b8[88] = a1;
    *(ptr_u *)&local_b8[40] = a3;
    sub_140cf0960(a1 + 8, a3, a4);
    __chkstk();
    v3 = (uint64_t)local_138 - ((uint32_t)(((uint64_t)v1 << 2) + 279) & 0xfffffff0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_f8[32] = 1;
    *(uint8_t *)&local_f8[36] = 0;
    if (v2 != NULL) {
        *(v256_u *)local_f8 = *(v256_u *)v2;
    }
    v4 = *(ptr_u *)&local_b8[88];
    v5 = (void *)a7;
    v6 = (struct s_14448a5d0_33 *)a6;
    v7 = (r12 & 0xffffffffffff0000) | 2;
    v8 = *(uint32_u *)(v4->f0x8888_64 + 8);
    *(uint32_u *)v3 = v8;
    v9 = *(uint32_u *)(v4->f0x8890_64 + 8);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    v10 = (uint64_t)local_b8 + ((uint64_t)((v8 & 0xffff) >> 6) << 3) - 96;
    *(uint64_u *)v10 = *(uint64_u *)v10 | ((uint64_t)1 << ((uint8_t)v8 & 0x3f));
    *(uint32_u *)(v3 + 4) = v9;
    v11 = (uint64_t)local_b8 + ((uint64_t)((v9 & 0xffff) >> 6) << 3) - 96;
    *(uint64_u *)v11 = *(uint64_u *)v11 | ((uint64_t)1 << ((uint8_t)v9 & 0x3f));
    v12 = v1 == 0;
    if (!v12) {
        v13 = 0;
        do {
            v14 = v5 + (v13 << 2);
            v15 = *(uint16_u *)v14;
            if (v15 != 0xffff && (uint16_t)(*(uint16_u *)(v14 + 2) - 1) <= 0xfffd) {
                v16 = (uint64_t)local_b8 + ((uint64_t)((uint32_t)v15 >> 6) << 3);
                *(uint64_u *)v16 = *(uint64_u *)v16 | ((uint64_t)1 << ((uint8_t)v15 & 0x3f));
                *(uint32_u *)(v3 + ((uint64_t)(uint16_t)v7 << 2)) = *(uint32_u *)v14;
                v7 = (uint32_t)(v7 + 1);
            }
            v13 = v13 + 1;
        } while (v1 != v13);
    }
    v17 = a9;
    *(uint32_u *)&local_b8[80] = a4;
    if (v6 == NULL) {
        v18 = (uint64_t)local_b8;
    } else {
        *(uint8_t *)&local_f8[16] = 1;
        v19 = v6->f0x8_8;
        if (v19 == 0) {
            v18 = (uint64_t)local_b8;
        } else {
            v20 = (void *)v6->f0x0_64;
            *(v256_u *)local_138 = v256(0, 0, 0, 0);
            v21 = 0;
            do {
                v22 = v20 + (v21 << 2);
                v23 = *(uint16_u *)v22;
                v24 = (uint64_t)local_b8 + ((uint32_t)v23 >> 6 << 3);
                v25 = v24 - 128;
                *(uint64_u *)v25 = *(uint64_u *)v25 | ((uint64_t)1 << ((uint8_t)v23 & 0x3f));
                if (!((*(uint64_u *)v24 >> ((uint64_t)v23 & 0x3f)) & 1)) {
                    *(uint32_u *)(v3 + ((uint64_t)(uint16_t)v7 << 2)) = *(uint32_u *)v22;
                    v7 = (uint32_t)(v7 + 1);
                }
                v21 = v21 + 1;
            } while (v19 != v21);
            v18 = (uint64_t)local_138;
            v17 = a9;
        }
    }
    *(v256_u *)local_118 = or256(*(v256_u *)local_118, *(v256_u *)v18);
    *(uint32_u *)&local_f8[32] = v17;
    sub_1410eb2d0(a2);
    *(uint8_t *)&local_f8[36] = 0;
    v26 = (struct s_14448a5d0_36 *)sub_14448b510(*(uint64_u *)&local_b8[88], local_118, 0);
    if (v26 == NULL) {
        v27 = *(ptr_u *)&local_b8[88];
        *(uint64_u *)&local_b8[48] = v3;
        *(uint64_u *)&local_b8[64] = a2;
        *(uint32_u *)&local_b8[96] = v27->f0x8854_32;
        *(uint16_u *)local_c0 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
        *(uint32_u *)&local_c0[2] = 0;
        *(uint16_u *)&local_c0[6] = 0;
        sub_140cf0960((void *)v27 + 0x8850, local_c0, 1);
        v28 = *(uint64_u *)local_c0;
        v29 = *(ptr_u *)(sub_144fc3bf0((uint16_t)v28) + 8);
        *(uint64_u *)&local_b8[104] = v28;
        v30 = ((uint32_t)v28 << 14) & 0x1fffc000;
        v31 = v30 + (uint64_t)v29;
        v32 = *(uint32_u *)(v31 + 64);
        *(uint16_u *)&local_b8[72] = (uint16_t)sub_144db6ef0((v32 >> 12) & 0xfff);
        v33 = sub_144db6ef0((v32 >> 18) & 0xffffffc0);
        v34 = *(uint16_u *)v31;
        if (((uint32_t)*(uint16_u *)(v31 + 16) & 0x7fff) != 0) {
            v35 = 1;
        } else {
            v35 = *(uint16_u *)(v31 + 14);
        }
        v36 = *(uint64_u *)&local_b8[104];
        v37 = *(v256_u *)local_118;
        *(uint32_u *)&local_b8[96] = *(uint32_u *)&local_b8[96] + 1;
        v38 = (uint64_t)((uint32_t)v36 >> 16) << 2;
        *(v256_u *)(*(uint16_u *)&local_b8[72] * v35 * (*(uint32_u *)(v34 + (v31 + v38)) >> 20) + ((uint16_t)v33 + v31)) = v37;
        v39 = v30 + *(uint64_u *)(sub_144fc3bf0(v36) + 8);
        v40 = *(uint32_u *)(v39 + 68);
        *(uint64_u *)&local_b8[56] = v39;
        *(uint16_u *)&local_b8[118] = (uint16_t)sub_144db6ef0((v40 >> 12) & 0xfff);
        v41 = sub_144db6ef0((v40 >> 18) & 0xffffffc0);
        v42 = *(ptr_u *)&local_b8[56];
        v43 = *(uint16_u *)v39;
        if (((uint32_t)*(uint16_u *)(v39 + 16) & 0x7ffe) != 0) {
            v44 = 1;
        } else {
            v44 = v42->f0xe_16;
        }
        *(uint64_u *)&local_b8[72] = v38;
        *(v256_u *)((void *)v42 + (uint16_t)v41 + *(uint16_u *)&local_b8[118] * v44 * (*(uint32_u *)((void *)v42 + v38 + v43) >> 20)) = *(v256_u *)local_f8;
        v45 = v30 + *(uint64_u *)(sub_144fc3bf0(*(uint64_u *)&local_b8[104]) + 8);
        v46 = *(uint32_u *)(v45 + 72);
        *(uint16_u *)&local_b8[118] = (uint16_t)sub_144db6ef0((v46 >> 12) & 0xfff);
        v47 = sub_144db6ef0((v46 >> 18) & 0xffffffc0);
        v48 = *(uint16_u *)v45;
        if ((*(uint16_u *)(v45 + 16) & 0x7fff) > 2) {
            v49 = 1;
        } else {
            v49 = *(uint16_u *)(v45 + 14);
        }
        v50 = a9;
        v26 = (struct s_14448a5d0_36 *)((uint16_t)v47 + v45 + *(uint16_u *)&local_b8[118] * v49 * (*(uint32_u *)(v48 + (*(uint64_u *)&local_b8[72] + v45)) >> 20));
        v51 = *(uint32_u *)&local_b8[96];
        *(uint16_u *)(v3 - 32) = v50;
        v52 = *(ptr_u *)&local_b8[64];
        v53 = *(ptr_u *)&local_b8[48];
        *(uint16_u *)(v3 - 24) = (uint32_t)(v50 > 1) << 1;
        *(ptr_u *)(v3 - 16) = local_f8;
        *(uint16_u *)(v3 - 8) = v51;
        sub_141bd52d0(v26, v52, v53, (uint16_t)v7, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        v54 = *(ptr_u *)&local_b8[88];
        sub_14448b640(v26, v5, v1, v54->f0x8870_64);
        *(uint16_u *)((void *)v26 + 6) = v51;
        v55 = *(uint64_u *)&local_b8[104] & 0xffffffffffff7fff;
        sub_1444898f0((void *)v54 + 64, sub_145232960(local_118, 69), v55);
        v6 = (struct s_14448a5d0_33 *)a6;
    }
    v56 = *(uint32_u *)&local_b8[80];
    v57 = (void *)a10;
    *(uint64_u *)&local_b8[64] = v56;
    __chkstk();
    *(uint64_u *)&local_b8[96] = v3 - ((((uint64_t)v56 << 3) + 15) & 0xfffffffffffffff0);
    if (v6 == NULL || (v6->f0x9_8 & 1) != 0) {
        *(uint64_u *)&local_b8[104] = 0;
    } else {
        v58 = v26->f0x0_16;
        v59 = (struct s_14448a5d0_43 *)sub_144fc3bf0(v58);
        if (v12) {
            *(uint64_u *)&local_b8[104] = 0;
        } else {
            v60 = (((uint32_t)v58 & 0x7fff) << 14) + v59->f0x8_64;
            v61 = *(uint16_u *)(v60 + 12);
            if (v61 != 0) {
                *(uint64_u *)&local_b8[104] = 0;
                v62 = 0;
                do {
                    v63 = *(uint16_u *)(v5 + (v62 << 2));
                    v64 = 0;
                    while ((*(uint32_u *)(v60 + (v64 << 2) + 64) & 0xfff) != v63) {
                        v64 = v64 + 1;
                        if (v61 == v64) {
                            v64 = 0xffff;
                            break;
                        }
                    }
                    v62 = v62 + 1;
                    *(uint64_u *)&local_b8[104] = *(uint64_u *)&local_b8[104] | ((uint64_t)1 << (v64 & 0x3f));
                } while (v62 != v1);
            }
        }
    }
    sub_140cf0990(v26, *(uint64_u *)&local_b8[96], v56, v57);
    if (v56 == 0) {
        return;
    }
    v65 = 0;
    do {
        v66 = v65 << 3;
        v67 = *(uint64_u *)(*(uint64_u *)&local_b8[40] + v66);
        v68 = *(ptr_u *)(sub_144fc3bf0((uint16_t)v67) + 8);
        *(uint64_u *)&local_b8[80] = v67;
        v69 = (((uint32_t)v67 << 14) & 0x1fffc000) + (uint64_t)v68;
        v70 = *(uint32_u *)(v69 + 64);
        v71 = sub_144db6ef0((v70 >> 12) & 0xfff);
        v72 = sub_144db6ef0((v70 >> 18) & 0xffffffc0);
        if (((uint32_t)*(uint16_u *)(v69 + 16) & 0x7fff) != 0) {
            v73 = 1;
        } else {
            v73 = *(uint16_u *)(v69 + 14);
        }
        v74 = *(uint64_u *)&local_b8[96] + v66;
        v75 = (uint16_t)v71 * v73 * (*(uint32_u *)(*(uint16_u *)v69 + (v69 + ((uint64_t)((uint32_t)*(uint64_u *)&local_b8[80] >> 16) << 2))) >> 20) + ((uint16_t)v72 + v69);
        *(uint16_u *)v75 = *(uint16_u *)v74;
        *(uint16_u *)(v75 + 2) = *(uint16_u *)(v74 + 2);
        *(uint16_u *)(v75 + 4) = *(uint16_u *)(*(uint64_u *)&local_b8[88] + 14);
        v76 = *(uint64_u *)v74;
        v77 = (struct s_14448a5d0_46 *)sub_144fc3bf0((uint16_t)v76);
        v78 = (v76 << 14) & 0x1fffc000;
        v79 = v78 + v77->f0x8_64;
        v80 = *(uint32_u *)(v79 + 64);
        v81 = sub_144db6ef0((v80 >> 12) & 0xfff);
        v82 = sub_144db6ef0((v80 >> 18) & 0xffffffc0);
        v83 = *(uint16_u *)v79;
        if (((uint32_t)*(uint16_u *)(v79 + 16) & 0x7fff) != 0) {
            v84 = 1;
        } else {
            v84 = *(uint16_u *)(v79 + 14);
        }
        v85 = (uint64_t)(v76 >> 16) << 2;
        *(uint64_u *)((uint16_t)v81 * v84 * (*(uint32_u *)(v83 + (v79 + v85)) >> 20) + ((uint16_t)v82 + v79)) = *(uint64_u *)&local_b8[80];
        v86 = v78 + *(uint64_u *)(sub_144fc3bf0((uint16_t)v76) + 8);
        v87 = *(uint32_u *)(v86 + 68);
        v88 = sub_144db6ef0((v87 >> 12) & 0xfff);
        v89 = sub_144db6ef0((v87 >> 18) & 0xffffffc0);
        v90 = *(uint16_u *)v86;
        if (((uint32_t)*(uint16_u *)(v86 + 16) & 0x7ffe) != 0) {
            v91 = 1;
        } else {
            v91 = *(uint16_u *)(v86 + 14);
        }
        v65 = v65 + 1;
        *(uint64_u *)((uint16_t)v88 * v91 * (*(uint32_u *)(v90 + (v85 + v86)) >> 20) + ((uint16_t)v89 + v86)) = *(uint64_u *)&local_b8[104];
    } while (*(uint64_u *)&local_b8[64] != v65);
    return;
}

void *sub_14448ae30(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v7, v10, v13, v14, v15, v18;
    uint32_t v2, v6, v16, v17;
    uint16_t v8, v11, v12;
    void *v9;

    v1 = (((uint32_t)a1 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0(a1) + 8);
    v2 = *(uint32_u *)(v1 + 64);
    v3 = sub_144db6ef0((v2 >> 12) & 0xfff);
    v4 = sub_144db6ef0((v2 >> 18) & 0xffffffc0);
    v5 = *(uint16_u *)v1;
    if (((uint32_t)*(uint16_u *)(v1 + 16) & 0x7fff) != 0) {
        v6 = 1;
    } else {
        v6 = *(uint16_u *)(v1 + 14);
    }
    v7 = (uint16_t)v3 * v6 * (*(uint32_u *)(v5 + (v1 + ((uint64_t)((uint32_t)a1 >> 16) << 2))) >> 20) + ((uint16_t)v4 + v1);
    v8 = *(uint16_u *)v7;
    v9 = *(ptr_u *)(sub_144fc3bf0(v8) + 8);
    v10 = (((uint32_t)v8 & 0x7fff) << 14) + (uint64_t)v9;
    v11 = *(uint16_u *)(v10 + 12);
    v12 = 0xffff;
    if (v11 != 0) {
        v13 = 0;
        while ((*(uint32_u *)(v10 + (v13 << 2) + 64) & 0xfff) != (uint16_t)a2) {
            v13 = v13 + 1;
            if (v11 == v13) goto L_b8;
        }
        v12 = v13;
    }
L_b8:
    v14 = *(uint16_u *)(v7 + 2);
    v15 = *(uint16_u *)v10;
    v16 = *(uint32_u *)(v10 + ((uint64_t)v12 << 2) + 64);
    if ((*(uint16_u *)(v10 + 16) & 0x7fff) > v12) {
        v17 = 1;
    } else {
        v17 = *(uint16_u *)(v10 + 14);
    }
    v18 = sub_144db6ef0((v16 >> 18) & 0xffffffc0);
    return (void *)((*(uint32_u *)(v15 + v10 + (v14 << 2)) >> 20) * ((a2 >> 16) * v17) + ((uint16_t)v18 + v10));
}

void sub_14448af70(struct s_14448af70_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2, v6;
    uint16_t v7;
    struct s_14448af70_34 *v8;
    void *v9, *v10;
    uint64_t local_48;

    local_48 = (uint64_t)a4;
    v1 = (((uint32_t)a2 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)a2) + 8);
    v2 = *(uint32_u *)(v1 + 64);
    v3 = sub_144db6ef0((v2 >> 12) & 0xfff);
    v4 = sub_144db6ef0((v2 >> 18) & 0xffffffc0);
    v5 = *(uint16_u *)v1;
    if (((uint32_t)*(uint16_u *)(v1 + 16) & 0x7fff) != 0) {
        v6 = 1;
    } else {
        v6 = *(uint16_u *)(v1 + 14);
    }
    v7 = *(uint16_u *)((uint16_t)v3 * v6 * (*(uint32_u *)(v5 + (v1 + ((uint64_t)((uint32_t)a2 >> 16) << 2))) >> 20) + ((uint16_t)v4 + v1));
    v8 = (struct s_14448af70_34 *)sub_14448b440(a1, (((uint32_t)v7 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v7) + 8));
    if (v8 != NULL) {
        v9 = (void *)v8->f0x10_64;
        if (v9 != NULL) {
            VCALL(v9, 1)(v9, a4, a3, a2 & 0xffffffffffff7fff);
        }
    }
    v10 = (void *)a1->f0x8878_64;
    VCALL(v10, 1)(v10, a4, a3, a2 & 0xffffffffffff7fff); return;
}

void sub_14448b0a0(struct s_14448b0a0_0 *a1, uint32_t a2)
{
    uint16_t v1, v2, v4, v8;
    uint32_t v3, v7, v12, v14, v15, v16, v18, v19, v22, v23, v24, v25, v26, v27;
    struct s_14448b0a0_32 *v5;
    uint64_t v6, v9, v10;
    struct s_14448b0a0_33 *v11;
    void *v13, *v20;
    uint128_t v17, v21;

    v1 = a1->f0x14_16;
    v2 = a1->f0x12_16;
    if (v2 >= v1) {
        return;
    }
    v3 = v2;
    v4 = v1;
    do {
        v5 = (struct s_14448b0a0_32 *)a1->f0x18_64;
        if (v5->f0x0_8 == 1 && !((*(uint64_u *)(v5->f0x8_64 + v5->f0x10_32 * v3) >> ((uint64_t)a1->f0x16_8 & 0x3f)) & 1)) goto continue_b18;
        v6 = v3 * (uint64_t)a1->f0x10_16 + (a1->f0x8_64 + a2);
        v7 = *(uint32_u *)v6;
        if (v7 == 0) {
            v8 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
            v9 = 0;
            v10 = 0;
        } else {
            v11 = (struct s_14448b0a0_33 *)a1->f0x0_64;
            v12 = v11->f0x0_32;
            if (v12 == 0) {
                v9 = 0x7fff;
            } else {
                v13 = (void *)v11->f0x8_64;
                v14 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
                v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                v16 = (v15 >> 16) ^ v15;
                v17 = (uint8_t)v16 & 0x7f;
                v18 = v16 >> 7;
                for (;;) {
                    v19 = v18 & (v12 - 1);
                    v20 = v13 + (uint64_t)v19 * 272;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v22 != 0) {
                        v23 = (uint16_t)v22;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(v20 + 16 + (v24 << 4)) != v7) goto continue_14448b1a0;
                            v25 = (v19 << 4) | v24;
                            if (v25 == -1) {
                                v9 = 0x7fff;
                                goto break_b15;
                            }
                            v9 = *(uint64_u *)(v13 + (uint64_t)(v25 >> 4) * 272 + ((v24 & 0xf) << 4) + 24);
                            goto break_b15;
                        continue_14448b1a0:
                            v26 = (v23 - 1) & v23;
                            v23 = v26;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                        v9 = 0x7fff;
                        break;
                    }
                    v18 = v19 + 1;
                }
            }
        break_b15:
            v8 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | ((uint32_t)v9 & 0x7fff);
            v10 = v9 & 0xffff000000000000;
        }
        *(uint64_u *)v6 = v8 | (v9 & 0xffffffff0000) | v10;
        v4 = a1->f0x14_16;
    continue_b18:
        v27 = v3 + 1;
        v3 = v27;
    } while (v3 < v4);
    return;
}

void sub_14448b260(struct s_14448b260_0 *a1, uint32_t a2)
{
    uint16_t v1, v2, v4, v13, v30;
    uint32_t v3, v8, v9, v12, v20, v22, v23, v26, v27, v28, v29, v33, v34;
    struct s_14448b260_32 *v5;
    uint64_t v6, v7, v10, v14, v15, v16, v18, v19, v31, v32;
    struct s_14448b260_33 *v11;
    void *v17, *v24;
    uint128_t v21, v25;

    v1 = a1->f0x14_16;
    v2 = a1->f0x12_16;
    if (v2 >= v1) {
        return;
    }
    v3 = v2;
    v4 = v1;
    do {
        v5 = (struct s_14448b260_32 *)a1->f0x18_64;
        if (v5->f0x0_8 == 1 && !((*(uint64_u *)(v5->f0x8_64 + v5->f0x10_32 * v3) >> ((uint64_t)a1->f0x16_8 & 0x3f)) & 1)) goto continue_b19;
        v6 = v3 * (uint64_t)a1->f0x10_16 + (a1->f0x8_64 + a2);
        v7 = *(uint64_u *)v6;
        v8 = (uint32_t)(uint16_t)sub_144ed9290(0) << 15;
        v9 = v8 + 0x7fff;
        if ((((v7 & 0xffffffffffff7fff) == 0) | ((uint16_t)v9 == (uint16_t)v7)) != 0) {
            v10 = (uint16_t)v9;
        } else {
            v11 = (struct s_14448b260_33 *)a1->f0x0_64;
            v12 = v11->f0x0_32;
            if (v12 == 0) {
                v13 = v9;
                v14 = 0;
                v15 = 0;
                v10 = v13 | (v14 & 0xffffffff0000) | v15;
            } else {
                v16 = (uint32_t)v7 & 0xffff7fff;
                v17 = (void *)v11->f0x8_64;
                v18 = v16 * 0xff51afd7ed558ccd;
                v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                v20 = (v19 >> 33) ^ v19;
                v21 = (uint8_t)v20 & 0x7f;
                v22 = v20 >> 7;
                for (;;) {
                    v23 = v22 & (v12 - 1);
                    v24 = v17 + (uint64_t)v23 * 272;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        v27 = (uint16_t)v26;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint64_u *)(v24 + 16 + (v28 << 4)) != v16) goto continue_14448b38c;
                            v29 = (v23 << 4) | v28;
                            if (v29 == -1) {
                                v30 = v9;
                                v31 = 0;
                                v32 = 0;
                                goto break_b17;
                            }
                            v31 = *(uint64_u *)(v17 + (uint64_t)(v29 >> 4) * 272 + ((v28 & 0xf) << 4) + 24);
                            v30 = v8 | ((uint32_t)v31 & 0x7fff);
                            v32 = v31 & 0xffff000000000000;
                            goto break_b17;
                        continue_14448b38c:
                            v33 = (v27 - 1) & v27;
                            v27 = v33;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                        v30 = v9;
                        v31 = 0;
                        v32 = 0;
                        break;
                    }
                    v22 = v23 + 1;
                }
            break_b17:
                v10 = v30 | (v31 & 0xffffffff0000) | v32;
            }
        }
        *(uint64_u *)v6 = v10;
        v4 = a1->f0x14_16;
    continue_b19:
        v34 = v3 + 1;
        v3 = v34;
    } while (v3 < v4);
    return;
}

void *sub_14448b440(struct s_14448b440_0 *a1, struct s_14448b440_1 *a2)
{
    void *v1;
    uint16_t v2, v3, v5;
    uint64_t v4, v6, v7, v9;
    uint32_t v8;
    v256_t v10;
    uint8_t local_a8[64];
    uint8_t local_68[69];

    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v2 = a2->f0xc_16;
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        v3 = *(uint16_u *)(a1->f0x8888_64 + 8);
        v4 = (uint64_t)local_a8 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 32;
        *(uint64_u *)v4 = *(uint64_u *)v4 | ((uint64_t)1 << ((uint8_t)v3 & 0x3f));
        v5 = *(uint16_u *)(a1->f0x8890_64 + 8);
        v6 = (uint64_t)local_a8 + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 32;
        *(uint64_u *)v6 = *(uint64_u *)v6 | ((uint64_t)1 << ((uint8_t)v5 & 0x3f));
        if (v2 != 0) {
            v7 = 0;
            do {
                v8 = *(uint32_u *)((void *)a2 + (v7 << 2) + 64);
                v7 = v7 + 1;
                v9 = (uint64_t)local_a8 + ((uint64_t)((v8 >> 6) & 0x3f) << 3) + 32;
                *(uint64_u *)v9 = *(uint64_u *)v9 | ((uint64_t)1 << ((uint8_t)v8 & 0x3f));
            } while (v2 != v7);
        }
        v10 = *(v256_u *)&local_a8[32];
        *(uint32_u *)&local_68[64] = a2->f0xe_16;
        *(v256_u *)&local_68[32] = *(v256_u *)((void *)a2 + 32);
        *(v256_u *)local_68 = v10;
        *(uint8_t *)&local_68[68] = (uint8_t)((uint32_t)a2->f0x10_16 >> 15);
        v1 = (void *)sub_14448b510(a1, local_68, 0);
    }
    return v1;
}

void *sub_14448b510(void *a1, struct s_144db9200_0 *a2, void *a3)
{
    uint64_t v1, v4, v6, v7, v8;
    void *v2;
    uint16_t v3;
    uint32_t v5, v9;
    uint64_t local_40;

    if ((uint8_t)sub_1415294f0(a1 + 64, sub_145232960(a2, 69), &local_40) == 0) {
        v1 = 0x7fff;
        v2 = NULL;
    } else {
        v1 = local_40;
        v3 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | ((uint32_t)v1 & 0x7fff);
        v4 = (((uint32_t)v1 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0(v3) + 8);
        v5 = *(uint32_u *)(v4 + 72);
        v6 = sub_144db6ef0((v5 >> 12) & 0xfff);
        v7 = sub_144db6ef0((v5 >> 18) & 0xffffffc0);
        v8 = *(uint16_u *)v4;
        if ((*(uint16_u *)(v4 + 16) & 0x7fff) > 2) {
            v9 = 1;
        } else {
            v9 = *(uint16_u *)(v4 + 14);
        }
        v2 = (void *)((uint16_t)v6 * v9 * (*(uint32_u *)(v8 + (v4 + ((uint64_t)((uint32_t)v1 >> 16) << 2))) >> 20) + ((uint16_t)v7 + v4));
    }
    if (a3 != NULL) {
        *(uint64_u *)a3 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | ((uint32_t)v1 & 0x7fff) | (v1 & 0xffffffffffff0000);
    }
    return v2;
}

struct s_14448b640_0 *sub_14448b640(struct s_14448b640_0 *a1, void *a2, uint16_t a3, void *a4)
{
    uint64_t r13;
    struct class_1466230b0 *v1;
    uint64_t v2, v3, v7;
    struct s_14448b640_32 *v4;
    uint32_t v5, v10;
    void *v6, *v8, *v9, *v13;
    uint16_t v11, v12;

    if (a3 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        v1 = NULL;
        do {
            v3 = *(uint16_u *)(a2 + (v2 << 2));
            v4 = *(ptr_u *)(a4 + (v3 << 3) + 0xa828);
            if (v4 == NULL) goto continue_b11;
            v5 = v4->f0x4_32;
            if (v5 == 0) goto continue_b11;
            v6 = (void *)v4->f0x8_64;
            v7 = 0;
            do {
                v8 = v6 + v7;
                v9 = v8 + 4;
                v10 = (r13 & 0xffffffffffffff00) | *(uint8_t *)v9;
                if ((uint8_t)sub_1417b3e80(v10, 1) != 1) {
                    r13 = v10;
                    goto continue_b10;
                }
                v11 = *(uint16_u *)(v8 + 2);
                v12 = *(uint16_u *)v8;
                if (v1 == NULL) {
                    v1 = (struct class_1466230b0 *)sub_144f97130(24);
                    v1->vt = (void *)&g_1466230b0;
                    *(uint128_u *)((void *)v1 + 8) = 0;
                    v10 = (r13 & 0xffffffffffffff00) | *(uint8_t *)v9;
                    v13 = (void *)&g_1466230b0;
                } else {
                    v13 = (void *)(uint64_t)v1->vt;
                }
                ((fn_t)*(uint64_u *)v13)(v1, v3, v12, v11, (uint8_t)v10);
                r13 = v10;
            continue_b10:
                v7 = v7 + 6;
            } while (((uint64_t)v5 << 1) + ((uint64_t)v5 << 2) != v7);
        continue_b11:
            v2 = v2 + 1;
        } while (v2 != a3);
    }
    a1->f0x10_64 = (uint64_t)v1;
    return a1;
}

struct s_14448b760_0 *sub_14448b760(struct s_14448b760_0 *a1, struct s_14448b760_1 *a2)
{
    uint16_t v1, v2, v4;
    void *v3;
    uint16_t local_3e;
    uint16_t local_3c;
    uint16_t local_3a;

    sub_1410eb270(&local_3a, a2);
    a1->f0x0_16 = (uint16_t)sub_144da2350(((uint64_t)a2->f0xc_16 << 2) + 64);
    a1->f0x6_16 = 0;
    a1->f0x8_16 = a2->f0x8_16;
    a1->f0xa_16 = a2->f0xa_16;
    v1 = a2->f0xc_16;
    a1->f0xc_16 = v1;
    a1->f0xe_16 = a2->f0xe_16;
    a1->f0x10_16 = (a1->f0x10_32 & 0xffff8000) | ((uint32_t)a2->f0x10_16 & 0x7fff);
    *(v256_t *)((void *)a1 + 32) = *(v256_t *)((void *)a2 + 32);
    memcpy((void *)a1 + 64, (void *)a2 + 64, (uint32_t)v1 << 2);
    sub_1444898b0(a1);
    sub_1410eb270(&local_3c, a1);
    v2 = a2->f0x2_16;
    v3 = (void *)((((uint32_t)v2 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v2) + 8));
    sub_1410eb270(&local_3e, v3);
    v4 = local_3c;
    *(uint16_u *)(v3 + 4) = v4;
    a1->f0x2_16 = local_3e;
    a1->f0x4_16 = local_3a;
    a2->f0x2_16 = v4;
    return a1;
}
