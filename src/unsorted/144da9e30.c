#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da9e30.h"
#include "unsorted/144da9e60.h"

int8_t sub_144da9e30(uint64_t a1, uint32_t a2, int32_t a3)
{
    bool v1;

    v1 = sub_overflow_s8(0, *(uint8_t *)(sub_144da9e60(a1, a2, (uint32_t)(a3 >> 4)) + ((uint32_t)a3 & 0xf)));
    return v1;
}
