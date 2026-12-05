#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430fd7b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14018d860.h"
#include "unsorted/140470af0.h"
#include "unsorted/145530d30.h"

void sub_1430fd7b0(struct s_1430fd7b0_0 *a1, void *a2, float a3)
{
    int32_t v1;
    uint128_t v2;
    void *v3, *v18;
    uint64_t v4, v5, v8, v9, v11, v12, v13, v15, v16, v17, v20, v23;
    struct s_145530d30_0 *v6;
    float v7;
    uint32_t v10, v19, v21, v22, v24;
    int64_t v14;
    uint8_t local_518[48];
    uint8_t local_4e8[32];
    uint8_t local_4c8[1120];

    v1 = *(uint32_u *)&g_14a951cbc;
    *(uint64_u *)&local_4e8[24] = 70;
    if (v1 < 1) {
        return;
    }
    v2 = *(uint128_t *)a2;
    v3 = *(ptr_u *)&g_14a951cc0;
    *(ptr_u *)&local_518[40] = a2;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + (v4 << 3));
        *(uint128_t *)local_4e8 = v2;
        v7 = as_f32((uint32_t)sub_145530d30(v6, local_4e8));
        if (!(a3 * a3 > v7)) goto continue_b14;
        if ((uint32_t)v5 == *(uint32_u *)&local_4e8[24]) {
            v8 = (uint64_t)local_4c8 + ((uint64_t)(uint32_t)(v5 - 1) << 4);
            if (v7 >= *(float_u *)(v8 + 8)) goto continue_b14;
            v9 = v8 + 16;
            memmove(v8, v9, local_4c8 + ((uint64_t)(uint32_t)v5 << 4) - v9);
            v10 = *(uint32_u *)&local_4e8[28] - 1;
            *(uint32_u *)&local_4e8[28] = v10;
            v5 = v10;
        }
        v11 = (uint32_t)v5;
        if ((uint32_t)v5 == 0) {
            v12 = (uint64_t)local_4c8;
        } else {
            v13 = v11;
            v12 = (uint64_t)local_4c8;
            v14 = v11;
            do {
                v13 = v13 >> 1;
                v15 = v12 + (v13 << 4);
                if (!(*(float_u *)(v15 + 8) > v7)) {
                    v13 = ~v13 + v14;
                    v12 = v15 + 16;
                }
                v14 = v13;
            } while (v14 > 0);
        }
        v16 = (v11 << 4) + (uint64_t)local_4c8;
        if (v16 != v12) {
            v12 = ((v12 - (uint64_t)local_4c8) & 0xffffffff0) + (uint64_t)local_4c8;
            v17 = v16 - v12 - 16;
            *(uint128_u *)v16 = *(uint128_u *)(local_4c8 + ((uint64_t)((uint32_t)v5 - 1) << 4));
            memmove(v16 - v17, v12, v17);
            v5 = *(uint32_u *)&local_4e8[28];
        }
        v18 = *(ptr_u *)&local_518[40];
        v19 = (uint32_t)v5 + 1;
        *(uint32_u *)&local_4e8[28] = v19;
        *(ptr_u *)v12 = v6;
        *(float_u *)(v12 + 8) = v7;
        v2 = *(uint128_t *)v18;
        v5 = v19;
    continue_b14:
        v4 = v4 + 1;
    } while (v4 != (uint64_t)v1);
    if ((int32_t)v5 >= 1) {
        v20 = 0;
        v21 = a1->f0x4_32;
        do {
            v22 = v21 + 1;
            v23 = v20 + 16;
            v24 = *(uint32_u *)(*(uint64_u *)(local_518 + v20 + 80) + 184);
            a1->f0x4_32 = v22;
            *(uint32_u *)((void *)a1 + ((uint64_t)v21 << 2) + 8) = v24;
            v20 = v23;
            v21 = v22;
        } while ((uint64_t)(uint32_t)v5 << 4 != v20);
    }
    return;
}
