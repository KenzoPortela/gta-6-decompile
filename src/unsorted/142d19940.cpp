#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d19940.h"
#include "unsorted/140001000.h"
#include "unsorted/141213000.h"
#include "unsorted/141c38c50.h"
#include "unsorted/141c38d10.h"
#include "unsorted/142d19770.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_142d19940(struct s_142d19940_0 *a1, int32_t a2, uint32_t a3)
{
    struct class_1465283b0 *v1, *v3, *v6, *v7, *v18;
    uint64_t v2, v4, v5, v11, v14, v16, v19;
    v256_t v8, v9;
    int32_t v10, v13;
    uint32_t v12;
    struct class_1465283b0 *v15;
    uint16_t v17;

    v1 = (struct class_1465283b0 *)a1->f0x0_64;
    v2 = (int64_t)a2 * 464;
    v3 = (struct class_1465283b0 *)sub_144d9c140(16, v2);
    v4 = (uint64_t)a3 * 464;
    if (a3 != 0) {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v6 = v3;
        v7 = v1;
        do {
            if (v6 == NULL) goto continue_b14;
            v6->vt = ((struct class_1465283b0_vtbl *)((void *)&g_1465283b0));
            v8 = *(v256_u *)(((char *)((void *)v7)) + 16);
            v9 = *(v256_u *)(((char *)((void *)v7)) + 48);
            *(v256_u *)(((char *)((void *)v6)) + 80) = *(v256_u *)(((char *)((void *)v7)) + 80);
            *(v256_u *)(((char *)((void *)v6)) + 48) = v9;
            *(v256_u *)(((char *)((void *)v6)) + 16) = v8;
            *(uint128_t *)(((char *)((void *)v6)) + 112) = *(uint128_t *)(((char *)((void *)v7)) + 112);
            *(uint128_t *)(((char *)((void *)v6)) + 128) = *(uint128_t *)(((char *)((void *)v7)) + 128);
            v10 = v7->f0x110_32;
            v6->f0x110_32 = v10;
            if (v10 != 0) {
                v11 = 0;
                do {
                    *(uint128_t *)(((char *)((void *)v6)) + v11 + 144) = *(uint128_t *)(((char *)((void *)v7)) + v11 + 144);
                    v11 = v11 + 16;
                } while ((uint64_t)((int64_t)v10 << 4) != v11);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v5 == 0) {
                v6->f0x123_32 = 0;
                v6->f0x120_32 = 0;
            }
            v12 = v7->f0x120_32;
            v6->f0x123_32 = v7->f0x123_32;
            v6->f0x120_32 = v12;
            sub_141213130(((char *)((void *)v6)) + 304);
            sub_141213130(((char *)((void *)v6)) + 336);
            sub_141213130(((char *)((void *)v6)) + 368);
            sub_141213130(((char *)((void *)v6)) + 400);
            v13 = v7->f0x1b0_32;
            v6->f0x1b0_32 = v13;
            if (v13 != 0) {
                v14 = 0;
                do {
                    *(v256_u *)(((char *)((void *)v6)) + v14 + 304) = *(v256_u *)(((char *)((void *)v7)) + v14 + 304);
                    v14 = v14 + 32;
                } while ((uint64_t)((int64_t)v13 << 5) != v14);
            }
            v6->f0x1c0_8 = v7->f0x1c0_8;
        continue_b14:
            v7 = ((struct class_1465283b0 *)(((char *)((void *)v7)) + 464));
            v6 = ((struct class_1465283b0 *)(((char *)((void *)v6)) + 464));
        } while ((uint64_t)v7 != (uint64_t)v1 + v4);
    }
    if (a3 != (uint32_t)a2) {
        v15 = ((struct class_1465283b0 *)(((char *)((void *)v3)) + v4));
        v16 = v2 - v4;
        do {
            if (v15 != NULL) {
                ((struct class_1465283b0 *)(v15))->ctor();
            }
            v15 = ((struct class_1465283b0 *)(((char *)((void *)v15)) + 464));
            v16 = v16 - 464;
        } while (v16 != 0);
    }
    v17 = a1->f0xa_16;
    if (v17 != 0) {
        v18 = v1;
        v19 = (uint64_t)v17 * 464;
        do {
            v18->vt->vf0_deleting_dtor(v18, 0);
            v18 = ((struct class_1465283b0 *)(((char *)((void *)v18)) + 464));
            v19 = v19 - 464;
        } while (v19 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
