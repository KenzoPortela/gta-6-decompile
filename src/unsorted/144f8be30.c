#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f8be30.h"

int8_t sub_144f8be30(uint32_t a1, uint32_t a2)
{
    return ((a2 & 0x40000000) | (uint64_t)(a1 & 8)) != 0;
}
