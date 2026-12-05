#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455776a0.h"
#include "unsorted/144dd1900.h"

uint64_t sub_1455776a0(uint32_t a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1;
    uint64_t local_8;

    if (a3 != 0) {
        local_8 = a2;
        v1 = sub_144dd1900(&local_8, 8, a1);
    } else {
        v1 = a1;
    }
    return (uint64_t)(uint32_t)v1 | 0x200000000;
}
