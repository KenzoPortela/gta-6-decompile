#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141da68b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14014c880.h"
#include "unsorted/1409cd730.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/141c349b0.h"
#include "unsorted/141c34b00.h"
#include "unsorted/1439df950.h"
#include "unsorted/144d9a260.h"

uint64_t sub_141da68b0(struct s_141da68b0_0 *a1)
{
    uint16_t v1, v5, v28;
    uint32_t v2, v9;
    struct s_141da68b0_0 *v3;
    void *v4, *v6, *v8, *v10, *v13, *v15, *v16, *v19, *v22, *v23, *v29;
    uint64_t v7, v11, v12, v17, v18, v20, v21;
    int64_t v14;
    v256_t v24;
    int32_t v25, v27;
    bool v26;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x10_16;
    local_50 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = 0;
        v3 = a1;
        do {
            v4 = (void *)v3->f0x8_64;
            v5 = *(uint16_u *)&g_14aaf4100;
            v6 = *(ptr_u *)&g_14aaf40f8;
            v7 = (uint64_t)v2 * 56;
            v8 = v4 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_14aaf40f0 == 0) {
                if (v5 == 0) goto L_b17;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b17;
                    v10 = v10 + 56;
                }
            } else {
                if (v5 == 0) goto L_b17;
                v12 = v5;
                v13 = v6;
                v14 = v5;
                do {
                    v12 = v12 >> 1;
                    v15 = v13 + v12 * 56;
                    if (*(uint32_u *)v15 < v9) {
                        v12 = ~v12 + v14;
                        v13 = v15 + 56;
                    }
                    v14 = v12;
                } while (v14 > 0);
                if ((uint64_t)v13 == (uint64_t)v5 * 56 + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b17;
                v11 = mulhi_u64(((uint64_t)v13 - (uint64_t)v6) >> 3, 0x2492492492492493);
            }
            if ((uint32_t)v11 != -1) {
                v16 = v6 + (uint64_t)(uint32_t)v11 * 56 + 8;
                goto continue_b24;
            }
        L_b17:
            *(uint8_t *)&g_14aaf40f0 = 0;
            if (v5 != *(uint16_u *)&g_14aaf4102) {
                v17 = v5;
            } else {
                v18 = (uint64_t)v5 + 16;
                local_48 = v18;
                v19 = (void *)sub_144d9c140(8, v18 * 56);
                v20 = (uint64_t)v5 * 56;
                memcpy(v19, v6, v20);
                v21 = v20 + (uint64_t)v19;
                if (v19 != NULL) {
                    *(uint32_u *)v21 = 0;
                    *(v256_u *)(v21 + 8) = v256(0, 0, 0, 0);
                    *(v256_u *)(v21 + 24) = v256(0, 0, 0, 0);
                }
                *(uint32_u *)(v21 + 56) = 0;
                *(v256_u *)(v21 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 80) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 112) = 0;
                *(v256_u *)(v21 + 120) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 136) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 168) = 0;
                *(v256_u *)(v21 + 176) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 192) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 224) = 0;
                *(v256_u *)(v21 + 232) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 248) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 280) = 0;
                *(v256_u *)(v21 + 288) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 304) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 336) = 0;
                *(v256_u *)(v21 + 360) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 344) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 392) = 0;
                *(v256_u *)(v21 + 400) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 416) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 448) = 0;
                *(v256_u *)(v21 + 456) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 472) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 504) = 0;
                *(v256_u *)(v21 + 512) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 528) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 560) = 0;
                *(v256_u *)(v21 + 568) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 584) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 616) = 0;
                *(v256_u *)(v21 + 624) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 640) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 672) = 0;
                *(v256_u *)(v21 + 696) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 680) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 728) = 0;
                *(v256_u *)(v21 + 752) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 736) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 784) = 0;
                *(v256_u *)(v21 + 808) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 792) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 840) = 0;
                *(v256_u *)(v21 + 864) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 848) = v256(0, 0, 0, 0);
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_14aaf4102 = v18;
                *(ptr_u *)&g_14aaf40f8 = v19;
                v17 = *(uint16_u *)&g_14aaf4100;
                v6 = v19;
            }
            *(uint16_u *)&g_14aaf4100 = v17 + 1;
            v22 = v6 + (uint64_t)(uint16_t)v17 * 56;
            *(uint32_u *)v22 = *(uint32_u *)v8;
            v4 = (void *)v3->f0x8_64;
            v16 = v22 + 8;
        continue_b24:
            v23 = v4 + v7;
            v24 = *(v256_u *)(v23 + 8);
            v25 = v2 + 1;
            *(v256_u *)(v16 + 16) = *(v256_u *)(v23 + 24);
            *(v256_u *)v16 = v24;
            v26 = v25 >= v3->f0x10_16;
            v27 = v26 ? 0 : v25;
            v3 = v26 ? NULL : v3;
            v2 = v27;
        } while (((v3 != NULL) | (v2 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_14aaf40f0 == 0) {
        v28 = *(uint16_u *)&g_14aaf4100;
        if (v28 != 0) {
            v29 = *(ptr_u *)&g_14aaf40f8;
            a1 = (struct s_141da68b0_0 *)sub_1439e0ae0(v29, v29 + (uint64_t)v28 * 56, v28);
        }
        *(uint8_t *)&g_14aaf40f0 = 1;
    }
    return (uint64_t)a1;
}

void sub_141da6c40(struct s_141da6c40_0 *a1)
{
    uint16_t v1, v6, v26, v41;
    struct s_141da6c40_0 *v2;
    uint32_t v3, v10, v17, v33;
    void *v4, *v7, *v9, *v11, *v16, *v21, *v25, *v28, *v29, *v31, *v32, *v34;
    uint64_t v5, v8, v12, v13, v14, v15, v19, v20, v24, v27, v30, v35, v36, v37;
    struct s_141da6c40_32 *v18;
    struct s_140c4eb90_0 *v22;
    struct s_140c4eb90_1 *v23;
    int32_t v38, v40;
    bool v39;
    struct s_141c34b00_0 *v42;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = a1;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            v5 = v3;
            v6 = *(uint16_u *)&g_14aaf4118;
            v7 = *(ptr_u *)&g_14aaf4110;
            v8 = v5 * 24;
            v9 = v4 + v8;
            v10 = *(uint32_u *)v9;
            if (*(uint8_t *)&g_14aaf4108 == 0) {
                if (v6 == 0) goto L_b15;
                v11 = v7;
                v12 = 0;
                while (*(uint32_u *)v11 != v10) {
                    v12 = v12 + 1;
                    if (v6 == v12) goto L_b15;
                    v11 = v11 + 24;
                }
            } else {
                if (v6 == 0) goto L_b15;
                v13 = v6;
                v14 = (uint64_t)v7;
                do {
                    v15 = v13 >> 1;
                    v16 = (void *)(v14 + ((v15 + (v13 & 0xfffffffffffffffe)) << 3));
                    v17 = *(uint32_u *)v16;
                    v13 = v17 >= v10 ? v15 : ~v15 + v13;
                    v14 = v17 < v10 ? (uint64_t)v16 + 24 : v14;
                } while ((int64_t)v13 > 0);
                if (v14 == (uint64_t)v7 + (uint64_t)v6 * 24 || *(uint32_u *)v14 != v10) goto L_b15;
                v12 = (v14 - (uint64_t)v7) / 24;
            }
            if ((uint32_t)v12 != -1) {
                v18 = v7 + (uint64_t)(uint32_t)v12 * 24 + 8;
                goto L_b32;
            }
        L_b15:
            *(uint8_t *)&g_14aaf4108 = 0;
            if (v6 != *(uint16_u *)&g_14aaf411a) {
                v19 = v6;
            } else {
                v20 = (uint64_t)v6 << 3;
                local_68 = (uint64_t)v4;
                local_60 = v5 * 3;
                v21 = (void *)sub_144d9c140(8, (v20 + 128) * 3);
                if (v6 != 0) {
                    v22 = v21 + 8;
                    v23 = v7 + 8;
                    v24 = v20 + ((uint64_t)v6 << 4);
                    do {
                        if ((uint64_t)v22 != 8) {
                            *(uint32_u *)((void *)v22 - 8) = *(uint32_u *)((void *)v23 - 8);
                            *(uint128_u *)v22 = 0;
                            sub_140c4eb90(v22, v23);
                        }
                        v22 = (void *)v22 + 24;
                        v23 = (void *)v23 + 24;
                        v24 = v24 - 24;
                    } while (v24 != 0);
                }
                v25 = v21 + (uint64_t)v6 * 24;
                if (v21 != NULL) {
                    *(uint32_u *)v25 = 0;
                    *(uint128_u *)(v25 + 8) = 0;
                }
                *(uint32_u *)(v25 + 24) = 0;
                *(uint128_u *)(v25 + 32) = 0;
                *(uint32_u *)(v25 + 48) = 0;
                *(uint128_u *)(v25 + 56) = 0;
                *(uint32_u *)(v25 + 72) = 0;
                *(uint128_u *)(v25 + 80) = 0;
                *(uint32_u *)(v25 + 96) = 0;
                *(uint128_u *)(v25 + 104) = 0;
                *(uint32_u *)(v25 + 120) = 0;
                *(uint128_u *)(v25 + 128) = 0;
                *(uint32_u *)(v25 + 144) = 0;
                *(uint128_u *)(v25 + 152) = 0;
                *(uint32_u *)(v25 + 168) = 0;
                *(uint128_u *)(v25 + 176) = 0;
                *(uint32_u *)(v25 + 192) = 0;
                *(uint128_u *)(v25 + 200) = 0;
                *(uint32_u *)(v25 + 216) = 0;
                *(uint128_u *)(v25 + 224) = 0;
                *(uint32_u *)(v25 + 240) = 0;
                *(uint128_u *)(v25 + 248) = 0;
                *(uint32_u *)(v25 + 264) = 0;
                *(uint128_u *)(v25 + 272) = 0;
                *(uint32_u *)(v25 + 288) = 0;
                *(uint128_u *)(v25 + 296) = 0;
                *(uint32_u *)(v25 + 312) = 0;
                *(uint128_u *)(v25 + 320) = 0;
                *(uint32_u *)(v25 + 336) = 0;
                *(uint128_u *)(v25 + 344) = 0;
                *(uint32_u *)(v25 + 360) = 0;
                *(uint128_u *)(v25 + 368) = 0;
                v26 = *(uint16_u *)&g_14aaf411a;
                if (v26 != 0) {
                    v27 = 0;
                    do {
                        v28 = v7 + v27;
                        *(uint32_u *)(v28 + 12) = 0;
                        v29 = v28 + 16;
                        v30 = *(uint64_u *)v29;
                        if (v30 != 0) {
                            sub_144d9c130(v30);
                        }
                        *(uint32_u *)(v28 + 8) = 0;
                        *(uint64_u *)v29 = 0;
                        v27 = v27 + 24;
                    } while ((uint64_t)((uint32_t)v26 << 3) * 3 != v27);
                }
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                *(uint16_u *)&g_14aaf411a = v6 + 16;
                *(ptr_u *)&g_14aaf4110 = v21;
                v19 = *(uint16_u *)&g_14aaf4118;
                v7 = v21;
            }
            *(uint16_u *)&g_14aaf4118 = v19 + 1;
            v31 = v7 + (uint64_t)(uint16_t)v19 * 24;
            *(uint32_u *)v31 = *(uint32_u *)v9;
            v4 = (void *)v2->f0x8_64;
            v18 = v31 + 8;
        L_b32:
            v32 = v4 + v8;
            if ((uint64_t)v32 + 8 == (uint64_t)v18) goto continue_b40;
            v18->f0x4_32 = 0;
            v33 = *(uint32_u *)(v32 + 12);
            if (v33 == 0) goto continue_b40;
            v34 = *(ptr_u *)(v32 + 16);
            v35 = (uint64_t)v33 << 2;
            if (v18->f0x0_32 < v33) {
                v36 = v18->f0x8_64;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                v18->f0x8_64 = 0;
                v18->f0x0_32 = 0;
                v37 = sub_144d9c140(4, v35);
                v18->f0x8_64 = v37;
                if (v37 == 0) {
                    __trap("bp");
                }
                v18->f0x0_32 = v33;
            }
            memcpy(v18->f0x8_64, v34, v35);
            v18->f0x4_32 = v33;
        continue_b40:
            v38 = v3 + 1;
            v39 = v38 >= v2->f0x10_16;
            v40 = v39 ? 0 : v38;
            v2 = v39 ? NULL : v2;
            v3 = v40;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_14aaf4108 == 0) {
        v41 = *(uint16_u *)&g_14aaf4118;
        if (v41 != 0) {
            v42 = *(ptr_u *)&g_14aaf4110;
            sub_141c34b00(v42, (void *)v42 + (uint64_t)v41 * 24, v41);
        }
        *(uint8_t *)&g_14aaf4108 = 1;
    }
    return;
}

void sub_141da7030(struct s_141da7030_0 *a1)
{
    uint16_t v1, v6, v26, v41;
    struct s_141da7030_0 *v2;
    uint32_t v3, v10, v17, v33;
    void *v4, *v7, *v9, *v11, *v16, *v21, *v25, *v28, *v29, *v31, *v32, *v34;
    uint64_t v5, v8, v12, v13, v14, v15, v19, v20, v24, v27, v30, v35, v36, v37;
    struct s_141da7030_32 *v18;
    struct s_140c4eb90_0 *v22;
    struct s_140c4eb90_1 *v23;
    int32_t v38, v40;
    bool v39;
    struct s_141c34b00_0 *v42;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = a1;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            v5 = v3;
            v6 = *(uint16_u *)&g_14aaf4130;
            v7 = *(ptr_u *)&g_14aaf4128;
            v8 = v5 * 24;
            v9 = v4 + v8;
            v10 = *(uint32_u *)v9;
            if (*(uint8_t *)&g_14aaf4120 == 0) {
                if (v6 == 0) goto L_b15;
                v11 = v7;
                v12 = 0;
                while (*(uint32_u *)v11 != v10) {
                    v12 = v12 + 1;
                    if (v6 == v12) goto L_b15;
                    v11 = v11 + 24;
                }
            } else {
                if (v6 == 0) goto L_b15;
                v13 = v6;
                v14 = (uint64_t)v7;
                do {
                    v15 = v13 >> 1;
                    v16 = (void *)(v14 + ((v15 + (v13 & 0xfffffffffffffffe)) << 3));
                    v17 = *(uint32_u *)v16;
                    v13 = v17 >= v10 ? v15 : ~v15 + v13;
                    v14 = v17 < v10 ? (uint64_t)v16 + 24 : v14;
                } while ((int64_t)v13 > 0);
                if (v14 == (uint64_t)v7 + (uint64_t)v6 * 24 || *(uint32_u *)v14 != v10) goto L_b15;
                v12 = (v14 - (uint64_t)v7) / 24;
            }
            if ((uint32_t)v12 != -1) {
                v18 = v7 + (uint64_t)(uint32_t)v12 * 24 + 8;
                goto L_b32;
            }
        L_b15:
            *(uint8_t *)&g_14aaf4120 = 0;
            if (v6 != *(uint16_u *)&g_14aaf4132) {
                v19 = v6;
            } else {
                v20 = (uint64_t)v6 << 3;
                local_68 = (uint64_t)v4;
                local_60 = v5 * 3;
                v21 = (void *)sub_144d9c140(8, (v20 + 128) * 3);
                if (v6 != 0) {
                    v22 = v21 + 8;
                    v23 = v7 + 8;
                    v24 = v20 + ((uint64_t)v6 << 4);
                    do {
                        if ((uint64_t)v22 != 8) {
                            *(uint32_u *)((void *)v22 - 8) = *(uint32_u *)((void *)v23 - 8);
                            *(uint128_u *)v22 = 0;
                            sub_140c4eb90(v22, v23);
                        }
                        v22 = (void *)v22 + 24;
                        v23 = (void *)v23 + 24;
                        v24 = v24 - 24;
                    } while (v24 != 0);
                }
                v25 = v21 + (uint64_t)v6 * 24;
                if (v21 != NULL) {
                    *(uint32_u *)v25 = 0;
                    *(uint128_u *)(v25 + 8) = 0;
                }
                *(uint32_u *)(v25 + 24) = 0;
                *(uint128_u *)(v25 + 32) = 0;
                *(uint32_u *)(v25 + 48) = 0;
                *(uint128_u *)(v25 + 56) = 0;
                *(uint32_u *)(v25 + 72) = 0;
                *(uint128_u *)(v25 + 80) = 0;
                *(uint32_u *)(v25 + 96) = 0;
                *(uint128_u *)(v25 + 104) = 0;
                *(uint32_u *)(v25 + 120) = 0;
                *(uint128_u *)(v25 + 128) = 0;
                *(uint32_u *)(v25 + 144) = 0;
                *(uint128_u *)(v25 + 152) = 0;
                *(uint32_u *)(v25 + 168) = 0;
                *(uint128_u *)(v25 + 176) = 0;
                *(uint32_u *)(v25 + 192) = 0;
                *(uint128_u *)(v25 + 200) = 0;
                *(uint32_u *)(v25 + 216) = 0;
                *(uint128_u *)(v25 + 224) = 0;
                *(uint32_u *)(v25 + 240) = 0;
                *(uint128_u *)(v25 + 248) = 0;
                *(uint32_u *)(v25 + 264) = 0;
                *(uint128_u *)(v25 + 272) = 0;
                *(uint32_u *)(v25 + 288) = 0;
                *(uint128_u *)(v25 + 296) = 0;
                *(uint32_u *)(v25 + 312) = 0;
                *(uint128_u *)(v25 + 320) = 0;
                *(uint32_u *)(v25 + 336) = 0;
                *(uint128_u *)(v25 + 344) = 0;
                *(uint32_u *)(v25 + 360) = 0;
                *(uint128_u *)(v25 + 368) = 0;
                v26 = *(uint16_u *)&g_14aaf4132;
                if (v26 != 0) {
                    v27 = 0;
                    do {
                        v28 = v7 + v27;
                        *(uint32_u *)(v28 + 12) = 0;
                        v29 = v28 + 16;
                        v30 = *(uint64_u *)v29;
                        if (v30 != 0) {
                            sub_144d9c130(v30);
                        }
                        *(uint32_u *)(v28 + 8) = 0;
                        *(uint64_u *)v29 = 0;
                        v27 = v27 + 24;
                    } while ((uint64_t)((uint32_t)v26 << 3) * 3 != v27);
                }
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                *(uint16_u *)&g_14aaf4132 = v6 + 16;
                *(ptr_u *)&g_14aaf4128 = v21;
                v19 = *(uint16_u *)&g_14aaf4130;
                v7 = v21;
            }
            *(uint16_u *)&g_14aaf4130 = v19 + 1;
            v31 = v7 + (uint64_t)(uint16_t)v19 * 24;
            *(uint32_u *)v31 = *(uint32_u *)v9;
            v4 = (void *)v2->f0x8_64;
            v18 = v31 + 8;
        L_b32:
            v32 = v4 + v8;
            if ((uint64_t)v32 + 8 == (uint64_t)v18) goto continue_b40;
            v18->f0x4_32 = 0;
            v33 = *(uint32_u *)(v32 + 12);
            if (v33 == 0) goto continue_b40;
            v34 = *(ptr_u *)(v32 + 16);
            v35 = (uint64_t)v33 << 2;
            if (v18->f0x0_32 < v33) {
                v36 = v18->f0x8_64;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                v18->f0x8_64 = 0;
                v18->f0x0_32 = 0;
                v37 = sub_144d9c140(4, v35);
                v18->f0x8_64 = v37;
                if (v37 == 0) {
                    __trap("bp");
                }
                v18->f0x0_32 = v33;
            }
            memcpy(v18->f0x8_64, v34, v35);
            v18->f0x4_32 = v33;
        continue_b40:
            v38 = v3 + 1;
            v39 = v38 >= v2->f0x10_16;
            v40 = v39 ? 0 : v38;
            v2 = v39 ? NULL : v2;
            v3 = v40;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_14aaf4120 == 0) {
        v41 = *(uint16_u *)&g_14aaf4130;
        if (v41 != 0) {
            v42 = *(ptr_u *)&g_14aaf4128;
            sub_141c34b00(v42, (void *)v42 + (uint64_t)v41 * 24, v41);
        }
        *(uint8_t *)&g_14aaf4120 = 1;
    }
    return;
}
