#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414b6780.h"
#include "unsorted/140004380.h"
#include "unsorted/14002c7f0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/14076ac80.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140c3c430.h"
#include "unsorted/1413a71a0.h"
#include "unsorted/143b4a500.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144de7c70.h"
#include "unsorted/145560970.h"
#include "unsorted/145791040.h"

int8_t sub_1414b6780(void)
{
    sub_1414b67a0(*(uint64_u *)&g_14aad3cd0);
    return 1;
}

void sub_1414b67a0(struct s_1414b67a0_0 *a1)
{
    int32_t v1, v15, v16, v17, v20, v23;
    uint64_t v2, v6, v9, v14;
    struct s_1414b67a0_32 *v3;
    uint32_t v4, v5, v8, v11, v12, v19, v21, v22;
    void *v7, *v10, *v13;
    int8_t v18;
    struct s_145560970_0 *v24;
    uint8_t local_a0[16];
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    a1->f0xa8_8 = a1->f0xa8_8 + 1;
    a1->f0x44_32 = 0;
    if (a1->f0x74_32 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x78_64 + (v2 << 3));
            if ((int8_t)v3->f0x5c2_8 > -1) goto continue_b15;
            v4 = v3->f0x0_32;
            if (sub_144de7c70(v3->f0x5c4_32) == 0) {
                sub_140c3c430(a1, v3, 0xffffffff);
            } else if ((uint8_t)sub_143b4a500(a1, v3) == 0) {
                if ((int8_t)v3->f0x5c0_8 < 0) {
                    v5 = a1->f0x44_32;
                    if (v5 == a1->f0x40_32) {
                        sub_145791040((void *)a1 + 64, (v5 < 2 ? 1 : v5 >> 1) + v5);
                        v6 = a1->f0x44_32;
                    } else {
                        v6 = v5;
                    }
                    v7 = (void *)a1->f0x48_64;
                    a1->f0x44_32 = v6 + 1;
                    *(ptr_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = v3;
                } else {
                    v8 = a1->f0x54_32;
                    if (v8 != a1->f0x50_32) {
                        v9 = v8;
                        v10 = (void *)a1->f0x58_64;
                    } else {
                        v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                        v10 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
                        v12 = a1->f0x54_32;
                        if (v12 != 0) {
                            v13 = (void *)a1->f0x58_64;
                            if (v12 != 1) {
                                memcpy(v10, v13, (uint64_t)v12 << 2);
                            } else {
                                *(uint32_u *)v10 = *(uint32_u *)v13;
                            }
                        }
                        v14 = a1->f0x58_64;
                        if (v14 != 0) {
                            sub_144d9c130(v14);
                        }
                        a1->f0x58_64 = (uint64_t)v10;
                        a1->f0x50_32 = v11;
                        v9 = a1->f0x54_32;
                    }
                    a1->f0x54_32 = v9 + 1;
                    *(uint32_u *)(v10 + ((uint64_t)(uint32_t)v9 << 2)) = v4;
                }
            } else {
                v3->f0x5c2_8 = v3->f0x5c2_8 & 0xdf;
            }
        continue_b15:
            v2 = v2 + 1;
        } while (v2 < a1->f0x74_32);
        v1 = a1->f0x44_32;
    }
    a1->f0x74_32 = 0;
    a1->f0xa0_32 = 0;
    v15 = v1 / (int32_t)a1->f0x90_32;
    v16 = a1->f0x94_32;
    v17 = v15 < v16 ? v15 : v16;
    v18 = v17 > 1 ? v17 : 1;
    a1->f0xa8_8 = a1->f0xa8_8 + (v18 - 1);
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0x400000005;
    *(uint32_u *)&local_68[24] = 4;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[8] = 4;
    if (v18 < 2) {
        v19 = 0;
    } else {
        v20 = v1;
        v21 = 0;
        v22 = (int32_t)v18 - 1;
        do {
            v23 = v20 / v18;
            v24 = *(ptr_u *)&g_14a210cb0;
            *(ptr_u *)local_a0 = a1;
            *(uint32_u *)&local_a0[8] = v21;
            *(ptr_u *)local_88 = local_a0;
            *(ptr_u *)&local_88[8] = (void *)sub_1413a71a0;
            *(uint32_u *)&local_a0[12] = v23 - v21;
            *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1400548c0(v24, local_8c, local_88, local_68);
            v20 = v20 + v1;
            v21 = v23;
            v22 = v22 - 1;
        } while (v22 != 0);
        v19 = v23;
    }
    sub_1413a71c0(a1, v19, v1 - v19);
    return;
}
