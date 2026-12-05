#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d8ccc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14025ec80.h"
#include "unsorted/140260530.h"
#include "unsorted/1409b30d0.h"
#include "unsorted/14511f050.h"
#include "unsorted/1453e9ea0.h"

int8_t sub_145d8ccc0(uint64_t a1)
{
    uint64_t v1, v4, v8;
    uint32_t v2;
    void *v3, *v5;
    struct s_145d8ccc0_33 *v6;
    struct s_145d8ccc0_34 *v7;
    struct s_145d8ccc0_32 *v9;
    struct s_145d8ccc0_35 *v10;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1 >> 32;
    if ((uint8_t)sub_1453e9ea0(a1, (uint32_t)(a1 >> 32)) == 0) {
        return 0;
    }
    local_48 = *(uint64_u *)&g_14ab444d8;
    local_38 = a1;
    if ((uint8_t)sub_1409b3190(&local_38, &local_48) != 0) {
        v2 = *(uint32_u *)&g_14ab4449c;
        if (v2 == 0) {
            return 0;
        }
        v3 = *(ptr_u *)&g_14ab444a0;
        v4 = 0;
        v5 = *(ptr_u *)&g_14ab44480;
        do {
            v6 = *(ptr_u *)(v5 + ((uint64_t)*(uint32_u *)(v3 + v4 + 4) << 3));
            if (v6 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_14511f110(v6->f0x4_32, v6->f0x8_64) != 0) {
                return 0;
            }
            v5 = *(ptr_u *)&g_14ab44480;
            v7 = *(ptr_u *)(v5 + (v1 << 3));
            if (v7->f0x20_16 == 0) {
                return 0;
            }
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
        return 1;
    }
    v8 = v1 << 3;
    v9 = *(ptr_u *)(*(uint64_u *)&g_14ab44480 + v8);
    if (v9 != NULL) {
        if ((uint8_t)sub_14511f110(v9->f0x4_32, v9->f0x8_64) == 0) {
            v10 = *(ptr_u *)(*(uint64_u *)&g_14ab44480 + v8);
            return v10->f0x20_16 != 0;
        }
    }
    return 0;
}
