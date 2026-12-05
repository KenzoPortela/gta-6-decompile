#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144414d20.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1403495d0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1455db8cc.h"

uint64_t class_14660c8f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144414d20_33 *v1;
    struct s_144414d20_34 *v2;
    struct s_144414d20_35 *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (struct s_144414d20_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144414d20_34 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x14_8 != 1) {
        v3 = NULL;
    } else {
        v3 = (struct s_144414d20_35 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v2->f0x650_64)), 1);
    }
    if (v3 == NULL && this->f0x15_8 != 0) {
        v3 = (struct s_144414d20_35 *)sub_144f3ea60(((void *)(v2->f0x658_64)), 1, 1);
    }
    if (v3 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = this->f0x18_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v4 = this->f0x18_64;
    }
    if ((~v3->f0x500_32 & (uint32_t)v4) == 0) {
        v5 = ~v3->f0x504_32 & (uint32_t)(v4 >> 32);
        return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5 == 0);
    }
    return 0;
}
