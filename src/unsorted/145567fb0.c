#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145567fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/1403adf90.h"
#include "unsorted/1455db8cc.h"

void sub_145567fb0(struct s_145567fb0_0 *a1, void *a2, uint8_t a3, uint32_t a4)
{
    int32_t v1;
    uint16_t v2;
    struct s_145567fb0_33 *v3, *v6;
    uint64_t v4, v5, v9;
    int64_t v7, v10;
    void *v8, *v11, *v12, *v15;
    uint8_t v13, v14;
    v256_t v16;
    uint128_t v17, v18;

    v1 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)a4 << 4));
    if (v1 != -1) {
        v2 = a1->f0x80_16;
        if (a1->f0x70_8 == 0) {
            if (v2 == 0) goto L_b23;
            v3 = (struct s_145567fb0_33 *)a1->f0x78_64;
            v4 = 0;
            while (*(uint32_u *)((void *)v3 + v4) != (uint32_t)v1) {
                v4 = v4 + 168;
                if ((uint64_t)v2 * 168 == v4) goto L_b23;
            }
        } else {
            if (v2 == 0) goto L_b23;
            v3 = (struct s_145567fb0_33 *)a1->f0x78_64;
            v5 = v2;
            v6 = v3;
            v7 = v2;
            do {
                v5 = v5 >> 1;
                v8 = (void *)v6 + v5 * 168;
                if (*(int32_u *)v8 < v1) {
                    v5 = ~v5 + v7;
                    v6 = v8 + 168;
                }
                v7 = v5;
            } while (v7 > 0);
            if ((uint64_t)v6 == (uint64_t)v2 * 168 + (uint64_t)v3 || v6->f0x0_32 != (uint32_t)v1) goto L_b23;
        }
        v9 = v2;
        v10 = v2;
        do {
            v9 = v9 >> 1;
            v11 = (void *)v3 + v9 * 168;
            if (*(int32_u *)v11 < v1) {
                v9 = ~v9 + v10;
                v3 = v11 + 168;
            }
            v10 = v9;
        } while (v10 > 0);
        v12 = (void *)v3->f0x10_64;
        v13 = v3->f0xc_8 - 1;
        v14 = a3 < v13 ? (uint32_t)a3 : (uint32_t)v13;
        do {
            v15 = v12 + (uint64_t)v14 * 36;
            v14 = v14 - 1;
        } while (*(uint8_t *)v15 > a3);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v16 = *(v256_u *)(v15 + 4);
        v17 = trunc128_256(v16);
        v18 = extract128_256(v16, 128);
        *(v256_u *)a2 = concat256_128(v18, v17);
        return;
    }
L_b23:
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        return;
    }
    v17 = 0;
    v18 = 0;
    *(v256_u *)a2 = concat256_128(v18, v17);
    return;
}
