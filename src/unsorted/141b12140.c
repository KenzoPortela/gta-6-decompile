#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b12140.h"
#include "unsorted/140007b80.h"
#include "unsorted/142224bb0.h"
#include "unsorted/144d9a260.h"

void sub_141b12140(uint32_t a1, void *a2, struct s_141b12140_2 *a3, uint8_t a4)
{
    uint64_t v1, v2, v4, v10, v11, v12, v15, v16, v18, v21;
    uint32_t v3, v6, v7, v8, v13, v17, v20;
    void *v5, *v14, *v19;
    struct s_141b12140_32 *v9;
    uint64_t local_d8;
    uint8_t local_d0[16];
    uint8_t local_c0[128];

    if (a3->f0x8_64 == 0) {
        return;
    }
    *(ptr_u *)&local_d0[8] = local_c0;
    *(uint64_u *)local_d0 = 16;
    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint64_u *)(a2 + v1);
        v3 = *(uint32_u *)&local_d0[4];
        if (v3 == *(uint32_u *)local_d0) {
            sub_142224bb0(local_d0, (v3 > 1 ? v3 >> 1 : 1) + v3);
            v4 = *(uint32_u *)&local_d0[4];
        } else {
            v4 = v3;
        }
        v5 = *(ptr_u *)&local_d0[8];
        v1 = v1 + 8;
        *(uint32_u *)&local_d0[4] = v4 + 1;
        *(uint64_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3)) = v2;
    } while ((uint64_t)a1 << 3 != v1);
    v6 = *(uint32_u *)&local_d0[4];
    if (v6 != 0) {
        v7 = v6;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(ptr_u *)(*(uint64_u *)&local_d0[8] + ((uint64_t)v8 << 3));
            *(uint32_u *)&local_d0[4] = v8;
            v10 = a3->f0x0_64;
            v11 = a3->f0x8_64;
            if (v10 == 0) {
                v12 = ((fn_t)v11)(v9);
            } else {
                v12 = ((fn_t)v11)(v10, v9);
            }
            if ((uint8_t)v12 != 0) break;
            if (v9->f0x39_8 == 0 && a4 == 0) goto continue_b12;
            v13 = v9->f0x1c_32;
            if (v13 == 0) goto continue_b12;
            v14 = (void *)v9->f0x20_64;
            v15 = 0;
            for (;;) {
                v16 = *(uint64_u *)(v14 + v15);
                v17 = *(uint32_u *)&local_d0[4];
                if (v17 == *(uint32_u *)local_d0) {
                    local_d8 = (uint64_t)v14;
                    sub_142224bb0(local_d0, (v17 < 2 ? 1 : v17 >> 1) + v17);
                    v18 = *(uint32_u *)&local_d0[4];
                    v14 = (void *)local_d8;
                } else {
                    v18 = v17;
                }
                v19 = *(ptr_u *)&local_d0[8];
                v15 = v15 + 8;
                *(uint32_u *)&local_d0[4] = v18 + 1;
                *(uint64_u *)(v19 + ((uint64_t)(uint32_t)v18 << 3)) = v16;
                if ((uint64_t)v13 << 3 == v15) break;
            }
        continue_b12:
            v20 = *(uint32_u *)&local_d0[4];
            if (v20 == 0) break;
            v7 = v20;
        }
    }
    v21 = *(uint64_u *)&local_d0[8];
    *(uint32_u *)&local_d0[4] = 0;
    if ((uint64_t)local_c0 != v21 && v21 != 0) {
        sub_144d9c130(v21);
    }
    return;
}
