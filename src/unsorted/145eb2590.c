#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb2590.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140118560.h"
#include "unsorted/14011f640.h"
#include "unsorted/140cba630.h"
#include "unsorted/141647220.h"
#include "unsorted/141b8fa10.h"
#include "unsorted/141f77f70.h"
#include "unsorted/142475aa0.h"
#include "unsorted/14501f4a0.h"

void sub_145eb2590(void)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v8;
    struct s_141647220_0 *v7;
    uint8_t local_88[28];
    uint8_t local_66[14];

    if (*(uint8_t *)&g_14a9438f4 != 1) {
        return;
    }
    sub_14501f4a0(local_66, 0, 0, 0, 1, 0, 255, 1, 1);
    sub_14501f4a0(local_66, *(uint8_t *)&g_14a943990, (uint16_t)*(uint32_u *)&g_14a9438ec, (uint16_t)*(uint32_u *)&g_14a9438f0, 1, 0, 255, 1, 1);
    v1 = *(uint32_u *)&g_14a94394c;
    *(uint8_t *)&local_66[12] = *(uint8_t *)&local_66[12] | 8;
    v2 = ((v1 >> 3) & 0x10) | *(uint8_t *)&local_66[13];
    v3 = *(uint32_u *)&g_14a94390c;
    *(uint8_t *)&local_66[13] = (uint8_t)v2 | 3;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    do {
        *(uint128_t *)local_88 = 0;
        v5 = sub_140cc2780(0, 0, local_66, local_88, 1, 0, (v2 & 0x10) << 3, 0, 0);
        v6 = v4 << 3;
        *(uint64_u *)(*(uint64_u *)&g_14a9439b8 + v6) = v5;
        if (((uint8_t)v2 & 0x10) != 0) {
            v7 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9439b8 + v6) + 8);
            *(uint64_u *)local_88 = 2;
            *(uint64_u *)&local_88[8] = 15;
            *(uint32_u *)&local_88[16] = 4095;
            *(uint64_u *)&local_88[20] = 0;
            v8 = sub_141647220(v7, local_88, 0);
            *(uint64_u *)(*(uint64_u *)&g_14a9439c0 + v6) = v8;
        }
        v4 = v4 + 1;
    } while (v4 < *(uint32_u *)&g_14a94390c);
    return;
}
