#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457c0c60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140127220.h"
#include "unsorted/140651480.h"
#include "unsorted/140d11850.h"
#include "unsorted/140da58e0.h"
#include "unsorted/141785540.h"
#include "unsorted/1426b1170.h"
#include "unsorted/142d98b60.h"
#include "unsorted/144fdef30.h"
#include "unsorted/14506d5a0.h"

void sub_1457c0c60(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct s_1457c0ca0_0 *v1;

    v1 = (struct s_1457c0ca0_0 *)sub_140d12720(a3);
    if (v1 == NULL) {
        return;
    }
    sub_1457c0ca0(v1, a1, a2); return;
}

void sub_1457c0ca0(struct s_1457c0ca0_0 *a1, void *a2, uint64_t a3)
{
    struct s_1457c0ca0_32 *v1;
    uint64_t v2, v4, v12;
    void *v3, *v5, *v13;
    uint32_t v6, v7, v8, v9, v10;
    struct s_1457c0ca0_33 *v11;

    a1->f0xf8_32 = *(uint32_u *)&g_14abbef40;
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = v1->f0x0_64;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = v1->f0x8_32;
    v5 = (void *)v1->f0x28_64;
    v6 = (uint32_t)(((uint64_t)a2 - v2) / v4) & 0x1ffff;
    v7 = (*(uint32_u *)(v5 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = *(uint32_u *)(v3 + 156);
    v9 = (uint32_t)((a3 - v2) / v4) & 0x1ffff;
    v10 = (*(uint32_u *)(v5 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    if ((uint8_t)sub_14506d5a0(v8) != 0) {
        sub_141785540(v7, v10, sub_144fdf400(v8)); return;
    }
    v11 = (struct s_1457c0ca0_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v3, 0x2001a, 0, 1, 2);
    if (v11 == NULL) {
        return;
    }
    v12 = v11->f0x70_64;
    v13 = (void *)(((uint64_t)v11 + 31) & 0xfffffffffffffff0);
    if (v12 != 0) {
        ((fn_t)v12)(v13);
    }
    if (v13 != NULL) {
        *(uint32_u *)v13 = v7;
        *(uint32_u *)(v13 + 4) = v10;
        *(ptr_u *)(v13 + 8) = v3;
    }
    v11->f0x60_64 = (uint64_t)sub_142d98b60;
    v11->f0x68_64 = (uint64_t)sub_1426b1170;
    v11->f0x70_64 = (uint64_t)sub_140004380;
    return;
}
