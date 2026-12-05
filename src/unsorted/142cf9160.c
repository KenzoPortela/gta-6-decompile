#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cf9160.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144fd51c0.h"

int8_t sub_142cf9160(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144fd53c0();
    v2 = ((uint32_t)sub_144dc06d0(a1, (uint32_t)v1) < 0x240c8400) & a2;
    return v2;
}
