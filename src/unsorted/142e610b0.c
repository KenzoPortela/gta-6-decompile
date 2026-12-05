#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e610b0.h"
#include "unsorted/140bb2c30.h"

void *sub_142e610b0(struct s_142e610b0_0 *a1, uint64_t a2)
{
    struct s_142e610b0_32 *v1;
    uint16_t v2;
    void *v3, *v6, *v9, *v11, *v14;
    uint64_t v4, v5, v8, v10, v13;
    int64_t v7, v12;

    v1 = (struct s_142e610b0_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x10_16;
    if (v1->f0x0_8 == 0) {
        if (v2 == 0) {
            return NULL;
        }
        v3 = (void *)v1->f0x8_64;
        v4 = 0;
        while (*(uint64_u *)(v3 + v4) != a2) {
            v4 = v4 + 48;
            if ((uint64_t)((uint32_t)v2 << 4) * 3 == v4) {
                return NULL;
            }
        }
    } else {
        if (v2 == 0) {
            return NULL;
        }
        v3 = (void *)v1->f0x8_64;
        v5 = v2;
        v6 = v3;
        v7 = v2;
        do {
            v8 = v5 >> 1;
            v9 = v6 + ((v8 + (v5 & 0xfffffffffffffffe)) << 4);
            if (*(uint64_u *)v9 >= a2) {
                v5 = v8;
            } else {
                v5 = ~v8 + v7;
                v6 = v9 + 48;
            }
            v7 = v5;
        } while (v7 > 0);
        if ((uint64_t)v6 == ((uint32_t)((uint64_t)v2 * 3) << 4) + (uint64_t)v3 || *(uint64_u *)v6 != a2) {
            return NULL;
        }
    }
    if (v2 == 0) {
        return NULL;
    }
    v10 = v2;
    v11 = v3;
    v12 = v2;
    do {
        v13 = v10 >> 1;
        v14 = v11 + ((v13 + (v10 & 0xfffffffffffffffe)) << 4);
        if (*(uint64_u *)v14 >= a2) {
            v10 = v13;
        } else {
            v10 = ~v13 + v12;
            v11 = v14 + 48;
        }
        v12 = v10;
    } while (v12 > 0);
    if ((uint64_t)v11 != (uint64_t)v3 + ((uint32_t)((uint64_t)v2 * 3) << 4) && *(uint64_u *)v11 == a2) {
        return v11 + 16;
    }
    return NULL;
}
