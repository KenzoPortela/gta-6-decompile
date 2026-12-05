#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450879e0.h"

int32_t sub_1450879e0(uint8_t a1)
{
    return sub_1450879f0(a1);
}

int32_t sub_1450879f0(uint8_t a1)
{
    return a1 < 6 ? (uint32_t)((uint64_t)0x60504030200 >> ((a1 << 3) & 0x3f)) : 7;
}
