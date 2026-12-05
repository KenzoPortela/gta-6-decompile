#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451b8cd0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14013b010.h"
#include "unsorted/1402f0750.h"
#include "unsorted/1402f0770.h"
#include "unsorted/144e37130.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14501c6b0.h"
#include "unsorted/1451b8d90.h"

int8_t class_1466508f0::vf19(uint128_t a2)
{
    uint32_t v1;
    struct s_1451b8cd0_33 *v2;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_1451b8cd0_33 *)sub_144e371c0(v1);
    if (v2 == NULL || (v2->f0x63_8 & 2) == 0) {
        if ((uint8_t)sub_14501cbf0(v1) != 0) {
            sub_1451b8d90(((struct class_1466503a0 *)(this)), a2);
        }
    }
    sub_1451b8d40(this);
    sub_144ecf9b0();
    return 1;
}

void sub_1451b8d40(struct s_1451b8d40_0 *a1)
{
    if (a1->f0x370_64 != 0) {
        sub_1402f0750(((struct s_1400199d0_0 *)(a1->f0x2d0_64)), 0x83abd4d9);
        sub_1402f0770(((struct s_1400199d0_0 *)(a1->f0x2d0_64)), 0xcea0cb3f, ((struct s_140034e90_1 *)(a1->f0x370_64))); return;
    }
    return;
}
