#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d5a0f0.h"
#include "unsorted/140008d70.h"
#include "unsorted/14003b530.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140307190.h"
#include "unsorted/141f6f1c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da6330.h"
#include "unsorted/144f66800.h"
#include "unsorted/14528d8a0.h"
#include "unsorted/145534890.h"
#include "unsorted/145a92000.h"
#include "unsorted/145b211f0.h"

void sub_141d5a0f0(struct s_141d5a0f0_0 *a1)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4, v5;
    uint32_t local_34;
    uint64_t local_30;

    if (a1->f0x80_32 != 5) {
        return;
    }
    if (a1->f0x88_32 == 0) {
        v1 = 8;
        a1->f0x80_32 = v1;
        return;
    }
    v2 = (uint32_t)sub_141d5a210(a1->f0x8c_32);
    v3 = (v2 & 0xf) * 144 + ((uint64_t)(v2 >> 4) * 2320 + *(uint64_u *)&g_147666a30);
    if (v2 == -1) {
        v1 = 8;
        a1->f0x80_32 = v1;
        return;
    }
    if (a1->f0x90_64 == 0) {
        v1 = 8;
        a1->f0x80_32 = v1;
        return;
    }
    sub_141d5a2b0(&local_30);
    v4 = local_30;
    if ((uint8_t)sub_141d5a310(((struct s_141d5a310_0 *)(*(uint64_u *)a1->f0x0_64)), v4) != 0) {
        v1 = 8;
        a1->f0x80_32 = v1;
        return;
    }
    sub_145b211f0(((struct s_145b211f0_0 *)((v2 != -1 ? v3 + 16 : 0) + 8)), a1->f0x90_64, a1->f0x88_32 == 1);
    v5 = *(uint64_u *)(v3 + 144);
    if (v5 == 0) {
        v1 = 8;
    } else {
        sub_141d5a3e0(((void *)(a1->f0x0_64)), &local_34, v4, ((void *)(v5)));
        v6 = local_34;
        if ((~v6 & 0x3fffff) == 0) {
            v1 = 8;
        } else {
            *(uint64_u *)(v3 + 128) = v4;
            *(uint32_u *)(v3 + 152) = v6;
            v1 = 6;
        }
    }
    a1->f0x80_32 = v1;
    return;
}

int32_t sub_141d5a210(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    v1 = *(uint32_u *)&g_147666a28;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_147666a30;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 2320;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + v10 * 144) == a1) {
                    return v10 | (v5 << 4);
                }
                v11 = (v9 - 1) & v9;
                v9 = v11;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v12 = 0xffffffff;
            break;
        }
        v4 = v5 + 1;
    }
    return v12;
}

void sub_141d5a2b0(void *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t local_58[64];

    v1 = *(uint32_u *)&g_1476b9250;
    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    v2 = v1 + 1;
    *(uint32_u *)&g_1476b9250 = v2;
    sub_145534890(local_58, ((void *)("StudioShotOutput_%d")), v2);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, local_58,   &v3);
    *(uint64_u *)a1 = v3;
    return;
}

int8_t sub_141d5a310(struct s_141d5a310_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2, *v4;

    v1 = *(uint32_u *)(a1->f0x90_64 + ((a2 % a1->f0x98_32) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = (void *)a1->f0x80_64;
    v3 = v1;
    do {
        v4 = ((char *)(v2)) + ((uint64_t)v3 << 4);
        if (*(uint64_u *)v4 != a2) goto continue_141d5a34b;
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v5 == -1) break;
        v6 = ~v5;
        return (v6 & 0x3fffff) != 0;
    continue_141d5a34b:
        v7 = *(uint32_u *)(((char *)(v4)) + 12);
        v3 = v7;
    } while (v3 != -1);
    return 0;
}

struct class_146623780 *class_146623780::ctor()
{
    uint64_t v1;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_146623780_vtbl *)((void *)&g_146623780));
    this->f0x10_64 = 0;
    this->f0x18_32 = 1;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    v1 = sub_144d9c140(4, 4);
    this->f0x2a_16 = 1;
    this->f0x20_64 = v1;
    if (this->f0x3a_16 == 0) {
        sub_141f6f1c0(((struct s_140123730_33 *)(((char *)((void *)this)) + 48)), 1, this->f0x38_16);
    }
    return this;
}

void sub_141d5a3e0(void *a1, void *a2, uint64_t a3, void *a4)
{
    struct s_141d5a3e0_32 *v1, *v9, *v10;
    uint64_t v2, v4, v8;
    uint32_t v3, v6, v7, v11;
    void *v5;
    uint32_t local_34;

    v1 = ((struct s_141d5a3e0_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x90_64;
    v3 = *(uint32_u *)(v2 + ((a3 % v1->f0x98_32) << 2));
    if (v3 == -1) {
        v4 = v3;
    } else {
        v5 = (void *)v1->f0x80_64;
        v6 = v3;
        for (;;) {
            v2 = (uint64_t)v6 << 4;
            v4 = (uint64_t)v5 + v2;
            if (*(uint64_u *)v4 == a3) break;
            v7 = *(uint32_u *)(v4 + 12);
            if (v7 == -1) {
                v4 = v7;
                goto L_b6;
            }
            v6 = v7;
        }
        if ((~*(uint32_u *)(v4 + 8) & 0x3fffff) != 0) {
            *(uint32_u *)a2 = 0x3fffff;
            return;
        }
    }
L_b6:
    v8 = VCALL(v1, 33)(v1, v4, v2);
    v9 = ((struct s_141d5a3e0_32 *)(*(ptr_u *)a1));
    if ((uint32_t)v8 != (uint32_t)VCALL(v9, 32)(v9)) {
        v10 = ((struct s_141d5a3e0_32 *)(*(ptr_u *)a1));
        VCALL(v10, 28)(v10, a2, 0, a3);
        v11 = *(uint32_u *)a2;
        *(ptr_u *)sub_14003b530(((struct class_146306520 *)(v10)), v11) = a4;
        sub_144d9edb0(v10->f0x8_32, &local_34, v11);
        sub_145a92000(local_34);
        sub_14528d8a0(*(uint32_u *)(*(uint64_u *)a1 + 8), *(uint32_u *)a2, 2); return;
    }
    *(uint32_u *)a2 = 0x3fffff;
    return;
}
