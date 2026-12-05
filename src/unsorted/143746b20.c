#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143746b20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1407a5130.h"
#include "unsorted/1407a5440.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

int32_t sub_143746b20(struct s_143746b20_0 *a1, struct s_143746b20_1 *a2)
{
    uint32_t v1, v12, v13, v17, v28, v29, v33, v44, v45, v49, v55;
    uint64_t v2, v19, v35, v51;
    void *v3, *v4, *v6, *v9, *v10, *v11, *v14, *v15, *v18, *v20, *v21, *v22, *v25, *v26, *v27, *v30, *v31,
        *v34, *v36, *v37, *v38, *v41, *v42, *v43, *v46, *v47, *v50, *v52, *v53, *v54;
    struct s_143746b20_33 *v5;
    v256_t v7, v8, v23, v24, v39, v40;
    bool v16, v32, v48;
    uint8_t v56;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_1407a5440(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return v2;
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(ptr_u *)v4;
    v6 = v3 + (uint64_t)(uint32_t)v2 * 504;
    *(uint32_u *)(v6 + 96) = a2->f0x60_32;
    v7 = *(v256_u *)a2;
    v8 = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)(v6 + 64) = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)(v6 + 32) = v8;
    *(v256_u *)v6 = v7;
    if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v5->f0x1448_64 == 0) {
        *(uint32_u *)(v6 + 100) = 0;
    }
    *(uint32_u *)(v6 + 100) = a2->f0x64_32;
    v9 = (void *)a2 + 104;
    *(uint128_u *)(v6 + 104) = *(uint128_u *)v9;
    *(uint128_u *)v9 = 0;
    v10 = (void *)a2 + 120;
    *(uint128_u *)(v6 + 120) = *(uint128_u *)v10;
    *(uint128_u *)v10 = 0;
    v11 = v6 + 136;
    *(uint128_u *)v11 = 0;
    v12 = a2->f0x8c_32;
    v13 = a2->f0x88_32;
    if (((v13 != 0) | (v12 == 0)) != 1) {
        v14 = v6 + 144;
        *(uint64_u *)v14 = 0;
        *(uint32_u *)v11 = 0;
        v15 = (void *)sub_144d9c140(8, (uint64_t)v12 << 4);
        *(ptr_u *)v14 = v15;
        v16 = v15 == NULL;
        if (v16) {
            __trap("bp");
        }
        *(uint32_u *)v11 = v12;
        v17 = a2->f0x8c_32;
        if (v17 != 0) {
            v18 = (void *)a2->f0x90_64;
            v19 = 0;
            do {
                v20 = v15 + v19;
                if (v20 != NULL) {
                    v21 = v18 + v19;
                    *(uint64_u *)v20 = *(uint64_u *)v21;
                    *(uint64_u *)(v20 + 8) = *(uint64_u *)(v21 + 8);
                }
                v19 = v19 + 16;
            } while ((uint64_t)v17 << 4 != v19);
        }
        *(uint32_u *)v11 = a2->f0x88_32;
        a2->f0x88_32 = 0;
        *(uint32_u *)(v6 + 140) = v17;
        a2->f0x8c_32 = 0;
        if (!v16) {
            sub_144d9c130(v15);
        }
    } else {
        *(uint32_u *)v11 = v13;
        *(uint32_u *)(v6 + 140) = v12;
        a2->f0x8c_32 = 0;
    }
    v22 = v6 + 144;
    *(uint64_u *)v22 = 0;
    *(uint64_u *)v22 = a2->f0x90_64;
    a2->f0x90_64 = 0;
    a2->f0x88_32 = 0;
    *(uint16_u *)(v6 + 156) = a2->f0x9c_16;
    *(uint32_u *)(v6 + 152) = a2->f0x98_32;
    *(uint32_u *)(v6 + 256) = a2->f0x100_32;
    v23 = *(v256_u *)((void *)a2 + 160);
    v24 = *(v256_u *)((void *)a2 + 192);
    *(v256_u *)(v6 + 224) = *(v256_u *)((void *)a2 + 224);
    *(v256_u *)(v6 + 192) = v24;
    *(v256_u *)(v6 + 160) = v23;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v5->f0x1448_64 == 0) {
        *(uint32_u *)(v6 + 260) = 0;
    }
    *(uint32_u *)(v6 + 260) = a2->f0x104_32;
    v25 = (void *)a2 + 264;
    *(uint128_u *)(v6 + 264) = *(uint128_u *)v25;
    *(uint128_u *)v25 = 0;
    v26 = (void *)a2 + 280;
    *(uint128_u *)(v6 + 280) = *(uint128_u *)v26;
    *(uint128_u *)v26 = 0;
    v27 = v6 + 296;
    *(uint128_u *)v27 = 0;
    v28 = a2->f0x12c_32;
    v29 = a2->f0x128_32;
    if (((v29 != 0) | (v28 == 0)) != 1) {
        v30 = v6 + 304;
        *(uint64_u *)v30 = 0;
        *(uint32_u *)v27 = 0;
        v31 = (void *)sub_144d9c140(8, (uint64_t)v28 << 4);
        *(ptr_u *)v30 = v31;
        v32 = v31 == NULL;
        if (v32) {
            __trap("bp");
        }
        *(uint32_u *)v27 = v28;
        v33 = a2->f0x12c_32;
        if (v33 != 0) {
            v34 = (void *)a2->f0x130_64;
            v35 = 0;
            do {
                v36 = v31 + v35;
                if (v36 != NULL) {
                    v37 = v34 + v35;
                    *(uint64_u *)v36 = *(uint64_u *)v37;
                    *(uint64_u *)(v36 + 8) = *(uint64_u *)(v37 + 8);
                }
                v35 = v35 + 16;
            } while ((uint64_t)v33 << 4 != v35);
        }
        *(uint32_u *)v27 = a2->f0x128_32;
        a2->f0x128_32 = 0;
        *(uint32_u *)(v6 + 300) = v33;
        a2->f0x12c_32 = 0;
        if (!v32) {
            sub_144d9c130(v31);
        }
    } else {
        *(uint32_u *)v27 = v29;
        *(uint32_u *)(v6 + 300) = v28;
        a2->f0x12c_32 = 0;
    }
    v38 = v6 + 304;
    *(uint64_u *)v38 = 0;
    *(uint64_u *)v38 = a2->f0x130_64;
    a2->f0x130_64 = 0;
    a2->f0x128_32 = 0;
    *(uint16_u *)(v6 + 316) = a2->f0x13c_16;
    *(uint32_u *)(v6 + 312) = a2->f0x138_32;
    *(uint32_u *)(v6 + 416) = a2->f0x1a0_32;
    v39 = *(v256_u *)((void *)a2 + 320);
    v40 = *(v256_u *)((void *)a2 + 352);
    *(v256_u *)(v6 + 384) = *(v256_u *)((void *)a2 + 384);
    *(v256_u *)(v6 + 352) = v40;
    *(v256_u *)(v6 + 320) = v39;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v5->f0x1448_64 == 0) {
        *(uint32_u *)(v6 + 420) = 0;
    }
    *(uint32_u *)(v6 + 420) = a2->f0x1a4_32;
    v41 = (void *)a2 + 424;
    *(uint128_u *)(v6 + 424) = *(uint128_u *)v41;
    *(uint128_u *)v41 = 0;
    v42 = (void *)a2 + 440;
    *(uint128_u *)(v6 + 440) = *(uint128_u *)v42;
    *(uint128_u *)v42 = 0;
    v43 = v6 + 456;
    *(uint128_u *)v43 = 0;
    v44 = a2->f0x1cc_32;
    v45 = a2->f0x1c8_32;
    if (((v45 != 0) | (v44 == 0)) != 1) {
        v46 = v6 + 464;
        *(uint64_u *)v46 = 0;
        *(uint32_u *)v43 = 0;
        v47 = (void *)sub_144d9c140(8, (uint64_t)v44 << 4);
        *(ptr_u *)v46 = v47;
        v48 = v47 == NULL;
        if (v48) {
            __trap("bp");
        }
        *(uint32_u *)v43 = v44;
        v49 = a2->f0x1cc_32;
        if (v49 != 0) {
            v50 = (void *)a2->f0x1d0_64;
            v51 = 0;
            do {
                v52 = v47 + v51;
                if (v52 != NULL) {
                    v53 = v50 + v51;
                    *(uint64_u *)v52 = *(uint64_u *)v53;
                    *(uint64_u *)(v52 + 8) = *(uint64_u *)(v53 + 8);
                }
                v51 = v51 + 16;
            } while ((uint64_t)v49 << 4 != v51);
        }
        *(uint32_u *)v43 = a2->f0x1c8_32;
        a2->f0x1c8_32 = 0;
        *(uint32_u *)(v6 + 460) = v49;
        a2->f0x1cc_32 = 0;
        if (!v48) {
            sub_144d9c130(v47);
        }
    } else {
        *(uint32_u *)v43 = v45;
        *(uint32_u *)(v6 + 460) = v44;
        a2->f0x1cc_32 = 0;
    }
    v54 = v6 + 464;
    *(uint64_u *)v54 = 0;
    *(uint64_u *)v54 = a2->f0x1d0_64;
    a2->f0x1d0_64 = 0;
    a2->f0x1c8_32 = 0;
    *(uint16_u *)(v6 + 476) = a2->f0x1dc_16;
    v55 = a2->f0x1d8_32;
    *(uint32_u *)(v6 + 472) = v55;
    *(uint128_u *)(v6 + 480) = *(uint128_u *)((void *)a2 + 480);
    v56 = a2->f0x1f0_8;
    *(uint8_t *)(v6 + 496) = v56;
    return ((uint64_t)v55 & 0xffffffffffffff00) | v56;
}
