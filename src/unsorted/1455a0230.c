#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a0230.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/144d9a260.h"

int32_t sub_1455a0230(struct s_1455a0230_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v4, v10, v11, v13, v16, v17, v19, v22, v23, v25;
    uint64_t v3, v6, v8, v9, v14, v15, v20, v21, v26, v27;
    void *v5, *v7, *v12, *v18, *v24;

    v1 = a1->f0xc_32;
    if (v1 == a1->f0x8_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(16, (uint64_t)v2 << 4);
        v4 = a1->f0xc_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x10_64;
            v6 = 0;
            do {
                v7 = (void *)(v3 + v6);
                if (v7 != NULL) {
                    *(uint128_t *)v7 = *(uint128_t *)(v5 + v6);
                }
                v6 = v6 + 16;
            } while ((uint64_t)v4 << 4 != v6);
        }
        v8 = a1->f0x10_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x10_64 = v3;
        a1->f0x8_32 = v2;
        v9 = a1->f0xc_32;
    } else {
        v9 = v1;
        v3 = a1->f0x10_64;
    }
    a1->f0xc_32 = v9 + 1;
    if (v3 != 0) {
        *(uint128_t *)(v3 + ((uint64_t)(uint32_t)v9 << 4)) = *(uint128_t *)a2;
    }
    v10 = a1->f0x1c_32;
    if (v10 == a1->f0x18_32) {
        v11 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v12 = (void *)sub_144d9c140(16, (uint64_t)v11 << 5);
        v13 = a1->f0x1c_32;
        if (v13 != 0) {
            memcpy(v12, a1->f0x20_64, (uint64_t)v13 << 5);
        }
        v14 = a1->f0x20_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x20_64 = (uint64_t)v12;
        a1->f0x18_32 = v11;
        v15 = a1->f0x1c_32;
    } else {
        v15 = v10;
        v12 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = v15 + 1;
    *(v256_u *)(v12 + ((uint64_t)(uint32_t)v15 << 5)) = *(v256_u *)a3;
    v16 = a1->f0x2c_32;
    if (v16 == a1->f0x28_32) {
        v17 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = (void *)sub_144d9c140(16, (uint64_t)v17 << 5);
        v19 = a1->f0x2c_32;
        if (v19 != 0) {
            memcpy(v18, a1->f0x30_64, (uint64_t)v19 << 5);
        }
        v20 = a1->f0x30_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        a1->f0x30_64 = (uint64_t)v18;
        a1->f0x28_32 = v17;
        v21 = a1->f0x2c_32;
    } else {
        v21 = v16;
        v18 = (void *)a1->f0x30_64;
    }
    a1->f0x2c_32 = v21 + 1;
    *(v256_u *)(v18 + ((uint64_t)(uint32_t)v21 << 5)) = *(v256_u *)a4;
    v22 = a1->f0x3c_32;
    if (v22 == a1->f0x38_32) {
        v23 = (v22 > 1 ? v22 >> 1 : 1) + v22;
        v24 = (void *)sub_144d9c140(16, (uint64_t)v23 << 5);
        v25 = a1->f0x3c_32;
        if (v25 != 0) {
            memcpy(v24, a1->f0x40_64, (uint64_t)v25 << 5);
        }
        v26 = a1->f0x40_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
        a1->f0x40_64 = (uint64_t)v24;
        a1->f0x38_32 = v23;
        v27 = a1->f0x3c_32;
    } else {
        v27 = v22;
        v24 = (void *)a1->f0x40_64;
    }
    a1->f0x3c_32 = v27 + 1;
    *(v256_u *)(v24 + ((uint64_t)(uint32_t)v27 << 5)) = *(v256_u *)a3;
    return a1->f0x1c_32 - 1;
}
