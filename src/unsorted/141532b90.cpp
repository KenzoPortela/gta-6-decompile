#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141532b90.h"
#include "unsorted/140001000.h"
#include "unsorted/140005970.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/140ce9900.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/141532d10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1454f86a0.h"

int32_t class_1466854c0::vf2(struct s_14023f840_35 *a2, uint64_t a3)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2, v10;
    struct s_141532b90_36 *v4;
    struct s_141532b90_32 *v5;
    struct s_141532b90_38 *v6;
    struct s_141532b90_33 *v7;
    struct s_141532b90_34 *v8;
    struct s_141532b90_35 *v9;
    struct s_140e23a00_0 *v11;
    uint64_t local_28;

    if ((uint8_t)((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf2(a2, a3) == 0) {
        return 0;
    }
    if ((void *)a2 != this) {
        v1 = sub_140ce9b60(this);
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint32_t)v1 != 0) {
            return v2;
        }
        v3 = ((uint64_t)(sub_1450fb340(this->f0x110_32)));
        if (v3 == 0) {
            return v2;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)   != 3) {
            return v2;
        }
        v4 = (struct s_141532b90_36 *)sub_1404e2c40(a2->f0x110_32);
        if (v4 == NULL) {
            return v2;
        }
        if (sub_144eb3750(v4->f0x9c_32) != v3 || (*(uint8_t *)(this->f0x8_64 + 183) & 0x20) != 0) {
            return v2;
        }
    } else {
        v5 = (struct s_141532b90_32 *)this->f0x48_64;
        if (v5->f0xaa8_32 == this->f0x84_32) {
            v6 = (struct s_141532b90_38 *)v5->f0xab8_64;
            if (v6 != NULL) {
                if ((uint8_t)sub_140005970(*(uint32_u *)(v6->f0x8_64 + 72)) == 0 && (int8_t)this->f0x561_8 >= 0) {
                    return 0;
                }
            }
        }
        v7 = (struct s_141532b90_33 *)sub_1450fb340(this->f0x110_32);
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (v7 == NULL) {
            return v2;
        }
        v8 = (struct s_141532b90_34 *)sub_144dd7540(v7->f0x9c_32);
        if (v8 == NULL) {
            return v2;
        }
        v9 = (struct s_141532b90_35 *)v8->f0x898_64;
        if (((v9 == NULL) | ((v8->f0x10_8 & 0x20) == 0)) != 0) {
            return v2;
        }
        v10 = v9->f0x9c_32;
        if (sub_144eb3750(v10) != (uint64_t)v7) {
            return v2;
        }
        v11 = (struct s_140e23a00_0 *)sub_144eda390(v10);
        if (v11 == NULL) {
            return v2;
        }
        sub_1454f86a0(((struct s_140005030_32 *)(&local_28)), v5->f0x60_32, 0);
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140e23a00)(v11, local_28, 0)   == 0) {
            return v2;
        }
    }
    return 0;
}
