#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422e9f80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_1422e9f80(struct s_1422e9f80_0 *a1, uint32_t a2)
{
    struct s_1422e9f80_32 *v1, *v3, *v4, *v6;
    uint32_t v2;
    uint64_t v5, v10;
    void *v7;
    int32_t v8, v9;
    uint64_t local_28;

    if (a2 < 5) {
        v1 = (void *)a1 + 16;
    } else {
        sub_144fc9930(&local_28, 0);
        v1 = (struct s_1422e9f80_32 *)sub_144d9c140(8, (uint64_t)a2 * 224);
        sub_144fd9d80(local_28);
    }
    v2 = a1->f0x4_32;
    v3 = (struct s_1422e9f80_32 *)a1->f0x8_64;
    if (v2 != 0) {
        v4 = v1;
        v5 = 0;
        v6 = v3;
        do {
            if (v4 == NULL) goto continue_b14;
            *(uint128_u *)v4 = 0;
            v7 = (void *)v1 + v5 * 224;
            *(v256_u *)(v7 + 176) = v256(0, 0, 0, 0);
            *(v256_u *)(v7 + 144) = v256(0, 0, 0, 0);
            *(v256_u *)(v7 + 112) = v256(0, 0, 0, 0);
            *(v256_u *)(v7 + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(v7 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(v7 + 16) = v256(0, 0, 0, 0);
            v4->f0xd0_32 = 0;
            if (v6 != v4) {
                v8 = v6->f0xd0_32;
                v4->f0xd0_32 = v8;
                if (v8 == 0) {
                    v9 = 0;
                } else {
                    v10 = 0;
                    do {
                        *(uint32_u *)((void *)v4 + v10 + 16) = *(uint32_u *)((void *)v6 + v10 + 16);
                        v10 = v10 + 4;
                    } while ((uint64_t)((int64_t)v8 << 2) != v10);
                    v9 = v4->f0xd0_32;
                }
                v4->f0x0_64 = (uint64_t)v4 + 16;
                v4->f0x8_64 = v9;
            }
            v4->f0xd8_64 = v6->f0xd8_64;
        continue_b14:
            v6 = (void *)v6 + 224;
            v4 = (void *)v4 + 224;
            v5 = v5 + 1;
        } while ((uint64_t)v6 != (uint64_t)v2 * 224 + (uint64_t)v3);
        v3 = (struct s_1422e9f80_32 *)a1->f0x8_64;
    }
    if ((uint64_t)a1 + 16 != (uint64_t)v3) {
        sub_144fc9930(&local_28, 0);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        sub_144fd9d80(local_28);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
