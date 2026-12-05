#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d95f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_1457d95f0(struct s_1457d95f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v9, v10;
    uint32_t v3;
    void *v7, *v8;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = a1->f0x8_64 + 32;
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 == NULL) goto continue_b14;
            v8 = (void *)(v4 + v6);
            *(uint64_u *)(v7 + 16) = *(uint64_u *)(v8 - 16);
            *(uint128_u *)v7 = *(uint128_u *)(v8 - 32);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = *(uint64_u *)v5;
            if (v9 == 0) {
                *(uint64_u *)(v7 + 24) = 0;
            }
            *(uint64_u *)(v7 + 24) = *(uint64_u *)(v8 - 8);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(uint64_u *)v5;
            }
            if (v9 == 0) {
                *(uint64_u *)(v7 + 32) = 0;
            }
            *(uint64_u *)(v7 + 32) = *(uint64_u *)v8;
        continue_b14:
            v6 = v6 + 40;
        } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 5) != v6);
    }
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
