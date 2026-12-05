#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bf1760.h"
#include "unsorted/140253370.h"
#include "unsorted/140305b90.h"
#include "unsorted/1404ae870.h"
#include "unsorted/141502e00.h"
#include "unsorted/141a978c0.h"
#include "unsorted/141a98a00.h"
#include "unsorted/141a992b0.h"
#include "unsorted/141ded110.h"
#include "unsorted/143c97440.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e52850.h"
#include "unsorted/144fdef30.h"
#include "unsorted/14546b690.h"
#include "unsorted/145820d40.h"

void sub_145bf1760(struct s_145bf1760_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4, v14, v17;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v15, *v16, *v18, *v20, *v24, *v28;
    uint8_t v3;
    uint32_t v13, v19, v21, v22, v23, v25, v26, v29;
    struct s_145bf1760_32 *v27;
    struct s_1404ae870_0 *v30;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (a1->f0x1640_8 != 0) {
        a1->f0x1640_8 = 0;
    }
    v2 = (void *)(v1 + 156);
    v3 = (uint8_t)sub_141502ed0(a1->f0x172c_8, *(uint32_u *)v2);
    if (a1->f0x1658_8 != v3) {
        a1->f0x1658_8 = v3;
    }
    v4 = a2;
    v5 = (void *)a1 + v4 * 1392;
    v6 = v5 + 80;
    sub_141a98e30((void *)a1 + 5736);
    a1->f0x1660_8 = a1->f0x1660_8 & 0xfd;
    a1->f0x1719_16 = 0;
    sub_14546b690((void *)a1 + 5832, 0);
    a1->f0x172a_8 = (uint8_t)sub_144e52850(*(uint32_u *)v2);
    *(uint8_t *)(v5 + 1440) = 0;
    v7 = v5 + 248;
    if (*(uint8_t *)v7 != 0) {
        *(uint8_t *)v7 = 0;
    }
    v8 = v5 + 272;
    if (*(uint8_t *)v8 != 0) {
        *(uint8_t *)v8 = 0;
    }
    sub_141a99000(a1, a2);
    sub_141a98f70(v6);
    *(uint64_u *)(v5 + 1308) = 0;
    v9 = v5 + 176;
    if (*(uint32_u *)v9 != 0) {
        *(uint32_u *)v9 = 0;
    }
    *(uint32_u *)(v5 + 1360) = a3;
    *(uint8_t *)(v5 + 1449) = 0;
    *(uint8_t *)(v5 + 1456) = 0;
    *(uint128_t *)(v5 + 1168) = 0;
    *(uint32_u *)(v5 + 1420) = 0;
    *(uint32_u *)(v5 + 1443) = 0;
    *(uint8_t *)(v5 + 1447) = 0;
    v10 = v5 + 1376;
    v11 = *(ptr_u *)v10;
    v12 = v5 + 1372;
    v13 = *(uint32_u *)v12;
    if (v13 != 0) {
        v14 = 0;
        do {
            v15 = v11 + v14;
            *(uint32_u *)(v15 + 44) = 0;
            v16 = v15 + 48;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)(v15 + 40) = 0;
            *(uint64_u *)v16 = 0;
            v14 = v14 + 64;
        } while ((uint64_t)v13 << 6 != v14);
        v11 = *(ptr_u *)v10;
    }
    *(uint32_u *)v12 = 0;
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    *(uint64_u *)v10 = 0;
    *(uint32_u *)(v5 + 1368) = 0;
    *(uint16_u *)(v5 + 1450) = 0;
    *(uint128_u *)(v5 + 1400) = 0;
    *(uint32_u *)(v5 + 1416) = 0;
    sub_141a992b0(v6);
    v18 = v5 + 1388;
    v19 = *(uint32_u *)v18;
    if (v19 != 0) {
        v20 = *(ptr_u *)(v5 + 1392);
        v21 = v19;
        for (;;) {
            if (*(uint64_u *)v20 != 0) {
                v22 = v21 - 1;
                *(uint64_u *)v20 = 0;
                *(uint32_u *)v18 = v22;
                v21 = v22;
            }
            if (v21 == 0) break;
            v20 = v20 + 24;
        }
    }
    sub_141a98f20(v6);
    sub_141a99150(v6);
    sub_145820d40(a1->f0x8_64, a1->f0x1729_8);
    v23 = a1->f0x16d4_32;
    if (v23 != 0) {
        v24 = (void *)a1->f0x16d8_64;
        v25 = v23;
        for (;;) {
            if (*(uint32_u *)v24 != 0) {
                *(uint32_u *)v24 = 0;
                v26 = a1->f0x16d4_32 - 1;
                a1->f0x16d4_32 = v26;
                v25 = v26;
            }
            if (v25 == 0) break;
            v24 = v24 + 8;
        }
    }
    v27 = (struct s_145bf1760_32 *)sub_141a97a70(*(uint32_u *)(v5 + 152));
    if (v27 == NULL) {
        sub_143c99000(a1, a2); return;
    }
    v28 = v5 + 296;
    if (*(uint8_t *)v28 == 0) {
        *(uint8_t *)v28 = 1;
    }
    *(uint16_u *)(v5 + 1452) = 0;
    *(uint8_t *)(v5 + 1454) = 0;
    *(uint32_u *)(v5 + 1304) = 0;
    sub_141503ae0(v6);
    a1->f0x1729_8 = 0;
    sub_141ded110(a1, v27->f0xc_32, v4);
    v29 = v27->f0x4_32;
    if (v29 != 0) {
        v30 = (struct s_1404ae870_0 *)sub_144fdf400(*(uint32_u *)v2);
        if (v30 != NULL) {
            *(uint8_t *)(v5 + 1442) = 1;
            sub_1404ae870(v30, v29, 3); return;
        }
    }
    return;
}
