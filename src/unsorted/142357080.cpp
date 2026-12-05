#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142357080.h"
#include "unsorted/140591410.h"
#include "unsorted/142357020.h"

int8_t class_1461b2600::vf4(void *a2)
{
    uint8_t v1;
    uint128_t v2;

    if (this->f0x14_8 != 1) {
        v1 = 1;
    } else {
        v2 = sub_140591f20(((struct s_1401a3360_32 *)(this)));
        v1 = *(float_u *)a2 >= as_f32((uint32_t)v2);
    }
    return v1;
}
