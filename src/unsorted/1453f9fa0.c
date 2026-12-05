#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453f9fa0.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/144fc69b0.h"
#include "unsorted/144fc6a50.h"
#include "unsorted/1450a5e80.h"

void sub_1453f9fa0(struct s_1453f9fa0_0 *a1)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v5;
    uint8_t v6, v8;
    struct s_1453f9fa0_32 *v7;

    v1 = (uint64_t)a1->f0x12190_32 * 648;
    v2 = v1 + (uint64_t)g_147663f70;
    v3 = *(uint32_u *)v2;
    v4 = v1 + (uint64_t)g_147663cf0 + (uint64_t)v3 * 80;
    if (a1->f0x1237c_8 == 1) {
        a1->f0x1237c_8 = 0;
    }
    v5 = *(uint32_u *)(v4 - 8);
    v6 = *(uint8_t *)(v4 - 3);
    v7 = *(ptr_u *)(v4 - 16);
    sub_144fc6a50(a1, v5, v4 - 80, 1);
    if (((v7 == NULL) | (v5 != 0)) == 0) {
        v8 = *(uint8_t *)(v7->f0x8_64 + 65);
        if (a1->f0x1237a_8 != v8) {
            a1->f0x1237a_8 = v8;
            a1->f0x12523_8 = a1->f0x12523_8 | 0x80;
        }
    }
    sub_144fc69b0(a1, v7, 1, v6);
    if (*(uint8_t *)(v4 - 4) == 1) {
        a1->f0x1237c_8 = 1;
        a1->f0x12522_8 = a1->f0x12522_8 | 0x40;
        a1->f0x121a4_8 = 1;
        sub_1450a5e80(a1, 0, 0, 0, 255);
    }
    *(uint32_u *)v2 = v3 - 1;
    return;
}

uint64_t sub_1453fa0a0(struct s_1453fa0a0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v7, v8, v9;
    uint32_t v5, v6;

    v1 = a1->f0x1237c_8;
    v2 = (uint64_t)a1->f0x12190_32 * 648;
    v3 = v2 + (uint64_t)g_147663cf0;
    v4 = v2 + (uint64_t)g_147663f70;
    v5 = *(uint32_u *)v4;
    if (v1 == 1) {
        a1->f0x1237c_8 = 0;
    }
    v6 = a1->f0x1268c_32;
    v7 = (uint64_t)v5 * 80 + v3;
    if (v6 != 0) {
        v8 = 0;
        do {
            v9 = v8 << 3;
            *(uint64_u *)(v7 + v9) = *(uint64_u *)((void *)a1 + v9 + 0x12640);
            v8 = v8 + 1;
        } while (v6 != v8);
    }
    *(uint8_t *)(v7 + 76) = v1;
    *(uint8_t *)(v7 + 77) = a1->f0x12688_8;
    *(uint32_u *)(v7 + 72) = v6;
    *(uint64_u *)(v7 + 64) = a1->f0x12680_64;
    *(uint32_u *)v4 = v5 + 1;
    return v3;
}
