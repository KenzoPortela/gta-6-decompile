#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fa99a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_141fa99a0(struct s_141fa99a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v8, v12;
    uint32_t v2;
    void *v3, *v6, *v7, *v9, *v10;
    uint128_t v11;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 120);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 == NULL) goto continue_b10;
            v7 = v3 + v5;
            *(uint32_u *)v6 = *(uint32_u *)v7;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = *(uint64_u *)v4;
            v9 = v6 + 8;
            if (v8 == 0) {
                *(v256_u *)v9 = v256(0, 0, 0, 0);
            }
            *(v256_u *)v9 = *(v256_u *)(v7 + 8);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(uint64_u *)v4;
            }
            v10 = v6 + 40;
            if (v8 == 0) {
                *(v256_u *)v10 = v256(0, 0, 0, 0);
            }
            *(v256_u *)v10 = *(v256_u *)(v7 + 40);
            *(uint16_u *)(v6 + 80) = *(uint16_u *)(v7 + 80);
            *(uint64_u *)(v6 + 72) = *(uint64_u *)(v7 + 72);
            v11 = *(uint128_u *)(v7 + 99);
            *(uint128_u *)(v6 + 88) = *(uint128_u *)(v7 + 88);
            *(uint128_u *)(v6 + 99) = v11;
        continue_b10:
            v5 = v5 + 120;
        } while ((uint64_t)v2 * 120 != v5);
    }
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
