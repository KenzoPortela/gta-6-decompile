#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c604d0.h"
#include "unsorted/140661a20.h"
#include "unsorted/1450f85a0.h"

float class_1467068d0::vf9()
{
    uint128_t v1, v2;

    v1 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v2);
    return as_f32((uint32_t)v1) - as_f32((uint32_t)v2) + *(float_u *)(this->f0x8_64 + 84);
}
