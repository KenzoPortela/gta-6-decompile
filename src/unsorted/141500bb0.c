#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141500bb0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1407393d0.h"
#include "unsorted/140739650.h"
#include "unsorted/1413124e0.h"
#include "unsorted/1450d8ed0.h"

void sub_141500bb0(struct s_141500bb0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v6, v7, v8, v9;
    struct s_140739650_0 *v5;

    v1 = a5;
    if (a2 == 4) {
        return;
    }
    v2 = sub_141500cc0(a1, a2, a4, v1);
    if (a3 == 0) {
        if ((uint8_t)v2 == 0) {
            return;
        }
        sub_141500d40(a1, a2, (uint8_t)a4, v1);
        if ((uint8_t)sub_141500d20(a1, a2, v1) == 0) {
            v3 = (v1 != 0 ? (uint64_t)a1 + 264 : (uint64_t)a1 + 16) + ((uint64_t)(a2 >> 5) << 2);
            *(uint32_u *)v3 = *(uint32_u *)v3 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
        }
        v4 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v4 == 0) {
            return;
        }
        v5 = (struct s_140739650_0 *)sub_1450da490(*(uint32_u *)(v4 + 156));
        if (v5 == NULL) {
            return;
        }
        v6 = a2;
        v7 = 0;
    } else {
        if ((uint8_t)v2 != 0) {
            return;
        }
        sub_141500cf0(a1, a2, (uint8_t)a4, v1);
        v8 = (v1 != 0 ? (uint64_t)a1 + 264 : (uint64_t)a1 + 16) + ((uint64_t)(a2 >> 5) << 2);
        *(uint32_u *)v8 = *(uint32_u *)v8 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
        v9 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v9 == 0) {
            return;
        }
        v5 = (struct s_140739650_0 *)sub_1450da490(*(uint32_u *)(v9 + 156));
        if (v5 == NULL) {
            return;
        }
        v6 = a2;
        v7 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    }
    sub_141500d70(v5, v6, v7); return;
}

int8_t sub_141500cc0(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    return ((uint32_t)*(uint8_t *)((a4 == 0 ? (uint64_t)a1 + 56 : (uint64_t)a1 + 276) + a2) >> (a3 & 7)) & 1;
}

int32_t sub_141500cf0(void *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;

    v1 = (a4 == 0 ? (uint64_t)a1 + 56 : (uint64_t)a1 + 276) + a2;
    *(uint8_t *)v1 = *(uint8_t *)v1 | (uint8_t)((uint32_t)1 << (a3 & 7));
    return a2;
}

int8_t sub_141500d20(void *a1, uint32_t a2, uint8_t a3)
{
    return *(uint8_t *)((a3 == 0 ? (uint64_t)a1 + 56 : (uint64_t)a1 + 276) + a2) != 0;
}

int32_t sub_141500d40(void *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;

    v1 = (a4 == 0 ? (uint64_t)a1 + 56 : (uint64_t)a1 + 276) + a2;
    *(uint8_t *)v1 = *(uint8_t *)v1 & ~(uint8_t)((uint32_t)1 << (a3 & 7));
    return a2;
}

void sub_141500d70(struct s_140739650_0 *a1, uint32_t a2, uint8_t a3)
{
    sub_1407394d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 216), a1);
    if (a3 == 0) {
        return;
    }
    sub_140739540(a1, a2); return;
}
