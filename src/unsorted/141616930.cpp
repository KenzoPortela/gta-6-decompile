#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141616930.h"
#include "unsorted/14004bd60.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140f012a0.h"
#include "unsorted/141616af0.h"
#include "unsorted/141616bc0.h"
#include "unsorted/141616c90.h"
#include "unsorted/1423d2350.h"

void class_1463255c0::vf1()
{
    uint32_t v1, v2, v3;

    v1 = this->f0xc_32;
    v2 = this->f0x10_32;
    if (v2 != 0) {
        sub_141616960(v2, this->f0x8_32, v1); return;
    }
    v3 = this->f0x8_32;
    if (v1 == 0) {
        sub_1423d2350(v3); return;
    }
    sub_141616c90(v3, v1); return;
}

void sub_141616960(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    v1 = sub_141616bc0(a1);
    v2 = sub_1416169a0(a2);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            sub_1416169e0((uint32_t)v1, (uint32_t)v2, a3); return;
        }
    }
    return;
}

int32_t sub_1416169a0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14752899c;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)(*(uint64_u *)&g_1475289a0 + 16);
    v3 = 0;
    while (*(uint32_u *)v2 != a1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 32;
    }
    return v3;
}

void sub_1416169e0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4, v7, v8, v12;
    uint32_t v2, v5, v10;
    void *v3, *v6, *v9, *v11;

    v1 = *(uint64_u *)&g_147528990 + (uint64_t)a1 * 48;
    v2 = *(uint32_u *)(v1 + 12);
    if (v2 != 0) {
        v3 = *(ptr_u *)(v1 + 16);
        v4 = 0;
        do {
            sub_1416169e0(*(uint32_u *)(((char *)(v3)) + v4), a2, a3);
            v4 = v4 + 4;
        } while ((uint64_t)v2 << 2 != v4);
    }
    v5 = *(uint32_u *)(v1 + 28);
    if (v5 == 0) {
        return;
    }
    v6 = *(ptr_u *)(v1 + 32);
    v7 = *(uint64_u *)&g_1475289a0 + ((uint64_t)a2 << 5) + 8;
    v8 = 0;
    v9 = *(ptr_u *)&g_1475289b0;
    do {
        v10 = *(uint32_u *)(((char *)(v6)) + v8);
        v11 = ((char *)(v9)) + (uint64_t)v10 * 24;
        if (*(uint32_u *)v11 == a2) {
            v12 = *(uint64_u *)v7 + ((uint64_t)*(uint32_u *)(((char *)(v11)) + 4) << 6);
            sub_141616af0(v10, (uint32_t)sub_141616ac0(*(uint32_u *)(v12 + 4), ((void *)(*(uint64_u *)(v12 + 8))), a3));
            v9 = *(ptr_u *)&g_1475289b0;
        }
        v8 = v8 + 4;
    } while ((uint64_t)v5 << 2 != v8);
    return;
}

int32_t sub_141616ac0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    v2 = 0;
    while (*(uint32_u *)(((char *)(a2)) + v1) != a3) {
        v1 = v1 + 16;
        if ((uint64_t)a1 << 4 == v1) {
            return 0xffffffff;
        }
        v2 = v2 + 1;
    }
    return v2;
}
