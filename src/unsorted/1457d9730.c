#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d9730.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_1457d9730(struct s_1457d9730_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v10, v11;
    uint32_t v3;
    void *v7, *v8;
    v256_t v9;

    v1 = a2;
    v2 = sub_144d9c140(16, (v1 << 4) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = a1->f0x8_64 + 64;
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 == NULL) goto continue_b14;
            v8 = (void *)(v4 + v6);
            v9 = *(v256_u *)(v8 - 64);
            *(v256_u *)(v7 + 20) = *(v256_u *)(v8 - 44);
            *(v256_u *)v7 = v9;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(uint64_u *)v5;
            if (v10 == 0) {
                *(uint32_u *)(v7 + 52) = 0;
            }
            *(uint32_u *)(v7 + 52) = *(uint32_u *)(v8 - 12);
            *(uint32_u *)(v7 + 56) = *(uint32_u *)(v8 - 8);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v10 = *(uint64_u *)v5;
            }
            if (v10 == 0) {
                *(uint32_u *)(v7 + 60) = 0;
            }
            *(uint32_u *)(v7 + 60) = *(uint32_u *)(v8 - 4);
            *(uint32_u *)(v7 + 64) = *(uint32_u *)v8;
        continue_b14:
            v6 = v6 + 80;
        } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 6) != v6);
    }
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
