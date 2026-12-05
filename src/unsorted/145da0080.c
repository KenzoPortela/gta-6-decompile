#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145da0080.h"
#include "unsorted/14011f640.h"
#include "unsorted/141d5ee30.h"
#include "unsorted/141d5f0d0.h"
#include "unsorted/144d9a260.h"

void sub_145da0080(struct s_145da0080_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6, *v12;
    uint64_t v2, v3, v4, v5, v7, v8, v10, v13;
    struct class_146661e20 *v9;
    uint16_t v11;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 112;
    v3 = sub_144d9c140(16, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                *(ptr_u *)v6 = (void *)&g_146661e20;
                v7 = (uint64_t)v1 + 108 + v5;
                *(uint32_u *)(v6 + 16) = *(uint32_u *)(v7 - 92);
                *(uint64_u *)(v6 + 24) = *(uint64_u *)(v7 - 84);
                *(uint64_u *)(v6 + 32) = *(uint64_u *)(v7 - 76);
                *(uint64_u *)(v6 + 40) = *(uint64_u *)(v7 - 68);
                *(uint128_t *)(v6 + 48) = *(uint128_t *)(v7 - 60);
                *(uint128_t *)(v6 + 64) = *(uint128_t *)(v7 - 44);
                *(uint128_t *)(v6 + 80) = *(uint128_t *)(v7 - 28);
                *(uint64_u *)(v6 + 96) = *(uint64_u *)(v7 - 12);
                *(uint8_t *)(v6 + 104) = *(uint8_t *)(v7 - 4);
                *(uint8_t *)(v6 + 105) = *(uint8_t *)(v7 - 3);
                *(uint32_u *)(v6 + 108) = *(uint32_u *)v7;
            }
            v5 = v5 + 112;
            if (v4 * 112 == v5) break;
        }
    }
    if (a3 != a2) {
        v8 = v4 * 112;
        v9 = (struct class_146661e20 *)(v3 + v8);
        v10 = v2 - v8;
        do {
            if (v9 != NULL) {
                v9->vt = (void *)&g_146661e20;
                v9->f0x10_32 = 0x1ffff;
                v9->f0x18_64 = 0;
                *(uint64_u *)((void *)v9 + 32) = 0xffffffff00000000;
                *(uint64_u *)((void *)v9 + 40) = 0xffffffff00000000;
                v9->f0x6c_32 = 0;
                *(v256_u *)((void *)v9 + 48) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v9 + 74) = v256(0, 0, 0, 0);
            }
            v9 = (void *)v9 + 112;
            v10 = v10 - 112;
        } while (v10 != 0);
    }
    v11 = a1->f0xa_16;
    if (v11 != 0) {
        v12 = v1;
        v13 = (uint64_t)v11 * 112;
        for (;;) {
            VCALL(v12, 0)(v12, 0);
            if (v13 == 112) break;
            v12 = v12 + 112;
            v13 = v13 - 112;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
