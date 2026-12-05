#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144194440.h"
#include "unsorted/143236f90.h"
#include "unsorted/143237060.h"
#include "unsorted/144171a20.h"

uint128_t class_1465af8e0::vf39()
{
    uint128_t v1, v2, v3;

    ((void (*)(FD_ANYARGS))class_1465af050__vf39)((struct class_1465af050 *)this,   &v1);
    v2 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (*(uint8_t *)(this->f0x580_64 + 840) != 0) {
        v3 = v2;
    } else {
        v3 = v1;
    }
    return v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < as_f32((uint32_t)v1)), 0, 32), v3, v1);
}
