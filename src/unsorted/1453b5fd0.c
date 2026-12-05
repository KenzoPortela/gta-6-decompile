#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453b5fd0.h"

void sub_1453b5fd0(uint32_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    sub_1453b5fe0(a1, a2, a3, a4); return;
}

void sub_1453b5fe0(uint32_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v5, v8, v12, v17, v18;
    uint64_t v4, v7, v15, v16;
    uint8_t v6, v9;
    void *v10, *v11, *v13, *v14;

    if (a3 == 0) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = ((v3 >> 16) ^ v3) & v1;
    v5 = *(uint32_u *)(a2 + (v4 << 5));
    v6 = v5 != 0;
    if (v5 != 0 && v5 != a3) {
        do {
            v4 = (uint32_t)(((v4 << 5) + ((uint64_t)a2 + 32) - (uint64_t)a2) >> 5) & v1;
            v7 = v4 << 5;
            v8 = *(uint32_u *)(a2 + v7);
            v9 = v8 != 0;
        } while ((v9 & (v8 != a3)) != 0);
        v6 = v9;
    }
    if (v6 == 0) {
        return;
    }
    v10 = a2 + (v4 << 5);
    v11 = v10 + 12;
    v12 = *(uint32_u *)v11;
    if (v12 == 0) {
        return;
    }
    v13 = *(ptr_u *)(v10 + 16);
    v14 = v13;
    v15 = (uint64_t)v12 << 3;
    while (*(uint64_u *)v14 != a4) {
        if (v15 == 8) {
            return;
        }
        v14 = v14 + 8;
        v15 = v15 - 8;
    }
    v16 = (uint64_t)v14 - (uint64_t)v13;
    if ((uint32_t)(v16 >> 3) != -1) {
        v17 = v12 - 1;
        if (v17 != (uint32_t)(v16 >> 3)) {
            *(uint64_u *)(v13 + ((uint64_t)(uint32_t)(v16 >> 3) << 3)) = *(uint64_u *)(v13 + ((uint64_t)v17 << 3));
            v18 = *(uint32_u *)v11 - 1;
        } else {
            v18 = v16 >> 3;
        }
        *(uint32_u *)v11 = v18;
    }
    return;
}
