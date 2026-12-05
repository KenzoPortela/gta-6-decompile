#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e95950.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/141fc5e00.h"
#include "unsorted/1429d5f30.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1454bfed0.h"

uint64_t sub_143e95950(uint32_t a1, struct s_1429d5f30_1 *a2, uint32_t a3)
{
    struct s_143e95950_32 *v1;
    uint32_t v2, v5, v8;
    uint8_t v3, v4;
    struct s_141fc5e00_0 *v6;
    struct s_143e95950_34 *v7;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = (struct s_143e95950_32 *)sub_1454bfed0(&local_2c, a1);
    v2 = local_2c;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143e95950_32 *)sub_144f61f30(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v1->f0x344_8;
    if (v3 == 7) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    }
    v1 = (struct s_143e95950_32 *)sub_144f61f30(local_2c);
    if (v1->f0x344_8 != 4 && v1->f0x344_8 != 5) {
        v4 = v1->f0x344_8;
        if (v4 == 6) {
            v1 = (struct s_143e95950_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v4);
        } else {
            v5 = local_2c;
            sub_1429d5f30(sub_144f61f30(v5), a2, a3);
            v6 = *(ptr_u *)&g_14a922f78;
            v7 = (struct s_143e95950_34 *)sub_144f61f30(v5);
            v8 = v7->f0x348_32;
            local_28 = *(uint128_u *)((void *)v7 + 1040);
            v1 = (struct s_143e95950_32 *)sub_141fc5e00(v6, v8, &local_28);
        }
    }
    return (uint64_t)v1;
}
