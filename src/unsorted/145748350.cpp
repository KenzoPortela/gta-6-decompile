#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145748350.h"
#include "unsorted/140001000.h"
#include "unsorted/140155e40.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1404ddea0.h"
#include "unsorted/1407926a0.h"
#include "unsorted/140881770.h"
#include "unsorted/140901c60.h"
#include "unsorted/141259440.h"
#include "unsorted/1413214e0.h"
#include "unsorted/1414c57d0.h"
#include "unsorted/1417c4610.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144fb8210.h"
#include "unsorted/1450cb0e0.h"

void sub_145748350(struct class_14640f810 *a1)
{
    struct s_145748350_32 *v1;
    uint128_t v2;
    v256_t v3, v4;
    uint16_t v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    uint8_t local_4f8[25];
    uint8_t local_4d8[16];
    uint128_t local_4c8;
    uint8_t local_4b8[516];
    uint8_t local_2a8[340];
    uint64_t local_108;
    uint8_t local_100[20];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_145748350_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if (sub_144dd79f0(v1->f0x9c_32) == 0) {
        sub_144ecf9b0();
        return;
    }
    local_4c8 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4b8))->ctor(((struct s_140007b80_0 *)(&g_1492dd1e8)), &local_4c8);
    *(uint32_u *)&local_2a8[228] = 0x3dcccccd;
    *(uint32_u *)&local_2a8[336] = 0x3f000000;
    *(uint8_t *)&local_2a8[237] = 1;
    sub_14125bdf0(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(((char *)((void *)a1)) + 672, a1->f0x10_64,   &v2);
    *(uint128_t *)local_4f8 = 0;
    *(uint64_u *)&local_4f8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_4f8[24] = 2;
    sub_144e2d0f0(local_4f8, v2);
    sub_144fb8210(((struct s_140030e40_0 *)(local_4f8)), local_4d8, 1);
    sub_1404ddea0(((struct class_146400d50 *)(((char *)((void *)a1)) + 976)), ((uint64_t)(local_4d8)));
    *(uint64_u *)local_4f8 = 0;
    *(uint64_u *)&local_4f8[8] = 0x40490fdb;
    sub_14125bc70(((struct class_146400d50 *)(((char *)((void *)a1)) + 1072)), ((uint64_t)(local_4f8)));
    *(uint64_u *)local_4f8 = 0;
    *(uint64_u *)&local_4f8[8] = 0xc0490fdb;
    sub_14125bc70(((struct class_146400d50 *)(((char *)((void *)a1)) + 1096)), ((uint64_t)(local_4f8)));
    *(uint32_u *)&local_4b8[512] = a1->f0x2b0_32;
    sub_140792d60(((struct class_1464029b0 *)(local_2a8)), ((struct s_140792d60_1 *)(((char *)((void *)a1)) + 704)));
    v3 = *(v256_u *)(((char *)((void *)a1)) + 836);
    *(v256_u *)&local_2a8[112] = *(v256_u *)(((char *)((void *)a1)) + 816);
    *(v256_u *)&local_2a8[132] = v3;
    v4 = *(v256_u *)(((char *)((void *)a1)) + 896);
    *(v256_u *)&local_2a8[176] = *(v256_u *)(((char *)((void *)a1)) + 880);
    *(v256_u *)&local_2a8[192] = v4;
    sub_1414cc820(((struct class_1465f5630 *)(a1)), ((struct s_1403f7a80_1 *)(local_4b8)), 0);
    *(ptr_u *)local_4b8 = (void *)&g_1466e1680;
    v5 = *(uint16_u *)&local_100[18];
    if (v5 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_100[8])), v5);
    }
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_100));
    if (v6 != NULL) {
        sub_1450cb0e0(v6, local_100);
    }
    *(uint64_u *)local_100 = 0;
    v7 = (struct s_1450cb0e0_0 *)local_108;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, &local_108);
    }
    sub_144ecf9b0();
    return;
}
