#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14405de90.h"
#include "unsorted/1411a2920.h"

int8_t sub_14405de90(uint64_t a1, uint32_t a2, int32_t a3)
{
    bool v1;

    v1 = sub_overflow_s8(0, *(uint8_t *)(sub_1411a2920(a1, a2, (uint32_t)(a3 >> 4)) + ((uint32_t)a3 & 0xf)));
    return v1;
}
