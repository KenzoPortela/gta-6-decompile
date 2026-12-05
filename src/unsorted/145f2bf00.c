#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f2bf00.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_145f2bf00(struct s_145f2bf00_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v7, v10, v11, v12;
    uint32_t v2;
    void *v3, *v6, *v8, *v9;

    v1 = sub_144d9c140(16, (uint64_t)a2 << 7);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 7;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 == NULL) goto continue_b7;
            v7 = (uint64_t)v3 + 80 + v5;
            *(v256_u *)v6 = *(v256_u *)(v7 - 80);
            v8 = v6 + 32;
            *(uint64_u *)v8 = 2;
            v9 = (void *)(v7 - 48);
            v10 = *(uint64_u *)v9;
            if ((((uint32_t)v10 > 2) | ((uint32_t)(v10 >> 32) == 0)) == 0) {
                if ((uint32_t)(v10 >> 32) >= 3) {
                    *(uint32_u *)v8 = (uint32_t)(v10 >> 32);
                }
                memcpy(v6 + 48, v7 - 32, (uint64_t)(uint32_t)(v10 >> 32) << 4);
                v10 = *(uint64_u *)v9;
            }
            *(uint64_u *)v8 = v10;
            *(uint64_u *)v9 = 2;
            *(uint16_u *)(v6 + 112) = *(uint16_u *)(v7 + 32);
            *(v256_u *)(v6 + 80) = *(v256_u *)v7;
        continue_b7:
            v5 = v5 + 128;
        } while (v4 != v5);
        v11 = 0;
        do {
            *(uint64_u *)(v3 + v11 + 32) = 2;
            v11 = v11 + 128;
        } while (v4 != v11);
    }
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
