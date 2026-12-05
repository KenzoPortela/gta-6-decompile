#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e72190.h"
#include "unsorted/140003fc0.h"

void sub_141e72190(struct s_141e72190_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v8, v10, v14, v15, v18, v19, v20, v23, v25, v26;
    uint64_t v5, v6, v9, v16, v17, v21, v22;
    void *v7, *v13;
    uint8_t v11, v12;
    v256_t v24;

    v1 = a1->f0x0_32;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = a1->f0x8_64;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v7 = (void *)(v5 + v6 * 48);
    v8 = *(uint32_u *)v7;
    if (((v8 == a2) | (v8 == 0)) == 0) {
        for (;;) {
            v6 = ((uint32_t)((v6 * 48 + (v5 + 48) - v5) >> 4) * 0xaaaaaaab) & v2;
            v9 = v6 * 48;
            v7 = (void *)(v5 + v9);
            v10 = *(uint32_u *)v7;
            v11 = v10 != 0;
            if ((v11 & (v10 != a2)) == 0) {
                v12 = v11;
                break;
            }
        }
    } else {
        v12 = v8 != 0;
    }
    if (v12 == 0) {
        return;
    }
    v13 = (void *)(v5 + (uint64_t)(((uint32_t)(((uint64_t)v7 - v5 + 48) >> 4) * 0xaaaaaaab) & v2) * 48);
    v14 = *(uint32_u *)v13;
    if (v14 != 0) {
        v15 = v14;
        v16 = v1;
        for (;;) {
            v17 = (uint32_t)v16;
            v18 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = v16 - 1;
            v21 = (uint64_t)(((v19 >> 16) ^ v19) & v20) * 48 + v5;
            if ((uint64_t)v7 < v21) {
                v22 = v17;
            } else {
                v22 = 0;
            }
            if ((uint64_t)v13 >= v21) {
                v17 = 0;
            }
            if ((uint32_t)((v22 * 48 + (uint64_t)v7 - v21) >> 4) * 0xaaaaaaab >= (uint32_t)((v17 * 48 + (uint64_t)v13 - v21) >> 4) * 0xaaaaaaab) {
                v23 = v20;
            } else {
                v24 = *(v256_u *)v13;
                *(v256_u *)(v7 + 16) = *(v256_u *)(v13 + 16);
                *(v256_u *)v7 = v24;
                v25 = a1->f0x0_32;
                v5 = a1->f0x8_64;
                v23 = v25 - 1;
                v16 = v25;
                v7 = v13;
            }
            v13 = (void *)(v5 + (uint64_t)(((uint32_t)(((uint64_t)v13 - v5 + 48) >> 4) * 0xaaaaaaab) & v23) * 48);
            v26 = *(uint32_u *)v13;
            if (v26 == 0) break;
            v15 = v26;
        }
    }
    *(uint32_u *)v7 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
