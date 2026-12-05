#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14544a0e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140a02000.h"
#include "unsorted/1427ca870.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

struct s_14544a0e0_0 *sub_14544a0e0(struct s_14544a0e0_0 *a1, struct s_14544a0e0_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v10, *v12, *v14, *v15, *v21, *v23, *v25, *v26;
    uint64_t v3, v6, v7, v8, v9, v13, v17, v18, v19, v20, v24;
    uint16_t v5, v11, v16, v22;

    a1->f0x0_64 = a2->f0x0_64;
    sub_140a02000((void *)a1 + 8, (void *)a2 + 8);
    a1->f0x40_32 = a2->f0x40_32;
    *(uint128_u *)&a1->f0x48_32 = 0;
    v1 = a2->f0x4c_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x50_64;
        v3 = (uint64_t)v1 << 2;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x50_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x48_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x4c_32 = v1;
    }
    a1->f0x58_8 = a2->f0x58_8;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    v5 = a2->f0x68_16;
    if (v5 != 0) {
        a1->f0x68_16 = v5;
        a1->f0x6a_16 = v5;
        v6 = (uint64_t)((uint32_t)v5 << 2) * 9;
        v7 = sub_144d9c140(4, v6);
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v9 = 0;
        do {
            v10 = (void *)(v7 + v9);
            if (v10 == NULL) goto continue_b3;
            *(uint32_u *)v10 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v8 == 0) {
                *(v256_u *)(v10 + 4) = v256(0, 0, 0, 0);
            }
        continue_b3:
            v9 = v9 + 36;
        } while (v6 != v9);
        a1->f0x60_64 = v7;
        v11 = a1->f0x68_16;
        if (v11 != 0) {
            v12 = (void *)a2->f0x60_64;
            v13 = 0;
            do {
                v14 = v12 + v13;
                v15 = (void *)(v7 + v13);
                *(uint32_u *)v15 = *(uint32_u *)v14;
                *(v256_u *)(v15 + 4) = *(v256_u *)(v14 + 4);
                v13 = v13 + 36;
            } while ((uint64_t)v14 + 36 != (uint64_t)v12 + (uint64_t)v11 * 36);
        }
    }
    a1->f0x70_8 = a2->f0x70_8;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    sub_140a02170((void *)a1 + 120, (void *)a2 + 120);
    a1->f0x88_8 = a2->f0x88_8;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    v16 = a2->f0x98_16;
    if (v16 != 0) {
        a1->f0x98_16 = v16;
        a1->f0x9a_16 = v16;
        v17 = (uint64_t)((uint32_t)v16 << 2) * 9;
        v18 = sub_144d9c140(4, v17);
        v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v20 = 0;
        do {
            v21 = (void *)(v18 + v20);
            if (v21 == NULL) goto continue_b14;
            *(uint32_u *)v21 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v19 == 0) {
                *(v256_u *)(v21 + 4) = v256(0, 0, 0, 0);
            }
        continue_b14:
            v20 = v20 + 36;
        } while (v17 != v20);
        a1->f0x90_64 = v18;
        v22 = a1->f0x98_16;
        if (v22 != 0) {
            v23 = (void *)a2->f0x90_64;
            v24 = 0;
            do {
                v25 = v23 + v24;
                v26 = (void *)(v18 + v24);
                *(uint32_u *)v26 = *(uint32_u *)v25;
                *(v256_u *)(v26 + 4) = *(v256_u *)(v25 + 4);
                v24 = v24 + 36;
            } while ((uint64_t)v25 + 36 != (uint64_t)v23 + (uint64_t)v22 * 36);
        }
    }
    a1->f0xa0_8 = a2->f0xa0_8;
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = 0;
    sub_140a02030((void *)a1 + 168, (void *)a2 + 168);
    return a1;
}
