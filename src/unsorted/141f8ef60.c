#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f8ef60.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1406b96b0.h"
#include "unsorted/141f8f280.h"
#include "unsorted/144d9a260.h"

int32_t sub_141f8ef60(struct s_141f8ef60_0 *a1, uint32_t a2)
{
    struct s_141f8ef60_32 *v1, *v3, *v5, *v6;
    uint32_t v2, v7, v8, v10, v17, v18, v21, v24, v25;
    uint64_t v4, v12, v19, v22, v26;
    void *v9, *v11, *v13, *v14, *v20;
    uint128_t v15;
    struct s_141f8ef60_33 *v16;
    struct s_141f8ef60_34 *v23;

    v1 = (struct s_141f8ef60_32 *)sub_144d9c140(8, (uint64_t)a2 * 344);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_141f8ef60_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 344 + (uint64_t)v3;
        v5 = v1;
        v6 = v3;
        do {
            if (v5 == NULL) goto continue_b6;
            v5->f0x0_64 = v6->f0x0_64;
            v5->f0x10_64 = (uint64_t)v5 + 24;
            v5->f0x8_64 = 16;
            sub_1406b96b0((void *)v5 + 8, (void *)v6 + 8);
            *(uint128_u *)&v5->f0x118_32 = 0;
            v7 = v6->f0x11c_32;
            v8 = v6->f0x118_32;
            if (((v8 != 0) | (v7 == 0)) != 1) {
                sub_141f8f280((void *)v5 + 280, v7);
                v9 = (void *)v5->f0x120_64;
                v10 = v6->f0x11c_32;
                if (v10 != 0) {
                    v11 = (void *)v6->f0x120_64;
                    v12 = 0;
                    do {
                        v13 = v9 + v12;
                        if (v13 != NULL) {
                            v14 = v11 + v12;
                            *(uint64_u *)v13 = *(uint64_u *)v14;
                            *(uint64_u *)(v13 + 8) = *(uint64_u *)(v14 + 8);
                        }
                        v12 = v12 + 16;
                    } while ((uint64_t)v10 << 4 != v12);
                }
                v5->f0x118_32 = v6->f0x118_32;
                v6->f0x118_32 = 0;
                v5->f0x11c_32 = v10;
                v6->f0x11c_32 = 0;
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
            } else {
                v5->f0x118_32 = v8;
                v5->f0x11c_32 = v7;
                v6->f0x11c_32 = 0;
            }
            v5->f0x120_64 = 0;
            v6->f0x118_32 = 0;
            *(uint128_u *)&v5->f0x120_64 = *(uint128_u *)&v6->f0x120_64;
            v6->f0x120_64 = 0;
            v5->f0x130_64 = v6->f0x130_64;
            *(uint128_u *)((void *)v6 + 296) = 0;
            v15 = *(uint128_u *)((void *)v6 + 312);
            *(uint128_u *)((void *)v5 + 321) = *(uint128_u *)((void *)v6 + 321);
            *(uint128_u *)((void *)v5 + 312) = v15;
        continue_b6:
            v6 = (void *)v6 + 344;
            v5 = (void *)v5 + 344;
        } while ((uint64_t)v6 != v4);
        do {
            v16 = (struct s_141f8ef60_33 *)v3->f0x130_64;
            if (v16 != NULL) {
                v17 = v16->f0x8_32;
                v16->f0x8_32 = v17 - 1;
                if (v17 == 1) {
                    VCALL(v16, 1)(v16);
                    v18 = v16->f0xc_32;
                    v16->f0xc_32 = v18 - 1;
                    if (v18 == 1) {
                        VCALL(v16, 2)(v16);
                    }
                }
            }
            v3->f0x11c_32 = 0;
            v19 = v3->f0x120_64;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            v3->f0x118_32 = 0;
            v3->f0x120_64 = 0;
            v20 = (void *)v3->f0x10_64;
            v21 = v3->f0xc_32;
            if (v21 != 0) {
                v22 = 0;
                do {
                    v23 = *(ptr_u *)(v20 + v22 + 8);
                    if (v23 == NULL) goto continue_b16;
                    v24 = v23->f0x8_32;
                    v23->f0x8_32 = v24 - 1;
                    if (v24 != 1) goto continue_b16;
                    VCALL(v23, 1)(v23);
                    v25 = v23->f0xc_32;
                    v23->f0xc_32 = v25 - 1;
                    if (v25 == 1) {
                        VCALL(v23, 2)(v23);
                    }
                continue_b16:
                    v22 = v22 + 16;
                } while ((uint64_t)v21 << 4 != v22);
                v20 = (void *)v3->f0x10_64;
            }
            v3->f0xc_32 = 0;
            if ((uint64_t)v3 + 24 != (uint64_t)v20 && v20 != NULL) {
                sub_144d9c130(v20);
            }
            v3->f0x8_32 = 16;
            v3->f0x10_64 = 0;
            v3 = (void *)v3 + 344;
        } while ((uint64_t)v3 != v4);
    }
    v26 = a1->f0x8_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return a2;
}
