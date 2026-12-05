#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e3c480.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456b2d40.h"
#include "unsorted/145c43b40.h"

struct s_145c43b40_0 *sub_141e3c480(struct s_141e3c480_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_145c43b40_0 *v1, *v3;
    uint64_t v2, v4, v5, v11, v12, v14, v15, v16;
    void *v6, *v7, *v9, *v10;
    struct s_1450caf90_0 *v8;
    struct s_141e3c480_34 *v13;
    struct s_1452dfd90_0 *v17;

    v1 = (struct s_145c43b40_0 *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 56;
    v3 = (struct s_145c43b40_0 *)sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (void *)v3 + v5;
            if (v6 != NULL) {
                v7 = (void *)v1 + v5;
                v8 = *(ptr_u *)v7;
                *(ptr_u *)v6 = v8;
                if (v8 != NULL) {
                    sub_1450caf90(v8, v6);
                }
                v9 = v6 + 8;
                *(uint128_u *)v9 = 0;
                sub_140c4eb90(v9, v7 + 8);
                v10 = v6 + 24;
                *(uint128_u *)v10 = 0;
                sub_1456b2d40(v10, v7 + 24);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint64_u *)(v6 + 40) = 0;
                }
                *(uint64_u *)(v6 + 40) = *(uint64_u *)(v7 + 40);
                *(uint64_u *)(v6 + 48) = *(uint64_u *)(v7 + 48);
            }
            v5 = v5 + 56;
            if (v4 * 56 == v5) break;
        }
    }
    if (a3 != a2) {
        v11 = v4 * 56;
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v13 = (void *)v3 + v11;
        v14 = v2 - v11;
        do {
            if (v13 == NULL) goto continue_141e3c59c;
            *(v256_u *)v13 = v256(0, 0, 0, 0);
            v13->f0x20_64 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v12 == 0) {
                v13->f0x28_64 = 0;
            }
            v13->f0xc_32 = 0;
            v15 = v13->f0x10_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            v13->f0x10_64 = 0;
            v13->f0x8_32 = 0;
            v13->f0x1c_32 = 0;
            v16 = v13->f0x20_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            v13->f0x20_64 = 0;
            v13->f0x18_32 = 0;
            if (v13->f0x0_64 != 0) {
                sub_140004b40(&g_14abbf350);
                v17 = (struct s_1452dfd90_0 *)v13->f0x0_64;
                if (v17 != NULL) {
                    sub_1452dfd90(v17, v13);
                }
                v13->f0x0_64 = 0;
                sub_144d9dab0(&g_14abbf350);
            }
            *(uint128_u *)&v13->f0x28_64 = 0;
        continue_141e3c59c:
            v13 = (void *)v13 + 56;
            v14 = v14 - 56;
        } while (v14 != 0);
    }
    sub_145c43b40(v1, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return v3;
}
