#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a500c0.h"
#include "unsorted/1401ef950.h"

int8_t sub_144a500c0(struct class_1466cb1e0 *a1, uint8_t a2, float a3, uint8_t a4)
{
    uint8_t v1, v2;

    v1 = a1->f0xb31_8;
    a1->f0xb48_32 = as_u32(a3);
    v2 = (v1 & 0xf9) | (a2 << 1);
    a1->f0xb31_8 = (a4 << 2) | v2;
    return v2;
}
