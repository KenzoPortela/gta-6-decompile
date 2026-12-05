#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14376b900.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14043a9c0.h"
#include "unsorted/1455db8cc.h"

void sub_14376b900(struct s_14376b900_0 *a1)
{
    struct s_14376b900_33 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8, *v9;

    v1 = (struct s_14376b900_33 *)a1->f0x8_64;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = v8 + 16;
            *(v256_u *)v8 = v256(0, 0, 0, 0);
            *(v256_u *)v9 = v256(0, 0, 0, 0);
            *(ptr_u *)v8 = (void *)&g_146504c60;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)(v8 + 32) = 0;
            *(uint128_t *)v9 = 0;
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
