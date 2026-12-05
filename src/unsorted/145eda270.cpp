#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eda270.h"
#include "unsorted/140aff870.h"

int8_t class_1463f3600::vf35()
{
    struct class_1463f3600 *self = this;
    uint128_t v1;

    v1 = (uint32_t)(uint64_t)&self->f0x18_32 ^ self->f0x18_32;
    return (v_shuffle32x4(v1, v1, 0, 0, 0, 0) & u128(0xff0000ff00, 0xff0000ff000000)) == 0;
}
