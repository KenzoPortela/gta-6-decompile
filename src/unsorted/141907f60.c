#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141907f60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140101200.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14020a340.h"
#include "unsorted/140350170.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/140a54dc0.h"
#include "unsorted/140e1f5f0.h"
#include "unsorted/1419082c0.h"
#include "unsorted/141a20f20.h"
#include "unsorted/14266d2e0.h"
#include "unsorted/144a99500.h"
#include "unsorted/144f61e80.h"
#include "unsorted/145071840.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145338810.h"
#include "unsorted/145362830.h"
#include "unsorted/1457dc580.h"

int8_t sub_141907f60(struct s_141908050_0 *a1)
{
    uint64_t v1, v5;
    uint8_t v2;
    uint32_t v3;
    struct s_141908150_0 *v4;
    uint32_t local_cc;
    uint8_t local_c8[172];

    sub_145071840(local_c8);
    *(uint32_u *)&local_c8[64] = 0;
    *(uint16_u *)&local_c8[68] = 0;
    *(v256_u *)&local_c8[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[136] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c8[168] = 0;
    if ((uint8_t)sub_141908050(a1, local_c8) == 0) {
        return 0;
    }
    v1 = sub_1419082c0(*(uint64_u *)&g_14a4bbff8, local_c8);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = v1;
        if ((uint32_t)sub_140e1f5f0(*(uint64_u *)&g_14a4bbff8, (uint8_t)v1) == 3 && (*(uint8_t *)&local_c8[68] & 2) == 0) {
            sub_144f61e80(&local_cc);
            v3 = local_cc;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_14a922f78;
                v5 = sub_141908030(*(uint64_u *)&g_14a4bbff8, (uint8_t)v1);
                sub_141908150(v4, (uint8_t)v5, v3);
            }
        }
    }
    return v2;
}

int8_t sub_141908030(uint64_t a1, uint8_t a2)
{
    struct s_141908030_32 *v1;

    if (a2 != 0) {
        v1 = (struct s_141908030_32 *)sub_140e1f630(a1, a2);
        if (v1 != NULL) {
            return v1->f0x48_8;
        }
    }
    return 0;
}

int8_t sub_141908050(struct s_141908050_0 *a1, struct s_141908050_1 *a2)
{
    uint128_t v1;
    struct s_145224ba0_1 *v2;
    void *v3;
    struct s_141908050_32 *v4;
    uint8_t local_38[16];
    uint128_t local_28;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint128_t *)((void *)a1 + 16);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a1;
        sub_145338810(a2, &local_28);
    } else {
        *(uint64_u *)local_38 = v1;
        *(uint64_u *)&local_38[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            return 0;
        }
        v2 = (struct s_145224ba0_1 *)sub_140350170(local_38);
        if (v2 == NULL) {
            return 0;
        }
        sub_145224ba0(a2, v2, 0);
    }
    v3 = (void *)a2 + 72;
    a2->f0x40_32 = a1->f0x20_32;
    a2->f0x44_16 = a1->f0x24_16;
    a2->f0xa4_32 = a1->f0x30_32;
    a2->f0xa8_32 = a1->f0x48_32;
    sub_141a20f20(v3, a1->f0x28_64);
    v4 = (struct s_141908050_32 *)a1->f0x40_64;
    if (v4 == NULL || v4->f0x8_32 == 0) {
        sub_14266d2e0(v3, (void *)a2 + 96);
    } else {
        a2->f0x44_8 = a2->f0x44_8 | 0x20;
        sub_144a99500((void *)a2 + 96, v4);
    }
    return 1;
}

void sub_141908150(struct s_141908150_0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v16, v17, v18;
    void *v5, *v9;
    uint128_t v6, v10;
    struct s_1453640e0_0 *v15;
    uint8_t local_3d;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a3;
    local_3d = a2;
    v1 = a1->f0x10_32;
    if (v1 != 0) {
        v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
        v4 = (v3 >> 16) ^ v3;
        v5 = (void *)a1->f0x18_64;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v5 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) != a3) goto continue_14190824c;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) goto break_b12;
                    v15 = v5 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24 + 24;
                    goto L_b7;
                continue_14190824c:
                    v16 = (v12 - 1) & v12;
                    v12 = v16;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b12:
    sub_1457dc580((void *)a1 + 16, local_38, &local_3c);
    sub_1457dc5d0((void *)a1 + 16, local_38, &local_3c);
    v17 = *(uint32_u *)&local_38[12];
    v15 = (struct s_1453640e0_0 *)((uint64_t)(v17 >> 4) * 400 + *(uint64_u *)local_38 + (uint64_t)(v17 & 0xf) * 24 + 24);
L_b7:
    sub_1453640e0(v15, local_38, &local_3d);
    if (*(uint8_t *)&local_38[16] == 1) {
        v18 = *(uint32_u *)&local_38[12];
        *(uint8_t *)((v18 & 0xf) + (((uint64_t)(v18 >> 4) << 5) + *(uint64_u *)local_38) + 16) = a2;
    }
    return;
}
