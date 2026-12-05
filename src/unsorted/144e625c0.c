#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e625c0.h"
#include "unsorted/140047d00.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1402ad250.h"
#include "unsorted/140f68e60.h"

uint64_t sub_144e625c0(struct s_144e625c0_0 *a1)
{
    struct s_144e625c0_32 *v1;
    uint32_t v2, v6, v10;
    void *v3, *v7, *v11;
    uint64_t v4, v8, v12, v14;
    struct s_144e625c0_33 *v5;
    struct s_144e625c0_34 *v9;
    struct s_144e625c0_35 *v13;

    v1 = (struct s_144e625c0_32 *)a1->f0x18_64;
    v2 = v1->f0x104_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x108_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if ((uint8_t)sub_144e626a0(v5->f0x4c_32, v5->f0x50_64, a1) != 0) {
                return 0;
            }
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    v6 = v1->f0x124_32;
    if (v6 != 0) {
        v7 = (void *)v1->f0x128_64;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + v8);
            if ((uint8_t)sub_144e626a0(v9->f0x4c_32, v9->f0x50_64, a1) != 0) {
                return 0;
            }
            v8 = v8 + 8;
        } while ((uint64_t)v6 << 3 != v8);
    }
    v10 = a1->f0x24_32;
    if (v10 == 0) {
        return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
    }
    v11 = (void *)a1->f0x28_64;
    v12 = 0;
    for (;;) {
        v13 = *(ptr_u *)(v11 + v12);
        v14 = sub_140047d00(v13->f0x7c_32, v13->f0x80_64);
        if ((uint8_t)v14 == 0) {
            return v14;
        }
        if (((uint64_t)v10 << 3) - 8 != v12) {
            v12 = v12 + 8;
        } else {
            break;
        }
    }
    return v14;
}

int8_t sub_144e626a0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;
    bool v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = *(uint64_u *)(a2 + v1 + 8) == (uint64_t)a3;
        if (v2) break;
        if (((uint64_t)a1 << 4) - 16 != v1) {
            v1 = v1 + 16;
        } else {
            break;
        }
    }
    return v2;
}
