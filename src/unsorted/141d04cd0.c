#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d04cd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1406b9590.h"
#include "unsorted/1407a5130.h"
#include "unsorted/1407a5440.h"
#include "unsorted/141f8f280.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

struct s_141d04cd0_1 *sub_141d04cd0(struct s_141d04cd0_0 *a1, struct s_141d04cd0_1 *a2)
{
    uint32_t v1, v2, v4;
    void *v3, *v5, *v7, *v8;
    uint64_t v6;

    v1 = a2->f0x4_32;
    if (v1 == 0 || a2->f0x0_32 != 0) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        sub_141f8f280(a1, v1);
        v3 = (void *)a1->f0x8_64;
        v4 = a2->f0x4_32;
        if (v4 == 0) {
            v2 = 0;
        } else {
            v5 = (void *)a2->f0x8_64;
            v6 = 0;
            do {
                v7 = v3 + v6;
                if (v7 != NULL) {
                    v8 = v5 + v6;
                    *(uint64_u *)v7 = *(uint64_u *)v8;
                    *(uint64_u *)(v7 + 8) = *(uint64_u *)(v8 + 8);
                }
                v6 = v6 + 16;
            } while ((uint64_t)v4 << 4 != v6);
            v2 = v4;
        }
    }
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a2;
}

void *sub_141d04d90(struct s_141d04d90_0 *a1, uint64_t a2)
{
    void *v1, *v4, *v7, *v8, *v9, *v12, *v13, *v17, *v18, *v22, *v23, *v26, *v33, *v37, *v41, *v45, *v49,
        *v53;
    uint32_t v2, v3, v31, v32, v35, v36, v39, v40, v43, v44, v47, v48, v51, v52;
    uint64_t v5, v6, v25;
    v256_t v10, v11, v14, v15, v16, v19, v20, v21, v24, v27, v28, v29;
    struct s_141d04d90_36 *v30;
    struct s_141d04d90_37 *v34;
    struct s_141d04d90_38 *v38;
    struct s_141d04d90_39 *v42;
    struct s_141d04d90_40 *v46;
    struct s_141d04d90_41 *v50;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 == a1->f0x0_32) {
        sub_1407a5440(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a1->f0x4_32;
        v4 = (void *)a1->f0x8_64;
    } else {
        v3 = v2;
        v4 = v1;
    }
    v5 = (uint64_t)(uint32_t)(((int64_t)(a2 - (uint64_t)v1) >> 3) * -1171221845949812801) * 504;
    v6 = (uint64_t)v3 * 504;
    v7 = v4 + v5;
    v8 = v4 + v6;
    if (v4 != NULL) {
        v9 = v4 + (uint64_t)(v3 - 1) * 504;
        *(uint32_u *)(v8 + 96) = *(uint32_u *)(v9 + 96);
        v10 = *(v256_u *)v9;
        v11 = *(v256_u *)(v9 + 32);
        *(v256_u *)(v8 + 64) = *(v256_u *)(v9 + 64);
        *(v256_u *)(v8 + 32) = v11;
        *(v256_u *)v8 = v10;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = v8 + 136;
        *(uint32_u *)(v8 + 100) = *(uint32_u *)(v9 + 100);
        v13 = v9 + 104;
        v14 = *(v256_u *)v13;
        *(uint128_u *)v13 = 0;
        *(v256_u *)(v8 + 104) = v14;
        *(uint128_u *)(v9 + 120) = 0;
        *(uint128_u *)v12 = 0;
        sub_141d04cd0(v12, v9 + 136);
        *(uint16_u *)(v8 + 156) = *(uint16_u *)(v9 + 156);
        *(uint32_u *)(v8 + 152) = *(uint32_u *)(v9 + 152);
        *(uint32_u *)(v8 + 256) = *(uint32_u *)(v9 + 256);
        v15 = *(v256_u *)(v9 + 160);
        v16 = *(v256_u *)(v9 + 192);
        *(v256_u *)(v8 + 224) = *(v256_u *)(v9 + 224);
        *(v256_u *)(v8 + 192) = v16;
        *(v256_u *)(v8 + 160) = v15;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = v8 + 296;
        *(uint32_u *)(v8 + 260) = *(uint32_u *)(v9 + 260);
        v18 = v9 + 264;
        v19 = *(v256_u *)v18;
        *(uint128_u *)v18 = 0;
        *(v256_u *)(v8 + 264) = v19;
        *(uint128_u *)(v9 + 280) = 0;
        *(uint128_u *)v17 = 0;
        sub_141d04cd0(v17, v9 + 296);
        *(uint16_u *)(v8 + 316) = *(uint16_u *)(v9 + 316);
        *(uint32_u *)(v8 + 312) = *(uint32_u *)(v9 + 312);
        *(uint32_u *)(v8 + 416) = *(uint32_u *)(v9 + 416);
        v20 = *(v256_u *)(v9 + 320);
        v21 = *(v256_u *)(v9 + 352);
        *(v256_u *)(v8 + 384) = *(v256_u *)(v9 + 384);
        *(v256_u *)(v8 + 352) = v21;
        *(v256_u *)(v8 + 320) = v20;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v22 = v8 + 456;
        *(uint32_u *)(v8 + 420) = *(uint32_u *)(v9 + 420);
        v23 = v9 + 424;
        v24 = *(v256_u *)v23;
        *(uint128_u *)v23 = 0;
        *(v256_u *)(v8 + 424) = v24;
        *(uint128_u *)(v9 + 440) = 0;
        *(uint128_u *)v22 = 0;
        sub_141d04cd0(v22, v9 + 456);
        *(uint16_u *)(v8 + 476) = *(uint16_u *)(v9 + 476);
        *(uint32_u *)(v8 + 472) = *(uint32_u *)(v9 + 472);
        *(uint128_u *)(v8 + 480) = *(uint128_u *)(v9 + 480);
        *(uint8_t *)(v8 + 496) = *(uint8_t *)(v9 + 496);
    }
    if ((uint64_t)v8 - 504 == (uint64_t)v7) {
        a1->f0x4_32 = a1->f0x4_32 + 1;
        return v7;
    }
    v25 = 0;
    do {
        v26 = v8 + v25;
        v27 = *(v256_u *)(v26 - 1008);
        v28 = *(v256_u *)(v26 - 976);
        v29 = *(v256_u *)(v26 - 944);
        *(v256_u *)(v26 - 440) = v29;
        *(v256_u *)(v26 - 472) = v28;
        *(v256_u *)(v26 - 504) = v27;
        *(uint64_u *)(v26 - 408) = *(uint64_u *)(v26 - 912);
        v30 = *(ptr_u *)(v26 - 392);
        if (v30 != NULL) {
            v31 = v30->f0x8_32;
            v30->f0x8_32 = v31 - 1;
            if (v31 == 1) {
                VCALL(v30, 1)(v30, trunc128_256(v28), trunc128_256(v29));
                v32 = v30->f0xc_32;
                v30->f0xc_32 = v32 - 1;
                if (v32 == 1) {
                    VCALL(v30, 2)(v30);
                }
            }
        }
        v33 = v26 - 904;
        *(uint128_u *)(v26 - 400) = *(uint128_u *)v33;
        *(uint128_u *)v33 = 0;
        v34 = *(ptr_u *)(v26 - 376);
        if (v34 != NULL) {
            v35 = v34->f0x8_32;
            v34->f0x8_32 = v35 - 1;
            if (v35 == 1) {
                VCALL(v34, 1)(v34);
                v36 = v34->f0xc_32;
                v34->f0xc_32 = v36 - 1;
                if (v36 == 1) {
                    VCALL(v34, 2)(v34);
                }
            }
        }
        v37 = v26 - 888;
        *(uint128_u *)(v26 - 384) = *(uint128_u *)v37;
        *(uint128_u *)v37 = 0;
        sub_1406b9590(v26 - 368, v26 - 872);
        *(uint32_u *)(v26 - 352) = *(uint32_u *)(v26 - 856);
        *(uint16_u *)(v26 - 348) = *(uint16_u *)(v26 - 852);
        *(v256_u *)(v26 - 344) = *(v256_u *)(v26 - 848);
        *(v256_u *)(v26 - 312) = *(v256_u *)(v26 - 816);
        *(v256_u *)(v26 - 280) = *(v256_u *)(v26 - 784);
        *(uint64_u *)(v26 - 248) = *(uint64_u *)(v26 - 752);
        v38 = *(ptr_u *)(v26 - 232);
        if (v38 != NULL) {
            v39 = v38->f0x8_32;
            v38->f0x8_32 = v39 - 1;
            if (v39 == 1) {
                VCALL(v38, 1)(v38);
                v40 = v38->f0xc_32;
                v38->f0xc_32 = v40 - 1;
                if (v40 == 1) {
                    VCALL(v38, 2)(v38);
                }
            }
        }
        v41 = v26 - 744;
        *(uint128_u *)(v26 - 240) = *(uint128_u *)v41;
        *(uint128_u *)v41 = 0;
        v42 = *(ptr_u *)(v26 - 216);
        if (v42 != NULL) {
            v43 = v42->f0x8_32;
            v42->f0x8_32 = v43 - 1;
            if (v43 == 1) {
                VCALL(v42, 1)(v42);
                v44 = v42->f0xc_32;
                v42->f0xc_32 = v44 - 1;
                if (v44 == 1) {
                    VCALL(v42, 2)(v42);
                }
            }
        }
        v45 = v26 - 728;
        *(uint128_u *)(v26 - 224) = *(uint128_u *)v45;
        *(uint128_u *)v45 = 0;
        sub_1406b9590(v26 - 208, v26 - 712);
        *(uint32_u *)(v26 - 192) = *(uint32_u *)(v26 - 696);
        *(uint16_u *)(v26 - 188) = *(uint16_u *)(v26 - 692);
        *(v256_u *)(v26 - 184) = *(v256_u *)(v26 - 688);
        *(v256_u *)(v26 - 152) = *(v256_u *)(v26 - 656);
        *(v256_u *)(v26 - 120) = *(v256_u *)(v26 - 624);
        *(uint64_u *)(v26 - 88) = *(uint64_u *)(v26 - 592);
        v46 = *(ptr_u *)(v26 - 72);
        if (v46 != NULL) {
            v47 = v46->f0x8_32;
            v46->f0x8_32 = v47 - 1;
            if (v47 == 1) {
                VCALL(v46, 1)(v46);
                v48 = v46->f0xc_32;
                v46->f0xc_32 = v48 - 1;
                if (v48 == 1) {
                    VCALL(v46, 2)(v46);
                }
            }
        }
        v49 = v26 - 584;
        *(uint128_u *)(v26 - 80) = *(uint128_u *)v49;
        *(uint128_u *)v49 = 0;
        v50 = *(ptr_u *)(v26 - 56);
        if (v50 == NULL) goto continue_141d05265;
        v51 = v50->f0x8_32;
        v50->f0x8_32 = v51 - 1;
        if (v51 != 1) goto continue_141d05265;
        VCALL(v50, 1)(v50);
        v52 = v50->f0xc_32;
        v50->f0xc_32 = v52 - 1;
        if (v52 == 1) {
            VCALL(v50, 2)(v50);
        }
    continue_141d05265:
        v53 = v26 - 568;
        *(uint128_u *)(v26 - 64) = *(uint128_u *)v53;
        *(uint128_u *)v53 = 0;
        sub_1406b9590(v26 - 48, v26 - 552);
        v25 = v25 - 504;
        *(uint32_u *)(v26 - 32) = *(uint32_u *)(v26 - 536);
        *(uint16_u *)(v26 - 28) = *(uint16_u *)(v26 - 532);
        *(uint128_u *)(v26 - 24) = *(uint128_u *)(v26 - 528);
        *(uint8_t *)(v26 - 8) = *(uint8_t *)(v26 - 512);
    } while (v5 - v6 + 504 != v25);
    a1->f0x4_32 = a1->f0x4_32 + 1;
    return v7;
}
