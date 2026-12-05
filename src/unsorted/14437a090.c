#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14437a090.h"
#include "unsorted/14001cc30.h"

uint64_t sub_14437a090(uint32_t a1, void *a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v4, v13, v14, v17, v21;
    uint64_t v2, v3, v5, v6, v7, v11, v15, v16, v20;
    struct s_14437a090_32 *v8;
    void *v9, *v12;
    uint8_t v10, v18, v19;

    v1 = a5;
    if (a1 == 0) {
        return 0;
    }
    v2 = (uint64_t)a3 << 32;
    v3 = (uint8_t)(a4 - 1 + (a4 < 3)) | v2;
    if (v3 == 0) {
        return 0;
    }
    v4 = a1 - 1;
    v5 = ((a3 >> 1) ^ v3) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v4;
    v8 = a2 + v7 * 2080;
    v9 = *(ptr_u *)v8;
    v10 = v9 != NULL;
    if (v9 != NULL && (uint64_t)v9 != v3) {
        v9 = a2 + 2080;
        for (;;) {
            v7 = ((uint32_t)((v7 * 2080 + (uint64_t)v9 - (uint64_t)a2) >> 5) * 0xc0fc0fc1) & v4;
            v11 = v7 * 2080;
            v8 = a2 + v11;
            v12 = *(ptr_u *)v8;
            v10 = v12 != NULL;
            if (v12 == NULL || (uint64_t)v12 == v3) break;
        }
    }
    if (v10 == 0) {
        return 0;
    }
    v13 = v8->f0x10_32;
    if (((v1 == 0) | (v13 == 0)) != 0) {
        return 0;
    }
    v14 = v13 - 1;
    v15 = v8->f0x18_64;
    v16 = v14 & v1;
    v17 = *(uint32_u *)(v15 + (v16 << 4));
    v18 = v17 != 0;
    if (((v17 != v1) & v18) != 1) {
        v19 = v18;
    } else {
        do {
            v16 = (uint32_t)(((v16 << 4) + (v15 + 16) - v15) >> 4) & v14;
            v20 = v16 << 4;
            v21 = *(uint32_u *)(v15 + v20);
            v19 = v21 != 0;
        } while (v21 != 0 && v21 != v1);
    }
    if (v19 != 0) {
        return *(uint64_u *)(v15 + (v16 << 4) + 8);
    }
    return 0;
}
