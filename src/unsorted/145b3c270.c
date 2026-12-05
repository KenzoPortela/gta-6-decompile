#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b3c270.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140ae7020.h"
#include "unsorted/141bcc420.h"
#include "unsorted/141d65070.h"
#include "unsorted/141da7420.h"
#include "unsorted/144ec11e0.h"

uint64_t sub_145b3c270(void)
{
    uint32_t v1, v4;
    uint64_t v2, v5, v6;
    v256_t v3, v7;
    uint128_t local_118;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e0;
    uint32_t local_d8;
    uint8_t local_d0[16];
    uint8_t local_b8[57];

    *(uint128_u *)&g_1492e0fe8 = 0;
    sub_141da7420(&g_1492e0fe8);
    local_d8 = 0;
    sub_144ec2e30(&local_d8, 0.0f);
    local_e0 = 0;
    sub_144ec2e30(&local_e0, 1.0f);
    local_e8 = 0;
    sub_144ec2e30(&local_e8, -1.0f);
    local_118 = 0;
    sub_141d65070(local_b8, &local_e8, &local_e0, &local_d8, 2, sub_140565560, __unset(stack_38), __unset(stack_40));
    local_104 = 0xea0151dc;
    sub_145b3c4b0(&g_1492e0fe8, local_d0, &local_104);
    v1 = *(uint32_u *)&local_d0[12];
    v2 = (uint64_t)(v1 >> 4) * 1168 + *(uint64_u *)local_d0 + (uint64_t)(v1 & 0xf) * 72;
    *(uint32_u *)(v2 + 24) = *(uint32_u *)local_b8;
    *(uint32_u *)(v2 + 28) = *(uint32_u *)&local_b8[4];
    *(uint32_u *)(v2 + 32) = *(uint32_u *)&local_b8[8];
    *(uint32_u *)(v2 + 36) = *(uint32_u *)&local_b8[12];
    v3 = *(v256_u *)&local_b8[16];
    *(v256_u *)(v2 + 49) = *(v256_u *)&local_b8[25];
    *(v256_u *)(v2 + 40) = v3;
    local_f0 = 0;
    sub_144ec2e30(&local_f0, 0.0f);
    local_f8 = 0;
    sub_144ec2e30(&local_f8, 1.0f);
    local_100 = 0;
    sub_144ec2e30(&local_100, -1.0f);
    local_118 = 0;
    sub_141d65070(local_b8, &local_100, &local_f8, &local_f0, 2, sub_140565560, __unset(stack_38), __unset(stack_40));
    local_104 = 0xe83633c;
    sub_145b3c4b0(&g_1492e0fe8, local_d0, &local_104);
    v4 = *(uint32_u *)&local_d0[12];
    v5 = v4 & 0xf;
    v6 = (uint64_t)(v4 >> 4) * 1168 + *(uint64_u *)local_d0 + v5 * 72;
    *(uint32_u *)(v6 + 24) = *(uint32_u *)local_b8;
    *(uint32_u *)(v6 + 28) = *(uint32_u *)&local_b8[4];
    *(uint32_u *)(v6 + 32) = *(uint32_u *)&local_b8[8];
    *(uint32_u *)(v6 + 36) = *(uint32_u *)&local_b8[12];
    v7 = *(v256_u *)&local_b8[25];
    *(v256_u *)(v6 + 40) = *(v256_u *)&local_b8[16];
    *(v256_u *)(v6 + 49) = v7;
    return v5 * 9;
}

uint64_t sub_145b3c4b0(struct s_141bcc4e0_0 *a1, struct s_145b3c4b0_1 *a2, void *a3)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    void *v5;

    v1 = sub_141bcc4e0(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v2 = a2->f0xc_32;
        v3 = v2 & 0xf;
        v4 = (uint64_t)(v2 >> 4) * 1168 + a2->f0x0_64 + v3 * 72;
        *(uint32_u *)(v4 + 16) = *(uint32_u *)a3;
        *(uint128_u *)(v4 + 24) = 0;
        *(uint64_u *)(v4 + 40) = 1;
        v5 = (void *)(v4 + 80);
        *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfe;
        v1 = v3 * 9;
    }
    return v1;
}
