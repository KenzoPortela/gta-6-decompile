#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143996700.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140995080.h"
#include "unsorted/144d9a260.h"

void sub_143996700(struct s_143996700_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v11, v12, v13, v14;
    uint32_t v2;
    void *v3, *v6, *v7, *v9, *v10;
    v256_t v8;

    v1 = sub_144d9c140(16, (uint64_t)a2 * 352);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 352;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 == NULL) goto continue_b8;
            v7 = v3 + 96 + v5;
            *(uint64_u *)(v6 + 16) = *(uint64_u *)(v7 - 80);
            *(uint128_t *)v6 = *(uint128_t *)(v7 - 96);
            *(uint32_u *)(v6 + 24) = *(uint32_u *)(v7 - 72);
            v8 = *(v256_u *)(v7 - 64);
            *(v256_u *)(v6 + 56) = *(v256_u *)(v7 - 40);
            *(v256_u *)(v6 + 32) = v8;
            v9 = v6 + 88;
            *(uint64_u *)v9 = 64;
            v10 = v7 - 8;
            v11 = *(uint64_u *)v10;
            if ((((uint32_t)v11 > 64) | ((uint32_t)(v11 >> 32) == 0)) != 0) {
                v12 = v11;
            } else {
                if ((uint32_t)(v11 >> 32) >= 65) {
                    *(uint32_u *)v9 = (uint32_t)(v11 >> 32);
                }
                memcpy(v6 + 96, v7, (uint64_t)(uint32_t)(v11 >> 32) << 2);
                v12 = *(uint64_u *)v10;
            }
            *(uint64_u *)v9 = v12;
            *(uint64_u *)v10 = 64;
        continue_b8:
            v5 = v5 + 352;
        } while (v4 != v5);
        v13 = 0;
        do {
            *(uint64_u *)(v3 + v13 + 88) = 64;
            v13 = v13 + 352;
        } while (v4 != v13);
    }
    v14 = a1->f0x8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
