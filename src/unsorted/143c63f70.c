#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c63f70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140be9ec0.h"
#include "unsorted/140eda8b0.h"
#include "unsorted/143a8cdc0.h"
#include "unsorted/145309ff0.h"
#include "unsorted/1453a7ea0.h"
#include "unsorted/1453a7f50.h"
#include "unsorted/145647140.h"

void sub_143c63f70(struct class_146538870 *a1, uint128_t a2)
{
    uint32_t v1, v5;
    struct s_143c63f70_32 *v2;
    float v3, v7, v8, v9, v10;
    uint64_t v4;
    struct s_143c63f70_33 *v6;
    void *v11;
    uint8_t local_5cc7[15];
    uint8_t local_5cb8[180];
    uint8_t local_5bf8[7000];

    __chkstk();
    if (a1->f0x75_8 != 1) {
        if (a1->f0x50_8 == 0) {
            sub_145309ff0(a1, 4); return;
        }
        v1 = a1->f0x88_32;
        if (v1 == 0) {
            if ((uint8_t)sub_143c64180(a1->f0x20_32) != 0) {
                return;
            }
            sub_143c641c0(a1);
            sub_140edc170(local_5cb8, a2);
            *(uint32_u *)&local_5bf8[16] = 0x3f800000;
            *(uint32_u *)&local_5bf8[6984] = 0x437f0000;
            *(uint64_u *)&local_5bf8[6992] = 0x4120000041200000;
            *(uint32_u *)&local_5cb8[176] = 0;
            *(uint32_u *)&local_5bf8[6960] = 0;
            v2 = (struct s_143c63f70_32 *)a1->f0x80_64;
            if (v2 == NULL) {
                v3 = 0.0f;
            } else {
                sub_1453a7f50(v2, local_5cc7);
                v4 = *(uint64_u *)local_5cc7;
                *(uint64_u *)&local_5bf8[7] = *(uint64_u *)&local_5cc7[7];
                *(uint64_u *)local_5bf8 = v4;
                v5 = *(uint32_u *)(a1->f0x80_64 + 24);
                *(uint32_u *)&local_5bf8[6972] = v5;
                v3 = as_f32(v5);
            }
            v6 = (struct s_143c63f70_33 *)a1->f0x78_64;
            if (v6 == NULL) {
                v7 = 0.0f;
                v8 = f32_max_x86(v3, v7) * 0.017453292f;
            } else {
                sub_1453a7ea0(v6, local_5bf8);
                v9 = v6->f0x20_f32;
                if (!(v3 > 0.0f) || !(v9 > 0.0f)) {
                    v10 = v9;
                    v8 = f32_max_x86(v3, v10) * 0.017453292f;
                } else {
                    v8 = f32_min_x86(v3, v9) * 0.017453292f;
                }
            }
            *(float_u *)&local_5bf8[6972] = v8;
            *(uint8_t *)&local_5bf8[8] = *(uint8_t *)&local_5bf8[8] | 0xc;
            *(uint128_t *)&local_5cb8[16] = *(uint128_t *)((void *)a1 + 96);
            v11 = (void *)a1 + 48;
            *(uint128_t *)&local_5cb8[32] = *(uint128_t *)v11;
            *(uint128_t *)&local_5cb8[48] = *(uint128_t *)v11;
            a1->f0x88_32 = (uint32_t)sub_140edb980(local_5cb8);
        } else if ((uint32_t)sub_140b8fe70(v1, 0) == 1) {
            if ((uint32_t)sub_143a8eaf0(a1->f0x88_32, 0) == 0) {
                sub_145309ff0(a1, 4); return;
            }
            sub_145309ff0(a1, 1); return;
        }
        return;
    }
    sub_145309ff0(a1, 0); return;
}

void sub_143c64160(struct class_146538870 *a1)
{
    sub_140beae00(a1); return;
}

void sub_143c64170(struct class_146538870 *a1)
{
    if (a1->f0x75_8 != 1) {
        return;
    }
    sub_145309ff0(a1, 0); return;
}

int8_t sub_143c64180(uint32_t a1)
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 < a1) {
        v2 = 1;
    } else {
        if (v1 > *(uint32_u *)&g_1492db2b4) {
            *(uint32_u *)&g_1492db2b4 = v1 + 1000;
            *(uint32_u *)&g_1492db2b0 = 0;
            return 0;
        }
        v3 = *(uint32_u *)&g_1492db2b0;
        v2 = v3 > 2;
    }
    return v2;
}

void sub_143c641c0(struct class_146538870 *a1)
{
    a1->f0x20_32 = *(uint32_u *)&g_14abbef40 + 333;
    *(uint32_u *)&g_1492db2b0 = *(uint32_u *)&g_1492db2b0 + 1;
    return;
}
