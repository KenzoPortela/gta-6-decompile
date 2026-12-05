#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453b7e70.h"
#include "unsorted/140f94dd0.h"

void *sub_1453b7e70(uint64_t a1)
{
    uint32_t v1, v2, v13, v15;
    uint64_t v3, v4, v5, v6, v8, v10, v12;
    void *v7, *v14;
    uint8_t v9, v11;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_149edd990;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = *(uint64_u *)&g_149edd998;
    v6 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v2;
    v7 = (void *)(v5 + (v6 << 4));
    v8 = *(uint64_u *)v7;
    v9 = v8 != 0;
    if (((v8 == a1) | (v8 == 0)) == 0) {
        for (;;) {
            v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v2;
            v7 = (void *)(v5 + (v6 << 4));
            v10 = *(uint64_u *)v7;
            v11 = v10 != 0;
            v9 = v11;
            if ((v11 & (v10 != a1)) == 0) break;
        }
    }
    if (v9 == 0) {
        return NULL;
    }
    v12 = (uint64_t)v7 - v5;
    if (v1 == (uint32_t)(v12 >> 4)) {
        return NULL;
    }
    v13 = v12 >> 4;
    for (;;) {
        v14 = (void *)(v5 + ((uint64_t)v13 << 4));
        if (*(uint64_u *)v14 != 0) break;
        v15 = v13 + 1;
        if (v1 == v15) {
            return NULL;
        }
        v13 = v15;
    }
    if (v13 != v1) {
        return *(ptr_u *)(v14 + 8);
    }
    return NULL;
}
