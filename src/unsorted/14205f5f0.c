#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205f5f0.h"
#include "unsorted/143854460.h"
#include "unsorted/144e23700.h"

int8_t sub_14205f5f0(uint32_t a1, uint8_t a2)
{
    uint128_t v1;
    uint8_t v2;

    if (((a2 != 3) | (uint8_t)sub_144e238f0(a1)) == 0) {
        ((void (*)(FD_ANYARGS))sub_143857240)(a1,   &v1);
        v2 = as_f32((uint32_t)v1) >= 0.7f;
    } else {
        v2 = 0;
    }
    return v2;
}
