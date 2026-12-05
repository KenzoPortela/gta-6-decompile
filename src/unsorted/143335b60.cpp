#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143335b60.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140203d10.h"
#include "unsorted/1409b15d0.h"
#include "unsorted/141158ad0.h"
#include "unsorted/141a7baf0.h"
#include "unsorted/141a7bd10.h"
#include "unsorted/143245db0.h"
#include "unsorted/143314e10.h"
#include "unsorted/14332dec0.h"
#include "unsorted/14332e730.h"
#include "unsorted/145458010.h"

int8_t sub_143335b60(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_14[4];
    uint8_t local_10[4];
    uint8_t local_c[4];

    if (a2 == 5) {
        v1 = (uint64_t)local_14;
        v2 = a1;
        v3 = 0x29d239bd;
    } else if (a2 == 3) {
        v1 = (uint64_t)local_10;
        v2 = a1;
        v3 = 0xd02e61f3;
    } else {
        if (a2 != 1) {
            return 0;
        }
        v1 = (uint64_t)local_c;
        v2 = a1;
        v3 = 0x91c8c012;
    }
    sub_143314e10(((void *)(v1)), v2, v3);
    return *(uint32_u *)v1 != 0;
}

int8_t sub_143335bc0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_14[4];
    uint8_t local_10[4];
    uint8_t local_c[4];

    if (a2 == 5) {
        v1 = (uint64_t)local_14;
        v2 = a1;
        v3 = 0xfb0bd13b;
    } else if (a2 == 3) {
        v1 = (uint64_t)local_10;
        v2 = a1;
        v3 = 0x87bc1a26;
    } else {
        if (a2 != 1) {
            return 0;
        }
        v1 = (uint64_t)local_c;
        v2 = a1;
        v3 = 0x8a03340d;
    }
    sub_143314e10(((void *)(v1)), v2, v3);
    return *(uint32_u *)v1 != 0;
}

void sub_143335c20(uint32_t a1, uint32_t a2)
{
    uint8_t v1, v2;
    uint32_t v3;
    struct s_143335c20_32 *v4;
    uint64_t v5;
    void *v6;
    uint8_t local_3a;
    uint8_t local_39;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c[12];

    local_30 = a2;
    local_34 = a1;
    v1 = (uint8_t)sub_143335b60(a1, a2);
    local_39 = v1;
    if (v1 == 0) {
        v2 = (uint8_t)sub_143335bc0(a1, a2);
    } else {
        v2 = 0;
    }
    v3 = a1;
    local_3a = v2;
    if (a2 == 3) {
        v4 = (struct s_143335c20_32 *)sub_140203e00();
        v5 = ((uint64_t)(sub_14332f570(((void *)(v4->f0x340_64)), v4->f0x348_32, a1)));
        if (v5 != 0) {
            v3 = *(uint32_u *)v5;
        }
    }
    local_38 = v3;
    if (v1 != 0 || v2 != 0) {
        sub_143335d00(&local_34, &local_30, &local_38, &local_39, ((uint64_t)(&local_3a)));
        v6 = (void *)(*(uint64_u *)&g_1492e0470 + 480);
        sub_141a7bd10(((struct s_1401807d0_0 *)(local_2c)), a1);
        sub_145458010(((struct s_140a7bec0_0 *)(v6)), ((struct s_1401807d0_0 *)(local_2c)), 4, 0x100000001);
    }
    return;
}

void sub_143335d00(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v8, *v9;
    struct s_143335d00_32 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;

    v1 = (void *)a5;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v2 == NULL) {
        return;
    }
    if (v2->f0xc_32 == v2->f0x10_32) {
        return;
    }
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_1463ee840 *)((struct class_1463ee840 *)v9))->ctor(*(uint32_u *)a1, *(uint32_u *)a2, *(uint32_u *)a3, *(uint8_t *)a4, *(uint8_t *)v1);
            sub_141158ad0(((struct s_140086830_43 *)(v9))); return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

void sub_143335e00(uint32_t a1, uint32_t a2)
{
    uint8_t v1, v2;
    uint8_t local_1a;
    uint8_t local_19;
    uint32_t local_18;
    uint32_t local_14;

    local_14 = a2;
    local_18 = a1;
    v1 = (uint8_t)sub_143335b60(a1, a2);
    local_19 = v1;
    if (v1 == 0) {
        v2 = (uint8_t)sub_143335bc0(a1, a2);
        local_1a = v2;
        if (v2 == 0) {
            return;
        }
    } else {
        local_1a = 0;
    }
    sub_143335e60(&local_18, &local_14, &local_19, &local_1a);
    return;
}

void sub_143335e60(void *a1, void *a2, void *a3, void *a4)
{
    struct s_143335e60_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463ee8a0 *)((struct class_1463ee8a0 *)v8))->ctor(*(uint32_u *)a1, *(uint32_u *)a2, *(uint8_t *)a3, *(uint8_t *)a4);
            sub_141158ad0(((struct s_140086830_43 *)(v8))); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
