#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f0b50.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1406046c0.h"
#include "unsorted/14088fb40.h"
#include "unsorted/141076050.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db6760.h"

int32_t sub_1454f0b50(struct s_1454f0b50_0 *a1, void *a2)
{
    int32_t v1, v21;
    struct s_1454f0b50_32 *v2, *v3;
    uint64_t v4, v8, v13, v14, v16, v18;
    struct s_1454f0b50_33 *v5;
    uint8_t v6;
    void *v7, *v12, *v15, *v17;
    uint32_t v9, v11;
    v256_t v10, v19, v20;
    struct s_1454f0b50_34 *v22;

    v1 = a1->f0xcc_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (struct s_1454f0b50_32 *)a1->f0xd0_64;
    v3 = v2;
    v4 = 0;
    for (;;) {
        v5 = (struct s_1454f0b50_33 *)v3->f0x50_64;
        if (v5 == a2) break;
        v4 = v4 + 1;
        if ((uint64_t)v1 == v4) {
            return 0xffffffff;
        }
        v3 = (void *)v3 + 112;
    }
    if ((uint8_t)sub_144db68e0(v5->f0x20_32, v5->f0x24_32) != 0) {
        a1->f0x204_8 = a1->f0x204_8 | 0x20;
    }
    v6 = a1->f0x206_8;
    if ((v6 & 0x60) == 64) {
        if ((uint8_t)sub_14088fc70(v3->f0x5c_32, v3->f0x60_64) != 0) {
            a1->f0x206_8 = v6 | 0x20;
        }
    }
    v7 = (void *)v3 + 112;
    v8 = (int64_t)v1 * 112 + (uint64_t)v2;
    if ((uint64_t)v7 == v8) {
        v9 = v1;
    } else {
        do {
            v10 = *(v256_u *)v7;
            *(v256_u *)((void *)v3 + 16) = *(v256_u *)(v7 + 16);
            *(v256_u *)v3 = v10;
            *(v256_u *)((void *)v3 + 48) = *(v256_u *)((void *)v3 + 160);
            v3->f0x50_64 = v3->f0xc0_64;
            v3->f0x5c_32 = 0;
            v11 = v3->f0xcc_32;
            if (v11 == 0) goto continue_b15;
            v12 = (void *)v3->f0xd0_64;
            if (v3->f0x58_32 < v11) {
                v13 = v3->f0x60_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                v3->f0x60_64 = 0;
                v3->f0x58_32 = 0;
                v14 = sub_144d9c140(16, (uint64_t)v11 * 208);
                v3->f0x60_64 = v14;
                if (v14 == 0) {
                    __trap("bp");
                }
                v3->f0x58_32 = v11;
            }
            v15 = (void *)v3->f0x60_64;
            v16 = 0;
            do {
                v17 = v15 + v16;
                if (v17 != NULL) {
                    v18 = (uint64_t)v12 + 128 + v16;
                    v19 = *(v256_u *)(v18 - 128);
                    *(v256_u *)(v17 + 32) = *(v256_u *)(v18 - 96);
                    *(v256_u *)v17 = v19;
                    *(uint128_t *)(v17 + 64) = *(uint128_t *)(v18 - 64);
                    *(uint128_t *)(v17 + 80) = *(uint128_t *)(v18 - 48);
                    *(uint128_t *)(v17 + 96) = *(uint128_t *)(v18 - 32);
                    *(uint128_t *)(v17 + 112) = *(uint128_t *)(v18 - 16);
                    *(v256_u *)(v17 + 160) = *(v256_u *)(v18 + 32);
                    v20 = *(v256_u *)(v18 + 45);
                    *(v256_u *)(v17 + 128) = *(v256_u *)v18;
                    *(v256_u *)(v17 + 173) = v20;
                }
                v16 = v16 + 208;
            } while ((uint64_t)v11 * 208 != v16);
            v3->f0x5c_32 = v11;
        continue_b15:
            v7 = v7 + 112;
            v3->f0x68_32 = v3->f0xd8_32;
            v3 = (void *)v3 + 112;
        } while ((uint64_t)v7 != v8);
        v9 = a1->f0xcc_32;
        v2 = (struct s_1454f0b50_32 *)a1->f0xd0_64;
    }
    v21 = v9 - 1;
    a1->f0xcc_32 = v21;
    sub_1410760e0((void *)v2 + (int64_t)v21 * 112);
    a1->f0x204_8 = a1->f0x204_8 | 0x40;
    v22 = (struct s_1454f0b50_34 *)a1->f0xf0_64;
    if (v22 != NULL) {
        v22->f0x204_8 = v22->f0x204_8 | 0x40;
    }
    return v4;
}
