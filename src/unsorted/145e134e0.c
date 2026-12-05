#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e134e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_145e134e0(struct s_145e134e0_0 *a1)
{
    uint64_t v1, v4, v5, v7, v10, v11, v14, v15;
    uint32_t v2;
    void *v3, *v6, *v8, *v9;
    v256_t v12, v13;

    v1 = sub_144d9c140(16, 0x43080);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 2080;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 == NULL) goto continue_b10;
            v7 = (uint64_t)v3 + 1968 + v5;
            memcpy(v6, v7 - 1968, 1936);
            v8 = v6 + 1936;
            *(uint64_u *)v8 = 2;
            v9 = (void *)(v7 - 32);
            v10 = *(uint64_u *)v9;
            if ((((uint32_t)v10 > 2) | ((uint32_t)(v10 >> 32) == 0)) == 0) {
                if ((uint32_t)(v10 >> 32) >= 3) {
                    *(uint32_u *)v8 = (uint32_t)(v10 >> 32);
                }
                v11 = (uint32_t)(v10 >> 32);
                memcpy(v6 + 1944, v7 - 24, (v11 << 2) + (v11 << 3));
                v10 = *(uint64_u *)v9;
            }
            *(uint64_u *)v8 = v10;
            *(uint64_u *)v9 = 2;
            *(uint32_u *)(v6 + 2064) = *(uint32_u *)(v7 + 96);
            v12 = *(v256_u *)v7;
            v13 = *(v256_u *)(v7 + 32);
            *(v256_u *)(v6 + 2032) = *(v256_u *)(v7 + 64);
            *(v256_u *)(v6 + 2000) = v13;
            *(v256_u *)(v6 + 1968) = v12;
        continue_b10:
            v5 = v5 + 2080;
        } while (v4 != v5);
        v14 = 0;
        do {
            *(uint64_u *)(v3 + v14 + 1936) = 2;
            v14 = v14 + 2080;
        } while (v4 != v14);
    }
    v15 = a1->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = 132;
    return;
}
