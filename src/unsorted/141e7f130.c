#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e7f130.h"
#include "unsorted/14006dc20.h"
#include "unsorted/14047c8a0.h"
#include "unsorted/1406e9390.h"
#include "unsorted/1409f6e70.h"
#include "unsorted/140cba630.h"
#include "unsorted/141647200.h"
#include "unsorted/141647220.h"
#include "unsorted/141d47da0.h"
#include "unsorted/14501f4a0.h"

void sub_141e7f130(struct s_141e7f130_0 *a1, uint32_t a2, uint32_t a3, uint16_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v3, v4, v6, v15, v16, v17;
    uint8_t v2, v5, v9, v18, v19, v22;
    struct s_141e7f130_32 *v7;
    struct s_141647630_2 *v8;
    struct s_1406eb740_0 *v10;
    struct s_1406eb740_2 *v11;
    struct s_1406eb740_0 *v12;
    struct s_1406eb740_2 *v13, *v14;
    struct s_141e7f130_33 *v20;
    struct s_141647630_2 *v21;
    struct s_1406eb740_0 *v23;
    struct s_1406eb740_2 *v24;
    struct s_1406eb740_0 *v25;
    struct s_1406eb740_2 *v26;
    uint32_t local_8c;
    uint8_t local_88[28];
    uint8_t local_66[14];

    v1 = a5;
    v2 = a7;
    v3 = a4;
    a1->f0x7c_8 = v2;
    v4 = (v1 << 16) | v3;
    sub_14501f4a0(local_66, 17, (uint16_t)a2, (uint16_t)a3, 1, 0, 255, 1, 1);
    v5 = *(uint8_t *)&local_66[13];
    if (v2 == 0) {
        *(uint8_t *)&local_66[13] = v5 | 3;
        *(uint128_t *)local_88 = 0;
        a1->f0x0_64 = sub_140cc24a0(v4, 0, a1->f0x0_64, local_66, local_88, 0, 0, 1, 0);
    } else {
        v6 = a6;
        local_8c = v3;
        *(uint8_t *)&local_66[13] = v5 | 0x13;
        *(uint128_t *)local_88 = 0;
        v7 = (struct s_141e7f130_32 *)sub_140cc24a0(v4, 0, a1->f0x0_64, local_66, local_88, 0, 0, 1, 0);
        a1->f0x0_64 = (uint64_t)v7;
        v8 = (struct s_141647630_2 *)a1->f0x8_64;
        *(uint64_u *)local_88 = 2;
        *(uint64_u *)&local_88[8] = 15;
        *(uint32_u *)&local_88[16] = 4095;
        *(uint64_u *)&local_88[20] = 0;
        v9 = v7->f0x13_8;
        if ((v9 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v9 & 0x3f)) & 1) || v9 == 118) {
            *(uint8_t *)&local_88[24] = 1;
        }
        a1->f0x8_64 = sub_141647200(v7, local_88, v8);
        v10 = (struct s_1406eb740_0 *)sub_141d47da0(v4, ((uint32_t)(((uint64_t)a2 << 1) + 6) & 0xfffffff8) * ((a3 + 7) >> 3) + 8, 4, 0, 136, 45, a1->f0x10_64);
        a1->f0x10_64 = (uint64_t)v10;
        v11 = (struct s_1406eb740_2 *)a1->f0x18_64;
        *(uint64_u *)local_88 = 0xffffffff00000000;
        *(uint32_u *)&local_88[8] = 0;
        a1->f0x18_64 = sub_1406eb740(v10, local_88, v11);
        v12 = (struct s_1406eb740_0 *)sub_1406ebaa0(64, 4, 1, 0, 144, 0, 39, 0, a1->f0x20_64);
        a1->f0x20_64 = (uint64_t)v12;
        v13 = (struct s_1406eb740_2 *)a1->f0x28_64;
        *(uint64_u *)local_88 = 0xffffffff00000000;
        *(uint32_u *)&local_88[8] = 0;
        v14 = (struct s_1406eb740_2 *)sub_1406eb740(v12, local_88, v13);
        v15 = (v6 << 16) + local_8c;
        a1->f0x28_64 = (uint64_t)v14;
        v16 = (a2 + 15) >> 4;
        v17 = (a3 + 15) >> 4;
        sub_14501f4a0(local_66, 61, (uint16_t)v16, (uint16_t)v17, 1, 0, 255, 1, 1);
        v18 = *(uint8_t *)&local_66[13];
        *(uint128_t *)local_88 = 0;
        v19 = v18 | 0x13;
        *(uint8_t *)&local_66[13] = v19;
        v20 = (struct s_141e7f130_33 *)sub_140cc24a0(v15, 0, a1->f0x30_64, local_66, local_88, 0, 0, 1, 0);
        a1->f0x30_64 = (uint64_t)v20;
        v21 = (struct s_141647630_2 *)a1->f0x38_64;
        *(uint64_u *)local_88 = 2;
        *(uint64_u *)&local_88[8] = 15;
        *(uint32_u *)&local_88[16] = 4095;
        *(uint64_u *)&local_88[20] = 0;
        v22 = v20->f0x13_8;
        if ((v22 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v22 & 0x3f)) & 1) || v22 == 118) {
            *(uint8_t *)&local_88[24] = 1;
        }
        a1->f0x38_64 = sub_141647200(v20, local_88, v21);
        *(uint8_t *)&local_66[13] = v19 & 0xef;
        *(uint128_t *)local_88 = 0;
        a1->f0x40_64 = sub_140cc24a0(v15, 0, a1->f0x40_64, local_66, local_88, 0, 0, 1, 0);
        v23 = (struct s_1406eb740_0 *)sub_141d47da0(v15, v17 * v16, 4, 0, 136, 45, a1->f0x48_64);
        a1->f0x48_64 = (uint64_t)v23;
        v24 = (struct s_1406eb740_2 *)a1->f0x50_64;
        *(uint64_u *)local_88 = 0xffffffff00000000;
        *(uint32_u *)&local_88[8] = 0;
        a1->f0x50_64 = sub_1406eb740(v23, local_88, v24);
        v25 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, 4, 1, 0, 144, 0, 39, 0, a1->f0x58_64);
        a1->f0x58_64 = (uint64_t)v25;
        v26 = (struct s_1406eb740_2 *)a1->f0x60_64;
        *(uint64_u *)local_88 = 0xffffffff00000000;
        *(uint32_u *)&local_88[8] = 0;
        a1->f0x60_64 = sub_1406eb740(v25, local_88, v26);
    }
    return;
}
