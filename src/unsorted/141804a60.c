#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141804a60.h"
#include "unsorted/1400b2470.h"
#include "unsorted/140104030.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/14261f110.h"
#include "unsorted/14261f2d0.h"
#include "unsorted/14261f3a0.h"
#include "unsorted/14334f100.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fab510.h"

void sub_141804a60(uint32_t a1)
{
    uint64_t v1, v2, v5, v7, v9, v12, v14, v17, v18, v21, v23, v24, v27;
    void *v3, *v4, *v6, *v8, *v10;
    struct s_1400b2470_0 *v11;
    uint16_t v13, v15, v20, v22, v26, v28;
    uint32_t v16;
    struct s_1400b2470_0 *v19;
    struct s_1400b2470_0 *v25;

    if (*(uint32_u *)&g_1499d1f04 <= a1) {
        return;
    }
    v1 = a1;
    v2 = v1 * 592;
    v3 = (void *)g_1499d2010 + v2;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        v5 = *(uint64_u *)v4;
        if (v5 == 0) {
            sub_144d9c130(v4);
            *(uint64_u *)v3 = 0;
        } else {
            sub_144d9c130(v5);
            v6 = *(ptr_u *)v3;
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            *(uint64_u *)v3 = 0;
        }
    }
    v7 = v2 + (uint64_t)g_1499d2018;
    v8 = *(ptr_u *)v7;
    if (v8 != NULL) {
        v9 = *(uint64_u *)v8;
        if (v9 == 0) {
            sub_144d9c130(v8);
            *(uint64_u *)v7 = 0;
        } else {
            sub_144d9c130(v9);
            v10 = *(ptr_u *)v7;
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
            *(uint64_u *)v7 = 0;
        }
    }
    v11 = (struct s_1400b2470_0 *)sub_144fab510();
    v12 = v2 + (uint64_t)g_1499d200c;
    v13 = *(uint16_u *)v12;
    if (v13 < 8964) {
        v14 = ((uint64_t)v13 << 1) + (uint64_t)g_149e4a210;
        v15 = *(uint16_u *)v14;
        *(uint16_u *)v14 = v15 - 1;
        if (v15 == 1) {
            sub_1400b2470(v11, v13);
        }
    }
    *(uint16_u *)v12 = 0xffff;
    sub_141804c90((void *)&g_1499d2120 + v2);
    sub_141804cd0(*(uint64_u *)(g_1499d2128 + v2));
    v16 = *(uint32_u *)&g_1499d1f04 - 1;
    if (v16 == a1) {
        v17 = v16;
    } else {
        v18 = (uint64_t)v16 * 592;
        *(uint64_u *)(g_1499d1f20 + v2) = *(uint64_u *)(g_1499d1f20 + v18);
        *(uint128_t *)(g_1499d1f10 + v2) = *(uint128_t *)(g_1499d1f10 + v18);
        *(uint32_u *)(g_1499d1f28 + v2) = *(uint32_u *)(g_1499d1f28 + v18);
        memcpy((void *)&g_1499d1f30 + v2, (void *)&g_1499d1f30 + v18, 220);
        v19 = (struct s_1400b2470_0 *)sub_144fab510();
        v20 = *(uint16_u *)v12;
        if (v20 < 8964) {
            v21 = ((uint64_t)v20 << 1) + (uint64_t)g_149e4a210;
            v22 = *(uint16_u *)v21;
            *(uint16_u *)v21 = v22 - 1;
            if (v22 != 1) {
                v17 = v16;
                v1 = v16;
            } else {
                sub_1400b2470(v19, v20);
                v17 = *(uint32_u *)&g_1499d1f04 - 1;
                v1 = (uint32_t)v17;
            }
        } else {
            v17 = v16;
            v1 = (uint32_t)v17;
        }
        v23 = v18 + (uint64_t)g_1499d200c;
        *(uint16_u *)v12 = *(uint16_u *)v23;
        *(uint16_u *)v23 = 0xffff;
        memcpy(v3, g_1499d2010 + v18, 324);
    }
    *(uint32_u *)&g_1499d1f04 = v1;
    v24 = v17 * 592 + (uint64_t)g_1499d200c;
    v25 = (struct s_1400b2470_0 *)sub_144fab510();
    v26 = *(uint16_u *)v24;
    if (v26 < 8964) {
        v27 = ((uint64_t)v26 << 1) + (uint64_t)g_149e4a210;
        v28 = *(uint16_u *)v27;
        *(uint16_u *)v27 = v28 - 1;
        if (v28 == 1) {
            sub_1400b2470(v25, v26);
        }
    }
    *(uint16_u *)v24 = 0xffff;
    return;
}

void sub_141804c90(void *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)a1;
    if (v1 == 0) {
        return;
    }
    v2 = sub_14261f2d0(v1);
    if ((uint32_t)v2 != -1) {
        sub_14261f110((uint32_t)v2);
    }
    sub_14261f3a0(a1); return;
}

void sub_141804cd0(uint64_t a1)
{
    uint32_t v1, v3;
    struct s_141804cd0_32 *v2;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1499f6f70;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_1499f6f68 + ((uint64_t)((uint32_t)a1 % v1) << 3));
    for (; v2 != NULL; v2 = v2->f0x10_64) {
        if (v2->f0x0_64 != a1) continue;
        v3 = v2->f0x8_32;
        if (v3 == 0) break;
        v2->f0x8_32 = v3 - 1;
        if (v3 != 1) break;
        sub_143357660(a1); return;
    }
    return;
}
