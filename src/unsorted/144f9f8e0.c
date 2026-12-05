#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f9f8e0.h"
#include "unsorted/144e4f060.h"
#include "unsorted/144f9f910.h"

int8_t sub_144f9f8e0(uint64_t a1, uint8_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144f9f910(a2, a3, sub_144e4f060(a1, a4, a5)) ^ 1;
    return v1;
}
