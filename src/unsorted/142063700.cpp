#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142063700.h"
#include "unsorted/14002e380.h"
#include "unsorted/1451f6cb0.h"

float class_146535930::vf156(int16_t a2)
{
    uint128_t v1, v2;

    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 32) + (int64_t)a2 * 112 + 110),   &v1);
    ((void (*)(FD_ANYARGS))sub_1451f6cb0)(this, (uint16_t)a2,   &v2);
    return as_f32((uint32_t)v2) * as_f32((uint32_t)v1);
}
