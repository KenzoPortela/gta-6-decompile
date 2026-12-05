#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141be79a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140104a00.h"
#include "unsorted/1401a7390.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140661a20.h"
#include "unsorted/14186ad00.h"
#include "unsorted/143d457e0.h"
#include "unsorted/144e68150.h"
#include "unsorted/14515d910.h"
#include "unsorted/1458ce710.h"

void class_1466857a0::vf52(uint64_t a2, uint64_t a3)
{
    struct s_141be79a0_33 *v1;
    uint32_t v2;
    struct s_1401a7390_0 *v3;
    uint8_t v4;
    struct s_143d457e0_0 *v5;

    if ((uint32_t)a3 == 1) {
        sub_1458ce710(((struct s_140064f50_34 *)(this->f0x8_64)), this->f0x110_32);
        if ((*(uint8_t *)(this->f0x8_64 + 104) & 0x20) != 0) {
            if ((uint8_t)sub_14186adf0(((struct class_1466851e0 *)(this))) != 0) {
                this->f0x430_8 = this->f0x430_8 | 0x10;
            }
        }
        ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf52(__noarg, 1); return;
    }
    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf52(__noarg, a3);
    if ((uint32_t)a3 != 0) {
        return;
    }
    v1 = (struct s_141be79a0_33 *)sub_140383930(this->f0x110_32);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(this->f0x8_64 + 104);
    if (((uint8_t)v2 & 2) != 0) {
        v3 = (struct s_1401a7390_0 *)sub_14515d910(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = v2;
        } else {
            sub_1401a7390(v3, 0);
            v4 = *(uint32_u *)(this->f0x8_64 + 104);
        }
    } else {
        v4 = v2;
    }
    if ((v4 & 1) != 0) {
        v5 = (struct s_143d457e0_0 *)sub_144e68150(v1->f0x9c_32);
        if (v5 != NULL) {
            sub_143d457e0(v5, 0, 0);
            this->f0x430_8 = this->f0x430_8 | 8;
        }
    }
    return;
}
