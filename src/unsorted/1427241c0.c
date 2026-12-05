#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427241c0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1416aa870.h"
#include "unsorted/141bef5e0.h"
#include "unsorted/141fa5160.h"
#include "unsorted/144d9a260.h"

void sub_1427241c0(void)
{
    struct s_1427244a0_0 *v1;

    v1 = (struct s_1427244a0_0 *)sub_144d9c160(160);
    if (v1 != NULL) {
        sub_1427244a0(v1);
    }
    return;
}

void sub_1427241f0(uint64_t a1, struct s_1427244a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1427244a0(a2); return;
}

void sub_142724200(uint64_t a1, struct s_142724200_1 *a2)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6, v8, v9, v11, v12, v14, v15, v17, v18, v23, v24, v26, v27, v29, v30;
    struct s_1403c9020_0 *v4;
    uint16_t v7, v10, v13, v16, v19, v22, v25, v28;
    struct s_142724200_32 *v20, *v21;

    v1 = (struct s_1403c9020_0 *)a2->f0x98_64;
    v2 = a2->f0x94_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 24;
        do {
            sub_1403c9020(v1);
            v1 = (void *)v1 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a2->f0x98_64;
    }
    a2->f0x94_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x90_32 = 0;
    a2->f0x98_64 = 0;
    v4 = (struct s_1403c9020_0 *)a2->f0x88_64;
    v5 = a2->f0x84_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 4;
        do {
            sub_1403c9020(v4);
            v4 = (void *)v4 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
        v4 = (struct s_1403c9020_0 *)a2->f0x88_64;
    }
    a2->f0x84_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a2->f0x80_32 = 0;
    a2->f0x88_64 = 0;
    sub_141fa5160((void *)a2 + 112);
    v7 = a2->f0x6a_16;
    if (v7 != 0) {
        v8 = a2->f0x60_64;
        v9 = 0;
        do {
            sub_1403c9020(v8 + v9);
            v9 = v9 + 16;
        } while ((uint32_t)v7 << 4 != v9);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    v10 = a2->f0x5a_16;
    if (v10 != 0) {
        v11 = a2->f0x50_64;
        v12 = 0;
        do {
            sub_1403c9020(v11 + v12);
            v12 = v12 + 16;
        } while ((uint32_t)v10 << 4 != v12);
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    v13 = a2->f0x4a_16;
    if (v13 != 0) {
        v14 = a2->f0x40_64;
        v15 = 0;
        do {
            sub_141bef5e0(v14 + v15);
            v15 = v15 + 176;
        } while ((uint64_t)v13 * 176 != v15);
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    v16 = a2->f0x3a_16;
    if (v16 != 0) {
        v17 = a2->f0x30_64;
        v18 = 128;
        for (;;) {
            sub_1403c9020(v17 + v18);
            if ((uint64_t)v16 * 0xffffffffffffff40 + v18 != -64) {
                v18 = v18 + 192;
            } else {
                break;
            }
        }
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    v19 = a2->f0x2a_16;
    if (v19 != 0) {
        v20 = (struct s_142724200_32 *)a2->f0x20_64;
        v21 = v20;
        do {
            v22 = v21->f0x12_16;
            if (v22 == 0) goto continue_b39;
            v23 = v21->f0x8_64;
            v24 = 128;
            for (;;) {
                sub_1403c9020(v23 + v24);
                if ((uint64_t)v22 * 0xffffffffffffff40 + v24 != -64) {
                    v24 = v24 + 192;
                } else {
                    break;
                }
            }
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
        continue_b39:
            v21 = (void *)v21 + 24;
        } while ((uint64_t)v21 != (uint64_t)v19 * 24 + (uint64_t)v20);
        if (v20 != NULL) {
            sub_144d9c130(v20);
        }
    }
    v25 = a2->f0x1a_16;
    if (v25 != 0) {
        v26 = a2->f0x10_64;
        v27 = 0;
        do {
            sub_1403c9020(v26 + v27);
            v27 = v27 + 16;
        } while ((uint32_t)v25 << 4 != v27);
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    v28 = a2->f0xa_16;
    if (v28 == 0) {
        return;
    }
    v29 = a2->f0x0_64;
    v30 = 0;
    do {
        sub_1403c9020(v29 + v30);
        v30 = v30 + 16;
    } while ((uint32_t)v28 << 4 != v30);
    if (v29 != 0) {
        sub_144d9c130(v29); return;
    }
    return;
}

struct s_1427244a0_0 *sub_1427244a0(struct s_1427244a0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    return a1;
}
