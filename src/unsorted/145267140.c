#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145267140.h"
#include "unsorted/14001cc30.h"

void *sub_145267140(void *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1, v11, v12, v18, v21;
    struct s_145267140_34 *v2;
    uint32_t v3, v4, v8, v10, v13, v14, v17, v20;
    uint64_t v5, v6, v9, v15, v16, v19;
    struct s_145267140_35 *v7;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = a3 != 0;
    }
    if (v1 == 0) {
        return NULL;
    }
    if (*(uint8_t *)(sub_1452672a0(a1) + 136) == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(sub_1452672a0(a1) + 16);
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = v3 - 1;
    v5 = v2->f0x8_64;
    v6 = v4 & a2;
    v7 = (struct s_145267140_35 *)(v5 + (v6 << 5));
    v8 = *(uint32_u *)v7;
    if (((v8 == a2) | (v8 == 0)) == 0) {
        for (;;) {
            v6 = (uint32_t)(((v6 << 5) + (v5 + 32) - v5) >> 5) & v4;
            v9 = v6 << 5;
            v7 = (struct s_145267140_35 *)(v5 + v9);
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
        return NULL;
    }
    v13 = v7->f0x10_32;
    if (v13 == 0) {
        return NULL;
    }
    v14 = v13 - 1;
    v15 = v7->f0x18_64;
    v16 = v14 & a3;
    v17 = *(uint32_u *)(v15 + (v16 << 4));
    v18 = v17 != 0;
    if (v17 != 0 && v17 != a3) {
        do {
            v16 = (uint32_t)(((v16 << 4) + (v15 + 16) - v15) >> 4) & v14;
            v19 = v16 << 4;
            v20 = *(uint32_u *)(v15 + v19);
            v21 = v20 != 0;
        } while ((v21 & (v20 != a3)) != 0);
        v18 = v21;
    }
    if (v18 != 0) {
        return *(ptr_u *)(v15 + (v16 << 4) + 8);
    }
    return NULL;
}

void *sub_1452672a0(void *a1)
{
    return a1 + 288;
}
