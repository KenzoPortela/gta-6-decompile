#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14446ca50.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140311360.h"
#include "unsorted/140350170.h"
#include "unsorted/140a54d90.h"
#include "unsorted/1422749d0.h"
#include "unsorted/142bc2690.h"
#include "unsorted/142dd2d60.h"
#include "unsorted/142de6450.h"
#include "unsorted/143c03af0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2360.h"
#include "unsorted/14526e340.h"
#include "unsorted/14548f2d0.h"

int8_t sub_14446ca50(uint32_t a1)
{
    uint32_t local_4;

    local_4 = a1;
    return sub_144da2360(&local_4);
}

int8_t sub_14446ca70(uint64_t a1, struct s_14446ca70_1 *a2)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5;
    uint8_t local_18[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = sub_14526e340(local_18);
        if (v3 != 0) {
            v4 = sub_142de6770((uint32_t)a1, v3);
            v5 = 1;
            a1 = (uint32_t)v4;
            return v5 & (uint8_t)a1;
        }
        a1 = __clobbered_rcx;
    }
    return 0 & (uint8_t)a1;
}

uint64_t sub_14446cac0(uint32_t a1)
{
    struct s_14446cac0_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12;
    void *v3, *v7;
    uint128_t v4, v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab73ae8;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (v11 << 4)) != a1) goto continue_14446cb34;
                if ((v11 | (v6 << 4)) == -1) {
                    return 0;
                }
                if (sub_14548f2d0(sub_140a54d90(), 40, a1) == 0) {
                    return 0;
                }
                return sub_142277690(a1);
            continue_14446cb34:
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

int32_t sub_14446cb90(uint32_t a1)
{
    struct s_14446cb90_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12;
    void *v3, *v7;
    uint128_t v4, v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab73ae8;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (v11 << 4)) != a1) goto continue_14446cc04;
                if ((v11 | (v6 << 4)) == -1) {
                    return 0;
                }
                if (sub_14548f2d0(sub_140a54d90(), 39, a1) == 0) {
                    return 0;
                }
                return sub_142bc2690(a1);
            continue_14446cc04:
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

int8_t sub_14446cc60(struct s_14446cc60_0 *a1)
{
    uint64_t v1, v2;
    struct s_14446cc60_32 *v3;
    struct s_14446cc60_33 *v4, *v5;
    uint8_t v6;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14446cc60_32 *)sub_140350170(local_18);
    if (v3 != NULL) {
        v4 = (struct s_14446cc60_33 *)sub_142dd7440(v3->f0x9c_32);
        if (v4 == NULL) {
            v5 = v4;
            v6 = __clobbered_rcx;
        } else {
            v5 = (struct s_14446cc60_33 *)sub_143c03af0(v4->f0x14_32, v4->f0x18_64);
            v6 = (uint8_t)(uint64_t)v5;
        }
        return (v4 != NULL) & v6;
    }
    return 0;
}

int32_t sub_14446ccc0(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9;
    void *v3, *v5;
    uint32_t local_18;
    uint32_t local_14;

    if (a1 == 0) {
        return 0;
    }
    sub_140311360(&local_14, a1);
    v1 = local_14;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v1 % *(uint32_u *)&g_14ab3ce90) << 2));
    if (v2 == -1) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14ab3ce78;
    v4 = v2;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            return 0;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        if (v8 != 0x3fffff) {
            v9 = ((*(uint32_u *)&g_14ab3ce04 & 0x3f) << 22) | v8;
            sub_140a54d90();
            sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_18, v9);
            return sub_14446ca50(local_18);
        }
    }
    return 0;
}
