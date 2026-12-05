#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445291b0.h"
#include "unsorted/140049600.h"
#include "unsorted/140127220.h"
#include "unsorted/1401cb460.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1409d15c0.h"
#include "unsorted/140b5f2e0.h"
#include "unsorted/140b5f470.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/140db62b0.h"
#include "unsorted/140db6340.h"
#include "unsorted/1410c55d0.h"
#include "unsorted/1417aa120.h"
#include "unsorted/1418f9c40.h"
#include "unsorted/14196a660.h"
#include "unsorted/141fa3df0.h"
#include "unsorted/141fa3e30.h"
#include "unsorted/14290b490.h"
#include "unsorted/14529f910.h"
#include "unsorted/145647140.h"
#include "unsorted/14572dda0.h"

int32_t class_146627bd0::vf11()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct class_1462b03e0 *v1;
    struct class_1462b03e0 *v2;
    uint128_t v3, v4;
    uint32_t v5, v6, v8, v12, v17, v22;
    uint64_t v7, v9, v10, v13, v14, v15, v16, v18, v19, v20;
    struct s_1445291b0_32 *v11;
    struct s_140b5f410_0 *v21;
    uint8_t local_f8[8];
    uint8_t local_f0[168];
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_48 = xmm6;
    if (this->f0x544_32 != 0) {
        if ((uint8_t)sub_140db62b0(((struct s_140db62b0_0 *)(this))) != 0) {
            v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_14624b070 *)((struct class_14624b070 *)local_f0))->ctor_2(this->f0x5e4_32);
            v1->vt->vf1(v1, local_f0, 0);
            class_146209880__dtor((struct class_146209880 *)local_f0);
            this->f0x634_8 = 1;
            sub_144529510(((struct s_14290c410_1 *)(*(uint64_u *)&g_14ab73228 + 352)), this->f0x5e4_32);
        }
        if ((uint8_t)sub_140db6340(((struct s_140db62b0_0 *)(this))) != 0) {
            if (0.03 >= as_f64((uint64_t)sub_14572deb0(this))) {
                v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_14624b950 *)((struct class_14624b950 *)local_f0))->ctor_2(this->f0x5e4_32);
                v2->vt->vf1(v2, local_f0, 0);
                class_146209880__dtor((struct class_146209880 *)local_f0);
                this->f0x635_8 = 1;
                sub_144529530(((struct s_144529530_0 *)(*(uint64_u *)&g_14ab73228 + 352)), this->f0x5e4_32);
            }
        }
        v3 = sub_1409d2030(this);
        ((uint64_t (*)(FD_ANYARGS))sub_1409d2080)((struct class_146627e80 *)this->f0x5b8_64,   &v4);
        v5 = !(this->f0x600_f64 > as_f64((uint64_t)v3)) | this->f0x631_8;
        if ((uint8_t)sub_140b5f420(this->f0x554_32, ((void *)(this->f0x558_64))) != 0) {
            return v5;
        }
        v6 = this->f0x564_32;
        v7 = v6 - 1;
        v8 = v6;
        while (v8 != 0) {
            v9 = v7 << 3;
            v10 = sub_140b5f400(((struct class_146627d10 *)(*(uint64_u *)(this->f0x568_64 + v9))));
            if ((uint32_t)(v10 - 2) < 4) goto continue_b13;
            if ((uint32_t)v10 != 1) {
                sub_1418f9c40(((struct s_140db62b0_0 *)(this)), (uint32_t)v7);
            } else {
                v11 = ((struct s_1401cc5c0_33 *)(*(ptr_u *)(this->f0x568_64 + v9)));
                if (!(*(double_u *)&g_149e25d98 > v11->f0x80_f64 - as_f64((uint64_t)v4))) goto continue_b13;
                sub_140364880(((struct class_146627d10 *)(v11)));
            }
        continue_b13:
            v7 = v7 - 1;
            v8 = v8 - 1;
        }
        v12 = this->f0x544_32;
        v13 = (uint64_t)v12 << 3;
        __chkstk();
        v14 = (uint64_t)local_f8 - ((v13 + 15) & 0xfffffffffffffff0);
        if (v12 != 0) {
            memcpy(((void *)(v14)), ((void *)(this->f0x548_64)), v13);
            v15 = v12 - 1;
            v16 = v14 + (v15 << 3);
            for (;;) {
                if ((uint32_t)sub_140b5f400(((struct class_146627d10 *)(*(uint64_u *)v16))) == 6) {
                    sub_14196a660(((struct s_140db62b0_0 *)(this)), (uint32_t)v15);
                }
                if ((uint32_t)v15 != 0) {
                    v16 = v16 - 8;
                    v15 = (uint32_t)v15 - 1;
                } else {
                    break;
                }
            }
        }
        v17 = this->f0x554_32;
        v18 = (uint64_t)v17 << 3;
        __chkstk();
        v19 = v14 - ((v18 + 15) & 0xfffffffffffffff0);
        if (v17 == 0) {
            return v5;
        }
        memcpy(((void *)(v19)), ((void *)(this->f0x558_64)), v18);
        v20 = v17;
        for (;;) {
            v21 = ((struct s_140b5f410_0 *)(*(ptr_u *)(v19 + (v20 << 3) - 8)));
            sub_140b5f470(this, ((struct s_140b5f470_1 *)(v21)));
            v22 = (uint32_t)sub_140b5f410(v21);
            if (v22 <= 5) {
                v5 = 0;
                goto continue_b22;
            }
            if (v22 != 6) {
                return 2;
            }
            sub_1417aa120(this, v21);
            v5 = v5;
        continue_b22:
            if (v20 != 1) {
                v20 = v20 - 1;
                v5 = v5;
            } else {
                break;
            }
        }
        return v5;
    }
    return 0;
}

void sub_144529510(struct s_144529510_0 *a1, uint32_t a2)
{
    if (a1->f0x24a0_32 == a2) {
        a1->f0x24a0_32 = 28;
    }
    return;
}

void sub_144529530(struct s_144529530_0 *a1, uint32_t a2)
{
    if (a1->f0x24a4_32 == a2) {
        a1->f0x24a4_32 = 28;
    }
    return;
}
