#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cd5f70.h"

uint64_t sub_144cd5f70(uint32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)3850 >> ((uint8_t)a1 & 0x3f);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 13));
}
