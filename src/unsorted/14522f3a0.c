#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14522f3a0.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140ce4b20.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144e685d0.h"
#include "unsorted/144e91b90.h"

int32_t sub_14522f3a0(struct s_14522f3a0_0 *a1, void *a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1, v4, v8, v10, v11;
    uint128_t v2, v3;
    uint64_t v5, v6, v7, v9;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x14699_8 != 0) {
        return v1;
    }
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    v4 = (uint32_t)sub_144e91d50(v2);
    v5 = sub_144e91d50(v3);
    v6 = sub_144e91d80(v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    v7 = sub_144e91d80(v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    if (v4 > (uint32_t)v5) {
        return v1;
    }
    if ((uint32_t)v6 > (uint32_t)v7) {
        return v1;
    }
    v8 = (uint32_t)v6 * 60 + v4;
    v9 = v4;
    for (;;) {
        v10 = v8;
        v11 = (uint32_t)v7 - (uint32_t)v6 + 1;
        do {
            if ((uint8_t)sub_14522f470(a1, v10) != 0) {
                return 0;
            }
            v10 = v10 + 60;
            v11 = v11 - 1;
        } while (v11 != 0);
        if ((uint32_t)v9 != (uint32_t)v5) {
            v8 = v8 + 1;
            v9 = (uint32_t)(v9 + 1);
        } else {
            break;
        }
    }
    return v1;
}

int8_t sub_14522f470(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_c;

    if (a2 > 4799 || *(uint64_u *)(a1 + ((uint64_t)a2 << 3) + 32) == 0) {
        v1 = *(uint32_u *)(a1 + ((int64_t)(int32_t)a2 << 2) + 0x9620);
        if ((~v1 & 0x3fffff) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_c, v1);
            v2 = sub_144e685d0(local_c);
            return (uint8_t)v2 ^ 1;
        }
    }
    return 0;
}
