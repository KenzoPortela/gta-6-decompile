#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436303a0.h"
#include "unsorted/144d9a260.h"

void sub_1436303a0(uint64_t a1, struct s_1436303b0_0 *a2)
{
    sub_1436303b0(a2); return;
}

void sub_1436303b0(struct s_1436303b0_0 *a1)
{
    uint16_t v1, v4, v7, v10;
    uint64_t v2, v5, v8, v11, v13, v14, v15, v16;
    void *v3, *v6, *v9, *v12;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x8_64 + v2 + 8);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 16;
        } while ((uint32_t)v1 << 4 != v2);
    }
    v4 = a1->f0x28_16;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(a1->f0x20_64 + v5 + 8);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            v5 = v5 + 16;
        } while ((uint32_t)v4 << 4 != v5);
    }
    v7 = a1->f0x40_16;
    if (v7 != 0) {
        v8 = 0;
        do {
            v9 = *(ptr_u *)(a1->f0x38_64 + v8 + 8);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            v8 = v8 + 16;
        } while ((uint32_t)v7 << 4 != v8);
    }
    v10 = a1->f0x58_16;
    if (v10 != 0) {
        v11 = 0;
        do {
            v12 = *(ptr_u *)(a1->f0x50_64 + v11 + 8);
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
            }
            v11 = v11 + 16;
        } while ((uint32_t)v10 << 4 != v11);
    }
    if (a1->f0x5a_16 != 0) {
        v13 = a1->f0x50_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (a1->f0x42_16 != 0) {
        v14 = a1->f0x38_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v15 = a1->f0x20_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (a1->f0x12_16 != 0) {
        v16 = a1->f0x8_64;
        if (v16 != 0) {
            sub_144d9c130(v16); return;
        }
    }
    return;
}
