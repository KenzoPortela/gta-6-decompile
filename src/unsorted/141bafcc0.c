#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bafcc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/14006b940.h"
#include "unsorted/1401cb460.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1410f4d70.h"
#include "unsorted/141279850.h"
#include "unsorted/1414ea9b0.h"
#include "unsorted/14179e640.h"
#include "unsorted/14179e730.h"
#include "unsorted/141998790.h"
#include "unsorted/141998d00.h"
#include "unsorted/141a18740.h"
#include "unsorted/14211e8c0.h"
#include "unsorted/14211e920.h"
#include "unsorted/14211ee20.h"
#include "unsorted/144854850.h"
#include "unsorted/144854de0.h"
#include "unsorted/144854e50.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ffdb10.h"
#include "unsorted/145647140.h"
#include "unsorted/145a26430.h"
#include "unsorted/145eb1860.h"

void sub_141bafcc0(struct s_141bafcc0_0 *a1, struct s_141998d00_0 *a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v8, v11, v14, v15, v18, v21, v24, v25;
    uint32_t v3, v6, v9, v16, v19;
    int32_t v4;
    void *v7, *v17;
    struct s_141bafcc0_32 *v10;
    struct s_144dd3390_0 *v12;
    struct s_141bafcc0_33 *v13;
    struct s_141bafcc0_34 *v20;
    struct s_144dd3390_0 *v22;
    struct s_141bafcc0_35 *v23;
    uint32_t local_518;
    uint32_t local_4e8;
    uint32_t local_4d8;
    uint32_t local_4c8;
    uint64_t local_4b8;
    uint64_t local_330;
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];
    uint8_t local_e8[44];
    uint8_t local_b8[64];
    uint8_t local_78[32];

    if (a2 == NULL) {
        return;
    }
    *(uint32_u *)&local_b8[60] = a3;
    *(uint64_u *)local_168 = 0;
    *(uint32_u *)&local_168[8] = 0;
    *(uint64_u *)&local_168[16] = 0;
    *(uint32_u *)&local_168[24] = 0;
    *(uint64_u *)&local_168[32] = 0;
    *(uint32_u *)&local_168[40] = 0;
    *(uint128_u *)&local_168[48] = 0;
    sub_141998d00(a2, local_168);
    *(uint64_u *)local_1a8 = 0;
    *(uint32_u *)&local_1a8[8] = 0;
    *(uint64_u *)&local_1a8[16] = 0;
    *(uint32_u *)&local_1a8[24] = 0;
    *(uint64_u *)&local_1a8[32] = 0;
    *(uint32_u *)&local_1a8[40] = 0;
    *(uint128_u *)&local_1a8[48] = 0;
    *(uint8_t *)&local_78[31] = (uint8_t)sub_14211e8c0(a1->f0x370_64, local_1a8);
    *(uint64_u *)local_128 = 0;
    *(uint32_u *)&local_128[8] = 0;
    *(uint64_u *)&local_128[16] = 0;
    *(uint32_u *)&local_128[24] = 0;
    *(uint64_u *)&local_128[32] = 0;
    *(uint32_u *)&local_128[40] = 0;
    *(uint128_u *)&local_128[48] = 0;
    *(ptr_u *)&local_b8[48] = a2;
    v1 = sub_14211e8c0(a2, local_128);
    __chkstk();
    __chkstk();
    __chkstk();
    *(ptr_u *)local_e8 = &local_4c8;
    *(uint32_u *)&local_e8[8] = 0x100001;
    *(ptr_u *)&local_e8[16] = &local_4d8;
    *(uint32_u *)&local_e8[24] = 0x100001;
    *(ptr_u *)&local_e8[32] = &local_4e8;
    *(uint32_u *)&local_e8[40] = 0x100001;
    __chkstk();
    __chkstk();
    __chkstk();
    *(uint64_u *)local_b8 = __clobbered_r10;
    *(uint32_u *)&local_b8[8] = 0x100001;
    *(uint64_u *)&local_b8[16] = __clobbered_r11;
    *(uint32_u *)&local_b8[24] = 0x100001;
    local_4c8 = 0;
    *(uint32_u *)__clobbered_r10 = 0;
    local_4d8 = 0;
    *(uint32_u *)__clobbered_r11 = 0;
    local_4e8 = 0;
    *(ptr_u *)&local_b8[32] = &local_518;
    local_518 = 0;
    *(uint32_u *)&local_b8[40] = 0x100001;
    local_4b8 = 32;
    local_330 = 32;
    sub_144854de0(&local_4b8, local_168);
    sub_144854e50(&local_330, local_168);
    sub_140004b40(&g_149e68a20);
    *(uint8_t *)&local_78[30] = v1;
    if ((uint8_t)v1 != 0) {
        sub_144854de0(&local_4b8, local_128);
        sub_144854e50(&local_330, local_128);
    }
    sub_144854c10(a1);
    v2 = *(uint8_t *)&local_78[31] != 0 ? (uint64_t)local_1a8 : 0;
    v3 = *(uint32_u *)&local_b8[60];
    sub_141998790(a1, v3, v2, local_e8, local_b8, &local_4b8, &local_330);
    sub_14211e920(a1, v3, v2, local_e8, local_b8, &local_4b8, &local_330);
    sub_14211ee20(a1, v3, local_e8, local_b8);
    sub_1410f4d70(a1, v3, local_e8, local_b8, &local_4b8, &local_330);
    sub_141279910(a1, *(uint64_u *)&local_b8[48]);
    sub_14179e640(a1, 1);
    v4 = a1->f0x358_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            sub_145eb1860(*(uint64_u *)((void *)a1 + v5 + 728), 0);
            v5 = v5 + 8;
        } while ((uint64_t)((int64_t)v4 << 3) != v5);
    }
    a1->f0x358_32 = 0;
    sub_144d9dab0(&g_149e68a20);
    v6 = *(uint32_u *)&local_168[24];
    if (v6 != 0) {
        v7 = *(ptr_u *)&local_168[16];
        v8 = v6;
        do {
            sub_145a26430(a1, v7);
            v7 = v7 + 4;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    v9 = *(uint32_u *)&local_168[40];
    if (v9 != 0) {
        v10 = *(ptr_u *)&local_168[32];
        v11 = v9;
        do {
            *(uint128_t *)local_78 = 0;
            v12 = (struct s_144dd3390_0 *)sub_144ddb100(6);
            if ((uint8_t)sub_144ffdf80(v12, v10->f0x0_32, local_78) == 0) goto continue_b15;
            v13 = *(ptr_u *)local_78;
            v14 = sub_144dd3460(v13, *(uint64_u *)&local_78[8]);
            if (((v13 == NULL) | ((uint32_t)sub_141a18870((uint32_t)v14) != 0)) != 0) goto continue_b15;
            if ((uint8_t)sub_14179e730(v13) == 0) {
                v15 = sub_1410f50f0(a1->f0x3ac_32, a1->f0x3b0_32, (v13->f0x1_32 & 0xc) == 4);
                sub_141a18740(a1, v10, (uint32_t)v15);
            }
        continue_b15:
            v10 = (void *)v10 + 12;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    if (*(uint8_t *)&local_78[30] == 0) {
        return;
    }
    v16 = *(uint32_u *)&local_128[24];
    if (v16 != 0) {
        v17 = *(ptr_u *)&local_128[16];
        v18 = v16;
        do {
            sub_145a26430(a1, v17);
            v17 = v17 + 4;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    v19 = *(uint32_u *)&local_128[40];
    if (v19 == 0) {
        return;
    }
    v20 = *(ptr_u *)&local_128[32];
    v21 = v19;
    do {
        *(uint128_t *)local_78 = 0;
        v22 = (struct s_144dd3390_0 *)sub_144ddb100(6);
        if ((uint8_t)sub_144ffdf80(v22, v20->f0x0_32, local_78) == 0) goto continue_b26;
        v23 = *(ptr_u *)local_78;
        v24 = sub_144dd3460(v23, *(uint64_u *)&local_78[8]);
        if (((v23 == NULL) | ((uint32_t)sub_141a18870((uint32_t)v24) != 0)) != 0) goto continue_b26;
        if ((uint8_t)sub_14179e730(v23) == 0) {
            v25 = sub_1410f50f0(a1->f0x3ac_32, a1->f0x3b0_32, (v23->f0x1_32 & 0xc) == 4);
            sub_141a18740(a1, v20, (uint32_t)v25);
        }
    continue_b26:
        v20 = (void *)v20 + 12;
        v21 = v21 - 1;
    } while (v21 != 0);
    return;
}
