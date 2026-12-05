#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14511f050.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14025ec80.h"
#include "unsorted/1409b30d0.h"
#include "unsorted/144e77710.h"
#include "unsorted/1453e9ea0.h"

int32_t sub_14511f050(uint64_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_14511f050_32 *v4;
    struct s_14511f050_33 *v6;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_1453e9ea0(a1, (uint32_t)(a1 >> 32)) == 0) {
        return 0;
    }
    local_38 = *(uint64_u *)&g_14ab444d8;
    local_28 = a1;
    if ((uint8_t)sub_1409b3190(&local_28, &local_38) != 0) {
        v1 = *(uint32_u *)&g_14ab4449c;
        if (v1 == 0) {
            return 0;
        }
        v2 = *(ptr_u *)&g_14ab444a0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14ab44480 + ((uint64_t)*(uint32_u *)(v2 + v3 + 4) << 3));
            if (v4 == NULL) {
                return 0;
            }
            v5 = sub_14511f110(v4->f0x4_32, v4->f0x8_64);
            if ((uint8_t)v5 == 0) {
                return 0;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
        return (v5 & 0xffffffffffffff00) | 1;
    }
    v6 = *(ptr_u *)(*(uint64_u *)&g_14ab44480 + (a1 >> 32 << 3));
    if (v6 != NULL) {
        return sub_14511f110(v6->f0x4_32, v6->f0x8_64);
    }
    return 0;
}

int32_t sub_14511f110(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = ((uint64_t)a1 << 3) - 8;
        for (;;) {
            v2 = sub_144e7ac10(a2);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
            if (v1 == 0) {
                return v2;
            }
            a2 = a2 + 8;
            v1 = v1 - 8;
        }
    }
    return 0;
}
