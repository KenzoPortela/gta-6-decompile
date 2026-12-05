#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d6480.h"

float sub_1455d6480(uint128_t a1, uint128_t a2)
{
    if (0.0f > as_f32((uint32_t)a1)) {
        return powf(0.0f, a2);
    }
    return powf(a1, a2);
}
