#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e61570.h"
#include "unsorted/140bb2c30.h"

void *sub_142e61570(struct s_142e61570_0 *a1, uint64_t a2)
{
    uint16_t v1;
    void *v2, *v5, *v8, *v10, *v13;
    uint64_t v3, v4, v7, v9, v12;
    int64_t v6, v11;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x10_16;
    if (a1->f0x0_8 == 0) {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        while (*(uint64_u *)(v2 + v3) != a2) {
            v3 = v3 + 48;
            if ((uint64_t)((uint32_t)v1 << 4) * 3 == v3) {
                return NULL;
            }
        }
    } else {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (void *)a1->f0x8_64;
        v4 = v1;
        v5 = v2;
        v6 = v1;
        do {
            v7 = v4 >> 1;
            v8 = v5 + ((v7 + (v4 & 0xfffffffffffffffe)) << 4);
            if (*(uint64_u *)v8 >= a2) {
                v4 = v7;
            } else {
                v4 = ~v7 + v6;
                v5 = v8 + 48;
            }
            v6 = v4;
        } while (v6 > 0);
        if ((uint64_t)v5 == ((uint32_t)((uint64_t)v1 * 3) << 4) + (uint64_t)v2 || *(uint64_u *)v5 != a2) {
            return NULL;
        }
    }
    if (v1 == 0) {
        return NULL;
    }
    v9 = v1;
    v10 = v2;
    v11 = v1;
    do {
        v12 = v9 >> 1;
        v13 = v10 + ((v12 + (v9 & 0xfffffffffffffffe)) << 4);
        if (*(uint64_u *)v13 >= a2) {
            v9 = v12;
        } else {
            v9 = ~v12 + v11;
            v10 = v13 + 48;
        }
        v11 = v9;
    } while (v11 > 0);
    if ((uint64_t)v10 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 3) << 4) && *(uint64_u *)v10 == a2) {
        return v10 + 16;
    }
    return NULL;
}
