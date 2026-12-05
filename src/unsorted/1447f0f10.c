#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447f0f10.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/144d9a260.h"

void sub_1447f0f10(struct s_1447f0f10_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v9, v12, v15;
    uint64_t v2, v5, v7, v10, v13, v16;
    void *v4, *v6, *v8, *v11, *v14;

    v1 = (uint32_t)VCALL(a1, 2)(a1)   + a2;
    if (a1->f0x8_32 < v1) {
        v2 = sub_144d9c140(16, (uint64_t)v1 << 4);
        v3 = a1->f0xc_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x10_64;
            v5 = 0;
            do {
                v6 = (void *)(v2 + v5);
                if (v6 != NULL) {
                    *(uint128_t *)v6 = *(uint128_t *)(v4 + v5);
                }
                v5 = v5 + 16;
            } while ((uint64_t)v3 << 4 != v5);
        }
        v7 = a1->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x10_64 = v2;
        a1->f0x8_32 = v1;
    }
    if (a1->f0x18_32 < v1) {
        v8 = (void *)sub_144d9c140(16, (uint64_t)v1 << 5);
        v9 = a1->f0x1c_32;
        if (v9 != 0) {
            memcpy(v8, a1->f0x20_64, (uint64_t)v9 << 5);
        }
        v10 = a1->f0x20_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x20_64 = (uint64_t)v8;
        a1->f0x18_32 = v1;
    }
    if (a1->f0x28_32 < v1) {
        v11 = (void *)sub_144d9c140(16, (uint64_t)v1 << 5);
        v12 = a1->f0x2c_32;
        if (v12 != 0) {
            memcpy(v11, a1->f0x30_64, (uint64_t)v12 << 5);
        }
        v13 = a1->f0x30_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x30_64 = (uint64_t)v11;
        a1->f0x28_32 = v1;
    }
    if (a1->f0x38_32 >= v1) {
        return;
    }
    v14 = (void *)sub_144d9c140(16, (uint64_t)v1 << 5);
    v15 = a1->f0x3c_32;
    if (v15 != 0) {
        memcpy(v14, a1->f0x40_64, (uint64_t)v15 << 5);
    }
    v16 = a1->f0x40_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x40_64 = (uint64_t)v14;
    a1->f0x38_32 = v1;
    return;
}
