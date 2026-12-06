#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437a2ba0.h"
#include "unsorted/14044fe70.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/140f22fd0.h"
#include "unsorted/140f23000.h"
#include "unsorted/141b83c60.h"
#include "unsorted/141ca8040.h"
#include "unsorted/141deb400.h"
#include "unsorted/141e37af0.h"
#include "unsorted/141e37bd0.h"
#include "unsorted/142057b90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459bc3a0.h"
#include "unsorted/145b93570.h"
#include "unsorted/145bf0300.h"
#include "unsorted/145bf03b0.h"
#include "unsorted/145bf03e0.h"

void sub_1437a2ba0(void)
{
    struct s_1437a2ba0_32 *v1;
    uint64_t v2, v3, v4;
    uint16_t v5, v6;

    sub_1437a2c70();
    v1 = *(ptr_u *)&g_148fe3c70;
    if (v1 == NULL) {
        *(uint64_u *)&g_148fe3c70 = 0;
        return;
    }
    sub_145bf0300((void *)v1 + 152);
    if (v1->f0x92_16 != 0) {
        v2 = v1->f0x88_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (v1->f0x7a_16 != 0) {
        v3 = v1->f0x70_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (v1->f0x62_16 != 0) {
        v4 = v1->f0x58_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = v1->f0x4a_16;
    if (v5 != 0) {
        sub_141e37bd0(v1->f0x40_64, v5);
    }
    v6 = v1->f0x32_16;
    if (v6 != 0) {
        sub_141e37af0(v1->f0x28_64, v6);
    }
    sub_145b93570(v1->f0x10_64, v1->f0x1a_16);
    sub_145b93570(v1->f0x0_64, v1->f0xa_16);
    sub_144d9c130(v1, 64);
    *(uint64_u *)&g_148fe3c70 = 0;
    return;
}

void sub_1437a2c70(void)
{
    struct s_1459bc3a0_0 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_148fe3c70;
    sub_1459bc3a0(v1);
    sub_1437a2cc0((void *)v1 + 152);
    v2 = *(ptr_u *)&g_148fe3c70;
    sub_1459bc3a0(v2 + 16);
    sub_1437a2d10(v2 + 32); return;
}

void sub_1437a2cc0(struct s_1437a2da0_0 *a1)
{
    sub_1437a2da0(a1);
    sub_1437a2da0((void *)a1 + 24);
    sub_1437a2e00((void *)a1 + 48);
    sub_140f23000((void *)a1 + 120);
    sub_140f23000((void *)a1 + 144);
    sub_145bf03b0((void *)a1 + 72);
    sub_145bf03e0((void *)a1 + 96); return;
}

void sub_1437a2d10(struct s_1437a2d40_0 *a1)
{
    sub_1437a2d40(a1);
    sub_1437a2d70((void *)a1 + 24);
    sub_140f23000((void *)a1 + 48);
    sub_140f23000((void *)a1 + 72); return;
}

void sub_1437a2d40(struct s_1437a2d40_0 *a1)
{
    sub_141e37af0(a1->f0x8_64, a1->f0x12_16);
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}

void sub_1437a2d70(struct s_1437a2d70_0 *a1)
{
    sub_141e37bd0(a1->f0x8_64, a1->f0x12_16);
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}

void sub_1437a2da0(struct s_1437a2da0_0 *a1)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = a1->f0x12_16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != 0) {
        v3 = v2 + 8;
        v4 = (uint64_t)((uint32_t)v1 << 3) * 3;
        do {
            sub_142057b90(v3);
            v3 = v3 + 24;
            v4 = v4 - 24;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}

void sub_1437a2e00(struct s_1437a2e00_0 *a1)
{
    uint16_t v1;
    void *v2;
    struct s_140f22fd0_0 *v3;
    uint64_t v4;

    v1 = a1->f0x12_16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != 0) {
        v3 = v2 + 8;
        v4 = (uint32_t)v1 << 5;
        do {
            sub_140f22fd0(v3);
            v3 = (void *)v3 + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}
