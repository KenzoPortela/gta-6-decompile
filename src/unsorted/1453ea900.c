#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453ea900.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1453eb190.h"

uint64_t sub_1453ea900(void *a1, void *a2)
{
    struct s_1453ea900_32 *v1, *v2, *v10, *v12, *v27, *v31, *v44;
    uint64_t v3, v4, v5, v28, v43;
    int32_t v6, v7, v8, v15, v17, v19, v23, v24, v25, v33, v35, v37, v40, v41, v42;
    struct s_1453ea900_33 *v9;
    void *v11, *v13, *v16, *v18, *v20, *v29, *v30, *v34, *v36, *v38;
    v256_t v14, v22, v32, v39;
    struct s_1453ea900_35 *v21;
    struct s_1453ea900_34 *v26;
    uint64_t local_bc0;
    uint64_t local_bb8;
    uint64_t local_bb0;
    uint64_t local_ba8;
    uint64_t local_ba0;
    uint64_t local_b98;
    uint64_t local_b90;
    uint8_t local_b88[224];
    uint8_t local_aa8[132];
    uint8_t local_a18[132];
    uint8_t local_988[384];
    uint8_t local_808[184];
    uint8_t local_748[1488];
    uint8_t local_178[312];

    local_bb8 = (uint64_t)a2;
    local_bc0 = (uint64_t)a1;
    if (a1 == a2) {
        return local_bb8;
    }
    v1 = (struct s_1453ea900_32 *)(local_bc0 + 2896);
    if ((uint64_t)v1 == local_bb8) {
        return local_bb8;
    }
    v2 = (struct s_1453ea900_32 *)local_bc0;
    local_b98 = (uint64_t)v2 + 5072;
    local_ba8 = (uint64_t)v2 + 5600;
    local_ba0 = (uint64_t)v2 + 4928;
    local_bb0 = (uint64_t)v2 + 2848;
    v3 = 0;
    do {
        local_b90 = v3;
        v4 = v3 * 2896;
        memcpy(local_748, v1, 1800);
        v5 = v1->f0x708_64;
        memcpy(local_b88, (void *)v1 + 1808, 208);
        *(uint128_t *)&local_b88[208] = *(uint128_t *)((void *)v2 + 4912);
        *(v256_u *)&local_aa8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_aa8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_aa8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_aa8 = v256(0, 0, 0, 0);
        v6 = v2->f0x13c0_32;
        *(uint32_u *)&local_aa8[128] = v6;
        if (v6 != 0) {
            memcpy(local_aa8, local_ba0 + v4, (int64_t)v6 << 5);
        }
        *(v256_u *)&local_a18[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a18[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a18[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_a18 = v256(0, 0, 0, 0);
        v7 = v2->f0x1450_32;
        *(uint32_u *)&local_a18[128] = v7;
        if (v7 != 0) {
            memcpy(local_a18, local_b98 + v4, (int64_t)v7 << 5);
        }
        memcpy(local_988, (void *)v2 + 5216, 384);
        v8 = v2->f0x1660_32;
        *(uint32_u *)&local_808[128] = v8;
        if (v8 != 0) {
            memcpy(local_808, v4 + local_ba8, (int64_t)v8 << 4);
        }
        *(uint64_u *)&local_808[176] = v2->f0x1690_64;
        v9 = (struct s_1453ea900_33 *)local_bc0;
        *(v256_u *)&local_808[144] = *(v256_u *)((void *)v2 + 5744);
        if ((uint8_t)sub_1453eb190(v5, v9->f0x708_64) != 0) {
            v10 = v1;
            v11 = (void *)v2 + 5792;
            do {
                v12 = (void *)v10 - 2896;
                v13 = v11 - 2896;
                memcpy(v13, v12, 1392);
                *(uint128_t *)(v11 - 1504) = *(uint128_t *)((void *)v10 - 1504);
                v14 = *(v256_u *)((void *)v10 - 1488);
                *(v256_u *)(v11 - 1456) = *(v256_u *)((void *)v10 - 1456);
                *(v256_u *)(v11 - 1488) = v14;
                *(uint128_t *)(v11 - 1424) = *(uint128_t *)((void *)v10 - 1424);
                memcpy(v11 - 1408, (void *)v10 - 1408, 528);
                *(uint128_t *)(v11 - 880) = *(uint128_t *)((void *)v10 - 880);
                v15 = *(uint32_u *)((void *)v10 - 736);
                *(uint32_u *)(v11 - 736) = v15;
                if (v15 != 0) {
                    v16 = v11 - 864;
                    for (;;) {
                        *(v256_u *)v16 = *(v256_u *)(v16 - 2896);
                        if ((uint64_t)v16 - 2864 == ((int64_t)v15 << 5) + (uint64_t)v10 - 864) break;
                        v16 = v16 + 32;
                    }
                }
                v17 = *(uint32_u *)((void *)v10 - 592);
                *(uint32_u *)(v11 - 592) = v17;
                if (v17 != 0) {
                    v18 = v11 - 720;
                    for (;;) {
                        *(v256_u *)v18 = *(v256_u *)(v18 - 2896);
                        if ((uint64_t)v18 - 2864 == ((int64_t)v17 << 5) + (uint64_t)v10 - 720) break;
                        v18 = v18 + 32;
                    }
                }
                memcpy(v11 - 576, (void *)v10 - 576, 384);
                v19 = *(uint32_u *)((void *)v10 - 64);
                *(uint32_u *)(v11 - 64) = v19;
                if (v19 == 0) goto continue_1453eaea9;
                v20 = v11 - 192;
                for (;;) {
                    *(uint128_t *)v20 = *(uint128_t *)(v20 - 2896);
                    if ((uint64_t)v20 - 2880 == ((int64_t)v19 << 4) + (uint64_t)v10 - 192) break;
                    v20 = v20 + 16;
                }
            continue_1453eaea9:
                *(uint64_u *)(v11 - 16) = *(uint64_u *)((void *)v10 - 16);
                *(v256_u *)(v11 - 48) = *(v256_u *)((void *)v10 - 48);
                v10 = v12;
                v11 = v13;
            } while ((uint64_t)v10 != local_bc0);
            v21 = (struct s_1453ea900_35 *)local_bc0;
            memcpy(v21, local_748, 1392);
            *(uint128_t *)((void *)v21 + 1392) = *(uint128_t *)&local_748[1392];
            v22 = *(v256_u *)&local_748[1408];
            *(v256_u *)((void *)v21 + 1440) = *(v256_u *)&local_748[1440];
            *(v256_u *)((void *)v21 + 1408) = v22;
            *(uint128_t *)((void *)v21 + 1472) = *(uint128_t *)&local_748[1472];
            memcpy((void *)v21 + 1488, local_178, 312);
            v21->f0x708_64 = v5;
            memcpy((void *)v21 + 1808, local_b88, 208);
            *(uint128_t *)((void *)v21 + 2016) = *(uint128_t *)&local_b88[208];
            v23 = *(uint32_u *)&local_aa8[128];
            v21->f0x870_32 = v23;
            if (v23 != 0) {
                memcpy((void *)v21 + 2032, local_aa8, (int64_t)v23 << 5);
            }
            v24 = *(uint32_u *)&local_a18[128];
            v21->f0x900_32 = v24;
            if (v24 != 0) {
                memcpy((void *)v21 + 2176, local_a18, (int64_t)v24 << 5);
            }
            memcpy((void *)v21 + 2320, local_988, 384);
            v25 = *(uint32_u *)&local_808[128];
            v21->f0xb10_32 = v25;
            if (v25 == 0) {
                v26 = (struct s_1453ea900_34 *)local_bb0;
            } else {
                memcpy(local_bc0 + 2704, local_808, (int64_t)v25 << 4);
                v26 = (struct s_1453ea900_34 *)local_bb0;
            }
        } else {
            v27 = v1;
            for (;;) {
                v28 = sub_1453eb190(v5, *(uint64_u *)((void *)v27 - 1096));
                v29 = (void *)v27 + 1392;
                v30 = (void *)v27 + 2016;
                if ((uint8_t)v28 == 0) break;
                v31 = (void *)v27 - 2896;
                memcpy(v27, v31, 1392);
                *(uint128_t *)v29 = *(uint128_t *)((void *)v27 - 1504);
                v32 = *(v256_u *)((void *)v27 - 1488);
                *(v256_u *)((void *)v27 + 1440) = *(v256_u *)((void *)v27 - 1456);
                *(v256_u *)((void *)v27 + 1408) = v32;
                *(uint128_t *)((void *)v27 + 1472) = *(uint128_t *)((void *)v27 - 1424);
                memcpy((void *)v27 + 1488, (void *)v27 - 1408, 528);
                *(uint128_t *)v30 = *(uint128_t *)((void *)v27 - 880);
                v33 = *(uint32_u *)((void *)v27 - 736);
                v27->f0x870_32 = v33;
                if (v33 != 0) {
                    v34 = (void *)v27 + 2032;
                    for (;;) {
                        *(v256_u *)v34 = *(v256_u *)(v34 - 2896);
                        if ((uint64_t)v34 - 2864 == ((int64_t)v33 << 5) + (uint64_t)v27 - 864) break;
                        v34 = v34 + 32;
                    }
                }
                v35 = *(uint32_u *)((void *)v27 - 592);
                v27->f0x900_32 = v35;
                if (v35 != 0) {
                    v36 = (void *)v27 + 2176;
                    for (;;) {
                        *(v256_u *)v36 = *(v256_u *)(v36 - 2896);
                        if ((uint64_t)v36 - 2864 == ((int64_t)v35 << 5) + (uint64_t)v27 - 720) break;
                        v36 = v36 + 32;
                    }
                }
                memcpy((void *)v27 + 2320, (void *)v27 - 576, 384);
                v37 = *(uint32_u *)((void *)v27 - 64);
                v27->f0xb10_32 = v37;
                if (v37 == 0) goto continue_1453eac19;
                v38 = (void *)v27 + 2704;
                for (;;) {
                    *(uint128_t *)v38 = *(uint128_t *)(v38 - 2896);
                    if ((uint64_t)v38 - 2880 == ((int64_t)v37 << 4) + (uint64_t)v27 - 192) break;
                    v38 = v38 + 16;
                }
            continue_1453eac19:
                v27->f0xb40_64 = *(uint64_u *)((void *)v27 - 16);
                *(v256_u *)((void *)v27 + 2848) = *(v256_u *)((void *)v27 - 48);
                v27 = v31;
            }
            memcpy(v27, local_748, 1392);
            *(uint128_t *)v29 = *(uint128_t *)&local_748[1392];
            v39 = *(v256_u *)&local_748[1440];
            *(v256_u *)((void *)v27 + 1408) = *(v256_u *)&local_748[1408];
            *(v256_u *)((void *)v27 + 1440) = v39;
            *(uint128_t *)((void *)v27 + 1472) = *(uint128_t *)&local_748[1472];
            memcpy((void *)v27 + 1488, local_178, 312);
            v27->f0x708_64 = v5;
            memcpy((void *)v27 + 1808, local_b88, 208);
            *(uint128_t *)v30 = *(uint128_t *)&local_b88[208];
            v40 = *(uint32_u *)&local_aa8[128];
            v27->f0x870_32 = v40;
            if (v40 != 0) {
                memcpy((void *)v27 + 2032, local_aa8, (int64_t)v40 << 5);
            }
            v41 = *(uint32_u *)&local_a18[128];
            v27->f0x900_32 = v41;
            if (v41 != 0) {
                memcpy((void *)v27 + 2176, local_a18, (int64_t)v41 << 5);
            }
            memcpy((void *)v27 + 2320, local_988, 384);
            v42 = *(uint32_u *)&local_808[128];
            v27->f0xb10_32 = v42;
            if (v42 != 0) {
                memcpy((void *)v27 + 2704, local_808, (int64_t)v42 << 4);
            }
            v26 = (void *)v27 + 2848;
        }
        v43 = local_b90;
        v26->f0x20_64 = *(uint64_u *)&local_808[176];
        v44 = (void *)v1 + 2896;
        *(v256_u *)v26 = *(v256_u *)&local_808[144];
        v3 = v43 + 1;
        v2 = v1;
        v1 = v44;
    } while ((uint64_t)v1 != local_bb8);
    return local_bb8;
}
