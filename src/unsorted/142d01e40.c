#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d01e40.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140090e10.h"
#include "unsorted/14115aa20.h"
#include "unsorted/14207b400.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/1452dd820.h"

void sub_142d01e40(struct s_142d01e40_0 *a1, struct s_142d01e40_1 *a2, struct s_142d01e40_2 *a3, uint64_t a4)
{
    uint32_t v1, v4, v7, v8;
    void *v2, *v6, *v10, *v11;
    uint64_t v3, v5, v9;
    struct s_144ee5920_0 *v12;

    if (a3 == NULL) {
        return;
    }
    a1->f0x60_8 = a3->f0x73_8;
    *(uint128_t *)a1 = v_shuffle32x4(*(uint128_t *)((void *)a3 + 16), (uint128_t)a3->f0x20_32, 0, 1, 2, 4);
    if (a3->f0x6c_8 == 1) {
        a1->f0x20_64 = a4;
    }
    v1 = a3->f0x50_32;
    if (v1 != 0) {
        v2 = (void *)a3->f0x48_64;
        v3 = 0;
        do {
            v4 = a2->f0x4_32;
            if (v4 != a2->f0x0_32) {
                v5 = v4;
                v6 = (void *)a2->f0x8_64;
            } else {
                v7 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                v6 = (void *)sub_144d9c140(4, ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3));
                v8 = a2->f0x4_32;
                if (v8 != 0) {
                    memcpy(v6, a2->f0x8_64, ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3));
                }
                v9 = a2->f0x8_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                a2->f0x8_64 = (uint64_t)v6;
                a2->f0x0_32 = v7;
                v5 = a2->f0x4_32;
            }
            v10 = v2 + v3;
            v3 = v3 + 12;
            a2->f0x4_32 = v5 + 1;
            v11 = v6 + (uint64_t)(uint32_t)v5 * 12;
            *(uint32_u *)(v11 + 8) = *(uint32_u *)(v10 + 8);
            *(uint64_u *)v11 = *(uint64_u *)v10;
        } while (((uint64_t)v1 << 2) + ((uint64_t)v1 << 3) != v3);
    }
    a1->f0x61_8 = a3->f0x6d_8;
    v12 = (struct s_144ee5920_0 *)a3->f0x90_64;
    if (v12 != NULL) {
        if ((uint8_t)sub_1452dd820(v12) != 0) {
            a1->f0x62_8 = 1;
        }
    }
    a1->f0x68_64 = (uint64_t)a3 + 160;
    *(uint128_u *)((void *)a1 + 72) = *(uint128_u *)((void *)a3 + 88);
    sub_14207b400(a1, a2); return;
}
