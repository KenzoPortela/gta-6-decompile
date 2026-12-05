#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14211d610.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140086070.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14018d860.h"
#include "unsorted/140253860.h"
#include "unsorted/140799530.h"
#include "unsorted/1413af430.h"
#include "unsorted/141568460.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ecf6c0.h"
#include "unsorted/144ecf790.h"
#include "unsorted/144f3cc90.h"
#include "unsorted/145069f10.h"
#include "unsorted/1450bb240.h"
#include "unsorted/145109ec0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213fe0.h"
#include "unsorted/1453c7c60.h"
#include "unsorted/1453f62a0.h"

uint128_t sub_14211d610(uint128_t a1)
{
    struct s_14211d610_32 *v1;
    struct s_14211d610_33 *v2;
    void *v3;
    uint8_t v4;
    struct s_14211d610_34 *v5;
    uint64_t v6, v9, v10, v11;
    uint32_t v7, v8;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f0;
    uint8_t local_e8[44];
    uint8_t local_b4[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[36];

    v1 = *(ptr_u *)&g_14ab760c8;
    *(uint8_t *)&g_14aac0691 = 0;
    if (v1 == NULL) {
        if ((uint8_t)sub_1450bb240(*(uint64_u *)&g_14aac0650, *(uint32_u *)&g_14aac0664) != 0) {
            sub_141568800(&g_14aabc4b0, 1, &g_14aac0650, 1);
        }
        *(uint64_u *)&g_14aac0648 = 0xffffffffffffffff;
        return sub_144ecf6c0(&g_14aac0650);
    }
    v2 = (struct s_14211d610_33 *)sub_14506c3d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return a1;
    }
    v3 = (void *)v1 + 112;
    local_88 = *(uint128_t *)v3;
    sub_144dc3790(&local_88, local_e8);
    *(uint128_t *)&g_14aac0680 = *(uint128_t *)local_e8;
    v4 = v2->f0x120_8;
    if ((v4 & 1) != 0) {
        if ((uint8_t)sub_1453f62a0(v4) != 0) {
            sub_144ec37c0(&local_68);
            local_98 = local_68;
            sub_144f3ce30(local_e8, &local_98);
            *(uint128_t *)&g_14aac0680 = *(uint128_t *)local_e8;
            *(uint8_t *)&g_14aac0691 = 1;
        }
    }
    v5 = (struct s_14211d610_34 *)((void * (*)(FD_ANYARGS))sub_140259e70)(v2,   &a1);
    if (v5 == NULL) {
        return a1;
    }
    sub_145213fe0((uint8_t)v5->f0x5c_32, v5->f0x60_32, &local_100);
    v6 = *(uint32_u *)&g_14ab4344c;
    ((uint64_t (*)(FD_ANYARGS))sub_145213ee0)(&local_100, local_e8,   &a1);
    if (*(uint32_u *)local_e8 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_e8 = v6 | 0xffffffff00000000;
        sub_145213ee0(local_e8, &local_f0);
        v7 = local_f0;
        ((uint64_t (*)(FD_ANYARGS))sub_145213ee0)(&local_100, &local_f8,   &a1);
        if (v7 != local_f8) {
            *(uint64_u *)local_e8 = *(uint64_u *)&g_14aac0648;
            sub_145213ee0(local_e8, &local_f0);
            v8 = local_f0;
            ((uint64_t (*)(FD_ANYARGS))sub_145213ee0)(&local_100, &local_f8,   &a1);
            if (v8 != local_f8) {
                sub_145213ee0(&g_14aac0648, local_e8);
                if (*(uint32_u *)local_e8 - 1 < 0xfffffffd) {
                    if ((uint8_t)sub_1450bb240(*(uint64_u *)&g_14aac0650, *(uint32_u *)&g_14aac0664) != 0) {
                        sub_141568800(&g_14aabc4b0, 1, &g_14aac0650, 1);
                        *(uint64_u *)&g_14aac0648 = 0xffffffffffffffff;
                        ((uint64_t (*)(FD_ANYARGS))sub_144ecf6c0)(&g_14aac0650,   &a1);
                        return a1;
                    }
                }
                *(uint64_u *)&local_e8[8] = 0xfffffffffffcffff;
                *(uint32_u *)&local_e8[16] = 0xffffffff;
                *(uint64_u *)&local_e8[32] = 0xffffffffffffffff;
                *(uint32_u *)&local_e8[40] = 0xffffffff;
                sub_144ecf6c0(local_e8);
                *(uint64_u *)local_b4 = 0xffffffffffffffff;
                *(uint32_u *)&local_b4[8] = 0xffffffff;
                v9 = local_100;
                v10 = ((int32_t (*)(FD_ANYARGS))sub_1413af430)(&g_14aabc4b0, v9, 3, local_e8, 0xfffcffff, 4, local_b4,   &a1);
                if ((uint8_t)v10 == 0) {
                    return a1;
                }
                *(uint64_u *)&g_14aac0648 = v9;
                ((struct s_144ecf790_0 * (*)(FD_ANYARGS))sub_144ecf790)(&g_14aac0650, local_e8,   &a1);
                return a1;
            }
        }
    }
    if ((uint8_t)sub_1450bb240(*(uint64_u *)&g_14aac0650, *(uint32_u *)&g_14aac0664) != 0) {
        v11 = ((int8_t (*)(FD_ANYARGS))sub_1453c7c60)(1, &g_14aac0650,   &a1);
        if ((uint8_t)v11 == 0) {
            *(uint32_u *)&local_58[32] = 0xfffcffff;
            sub_1451159a0(local_58);
            local_a8 = *(uint128_t *)v3;
            sub_144dc3790(&local_a8, local_78);
            ((int32_t (*)(FD_ANYARGS))sub_140799f90)(1, &g_14aac0650, local_78, local_58, 0xffffffff,   &a1);
        }
    }
    return a1;
}
