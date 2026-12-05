#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d9420.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14031f4e0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1451d95b0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1451d9420(uint64_t a1, int32_t a2)
{
    void *v1, *v10, *v11;
    uint64_t v2;
    uint8_t v3, v16;
    struct s_1451d9420_35 *v4;
    int32_t v5, v6, v7, v8, v9;
    uint32_t v12;
    struct s_1451d9420_36 *v13;
    struct s_14031f4e0_0 *v14;
    uint128_t v15;
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4241;
        v3 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_69 = *(uint8_t *)v2;
        if (v3 == 0) {
            sub_1455db994();
        }
        a1 = (uint32_t)a1;
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4241;
        local_69 = *(uint8_t *)v2;
    }
    v4 = *(ptr_u *)&g_149e44ec8;
    *(uint8_t *)v2 = 1;
    v5 = v4->f0x4_32;
    v6 = v5 / a2;
    v7 = v5 % a2;
    v8 = (v7 < (int32_t)a1 ? (uint32_t)v7 : (uint32_t)a1) + v6 * (uint32_t)a1;
    if ((uint64_t)v8 != (uint32_t)v5) {
        v9 = v6 + (uint32_t)(v7 > (int32_t)a1) + v8;
        if (v8 != v9) {
            v10 = (void *)v4->f0x8_64;
            v11 = v10 + ((int64_t)v8 << 3) + 8;
            v12 = v5;
            for (;;) {
                v13 = *(ptr_u *)(v11 - 8);
                v14 = *(ptr_u *)(v13->f0xb0_64 + 72);
                if ((uint8_t)sub_1451d95b0(v14) == 0) {
                    v15 = *(uint128_t *)((void *)v13 + 240);
                    local_68 = *(uint128_t *)((void *)v13 + 256);
                    local_58 = v15;
                    sub_14031f4e0(v14, &local_58, &local_68);
                    v12 = v4->f0x4_32;
                    v10 = (void *)v4->f0x8_64;
                }
                if ((uint64_t)v11 == (uint64_t)v10 + ((uint64_t)v12 << 3)) break;
                if ((uint64_t)v11 != (uint64_t)v10 + ((int64_t)v9 << 3)) {
                    v11 = v11 + 8;
                } else {
                    break;
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = local_69;
    *(uint8_t *)v2 = v16;
    return v16;
}
