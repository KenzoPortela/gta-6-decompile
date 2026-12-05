#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437e8260.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/140162d80.h"
#include "unsorted/14027a5a0.h"
#include "unsorted/1404f7bf0.h"
#include "unsorted/1406c0ee0.h"
#include "unsorted/1406d3250.h"
#include "unsorted/140830720.h"
#include "unsorted/140c39010.h"
#include "unsorted/141307e40.h"
#include "unsorted/14156c390.h"
#include "unsorted/14205b320.h"
#include "unsorted/142446fd0.h"
#include "unsorted/14300cfb0.h"
#include "unsorted/144131270.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/1453df200.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1437e8260(struct s_1437e8260_0 *a1, uint32_t a2)
{
    struct s_142446fd0_0 *v1;
    uint8_t v2, v12, v20;
    struct s_1437e8260_33 *v3;
    uint32_t v4, v7, v8;
    uint64_t v5, v11, v14, v15, v16, v18;
    struct s_1437e8260_34 *v6;
    void *v9, *v13;
    v256_t v10;
    struct s_1437e8260_37 *v17;
    struct s_141307e40_0 *v19;
    uint8_t local_88[68];

    v1 = (struct s_142446fd0_0 *)sub_140830a50(a1->f0x8_64);
    v2 = v1 == NULL;
    if (((a2 == 0) | v2) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = (struct s_1437e8260_33 *)sub_1406d44d0(a1->f0x30_64, a1->f0x40_64, a2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = v3->f0x8_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return (uint64_t)v3;
    }
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
    if (v6 == NULL) {
        return (uint64_t)v3;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22 || (v8 = v6->f0x30_32, (v7 & v8) != v8)) {
        return (uint64_t)v3;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return (uint64_t)v3;
    }
    v10 = *(v256_u *)v3;
    v11 = (uint32_t)v5 * v6->f0x8_32;
    *(v256_u *)&local_88[20] = *(v256_u *)((void *)v3 + 20);
    *(v256_u *)local_88 = v10;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_88[52] = v3->f0x34_64;
        if (v12 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)&local_88[52] = v3->f0x34_64;
    }
    v13 = v9 + v11;
    v14 = v3->f0x3c_64;
    *(uint64_u *)&local_88[60] = v14;
    v15 = sub_14156cc80(v3->f0x0_64);
    v16 = (uint64_t)a1 + ((uint64_t)((uint32_t)v15 >> 6) << 3) + 312;
    *(uint64_u *)v16 = *(uint64_u *)v16 & rol64(0xfffffffffffffffe, (uint8_t)v15 & 0x3f);
    if ((uint32_t)v14 == 0) {
        sub_1437e8480(a1->f0x30_64, a1->f0x40_64, a2);
    } else {
        v3->f0x8_32 = 0x1ffff;
        v3->f0x34_32 = 0;
    }
    sub_14205b320(a1);
    sub_140c39010(a1, 4, local_88);
    sub_142446fd0(v1, v13, a2);
    v3 = (struct s_1437e8260_33 *)sub_14413a210(v1, v13, a2);
    if (*(uint8_t *)(v13 + 48) != 4) {
        return (uint64_t)v3;
    }
    v17 = (struct s_1437e8260_37 *)sub_144eaa5a0(*(uint32_u *)(v13 + 156));
    if (v17 == NULL || v17->f0x490_32 == 0) {
        v18 = sub_1453df200(4);
        v19 = *(ptr_u *)&g_148fe6488;
    } else {
        v18 = sub_1453df200(4);
        v19 = *(ptr_u *)&g_148fe6480;
    }
    v20 = v18 == 0;
    if (((v19 == NULL) | v20) != 0) {
        v3 = (struct s_1437e8260_33 *)((v18 & 0xffffffffffffff00) | v20);
    } else {
        v3 = (struct s_1437e8260_33 *)sub_141307e40(v19, v13);
    }
    return (uint64_t)v3;
}

void sub_1437e8480(struct s_14300cfb0_0 *a1, void *a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_1406d44d0(a1, a2, a3);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)(a2 + ((uint64_t)(uint32_t)sub_14156cc80(*(uint64_u *)v1) << 3)) = 0;
    sub_144d9c130(v1); return;
}
