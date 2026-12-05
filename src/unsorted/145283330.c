#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145283330.h"
#include "unsorted/145283450.h"

void *sub_145283330(struct s_145283330_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v7, *v10, *v11;
    uint64_t v3, v4, v5, v6, v9, v12;
    int64_t v8;
    uint8_t local_58[18];

    if (a2 == NULL) {
        return NULL;
    }
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x0_64;
    if ((a1->f0x12_8 & 1) == 0) {
        v3 = v1;
        do {
            v4 = *(uint64_u *)v2;
            if ((uint32_t)strcmp(a2, v4 == 0 ? (uint64_t)"value" : v4) == 0) {
                return v2;
            }
            v2 = v2 + 24;
            v3 = v3 - 1;
        } while (v3 != 0);
        return NULL;
    }
    *(uint128_t *)local_58 = 0;
    *(uint16_u *)&local_58[16] = 0;
    sub_145283450(local_58, a2, 0);
    v5 = *(uint64_u *)local_58;
    v6 = v1;
    v7 = v2;
    v8 = v1;
    do {
        v9 = v6 >> 1;
        v10 = v7 + ((v9 + (v6 & 0xfffffffffffffffe)) << 3);
        v11 = *(ptr_u *)v10;
        if (v11 == NULL) {
            v11 = (void *)"value";
        }
        if ((int32_t)strcmp(v11, v5 == 0 ? (uint64_t)"value" : v5) > -1) {
            v6 = v9;
        } else {
            v6 = ~v9 + v8;
            v7 = v10 + 24;
        }
        v8 = v6;
    } while (v8 > 0);
    if ((uint64_t)v7 != (uint64_t)v2 + (uint64_t)v1 * 24) {
        v12 = *(uint64_u *)v7;
        if ((uint32_t)strcmp(v12 != 0 ? v12 : (uint64_t)"value", a2) == 0) {
            return v7;
        }
    }
    return NULL;
}
