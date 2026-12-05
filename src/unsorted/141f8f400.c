#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f8f400.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001ae10.h"

void *sub_141f8f400(struct s_141f8f400_0 *a1, void *a2)
{
    uint64_t v1, v4;
    void *v2, *v8, *v12, *v14, *v17;
    struct s_141f8f400_32 *v3;
    struct s_141f8f400_33 *v5;
    uint32_t v6, v7, v10, v11, v13, v16, v18, v20, v21;
    struct s_141f8f400_34 *v9;
    struct s_141f8f400_35 *v15;
    struct s_141f8f400_36 *v19;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = a2 + 48;
    v4 = v1 * 48 + (uint64_t)v2;
    if ((uint64_t)v3 != v4) {
        for (;;) {
            *(uint32_u *)((void *)v3 - 40) = v3->f0x8_32;
            v5 = *(ptr_u *)((void *)v3 - 24);
            *(uint64_u *)((void *)v3 - 48) = v3->f0x0_64;
            if (v5 != NULL) {
                v6 = v5->f0x8_32;
                v5->f0x8_32 = v6 - 1;
                if (v6 == 1) {
                    VCALL(v5, 1)(v5);
                    v7 = v5->f0xc_32;
                    v5->f0xc_32 = v7 - 1;
                    if (v7 == 1) {
                        VCALL(v5, 2)(v5);
                    }
                }
            }
            v8 = (void *)v3 + 16;
            *(uint128_u *)((void *)v3 - 32) = *(uint128_u *)v8;
            *(uint128_u *)v8 = 0;
            v9 = *(ptr_u *)((void *)v3 - 8);
            if (v9 != NULL) {
                v10 = v9->f0x8_32;
                v9->f0x8_32 = v10 - 1;
                if (v10 == 1) {
                    VCALL(v9, 1)(v9);
                    v11 = v9->f0xc_32;
                    v9->f0xc_32 = v11 - 1;
                    if (v11 == 1) {
                        VCALL(v9, 2)(v9);
                    }
                }
            }
            v12 = (void *)v3 + 32;
            *(uint128_u *)((void *)v3 - 16) = *(uint128_u *)v12;
            v3 = (void *)v3 + 48;
            *(uint128_u *)v12 = 0;
            if ((uint64_t)v3 == v4) break;
        }
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v13 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v13;
    v14 = v2 + (uint64_t)v13 * 48;
    v15 = *(ptr_u *)(v14 + 40);
    if (v15 != NULL) {
        v16 = v15->f0x8_32;
        v15->f0x8_32 = v16 - 1;
        if (v16 == 1) {
            v17 = (void *)v15->f0x0_64;
            VTCALL(v17, 1)(v15, v17, v13);
            v18 = v15->f0xc_32;
            v15->f0xc_32 = v18 - 1;
            if (v18 == 1) {
                VCALL(v15, 2)(v15);
            }
        }
    }
    v19 = *(ptr_u *)(v14 + 24);
    if (v19 != NULL) {
        v20 = v19->f0x8_32;
        v19->f0x8_32 = v20 - 1;
        if (v20 == 1) {
            VCALL(v19, 1)(v19);
            v21 = v19->f0xc_32;
            v19->f0xc_32 = v21 - 1;
            if (v21 == 1) {
                VCALL(v19, 2)(v19);
            }
        }
    }
    return a2;
}
