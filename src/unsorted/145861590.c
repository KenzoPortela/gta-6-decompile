#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145861590.h"
#include "unsorted/140001000.h"
#include "unsorted/1419b36e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_145861590(struct s_145861590_0 *a1)
{
    uint64_t v1, v3, v4, v5, v10, v19;
    uint32_t v2, v12, v14, v16, v18;
    void *v6, *v7, *v11, *v13, *v15, *v17;
    v256_t v8, v9;

    v1 = sub_144d9c140(8, 0x2800);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = a1->f0x8_64 + 147;
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 == NULL) goto continue_b22;
            v7 = (void *)(v3 + v5);
            v8 = *(v256_u *)(v7 - 147);
            *(v256_u *)(v6 + 24) = *(v256_u *)(v7 - 123);
            *(v256_u *)v6 = v8;
            *(uint64_u *)(v6 + 56) = *(uint64_u *)(v7 - 91);
            *(uint32_u *)(v6 + 64) = *(uint32_u *)(v7 - 83);
            v9 = *(v256_u *)(v7 - 59);
            *(v256_u *)(v6 + 68) = *(v256_u *)(v7 - 79);
            *(v256_u *)(v6 + 88) = v9;
            *(uint8_t *)(v6 + 120) = *(uint8_t *)(v7 - 27);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(uint64_u *)v4;
            v11 = v6 + 121;
            if (v10 == 0) {
                *(uint32_u *)(v6 + 124) = 0;
                *(uint32_u *)v11 = 0;
            }
            v12 = *(uint32_u *)(v7 - 26);
            *(uint32_u *)(v6 + 124) = *(uint32_u *)(v7 - 23);
            *(uint32_u *)v11 = v12;
            *(uint8_t *)(v6 + 128) = *(uint8_t *)(v7 - 19);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v10 = *(uint64_u *)v4;
            }
            v13 = v6 + 129;
            if (v10 == 0) {
                *(uint32_u *)(v6 + 132) = 0;
                *(uint32_u *)v13 = 0;
            }
            v14 = *(uint32_u *)(v7 - 18);
            *(uint32_u *)(v6 + 132) = *(uint32_u *)(v7 - 15);
            *(uint32_u *)v13 = v14;
            *(uint8_t *)(v6 + 136) = *(uint8_t *)(v7 - 11);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v10 = *(uint64_u *)v4;
            }
            v15 = v6 + 137;
            if (v10 == 0) {
                *(uint32_u *)(v6 + 140) = 0;
                *(uint32_u *)v15 = 0;
            }
            v16 = *(uint32_u *)(v7 - 10);
            *(uint32_u *)(v6 + 140) = *(uint32_u *)(v7 - 7);
            *(uint32_u *)v15 = v16;
            *(uint8_t *)(v6 + 146) = *(uint8_t *)(v7 - 1);
            *(uint16_u *)(v6 + 144) = *(uint16_u *)(v7 - 3);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v10 = *(uint64_u *)v4;
            }
            v17 = v6 + 147;
            if (v10 == 0) {
                *(uint32_u *)(v6 + 150) = 0;
                *(uint32_u *)v17 = 0;
            }
            v18 = *(uint32_u *)v7;
            *(uint32_u *)(v6 + 150) = *(uint32_u *)(v7 + 3);
            *(uint32_u *)v17 = v18;
        continue_b22:
            v5 = v5 + 160;
        } while (((uint64_t)v2 << 5) + ((uint64_t)v2 << 7) != v5);
    }
    v19 = a1->f0x8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = 64;
    return;
}
