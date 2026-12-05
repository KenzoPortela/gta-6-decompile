#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453c77b0.h"
#include "unsorted/14018d860.h"
#include "unsorted/140196350.h"
#include "unsorted/140799530.h"
#include "unsorted/1413af430.h"
#include "unsorted/141568460.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ecf6c0.h"
#include "unsorted/144ecf790.h"
#include "unsorted/1450bb240.h"
#include "unsorted/145109ec0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/1453c7c60.h"
#include "unsorted/1453c7cc0.h"

uint64_t sub_1453c77b0(uint32_t a1, uint32_t a2, struct s_1453c77b0_2 *a3)
{
    uint64_t v1, v2, v4, v6, v7, v8, v9, v12, v13, v19, v20, v22;
    uint32_t v3, v5, v11, v14, v15, v17, v25;
    void *v10, *v18, *v21, *v26, *v27;
    struct s_144ecf790_0 *v16;
    struct s_145213ee0_0 *v23;
    uint128_t v24;
    uint8_t local_118[8];
    uint32_t local_110;
    uint8_t local_108[16];
    uint8_t local_f8[44];
    uint128_t local_c8;
    uint8_t local_b4[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[36];

    sub_144ec37c0(&local_c8);
    *(uint64_u *)local_118 = sub_1453c7cc0(1, 0);
    v1 = 0;
    do {
        v2 = v1 << 7;
        if (*(uint32_u *)(g_14aabf7c8 + v2) != a2) goto continue_b1;
        if (*(uint8_t *)(g_14aabf7fc + v2) != 1 || *(uint32_u *)(g_14aabf7cc + v2) != a1) goto continue_b1;
        *(uint64_u *)local_f8 = a3->f0x0_64;
        sub_145213ee0(local_f8, local_108);
        v3 = *(uint32_u *)local_108;
        sub_145213ee0((void *)&g_14aabf7bc + v2, &local_110);
        v4 = v2 + (uint64_t)g_14aabf7f8;
        v5 = *(uint32_u *)v4;
        if (v3 != local_110) {
            if (v5 == 0) {
                v6 = *(uint64_u *)local_118;
                *(uint32_u *)local_f8 = 0xffffffff;
                if (v6 != 0) {
                    if ((uint8_t)sub_145115840((void *)&g_14aabf7b0 + v2, local_f8) != 0) {
                        if (!(0.0006f > *(float_u *)(*(uint64_u *)local_118 + ((int64_t)*(int32_u *)local_f8 << 2) + 720))) goto continue_b1;
                    }
                }
            }
            if ((uint8_t)sub_140799dd0(v2 + 0x14aabf780, 1) == 0) goto continue_b1;
            if (*(uint32_u *)&g_14aac063c != 0) {
                *(ptr_u *)&local_108[8] = (void *)&g_14aabf7b0 + v2;
                v7 = 0;
                v8 = 0;
                for (;;) {
                    if ((uint8_t)sub_1451158d0(*(uint64_u *)&g_14aac0640 + v7, *(uint64_u *)&local_108[8]) != 0) break;
                    v8 = v8 + 1;
                    if (v8 >= *(uint32_u *)&g_14aac063c) goto L_b41;
                    v7 = v7 + 48;
                }
                v9 = v8 * 48;
                sub_144ecf6c0(*(uint64_u *)&g_14aac0640 + v9);
                v10 = *(ptr_u *)&g_14aac0640;
                v11 = *(uint32_u *)&g_14aac063c - 1;
                if (v11 == (uint32_t)v8) {
                    v12 = v11;
                } else {
                    sub_1413af8f0(v10 + v9, v10 + (uint64_t)v11 * 48);
                    v12 = *(uint32_u *)&g_14aac063c - 1;
                    v8 = v12;
                    v10 = *(ptr_u *)&g_14aac0640;
                }
                *(uint32_u *)&g_14aac063c = v8;
                sub_144ecf6c0(v10 + v12 * 48);
            }
        L_b41:
            sub_141568800(&g_14aabc4b0, 1, (void *)&g_14aabf7b0 + v2, 1);
        } else if (v5 != 0) {
            *(uint32_u *)v4 = 0;
        }
    continue_b1:
        v1 = v1 + 1;
    } while (v1 != 12);
    v13 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(a3, local_f8);
    v14 = *(uint32_u *)local_f8 - 1;
    if (v14 > 0xfffffffc) {
        return v14;
    }
    *(uint64_u *)local_f8 = v13 | 0xffffffff00000000;
    sub_145213ee0(local_f8, local_108);
    v15 = *(uint32_u *)local_108;
    v16 = (struct s_144ecf790_0 *)sub_145213ee0(a3, &local_110);
    if (v15 == local_110) {
        return (uint64_t)v16;
    }
    v17 = *(uint32_u *)&g_14aac063c;
    *(uint32_u *)local_118 = v17;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_14aac0640;
        v19 = 0;
        v20 = 0;
        do {
            v21 = v18 + v19;
            if ((uint8_t)sub_1450bb240(*(uint64_u *)v21, *(uint32_u *)(v21 + 20)) == 0) goto continue_b14;
            if (*(uint32_u *)(v21 + 28) != a1) goto continue_b14;
            v22 = a3->f0x0_64;
            *(ptr_u *)local_118 = v21 + 12;
            *(uint64_u *)local_f8 = v22;
            sub_145213ee0(local_f8, local_108);
            v23 = *(ptr_u *)local_118;
            *(uint32_u *)&local_108[8] = *(uint32_u *)local_108;
            sub_145213ee0(v23, &local_110);
            if (*(uint32_u *)&local_108[8] == local_110) {
                v16 = (struct s_144ecf790_0 *)sub_1453c7c60(1, v21);
                if ((uint8_t)(uint64_t)v16 != 0) {
                    return (uint64_t)v16;
                }
                v24 = local_c8;
                if ((int32_t)a1 <= 3) {
                    sub_14510d440(&local_98, a1);
                    v24 = v_fmuladd32x4(u128(0x4120000041200000, 0x4120000041200000), local_98, v24);
                }
                *(uint32_u *)&local_88[32] = 0xfffcffff;
                sub_1451159a0(local_88);
                local_a8 = v24;
                v16 = (struct s_144ecf790_0 *)sub_140799f90(1, v21, &local_a8, local_88, 0xffffffff);
                return (uint64_t)v16;
            }
            v18 = *(ptr_u *)&g_14aac0640;
            *(uint32_u *)local_118 = *(uint32_u *)&g_14aac063c;
        continue_b14:
            v20 = v20 + 1;
            v19 = v19 + 48;
        } while (v20 < *(uint32_u *)local_118);
    }
    *(uint64_u *)&local_f8[8] = 0xfffffffffffcffff;
    *(uint32_u *)&local_f8[16] = 0xffffffff;
    *(uint64_u *)&local_f8[32] = 0xffffffffffffffff;
    *(uint32_u *)&local_f8[40] = 0xffffffff;
    sub_144ecf6c0(local_f8);
    *(uint64_u *)local_b4 = 0xffffffffffffffff;
    *(uint32_u *)&local_b4[8] = 0xffffffff;
    v16 = (struct s_144ecf790_0 *)sub_1413af430(&g_14aabc4b0, a3->f0x0_64, a2, local_f8, 0xfffcffff, a1, local_b4);
    if ((uint8_t)(uint64_t)v16 == 0) {
        return (uint64_t)v16;
    }
    v25 = *(uint32_u *)&g_14aac063c;
    if (v25 != *(uint32_u *)&g_14aac0638) {
        v16 = (struct s_144ecf790_0 *)(uint64_t)v25;
    } else {
        sub_1413af600(&g_14aac0638, (v25 > 1 ? v25 >> 1 : 1) + v25);
        v16 = (struct s_144ecf790_0 *)(uint64_t)*(uint32_u *)&g_14aac063c;
    }
    v26 = *(ptr_u *)&g_14aac0640;
    *(uint32_u *)&g_14aac063c = (uint64_t)v16 + 1;
    if (v26 != NULL) {
        v27 = v26 + (uint64_t)(uint32_t)(uint64_t)v16 * 48;
        *(uint64_u *)(v27 + 8) = 0xfffffffffffcffff;
        *(uint32_u *)(v27 + 16) = 0xffffffff;
        *(uint64_u *)(v27 + 32) = 0xffffffffffffffff;
        *(uint32_u *)(v27 + 40) = 0xffffffff;
        v16 = (struct s_144ecf790_0 *)sub_144ecf790(v27, local_f8);
    }
    return (uint64_t)v16;
}
