#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b78d10.h"
#include "unsorted/144d9a260.h"

void sub_143b78d10(uint64_t a1, struct s_143b78d10_1 *a2)
{
    uint16_t v1, v2;
    void *v3, *v5, *v7, *v8, *v9, *v10;
    uint64_t v4, v6;

    v1 = a2->f0x2a_16;
    if (v1 == 0) {
        v2 = a2->f0x12_16;
        if (v2 == 0) {
            return;
        }
        sub_143b78dc0(a2->f0x8_64, v2); return;
    }
    v3 = (void *)a2->f0x20_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
        if (*(uint16_u *)(v5 + 42) != 0) {
            v6 = *(uint64_u *)(v5 + 32);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        v7 = v5 + 16;
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            VCALL(v8, 0)(v8, 1);
        }
        *(uint64_u *)v7 = 0;
        v9 = v5 + 8;
        v10 = *(ptr_u *)v9;
        if (v10 != NULL) {
            VCALL(v10, 0)(v10, 1);
        }
        *(uint64_u *)v9 = 0;
        v4 = v4 + 112;
    } while ((uint64_t)v1 * 112 != v4);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    v2 = a2->f0x12_16;
    if (v2 == 0) {
        return;
    }
    sub_143b78dc0(a2->f0x8_64, v2); return;
}

void sub_143b78dc0(struct s_143b78dc0_0 *a1, uint32_t a2)
{
    struct s_143b78dc0_0 *v1;
    uint16_t v2;
    void *v3, *v5, *v6, *v8;
    uint64_t v4, v7;

    v1 = a1;
    do {
        v2 = v1->f0x52_16;
        if (v2 != 0) {
            v3 = (void *)v1->f0x48_64;
            v4 = 0;
            do {
                v5 = v3 + v4;
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    VCALL(v6, 0)(v6, 1);
                }
                *(uint64_u *)v5 = 0;
                v4 = v4 + 16;
            } while ((uint32_t)v2 << 4 != v4);
            if (v3 != NULL) {
                sub_144d9c130(v3);
            }
        }
        if (v1->f0x42_16 != 0) {
            v7 = v1->f0x38_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
        v8 = (void *)v1->f0x28_64;
        if (v8 != NULL) {
            VCALL(v8, 0)(v8, 1);
        }
        v1->f0x28_64 = 0;
        v1 = (void *)v1 + 88;
    } while ((uint64_t)v1 != (uint64_t)a2 * 88 + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
