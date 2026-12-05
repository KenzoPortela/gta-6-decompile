#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d9ed20.h"

int32_t sub_144d9ed20(uint8_t a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a2 & 7;
    return ((a1 ^ 0xfd) | (v1 ^ 3)) != 0 ? (uint32_t)v1 : 2;
}
