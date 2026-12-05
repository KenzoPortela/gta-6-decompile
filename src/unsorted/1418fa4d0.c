#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418fa4d0.h"
#include "unsorted/141fbb710.h"
#include "unsorted/144d9a260.h"

void sub_1418fa4d0(uint32_t a1)
{
    if (a1 != 0) {
        sub_1418fa4e0(a1); return;
    }
    return;
}

void sub_1418fa4e0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v8, v10, v13, v14, v17, v18, v19, v22, v23, v24, v26, v28, v29;
    uint64_t v5, v6, v15, v16, v20, v21;
    struct s_1418fa4e0_32 *v7, *v12;
    uint8_t v9, v11;
    void *v25, *v27;

    v1 = *(uint32_u *)&g_147bc4ef8;
    if (v1 == 0) {
        return;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = v1 - 1;
    v5 = *(uint64_u *)&g_147bc4f00;
    v6 = ((v3 >> 16) ^ v3) & v4;
    v7 = (struct s_1418fa4e0_32 *)(v5 + v6 * 40);
    v8 = v7->f0x0_32;
    v9 = v8 != 0;
    if (((v8 == a1) | (v8 == 0)) == 0) {
        for (;;) {
            v6 = ((uint32_t)((v5 + 40 + v6 * 40 - v5) >> 3) * 0xcccccccd) & v4;
            v7 = (struct s_1418fa4e0_32 *)(v5 + v6 * 40);
            v10 = v7->f0x0_32;
            v11 = v10 != 0;
            v9 = v11;
            if ((v11 & (v10 != a1)) == 0) break;
        }
    }
    if (v9 == 0) {
        return;
    }
    v12 = (struct s_1418fa4e0_32 *)(v5 + (uint64_t)(((uint32_t)(((uint64_t)v7 - v5 + 40) >> 3) * 0xcccccccd) & v4) * 40);
    v13 = v12->f0x0_32;
    if (v13 != 0) {
        v14 = v13;
        v15 = v1;
        for (;;) {
            v16 = (uint32_t)v15;
            v17 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v19 = v15 - 1;
            v20 = v5 + (uint64_t)(((v18 >> 16) ^ v18) & v19) * 40;
            if ((uint64_t)v7 < v20) {
                v21 = v16;
            } else {
                v21 = 0;
            }
            if ((uint64_t)v12 >= v20) {
                v16 = 0;
            }
            if ((uint32_t)(((uint64_t)v7 + v21 * 40 - v20) >> 3) * 0xcccccccd >= (uint32_t)(((uint64_t)v12 + v16 * 40 - v20) >> 3) * 0xcccccccd) {
                v22 = v19;
            } else {
                v7->f0x0_32 = v14;
                sub_141fbb710((void *)v7 + 8, (void *)v12 + 8);
                v7->f0x20_32 = v12->f0x20_32;
                v7->f0x18_64 = v12->f0x18_64;
                v23 = *(uint32_u *)&g_147bc4ef8;
                v5 = *(uint64_u *)&g_147bc4f00;
                v22 = v23 - 1;
                v15 = v23;
                v7 = v12;
            }
            v12 = (struct s_1418fa4e0_32 *)(v5 + (uint64_t)(((uint32_t)(((uint64_t)v12 - v5 + 40) >> 3) * 0xcccccccd) & v22) * 40);
            v24 = v12->f0x0_32;
            if (v24 == 0) break;
            v14 = v24;
        }
    }
    v7->f0x0_32 = 0;
    v25 = (void *)v7->f0x10_64;
    v26 = v7->f0xc_32;
    v27 = v25;
    v28 = v26;
    while (v28 != 0) {
        if (*(uint32_u *)v27 != 0) {
            *(uint32_u *)v27 = 0;
            v29 = v7->f0xc_32 - 1;
            v7->f0xc_32 = v29;
            v28 = v29;
        }
        v27 = v27 + 24;
    }
    if (v25 != NULL) {
        sub_144d9c130(v25);
    }
    v7->f0x8_32 = 0;
    v7->f0x10_64 = 0;
    *(uint32_u *)&g_147bc4efc = *(uint32_u *)&g_147bc4efc - 1;
    return;
}
