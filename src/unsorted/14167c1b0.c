#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14167c1b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140e28840.h"
#include "unsorted/140eccb60.h"
#include "unsorted/1410ea7d0.h"
#include "unsorted/141589d40.h"
#include "unsorted/14167c420.h"
#include "unsorted/1419b8f60.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/14546b690.h"

void sub_14167c1b0(struct class_146663950 *a1)
{
    struct s_14167c1b0_32 *v1;
    uint128_t v2;
    uint32_t v3, v4, v5;
    struct s_14167c1b0_33 *v6;

    v1 = (struct s_14167c1b0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1419b97f0(a1) == 0) {
        if ((uint8_t)sub_14167c2e0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            return;
        }
        ((void (*)(FD_ANYARGS))sub_14167c320)(a1,   &v2);
        if (a1->f0xd0_32 <= 0x1ffffff) {
            sub_140ecd880(a1, 1); return;
        }
        a1->f0x304_32 = 0xffffffff;
        v3 = a1->f0x300_32;
        if (a1->f0x1a0_32 != v3) {
            a1->f0x1a0_32 = v3;
        }
        v4 = a1->f0x2fc_32;
        if (a1->f0x188_32 != v4) {
            a1->f0x188_32 = v4;
        }
        a1->f0x320_32 = 0xffffffff;
        *(uint128_t *)((void *)a1 + 784) = v_eq32x4(v2, v2);
        *(v256_u *)((void *)a1 + 804) = v256(0, 0, 0, 0);
        a1->f0x343_32 = 0;
        if (a1->f0x4f0_32 != 0) {
            a1->f0x4f0_32 = 0;
        }
        a1->f0x763_32 = 0;
        a1->f0x760_32 = 0;
        a1->f0x488_8 = a1->f0x488_8 + 1;
        a1->f0x328_32 = 1;
        sub_140ecd880(a1, 1); return;
    }
    v5 = v1->f0x9c_32;
    if ((uint8_t)sub_140e364b0(v5) == 0) {
        v6 = (struct s_14167c1b0_33 *)sub_144dd7540(v5);
        v6->f0x548_32 = 0;
        v6->f0x540_64 = 0;
    }
    return;
}

int8_t sub_14167c2e0(uint32_t a1)
{
    return sub_14167c2f0(a1);
}

int8_t sub_14167c2f0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144f12500(a1);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 529) & 0x40) != 0) {
            return (*(uint8_t *)(v1 + 540) & 4) == 0;
        }
    }
    return 0;
}

void sub_14167c320(struct class_146663950 *a1)
{
    struct s_14167c320_33 *v1;
    void *v2;
    uint128_t v3;
    uint32_t v4, v8, v9;
    uint64_t v5;
    struct s_14546b690_1 *v6;
    struct s_14167c320_34 *v7;

    v1 = (struct s_14167c320_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1 + 1232;
    if ((a1->f0x1c1_8 & 2) != 0) {
        sub_14167c820(v2);
    } else {
        sub_14167c420(v2);
    }
    v3 = *(uint128_u *)((void *)a1 + 440);
    v1->f0x56c_64 = a1->f0x1c8_64;
    *(uint128_u *)((void *)v1 + 1372) = v3;
    v4 = a1->f0x140_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
            v6 = (struct s_14546b690_1 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0);
        }
    }
    sub_14167c8c0(v2, v6);
    v1->f0x754_8 = 0;
    return;
}
