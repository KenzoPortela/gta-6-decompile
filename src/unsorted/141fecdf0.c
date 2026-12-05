#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fecdf0.h"
#include "unsorted/1416a3080.h"
#include "unsorted/1417af870.h"
#include "unsorted/142f90850.h"

void sub_141fecdf0(struct s_141fecdf0_0 *a1, struct s_141fecdf0_1 *a2)
{
    uint32_t v1, v11, v28;
    void *v2, *v13, *v16, *v17, *v25, *v26, *v27, *v29;
    int32_t v3, v15, v20, v22, v23, v24;
    uint64_t v4, v6, v14, v18, v19;
    uint8_t v5, v7, v8, v21;
    struct s_141fecdf0_0 *v9;
    uint128_t v10;
    int64_t v12;

    v1 = a2->f0x3c00_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    if (v2 == NULL) {
        v3 = v1;
        v4 = 112;
        v5 = 0;
    } else {
        v6 = sub_1416a3080(v2, 1);
        v3 = a2->f0x3c00_32;
        v4 = (uint64_t)((uint32_t)((uint8_t)v6 ^ 1) << 4) | 0x60;
        v5 = v6;
    }
    v7 = v3 > 0;
    v8 = v7;
    if ((((int32_t)a1->f0x3c00_32 > 0) & v7) == 1) {
        v9 = a1;
        v10 = *(uint128_t *)((void *)a2 + v4);
        v11 = 0;
        v12 = 1;
        for (;;) {
            v13 = (void *)v9->f0x0_64;
            if (v13 == NULL) {
                v14 = 0;
            } else {
                v14 = sub_1416a3080(v13, 1);
                v8 = __clobbered_rdx;
            }
            if ((v_fcmp_uge32x4(v10, *(uint128_u *)((void *)v9 + ((v5 & 1) != 0 ? 96 : (uint64_t)((uint32_t)((uint8_t)v14 ^ 1) << 4) | 0x60))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                sub_142f9f1f0(a1, (uint32_t)(v12 - 1), (void *)a2 + (uint64_t)v11 * 240);
                v15 = v11 + 1;
                if (v15 >= (int32_t)a2->f0x3c00_32) {
                    v11 = v15;
                    v8 = __clobbered_rdx;
                } else {
                    v16 = (void *)a2 + (uint64_t)(uint32_t)v15 * 240;
                    v17 = *(ptr_u *)v16;
                    if (v17 == NULL) {
                        v18 = 112;
                        v5 = 0;
                    } else {
                        v19 = sub_1416a3080(v17, 1);
                        v18 = (uint64_t)((uint32_t)((uint8_t)v19 ^ 1) << 4) | 0x60;
                        v5 = v19;
                    }
                    v11 = v15;
                    v8 = __clobbered_rdx;
                    v10 = *(uint128_t *)(v16 + v18);
                }
            }
            v20 = a2->f0x3c00_32;
            v21 = (int32_t)v11 < v20;
            v8 = v21;
            if (((v12 < (int32_t)a1->f0x3c00_32) & v21) == 0) {
                v3 = v20;
                break;
            }
            v9 = (void *)v9 + 240;
            v12 = v12 + 1;
        }
    } else {
        v11 = 0;
    }
    if (v8 == 0) {
        return;
    }
    v22 = v11;
    v23 = v3;
    while (v22 < v23) {
        v24 = a1->f0x3c00_32;
        v25 = (void *)a2 + (uint64_t)v11 * 240;
        a1->f0x3c00_32 = v24 + 1;
        v26 = (void *)a1 + (int64_t)v24 * 240;
        memcpy(v26, v25, 176);
        if (v26 == v25) goto continue_141fecef1;
        v27 = v26 + 180;
        *(uint32_u *)v27 = 0;
        v28 = *(uint32_u *)(v25 + 180);
        if (v28 == 0) goto continue_141fecef1;
        v29 = v26 + 176;
        if (*(uint32_u *)v29 < v28) {
            *(uint32_u *)v29 = v28;
        }
        memcpy(v26 + 192, v25 + 192, (uint64_t)v28 << 4);
        *(uint32_u *)v27 = v28;
    continue_141fecef1:
        v22 = v11 + 1;
        *(uint32_u *)(v26 + 224) = *(uint32_u *)(v25 + 224);
        v23 = a2->f0x3c00_32;
        v11 = v22;
    }
    return;
}
