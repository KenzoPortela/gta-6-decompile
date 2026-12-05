#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144677bd0.h"

uint64_t sub_144677bd0(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)1054 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 11));
}
