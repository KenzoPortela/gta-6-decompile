#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f8f2e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_141f8f2e0(struct s_141f8f2e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v8, v10, v18;
    uint32_t v3, v13, v14, v16, v17;
    void *v4, *v7, *v9, *v11;
    struct s_141f8f2e0_32 *v12;
    struct s_141f8f2e0_33 *v15;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = (uint64_t)v4 + 32 + v6;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)(v8 - 24);
                *(uint64_u *)v7 = *(uint64_u *)(v8 - 32);
                v9 = (void *)(v8 - 16);
                *(uint128_u *)(v7 + 16) = *(uint128_u *)v9;
                *(uint128_u *)v9 = 0;
                *(uint128_u *)(v7 + 32) = *(uint128_u *)v8;
                *(uint128_u *)v8 = 0;
            }
            v6 = v6 + 48;
        } while (v5 != v6);
        v10 = 0;
        do {
            v11 = v4 + v10;
            v12 = *(ptr_u *)(v11 + 40);
            if (v12 != NULL) {
                v13 = v12->f0x8_32;
                v12->f0x8_32 = v13 - 1;
                if (v13 == 1) {
                    VCALL(v12, 1)(v12);
                    v14 = v12->f0xc_32;
                    v12->f0xc_32 = v14 - 1;
                    if (v14 == 1) {
                        VCALL(v12, 2)(v12);
                    }
                }
            }
            v15 = *(ptr_u *)(v11 + 24);
            if (v15 == NULL) goto continue_b8;
            v16 = v15->f0x8_32;
            v15->f0x8_32 = v16 - 1;
            if (v16 != 1) goto continue_b8;
            VCALL(v15, 1)(v15);
            v17 = v15->f0xc_32;
            v15->f0xc_32 = v17 - 1;
            if (v17 == 1) {
                VCALL(v15, 2)(v15);
            }
        continue_b8:
            v10 = v10 + 48;
        } while (v5 != v10);
    }
    v18 = a1->f0x8_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
