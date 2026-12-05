#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14497db40.h"
#include "unsorted/1400fdd60.h"
#include "unsorted/140a89e00.h"

void sub_14497db40(struct s_14497db40_0 *a1, struct s_14497db40_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v14, v15, v18, v22, v23;
    int32_t v3, v4, v5, v6, v7, v8, v10;
    int64_t v9, v11, v12;
    uint64_t v13, v17, v19, v20, v21;
    void *v16;
    uint64_t local_58;

    v1 = a1->f0x30_32;
    v2 = a2->f0x1c_32 << 3;
    v3 = (int32_t)a1->f0x128_32 / (int32_t)a2->f0x8_32;
    v4 = a1->f0x12c_32;
    v5 = v4 / (int32_t)a2->f0xc_32;
    local_58 = (uint64_t)a3;
    sub_1400fdd60(a3, (uint32_t)v4, v1, v3 * v2);
    if ((int32_t)a2->f0xc_32 < 1 || v2 == 0) {
        return;
    }
    v6 = v5 * v3;
    v7 = v6 / 2;
    if (v5 < 1) {
        v8 = v7 / v6;
        v9 = 0;
        do {
            memset(*(uint64_u *)(a4 + (v9 << 3)), (uint32_t)v8, v2);
            v9 = v9 + 1;
        } while (v9 < (int32_t)a2->f0xc_32);
    } else {
        if (v3 < 1) {
            v10 = v7 / v6;
            v11 = 0;
            for (;;) {
                memset(*(uint64_u *)(a4 + (v11 << 3)), (uint32_t)v10, v2);
                v11 = v11 + 1;
                if (v11 >= (int32_t)a2->f0xc_32) {
                    return;
                }
            }
        }
        v12 = 0;
        v13 = 0;
        do {
            v14 = 0;
            v15 = 0;
            v16 = *(ptr_u *)(a4 + (v12 << 3));
            do {
                v17 = 0;
                v18 = 0;
                do {
                    v19 = *(uint64_u *)(a3 + (v13 << 3) + (v17 << 3)) + v14;
                    v20 = 0;
                    do {
                        v21 = v20 + 1;
                        v22 = v18 + *(uint8_t *)(v19 + v20);
                        v20 = v21;
                        v18 = v22;
                    } while ((uint32_t)v3 != (uint32_t)v20);
                    v17 = v17 + 1;
                    v18 = v22;
                } while (v17 != (uint32_t)v5);
                v23 = v15 + 1;
                *(uint8_t *)v16 = (int32_t)(v22 + v7) / v6;
                v14 = v14 + v3;
                v15 = v23;
                v16 = v16 + 1;
            } while (v15 != v2);
            v12 = v12 + 1;
            v13 = v13 + (uint32_t)v5;
        } while (v12 < (int32_t)a2->f0xc_32);
    }
    return;
}
