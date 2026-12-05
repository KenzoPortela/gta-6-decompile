#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145821620.h"
#include "unsorted/140006180.h"
#include "unsorted/1400fb430.h"
#include "unsorted/140494cd0.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/1411ca9e0.h"
#include "unsorted/141aa41a0.h"
#include "unsorted/141aa4250.h"
#include "unsorted/141aa4300.h"
#include "unsorted/141b32f30.h"
#include "unsorted/141e3fef0.h"
#include "unsorted/141eb6f80.h"
#include "unsorted/1428da7a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e52400.h"

void sub_145821620(void)
{
    uint32_t v1, v3, v4;
    void *v2;
    int64_t v5, v6;
    bool v7;
    uint64_t local_10;

    v1 = *(uint32_u *)&g_14ab7612c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab76130;
        v3 = v1;
        for (;;) {
            if (*(uint32_u *)v2 != 0) {
                v4 = v3 - 1;
                *(uint32_u *)v2 = 0;
                *(uint32_u *)&g_14ab7612c = v4;
                v3 = v4;
            }
            if (v3 == 0) break;
            v2 = v2 + 8;
        }
    }
    sub_145821730();
    v5 = *(uint64_u *)&g_14ab76158;
    local_10 = v5;
    for (;;) {
        if (v5 < 0) {
            if ((uint8_t)sub_1400062d0(&g_14ab76158, 1, &local_10) != 0) break;
            v5 = local_10;
        } else {
            v6 = *(uint64_u *)&g_14ab76158;
            v7 = v5 == v6;
            *(uint64_u *)&g_14ab76158 = v7 ? v5 + 4294967296 : v6;
            v5 = v7 ? v5 : v6;
            if (local_10 == (uint64_t)v5) break;
            local_10 = v5;
        }
    }
    sub_145821820();
    *(uint8_t *)&g_14ab765b0 = 0;
    sub_144e52400(&g_14ab765b8, 0x4ab76100);
    sub_145821700();
    sub_145821710();
    *(uint8_t *)&g_14ab76778 = 0;
    sub_141aa4300(); return;
}

void sub_145821700(void)
{
    sub_141aa41a0(); return;
}

void sub_145821710(void)
{
    sub_141aa4250();
    sub_145821790(); return;
}

void sub_145821730(void)
{
    uint32_t v1, v3, v5;
    struct s_145821730_32 *v2;
    uint64_t v4;

    v1 = *(uint32_u *)&g_14ab7613c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab76140;
    v3 = v1;
    for (;;) {
        if (v2->f0x0_32 != 0) {
            v2->f0x0_32 = 0;
            if (v2->f0x12_16 != 0) {
                v4 = v2->f0x8_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
            }
            v5 = *(uint32_u *)&g_14ab7613c - 1;
            *(uint32_u *)&g_14ab7613c = v5;
            v3 = v5;
        }
        if (v3 == 0) break;
        v2 = (void *)v2 + 24;
    }
    return;
}

int8_t sub_145821790(void)
{
    uint32_t v1, v2, v6;
    uint8_t v3, v4, v11;
    uint64_t v5, v8;
    void *v7;
    struct s_145821790_32 *v9, *v10;

    v1 = *(uint32_u *)&g_14ab76768;
    v2 = *(uint32_u *)&g_14ab76770;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = v3;
        *(uint32_u *)&g_14ab76770 = 0;
        return v4;
    }
    v5 = 0;
    v6 = v2;
    for (;;) {
        v7 = *(ptr_u *)&g_14ab76760;
        v8 = v5 << 3;
        v9 = *(ptr_u *)(v7 + v8);
        if (v9 != NULL) {
            do {
                v10 = (struct s_145821790_32 *)v9->f0x8_64;
                sub_144d9c130(v9);
                v6 = v6 - 1;
                v9 = v10;
            } while (v9 != NULL);
            v7 = *(ptr_u *)&g_14ab76760;
        }
        *(uint64_u *)(v7 + v8) = 0;
        v5 = v5 + 1;
        v11 = v5 < v1;
        if ((v11 & (v6 != 0)) == 0) {
            v4 = v11;
            break;
        }
    }
    *(uint32_u *)&g_14ab76770 = 0;
    return v4;
}

void sub_145821820(void)
{
    uint64_t v1;

    v1 = sub_144d9c140(4, 4352);
    *(uint64_u *)&g_14ab765a0 = v1;
    *(ptr_u *)&g_14ab76268 = (void *)&g_14ab76270;
    *(ptr_u *)&g_14ab76370 = (void *)&g_14ab76160;
    *(ptr_u *)&g_14ab76488 = (void *)&g_14ab76490;
    *(ptr_u *)&g_14ab76590 = (void *)&g_14ab76380;
    sub_1411cae50(&g_14ab76380, v1 + 4080);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 3808);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 3536);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 3264);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 2992);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 2720);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 2448);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 2176);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 1904);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 1632);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 1360);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 1088);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 816);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 544);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 272);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0); return;
}
