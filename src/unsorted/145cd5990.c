#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd5990.h"
#include "unsorted/14013a5d0.h"
#include "unsorted/14013a6f0.h"
#include "unsorted/140140590.h"
#include "unsorted/14140f340.h"
#include "unsorted/1415069b0.h"
#include "unsorted/14175bdf0.h"
#include "unsorted/1417bd7f0.h"
#include "unsorted/141ae32a0.h"
#include "unsorted/141b8fa10.h"
#include "unsorted/142902a30.h"
#include "unsorted/145400180.h"
#include "unsorted/145400190.h"
#include "unsorted/145887e90.h"
#include "unsorted/145ab5ea0.h"

void sub_145cd5990(struct s_145cd5990_0 *a1)
{
    uint64_t v1, v4, v5, v13, v17, v20, v23;
    uint8_t v2, v6, v9, v11, v12, v15, v16, v19, v22;
    uint32_t v3;
    bool v7;
    uint16_t v8, v18, v21;
    v256_t v10, v14;
    uint8_t local_d8[9];
    uint16_t local_ca;
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = sub_145400190();
    if ((uint8_t)sub_145400180((uint32_t)v1) != 0) {
        return;
    }
    v2 = *(uint8_t *)&g_148770340;
    *(uint64_u *)local_d8 = 0x3d0a;
    *(uint8_t *)&local_d8[8] = 0;
    if (v2 == 1) {
        *(uint8_t *)&local_d8[8] = *(uint8_t *)(*(uint64_u *)&g_149188b78 + 19);
    }
    sub_141b924f0(local_a8);
    *(uint16_u *)&local_a8[16] = *(uint16_u *)&g_149c3d7e8;
    *(uint64_u *)&local_a8[8] = 0;
    sub_14140f340(local_c8);
    *(uint8_t *)&local_d8[2] = *(uint8_t *)(*(uint64_u *)&g_14855f4c0 + 19);
    v3 = *(uint32_u *)&local_d8[5];
    v4 = 0;
    do {
        v5 = v4 << 3;
        v6 = (uint8_t)(v5 - 8) & 0x3f;
        v7 = (uint32_t)(v4 - 1) > 7;
        *(v256_u *)local_c8 = *(v256_u *)local_a8;
        sub_14175c6c0(local_c8, a1->f0x0_64, a1->f0x8_8, (uint32_t)v4);
        v8 = *(uint16_u *)local_d8;
        v9 = *(uint8_t *)&local_d8[2];
        *(uint8_t *)&local_c8[22] = 4;
        *(uint8_t *)&local_c8[25] = v9;
        *(uint16_u *)&local_c8[23] = v8;
        *(uint8_t *)&local_c8[26] = v7 ? 0 : (uint32_t)lshr64(0x1c001c001c1c1c1c, v6);
        *(uint8_t *)&local_c8[27] = v7 ? 0 : (uint32_t)lshr64(0x3100310031313131, v6);
        *(uint32_u *)&local_c8[28] = v3;
        *(uint64_u *)((void *)a1 + v5 + 712) = sub_141ae32a0(local_c8);
        v4 = v4 + 1;
    } while (v4 != 9);
    v10 = *(v256_u *)local_a8;
    *(uint64_u *)local_d8 = 0;
    *(uint8_t *)&local_d8[8] = 0;
    *(uint8_t *)local_d8 = *(uint8_t *)(a1->f0x50_64 + 19);
    v11 = *(uint8_t *)(a1->f0x60_64 + 19);
    *(v256_u *)local_c8 = v10;
    *(uint8_t *)&local_d8[1] = v11;
    sub_14175c6c0(local_c8, a1->f0x0_64, a1->f0x8_8, 11);
    v12 = *(uint8_t *)&local_d8[8];
    v13 = *(uint64_u *)local_d8;
    *(uint8_t *)&local_c8[22] = 4;
    *(uint8_t *)&local_c8[31] = v12;
    *(uint64_u *)&local_c8[23] = v13;
    a1->f0x310_64 = sub_141ae32a0(local_c8);
    *(uint64_u *)local_d8 = 0;
    *(uint8_t *)&local_d8[8] = 0;
    v14 = *(v256_u *)local_a8;
    *(uint8_t *)local_d8 = *(uint8_t *)(a1->f0x70_64 + 19);
    v15 = *(uint8_t *)(a1->f0x78_64 + 19);
    *(v256_u *)local_c8 = v14;
    *(uint8_t *)&local_d8[1] = v15;
    sub_14175c6c0(local_c8, a1->f0x0_64, a1->f0x8_8, 12);
    v16 = *(uint8_t *)&local_d8[8];
    v17 = *(uint64_u *)local_d8;
    *(uint8_t *)&local_c8[22] = 4;
    *(uint8_t *)&local_c8[31] = v16;
    *(uint64_u *)&local_c8[23] = v17;
    a1->f0x318_64 = sub_141ae32a0(local_c8);
    *(v256_u *)local_88 = *(v256_u *)local_a8;
    sub_145ab5ea0(local_68, local_88);
    sub_145887e90(&local_ca, 0);
    v18 = local_ca;
    *(uint8_t *)&local_68[22] = 4;
    *(uint16_u *)&local_68[23] = v18;
    *(uint64_u *)&local_68[25] = 0;
    *(uint64_u *)&local_68[31] = 0;
    v19 = ((uint8_t)v18 != (uint8_t)(v18 >> 8)) << 7;
    *(uint8_t *)&local_68[39] = v19;
    sub_141506cf0(local_68, a1->f0x0_64, a1->f0x8_8, 9);
    v20 = sub_141ae32a0(local_c8);
    *(uint8_t *)&local_68[22] = 4;
    *(uint16_u *)&local_68[23] = v18;
    *(uint64_u *)&local_68[25] = 0;
    *(uint64_u *)&local_68[31] = 0;
    *(uint64_u *)&g_147b97c08 = v20;
    *(uint8_t *)&local_68[39] = v19;
    sub_141506cf0(local_68, a1->f0x0_64, a1->f0x8_8, 10);
    *(uint64_u *)&g_147b97c18 = sub_141ae32a0(local_c8);
    sub_145887e90(&local_ca, 1);
    v21 = local_ca;
    *(uint8_t *)&local_68[22] = 4;
    *(uint16_u *)&local_68[23] = v21;
    *(uint64_u *)&local_68[25] = 0;
    *(uint64_u *)&local_68[31] = 0;
    v22 = ((uint8_t)v21 != (uint8_t)(v21 >> 8)) << 7;
    *(uint8_t *)&local_68[39] = v22;
    sub_141506cf0(local_68, a1->f0x0_64, a1->f0x8_8, 9);
    v23 = sub_141ae32a0(local_c8);
    *(uint8_t *)&local_68[22] = 4;
    *(uint16_u *)&local_68[23] = v21;
    *(uint64_u *)&local_68[25] = 0;
    *(uint64_u *)&local_68[31] = 0;
    *(uint64_u *)&g_147b97c10 = v23;
    *(uint8_t *)&local_68[39] = v22;
    sub_141506cf0(local_68, a1->f0x0_64, a1->f0x8_8, 10);
    *(uint64_u *)&g_147b97c20 = sub_141ae32a0(local_c8);
    return;
}
