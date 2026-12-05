#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14211f7f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140070be0.h"
#include "unsorted/140253860.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/1453c08a0.h"

void sub_14211f7f0(struct s_14211f7f0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v7, v10, v11, v13, v15, v17;
    struct s_14211f7f0_32 *v4;
    uint32_t v5, v19, v22, v24;
    void *v6, *v8, *v9, *v12, *v14, *v16, *v20, *v21;
    struct s_14211f7f0_33 *v18;
    struct s_144dd3550_0 *v23;
    struct s_144dd3550_0 *v25;
    uint64_t local_70;
    uint32_t local_68;
    uint8_t local_64[12];

    v1 = a1->f0x8_64;
    a1->f0x4_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a3 = (uint32_t)a3;
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    if ((uint32_t)a3 == 0) {
        return;
    }
    v2 = (uint32_t)a3;
    local_70 = (uint64_t)a1;
    v3 = sub_144d9c140(8, (v2 << 3) + (v2 << 5));
    v4 = (struct s_14211f7f0_32 *)local_70;
    v5 = v4->f0x4_32;
    v6 = (void *)v4->f0x8_64;
    if (v5 != 0) {
        v7 = 0;
        do {
            v8 = (void *)(v3 + v7);
            if (v8 != NULL) {
                v9 = v6 + v7;
                *(uint64_u *)(v8 + 32) = *(uint64_u *)(v9 + 32);
                *(v256_u *)v8 = *(v256_u *)v9;
            }
            v7 = v7 + 40;
        } while (((uint64_t)v5 << 3) + ((uint64_t)v5 << 5) != v7);
        v4 = (struct s_14211f7f0_32 *)local_70;
        v6 = (void *)v4->f0x8_64;
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
        v4 = (struct s_14211f7f0_32 *)local_70;
    }
    v4->f0x8_64 = v3;
    v4->f0x0_32 = a3;
    v10 = 0;
    v11 = v2 << 4;
    for (;;) {
        v12 = a2 + v10;
        v13 = sub_144e66270(*(uint32_u *)v12);
        v14 = v12 + 4;
        v15 = sub_144e66270(*(uint32_u *)v14);
        v16 = v12 + 8;
        v17 = sub_144e66270(*(uint32_u *)v16);
        v18 = (struct s_14211f7f0_33 *)local_70;
        if (((uint32_t)v15 | (uint32_t)v13 | (uint32_t)v17) != 0) {
            v19 = v18->f0x4_32;
            v20 = (void *)v18->f0x8_64;
            *(uint64_u *)&local_64[4] = v11;
            v18->f0x4_32 = v19 + 1;
            v21 = v20 + (uint64_t)v19 * 40;
            if (v20 != NULL) {
                *(uint128_u *)v21 = 0;
                *(uint128_u *)(v21 + 12) = 0;
                *(uint64_u *)(v21 + 28) = 0xffffffff;
            }
            if ((uint32_t)v13 != 0) {
                v22 = *(uint32_u *)v12;
                v23 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(v22, &local_68);
                *(uint64_u *)v21 = sub_144dd3550(v23, local_68, 10);
            }
            if ((uint32_t)v15 != 0) {
                v24 = *(uint32_u *)v14;
                v25 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(v24, local_64);
                *(uint64_u *)(v21 + 8) = sub_144dd3550(v25, *(uint32_u *)local_64, 10);
            }
            v11 = *(uint64_u *)&local_64[4];
            if ((uint32_t)v17 != 0) {
                sub_1453c08a0(v21 + 16, *(uint64_u *)v16);
            }
        }
        v10 = v10 + 16;
        if (v11 == v10) break;
    }
    return;
}
