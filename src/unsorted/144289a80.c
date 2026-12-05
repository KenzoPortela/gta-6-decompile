#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144289a80.h"
#include "unsorted/1407d8de0.h"

void sub_144289a80(struct s_144289a80_0 *a1)
{
    uint32_t v1, v2, v6, v11;
    float v3, v5, v8;
    uint64_t v4, v9, v10, v12;
    void *v7, *v13, *v14;

    a1->f0x48_32 = 0;
    if (a1->f0x28_32 == 0) {
        if (a1->f0x20_32 == 0) {
            return;
        }
        sub_144289bc0(a1);
        sub_1407d9900(a1, a1->f0x20_32, 1.0f);
        v1 = a1->f0x48_32;
    } else {
        a1->f0x48_32 = 1;
        if (a1->f0x30_32 == 0) {
            v1 = 1;
        } else {
            a1->f0x48_32 = 2;
            if (a1->f0x38_32 == 0) {
                v1 = 2;
            } else {
                v2 = 4 - (uint32_t)(a1->f0x40_32 == 0);
                a1->f0x48_32 = v2;
                v1 = v2;
            }
        }
        a1->f0x20_32 = 0;
    }
    if (v1 < 2) {
        return;
    }
    v3 = a1->f0x2c_f32;
    v4 = 0;
    v5 = v3;
    v6 = 0;
    do {
        v7 = (void *)a1 + (v4 << 3);
        if (*(uint32_u *)(v7 + 48) != 0) {
            v8 = *(float_u *)(v7 + 52);
            v5 = v8 + v5;
            v6 = v8 > v3 ? (uint32_t)(v4 + 1) : v6;
            v3 = f32_max_x86(v8, v3);
        }
        v4 = v4 + 1;
    } while ((uint64_t)v1 - 1 != v4);
    if (v6 != 0) {
        v9 = a1->f0x28_64;
        v10 = (uint64_t)a1 + ((uint64_t)v6 << 3) + 40;
        a1->f0x28_64 = *(uint64_u *)v10;
        *(uint64_u *)v10 = v9;
    }
    if (0.0001f > as_f32(as_u32(v5 + -1.0f) & 0x7fffffff) || 0.0001f > v5) {
        return;
    }
    v11 = a1->f0x48_32;
    if (v11 == 0) {
        return;
    }
    v12 = 0;
    for (;;) {
        v13 = (void *)a1 + (v12 << 3);
        if (*(uint32_u *)(v13 + 40) != 0) {
            v14 = v13 + 44;
            *(float_u *)v14 = 1.0f / v5 * *(float_u *)v14;
        }
        v12 = v12 + 1;
        if (v11 == v12) {
            return;
        }
    }
}

uint128_t sub_144289bc0(struct s_144289bc0_0 *a1)
{
    a1->f0x48_32 = 0;
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    return 0;
}
