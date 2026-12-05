#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143162b60.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140518660.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/144eda870.h"
#include "unsorted/145227760.h"
#include "unsorted/14524c040.h"
#include "unsorted/14524c060.h"
#include "unsorted/1452ec1a0.h"

void class_1463cdd30::vf1(uint128_t a2)
{
    struct s_143162b60_32 *v1;
    uint64_t local_30;

    if (this->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_30, this->f0x8_32, 1);
    v1 = (struct s_143162b60_32 *)local_30;
    sub_14524c060();
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
        __trap("bp");
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    sub_140518880(v1, a2, 0, 0);
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}
