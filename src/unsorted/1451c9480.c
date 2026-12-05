#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451c9480.h"
#include "unsorted/14001cc30.h"

void *sub_1451c9480(uint64_t a1, uint32_t a2, uint32_t a3)
{
    struct s_1451c9480_34 *v1;
    uint32_t v2, v3, v8, v10, v12, v13, v17, v20;
    uint64_t v4, v5, v6, v15, v16, v19;
    struct s_1451c9480_35 *v7;
    uint8_t v9, v11, v18, v21, v22;
    void *v14;

    if (a2 == 0) {
        return NULL;
    }
    if (a3 == 0) {
        return NULL;
    }
    if (*(uint8_t *)(sub_1451c95b0(a1) + 136) == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)(sub_1451c95b0(a1) + 16);
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = v2 - 1;
    v4 = v1->f0x8_64;
    v5 = v3 & a2;
    v6 = v5 << 5;
    v7 = (struct s_1451c9480_35 *)(v4 + v6);
    v8 = *(uint32_u *)v7;
    v9 = v8 != 0;
    if (v8 != 0 && v8 != a2) {
        do {
            v5 = (uint32_t)(((v5 << 5) + (v4 + 32) - v4) >> 5) & v3;
            v7 = (struct s_1451c9480_35 *)(v4 + (v5 << 5));
            v10 = *(uint32_u *)v7;
            v11 = v10 != 0;
            v9 = v11;
        } while ((v11 & (v10 != a2)) != 0);
    }
    if (v9 == 0) {
        return NULL;
    }
    v12 = v7->f0x10_32;
    if (v12 == 0) {
        return NULL;
    }
    v13 = v12 - 1;
    v14 = (void *)v7->f0x18_64;
    v15 = v13 & a3;
    v16 = v15 << 4;
    v17 = *(uint32_u *)(v14 + v16);
    v18 = v17 != 0;
    if (((v17 != a3) & v18) == 1) {
        for (;;) {
            v15 = (uint32_t)(((v15 << 4) + 16) >> 4) & v13;
            v19 = v15 << 4;
            v20 = *(uint32_u *)(v14 + v19);
            v21 = v20 != 0;
            if ((v21 & (v20 != a3)) == 0) {
                v22 = v21;
                break;
            }
        }
    } else {
        v22 = v18;
    }
    if (v22 != 0) {
        return *(ptr_u *)(v14 + (v15 << 4) + 8);
    }
    return NULL;
}

void *sub_1451c95b0(void *a1)
{
    return a1 + 720;
}
