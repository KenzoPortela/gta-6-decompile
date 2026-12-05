#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c19580.h"

float sub_142c19580(uint8_t a1)
{
    if (a1 > 4) {
        return -1.0f;
    }
    return *(float_u *)(g_1463409e0 + ((uint64_t)a1 << 2));
}
