#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14513c360.h"
#include "unsorted/140001000.h"
#include "unsorted/140040120.h"
#include "unsorted/14513c4f0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_14513c360(void *a1, int32_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v5, *v6, *v7, *v10, *v16;
    struct s_14513c360_33 *v3;
    uint16_t v4;
    uint64_t v8, v11, v14;
    int64_t v9, v15;
    uint32_t v12, v13;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = *(ptr_u *)(a1 + ((int64_t)a2 << 3) + 3120);
    v4 = v3->f0x8_16;
    v5 = (void *)v3->f0x0_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    if (v4 == 0) {
        v6 = v5;
        v7 = v5;
    } else {
        v8 = v4;
        v6 = v5;
        v9 = v4;
        do {
            v8 = v8 >> 1;
            v10 = v6 + v8 * 52;
            if ((uint8_t)sub_14513c4f0(*(uint32_u *)(v10 + 4), a3) != 0) {
                v8 = ~v8 + v9;
                v6 = v10 + 52;
            }
            v9 = v8;
        } while (v9 >= 1);
        v7 = v6;
    }
    v11 = (uint64_t)v4 * 52 + (uint64_t)v5 - (uint64_t)v6;
    v12 = (uint32_t)(((uint64_t)v6 - (uint64_t)v5) >> 2) * 0xc4ec4ec5;
    *(uint32_u *)v2 = v12;
    if ((int64_t)v11 < 1) {
        v13 = v12;
        *(uint32_u *)v1 = v13;
        return v13;
    }
    v14 = (v11 >> 2) * 0x4ec4ec4ec4ec4ec5;
    v15 = v14;
    do {
        v14 = v14 >> 1;
        v16 = v7 + v14 * 52;
        if ((uint8_t)sub_14513c4f0(a4, *(uint32_u *)(v16 + 4)) == 0) {
            v14 = ~v14 + v15;
            v7 = v16 + 52;
        }
        v15 = v14;
    } while (v15 >= 1);
    v13 = (uint32_t)(((uint64_t)v7 - (uint64_t)v5) >> 2) * 0xc4ec4ec5;
    *(uint32_u *)v1 = v13;
    return v13;
}
