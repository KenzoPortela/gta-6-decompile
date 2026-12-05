#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f00dd0.h"
#include "unsorted/1419bd3c0.h"

void class_14656b7a0__vf2(struct class_14656b7a0 *self, struct s_145f00dd0_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7;
    void *v6, *v8;

    v1 = a5;
    v2 = a6;
    v3 = a3;
    v4 = v3 * 10;
    v5 = *(uint64_u *)(a2->f0x0_64 + 16) + v4;
    if (*(uint16_u *)(v5 + 6) != 0) {
        v6 = (void *)self + ((int64_t)*(int16_u *)(v5 + 2) << 2) + ((uint64_t)(*(uint8_t *)(v5 + 4) * v2) << 2) + 104;
        if (v1 != 4) {
            if (v1 != 8) {
                memcpy(v6, a4, (uint64_t)v1 << 2);
            } else {
                *(v256_u *)v6 = *(v256_u *)a4;
            }
        } else {
            *(uint128_u *)v6 = *(uint128_u *)a4;
        }
    }
    v7 = *(uint64_u *)(a2->f0x8_64 + 16) + v4;
    if (*(uint16_u *)(v7 + 6) == 0) {
        *(uint8_t *)((void *)self + v3 + 24) = 1;
        return;
    }
    v8 = (void *)self + ((int64_t)*(int16_u *)(v7 + 2) << 2) + ((uint64_t)(*(uint8_t *)(v7 + 4) * v2) << 2) + 104;
    if (v1 != 4) {
        if (v1 != 1) {
            memcpy(v8, a4, (uint64_t)v1 << 2);
        } else {
            *(uint32_u *)v8 = *(uint32_u *)a4;
        }
    } else {
        *(uint128_u *)v8 = *(uint128_u *)a4;
    }
    *(uint8_t *)((void *)self + v3 + 24) = 1;
    return;
}
