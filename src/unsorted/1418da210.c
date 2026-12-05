#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418da210.h"
#include "unsorted/144f97130.h"

struct s_1418da210_0 *sub_1418da210(struct s_1418da210_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    a1->f0x8_64 = 0;
    a1->f0x14_32 = a2;
    v1 = (uint32_t)(a2 + 31) >> 5;
    a1->f0x10_32 = v1;
    if ((uint32_t)a2 != 0) {
        v2 = v1 << 2;
        v3 = (void *)sub_144f97130(v2);
        a1->f0x8_64 = (uint64_t)v3;
        if (v1 != 1) {
            memset(v3, 0, v2);
        } else {
            *(uint32_u *)v3 = 0;
        }
    }
    sub_1418da280(a1);
    return a1;
}

void sub_1418da280(struct s_1418da280_0 *a1)
{
    int32_t v1, v2, v5, v6;
    void *v3, *v8;
    float v4;
    uint32_t v7, v9;
    uint64_t v10;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (v1 != v2) {
        if (((v1 == 0) | (v2 == 0)) == 0) {
            if (v2 >= 1) {
                v3 = (void *)a1->f0x8_64;
                v4 = 0.0f;
                v5 = 0;
                do {
                    v6 = v5 + 1;
                    v7 = f32_to_i32_trunc(f32_round_floor(v4));
                    v8 = v3 + ((uint64_t)(v7 >> 5) << 2);
                    *(uint32_u *)v8 = *(uint32_u *)v8 | ((uint32_t)1 << ((uint8_t)v7 & 0x1f));
                    v4 = v4 + (float)v1 / (float)v2;
                    v5 = v6;
                } while (v5 < (int32_t)a1->f0x4_32);
            }
        }
    } else if (a1->f0x14_32 != 0) {
        memset(a1->f0x8_64, ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | 255, (uint64_t)a1->f0x10_32 << 2);
        v9 = a1->f0x14_32 & 0x1f;
        v10 = a1->f0x8_64 + ((uint64_t)(a1->f0x10_32 - 1) << 2);
        *(uint32_u *)v10 = *(uint32_u *)v10 & (-(int32_t)(v9 == 0) | ~shl32(0xffffffff, (uint8_t)v9));
    }
    return;
}
