#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a19cb0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401013c0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/140333c90.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/140a54dc0.h"
#include "unsorted/140e1f5f0.h"
#include "unsorted/14188ee20.h"
#include "unsorted/141907f60.h"
#include "unsorted/1419082c0.h"
#include "unsorted/14266bc20.h"
#include "unsorted/14266d2e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145071840.h"
#include "unsorted/145338810.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145822ad0.h"

int32_t sub_141a19cb0(struct s_141a19cb0_0 *a1, void *a2, uint8_t a3)
{
    void *v1, *v8, *v10;
    int32_t v2, v9;
    uint64_t v3, v4, v12, v13, v14, v16, v17, v18, v19;
    uint32_t v5, v6, v11, v15;
    struct s_141a19cb0_32 *v7;
    uint8_t local_238[40];
    uint64_t local_210;
    uint128_t local_208;
    uint8_t local_1f8[172];
    uint8_t local_13c[100];
    uint8_t local_d8[153];

    sub_145071840(local_1f8);
    *(uint32_u *)&local_1f8[64] = 0;
    *(uint16_u *)&local_1f8[68] = 0;
    *(v256_u *)&local_1f8[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[136] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1f8[168] = 0;
    sub_141a19fa0(a1, local_1f8);
    if (a3 != 0) {
        *(uint8_t *)&local_1f8[68] = *(uint8_t *)&local_1f8[68] | 1;
    } else if (a1->f0x34_32 != 0) {
        *(uint128_t *)local_d8 = 0;
        *(uint64_u *)&local_d8[14] = 0;
        *(v256_u *)&local_d8[56] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[24] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[84] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d8[128] = 0;
        *(uint32_u *)&local_d8[136] = 0;
        *(uint64_u *)&local_d8[144] = 0xffffffffffffffff;
        *(uint8_t *)&local_d8[152] = 0;
        *(ptr_u *)&local_d8[120] = (void *)&g_1466fe130;
        local_208 = *(uint128_t *)a1;
        sub_14188fd20(a1, &local_208, local_d8);
        v1 = *(ptr_u *)&g_14a4bbff8;
        *(uint32_u *)&local_13c[96] = 0;
        sub_14188fba0(v1, local_d8, local_13c);
        v2 = *(uint32_u *)&local_13c[96];
        if (v2 != 0) {
            v3 = *(uint64_u *)&g_14a4bbff8;
            v4 = (uint64_t)local_13c;
            for (;;) {
                if ((uint8_t)sub_14266c900(v3, *(uint8_t *)v4, &local_210) == 0) break;
                v5 = a1->f0x34_32;
                if (v5 == 0) {
                    v6 = 4;
                    goto L_b5;
                }
                v7 = (struct s_141a19cb0_32 *)local_210;
                v8 = (void *)a1->f0x38_64;
                v9 = v7->f0x14_32;
                v10 = v8;
                for (;;) {
                    if (v9 == 0) goto continue_141a19ee6;
                    v11 = *(uint32_u *)v10;
                    v12 = 0;
                    do {
                        if (*(uint32_u *)((void *)v7 + v12) == v11) goto break_141a19ef1;
                        v12 = v12 + 4;
                    } while ((uint64_t)((int64_t)v9 << 2) != v12);
                continue_141a19ee6:
                    v10 = v10 + 4;
                    if ((uint64_t)v10 == (uint64_t)v8 + ((uint64_t)v5 << 2)) {
                        v6 = 4;
                        goto L_b5;
                    }
                }
            break_141a19ef1:
                v4 = v4 + 1;
                if (v4 == (uint64_t)local_238 + v2 + 252) {
                    *(uint8_t *)&local_1f8[68] = *(uint8_t *)&local_1f8[68] | 1;
                    goto L_141a19d24;
                }
            }
            v6 = 4;
            goto L_b5;
        }
    }
L_141a19d24:
    v13 = sub_1419082c0(*(uint64_u *)&g_14a4bbff8, local_1f8);
    if ((uint8_t)v13 == 0) {
        v6 = 4;
    } else {
        v14 = *(uint64_u *)&g_14a4bbff8;
        v15 = (uint32_t)sub_140e1f5f0(v14, (uint8_t)v13);
        if ((v15 & 0xfffffffb) == 0) {
            v6 = v15;
        } else {
            v16 = sub_141908030(v14, (uint8_t)v13);
            sub_141a19f20(*(uint64_u *)&g_14a922f78, (uint8_t)v16, a2);
            v6 = v15;
        }
    }
L_b5:
    a1->f0x44_32 = 0;
    v17 = a1->f0x48_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v18 = a1->f0x38_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v19 = a1->f0x28_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return v6;
}

void sub_141a19f20(struct s_141a19f20_0 *a1, uint8_t a2, void *a3)
{
    void *v1, *v4, *v6;
    uint32_t v2, v5;
    uint64_t v3;

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    v2 = a1->f0x4_32;
    if (v2 == a1->f0x0_32) {
        sub_145822ad0(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v2;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    if (v4 != NULL) {
        v5 = *(uint32_u *)a3;
        v6 = v4 + ((uint64_t)(uint32_t)v3 << 3);
        *(uint8_t *)v6 = a2;
        *(uint32_u *)(v6 + 4) = v5;
    }
    sub_144d9dab0(v1); return;
}

void sub_141a19fa0(struct s_141a19fa0_0 *a1, struct s_141a19fa0_1 *a2)
{
    uint32_t v1, v5, v6, v10;
    void *v2, *v7;
    uint64_t v3, v8;
    int32_t v4, v9;
    uint128_t local_48;

    local_48 = *(uint128_t *)a1;
    sub_145338810(a2, &local_48);
    a2->f0x40_32 = a1->f0x10_32;
    a2->f0x44_16 = a1->f0x14_16;
    a2->f0xa4_32 = a1->f0x1c_32;
    a2->f0xa8_32 = a1->f0x18_32;
    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = 0;
        do {
            v4 = a2->f0x5c_32;
            if (v4 == 5) {
                sub_1457d1ec0(&g_146ddf668, 1, 244, 0x780eee18);
            } else {
                v5 = *(uint32_u *)(v2 + v3);
                a2->f0x5c_32 = v4 + 1;
                *(uint32_u *)((void *)a2 + ((int64_t)v4 << 2) + 72) = v5;
            }
            v3 = v3 + 4;
        } while ((uint64_t)v1 << 2 != v3);
    }
    v6 = a1->f0x44_32;
    if (v6 == 0) {
        sub_14266d2e0((void *)a2 + 72, (void *)a2 + 96); return;
    }
    a2->f0x44_8 = a2->f0x44_8 | 0x20;
    v7 = (void *)a1->f0x48_64;
    v8 = 0;
    do {
        v9 = a2->f0xa0_32;
        if (v9 == 16) {
            sub_1457d1ec0(&g_146ddf668, 1, 244, 0x780eee18);
        } else {
            v10 = *(uint32_u *)(v7 + v8);
            a2->f0xa0_32 = v9 + 1;
            *(uint32_u *)((void *)a2 + ((int64_t)v9 << 2) + 96) = v10;
        }
        v8 = v8 + 4;
    } while ((uint64_t)v6 << 2 != v8);
    return;
}
