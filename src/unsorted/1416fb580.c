#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416fb580.h"
#include "unsorted/14020ab20.h"
#include "unsorted/140794e90.h"
#include "unsorted/141df78c0.h"
#include "unsorted/142617e10.h"

void sub_1416fb580(uint32_t a1)
{
    sub_1416fb590(a1); return;
}

void sub_1416fb590(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v8, v10, v12, v13, v15, v16, v17, v19, v20, v23, v24, v25, v26, v27;
    uint64_t v3, v7, v9;
    void *v5, *v11, *v14, *v21;
    uint128_t v18, v22;
    uint32_t local_44;
    uint8_t local_40[17];
    uint32_t local_24;

    local_44 = a1;
    if (*(uint32_u *)g_149165ad0 == a1) {
        v1 = 0;
    } else if (*(uint32_u *)&g_149165ad4 == a1) {
        v1 = 1;
    } else if (*(uint32_u *)&g_149165ad8 == a1) {
        v1 = 2;
    } else if (*(uint32_u *)&g_149165adc == a1) {
        v1 = 3;
    } else if (*(uint32_u *)&g_149165ae0 == a1) {
        v1 = 4;
    } else if (*(uint32_u *)&g_149165ae4 == a1) {
        v1 = 5;
    } else if (*(uint32_u *)&g_149165ae8 == a1) {
        v1 = 6;
    } else if (*(uint32_u *)&g_149165aec == a1) {
        v1 = 7;
    } else if (*(uint32_u *)&g_149165af0 == a1) {
        v1 = 8;
    } else {
        if (*(uint32_u *)&g_149165af4 != a1) {
            return;
        }
        v1 = 9;
    }
    *(uint32_u *)(g_149165ad0 + ((uint64_t)v1 << 2)) = 0;
    sub_141df78c0(&g_149165ab0, local_40, &local_44);
    v2 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v3 = v2 >> 4;
        v4 = v2 & 0xf;
        v5 = *(ptr_u *)local_40;
    } else {
        v5 = *(ptr_u *)local_40;
        v6 = v2 & 0xf;
        v3 = v2 >> 4;
        *(uint32_u *)(v5 + v3 * 272 + (v6 << 4) + 16) = a1;
        v4 = v6;
    }
    v7 = *(uint64_u *)(v5 + v3 * 272 + (v4 << 4) + 24);
    local_24 = v1;
    sub_141df78c0(&g_149165ab0, local_40, &local_24);
    v8 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v9 = v8 >> 4;
        v10 = v8 & 0xf;
        v11 = *(ptr_u *)local_40;
    } else {
        v11 = *(ptr_u *)local_40;
        v12 = v8 & 0xf;
        v9 = v8 >> 4;
        *(uint32_u *)(v11 + v9 * 272 + (v12 << 4) + 16) = v1;
        v10 = v12;
    }
    *(uint64_u *)(v11 + v9 * 272 + (v10 << 4) + 24) = v7;
    v13 = *(uint32_u *)&g_149165ab0;
    if (v13 == 0) {
        sub_142617e90(a1); return;
    }
    v14 = *(ptr_u *)&g_149165ab8;
    v15 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
    v17 = (v16 >> 16) ^ v16;
    v18 = (uint8_t)v17 & 0x7f;
    v19 = v17 >> 7;
    for (;;) {
        v20 = v19 & (v13 - 1);
        v21 = v14 + (uint64_t)v20 * 272;
        v22 = *(uint128_t *)v21;
        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v23 != 0) {
            v24 = (uint16_t)v23;
            do {
                v25 = ctz32(v24);
                if (*(uint32_u *)(v21 + 16 + (v25 << 4)) != a1) goto continue_1416fb782;
                v26 = v25 | (v20 << 4);
                if (v26 == -1) {
                    sub_142617e90(a1); return;
                }
                sub_140794e90(&g_149165ab0, v26);
                sub_142617e90(a1); return;
            continue_1416fb782:
                v27 = (v24 - 1) & v24;
                v24 = v27;
            } while (v24 != 0);
        }
        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
        v19 = v20 + 1;
    }
    sub_142617e90(a1); return;
}
