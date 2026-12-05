#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14266b7f0.h"
#include "unsorted/140065780.h"
#include "unsorted/14008eee0.h"
#include "unsorted/1400967e0.h"
#include "unsorted/1401a3710.h"
#include "unsorted/140688af0.h"
#include "unsorted/1406edae0.h"
#include "unsorted/140cba630.h"
#include "unsorted/1421f8400.h"
#include "unsorted/14264b8c0.h"
#include "unsorted/14326eb80.h"
#include "unsorted/144da28d0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144fab310.h"
#include "unsorted/144fd18b0.h"
#include "unsorted/145154180.h"
#include "unsorted/145406f90.h"
#include "unsorted/14544e7b0.h"
#include "unsorted/145647140.h"

void sub_14266b7f0(int32_t a1, int32_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1, v3, v13, v16, v17, v18, v20, v21;
    uint8_t v2;
    struct s_14266b7f0_32 *v4;
    int32_t v5, v6, v7, v8, v10, v11;
    bool v9, v22;
    uint32_t v12, v15, v19, v23, v24;
    void *v14;
    uint8_t local_4088[48];
    uint8_t local_4058[24];
    uint8_t local_4040[16384];

    __chkstk();
    sub_144fab4b0(0x8000);
    v1 = *(uint64_u *)&g_148fdc4e0 | *(uint64_u *)&g_1498e6410;
    v2 = *(uint8_t *)&g_1476d5588;
    v3 = sub_144f2b4c0(5);
    if (*(uint8_t *)&g_148d59c28 != 0) {
        v3 = sub_144f2b4c0(0) | v3;
    } else if ((*(uint8_t *)&g_148d59c29 & 1) != 0) {
        v3 = sub_144f2b4c0(0) | v3;
    } else {
        v4 = *(ptr_u *)&g_148fdc570;
        if ((uint8_t)sub_144fd1a30(v4->f0x8_32, v4->f0x248_64) != 0) {
            v3 = sub_144f2b4c0(0) | v3;
        }
    }
    *(uint8_t *)&local_4088[43] = (uint8_t)sub_145154180();
    *(uint32_u *)&local_4088[44] = (uint32_t)sub_14544e7b0();
    *(uint64_u *)&local_4058[16] = 2048;
    sub_145406f90(local_4058);
    v5 = (uint32_t)((*(uint64_u *)local_4058 + 0xfffffffeb6bf4010) >> 5);
    v6 = v5 / a1;
    v7 = v5 % a1;
    v8 = v6 * a2;
    v9 = v7 > a2;
    v10 = v7 >= a2 ? a2 : v7;
    v11 = v10 + v8;
    if (v11 >= (int32_t)((uint32_t)((uint32_t)v6 + (uint64_t)v9) + v11)) {
        v12 = 0;
        v13 = 0;
    } else {
        v14 = (void *)&g_14940c008 + ((v8 + (int64_t)v10) << 5);
        v13 = 0;
        v12 = 0;
        v15 = v9 + (uint32_t)v10 + v6 * (a2 + 1) - v11;
        do {
            v16 = *(uint64_u *)(v14 - 8);
            v17 = v16 >> 8;
            if ((v17 & v3) == 0) goto continue_b10;
            v18 = *(uint64_u *)v14;
            if (((uint32_t)12 >> ((uint32_t)(v18 >> 33) & 0xf)) & 1) goto continue_b10;
            v19 = *(uint32_u *)(v14 - 12);
            v20 = *(uint64_u *)(v14 - 24);
            if (((v20 == 0) | (((uint8_t)v19 & 1) == 0)) != 0) goto continue_b10;
            if (((uint32_t)0x32000 >> ((v19 >> 18) & 0x1f)) & 1) goto continue_b10;
            v21 = (v18 >> 30) & 7;
            if (((v21 ^ 5) | (v17 & (v1 | ((uint64_t)1 << (v2 & 0x3f))))) == 0 && (*(uint8_t *)&g_1498d7814 & 1) != 0) goto continue_b10;
            v22 = *(uint32_u *)(g_146207d80 + (v21 << 2)) > *(uint32_u *)&local_4088[44];
            if ((int8_t)v16 >= 0) {
                if (((v21 != 6) & *(uint8_t *)&local_4088[43] & v22) == 0) goto continue_b10;
            }
            v23 = v13 + 1;
            *(uint32_u *)&local_4058[20] = v23;
            *(uint64_u *)(local_4088 + ((uint64_t)(uint32_t)v13 << 3) + 72) = v20;
            if (v23 != *(uint32_u *)&local_4058[16]) {
                v24 = v23;
            } else {
                sub_14326eb80(local_4040, v23, __noarg, a4);
                *(uint32_u *)&local_4058[20] = 0;
                v24 = 0;
                a4 = __clobbered_xmm3;
            }
            v13 = v24;
            v12 = v12 + 1;
        continue_b10:
            v14 = v14 + 32;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    *(uint32_u *)&g_1476d5444 = *(uint32_u *)&g_1476d5444 + v12;
    sub_14326eb80(local_4040, v13, __noarg, a4);
    sub_144da28d0(0x8000);
    return;
}
