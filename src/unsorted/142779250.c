#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142779250.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141daba20.h"
#include "unsorted/144d9a260.h"

void sub_142779250(struct s_142779250_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v6, *v7, *v8, *v9, *v11, *v13, *v15, *v16, *v18;
    uint64_t v4, v5, v10, v12, v14, v17;
    uint64_t local_60;

    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 16;
    if (v1 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v1 << 4;
        local_60 = (uint64_t)v2;
        v5 = 0;
        v6 = v2;
        do {
            v7 = (void *)a1 + 24 + v5;
            v8 = v7 - 8;
            *(uint128_u *)v8 = 0;
            v9 = v3 + v5;
            v10 = *(uint64_u *)v9;
            if ((((uint32_t)v10 != 0) | ((uint32_t)(v10 >> 32) == 0)) != 1) {
                *(uint64_u *)v7 = 0;
                *(uint32_u *)v8 = 0;
                v11 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v10 >> 32) << 4);
                *(ptr_u *)v7 = v11;
                if (v11 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v8 = (uint32_t)(v10 >> 32);
                memcpy(v11, *(uint64_u *)(v9 + 8), (uint64_t)*(uint32_u *)(v9 + 4) << 4);
                v12 = *(uint64_u *)v7;
                v7 = v6 + 8;
                *(uint64_u *)v8 = *(uint64_u *)v9;
                *(uint64_u *)v9 = 0;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            } else {
                *(uint64_u *)v8 = v10;
                *(uint64_u *)v9 = 0;
            }
            *(uint64_u *)v7 = 0;
            v13 = v9 + 8;
            *(uint64_u *)v7 = *(uint64_u *)v13;
            *(uint64_u *)v13 = 0;
            *(uint32_u *)v9 = 0;
            v5 = v5 + 16;
            v6 = v6 + 16;
        } while (v4 != v5);
        v14 = 0;
        do {
            v15 = v3 + v14;
            *(uint32_u *)(v15 + 4) = 0;
            v16 = v15 + 8;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)v15 = 0;
            *(uint64_u *)v16 = 0;
            v14 = v14 + 16;
        } while (v4 != v14);
    }
    v18 = (void *)a1->f0x8_64;
    if (((v18 == NULL) | (v2 == v18)) == 0) {
        sub_144d9c130(v18);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = 47;
    return;
}
