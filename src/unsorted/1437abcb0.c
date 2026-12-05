#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437abcb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006afe0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1437abcb0(struct s_1437abcb0_0 *a1, void *a2, void *a3)
{
    struct s_1437abcb0_33 *v1, *v4, *v9;
    uint32_t v2, v3, v7, v8;
    uint64_t v5, v6, v10;
    void *v11, *v12;

    v1 = (struct s_1437abcb0_33 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)a2;
        v4 = v1;
        v5 = (uint64_t)v2 << 3;
        do {
            if (v4->f0x0_32 == v3) {
                return ((uint64_t (*)(FD_ANYARGS))sub_1437abe00)(v4, *(uint32_u *)a3);
            }
            v4 = (void *)v4 + 8;
            v5 = v5 - 8;
        } while (v5 != 0);
    }
    if (v2 != a1->f0x0_32) {
        v6 = v2;
    } else {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (struct s_1437abcb0_33 *)sub_144d9c140(4, (uint64_t)v7 << 3);
        v8 = a1->f0x4_32;
        v9 = (struct s_1437abcb0_33 *)a1->f0x8_64;
        if (v8 != 0) {
            v10 = 0;
            do {
                v11 = (void *)v1 + v10;
                if (v11 != NULL) {
                    v12 = (void *)v9 + v10;
                    *(uint32_u *)v11 = *(uint32_u *)v12;
                    *(uint32_u *)(v11 + 4) = *(uint32_u *)(v12 + 4);
                }
                v10 = v10 + 8;
            } while ((uint64_t)v8 << 3 != v10);
            v9 = (struct s_1437abcb0_33 *)a1->f0x8_64;
        }
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = v7;
        v6 = a1->f0x4_32;
    }
    v4 = (void *)v1 + (v6 << 3);
    a1->f0x4_32 = (uint32_t)v6 + 1;
    if (v1 == NULL) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1437abe00)(v4, *(uint32_u *)a3);
    }
    v4->f0x0_32 = *(uint32_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1437abe00)(v4, *(uint32_u *)a3);
    }
    *(uint32_u *)((void *)v4 + 4) = 0;
    return ((uint64_t (*)(FD_ANYARGS))sub_1437abe00)(v4, *(uint32_u *)a3);
}

void sub_1437abe00(struct s_1437abe00_0 *a1, uint32_t a2)
{
    a1->f0x4_32 = a1->f0x4_32 | a2;
    return;
}
