#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144488ba0.h"
#include "unsorted/144da2350.h"

int16_t sub_144488ba0(struct s_144488ba0_0 *a1, void *a2)
{
    uint64_t v1, v2;

    *(uint64_u *)a2 = a1->f0x18_64;
    a1->f0x18_64 = (uint64_t)a2;
    a1->f0x0_16 = a1->f0x0_16 - 1;
    v1 = sub_144da2350(((uint64_t)a2 - a1->f0x8_64) >> 14);
    v2 = a1->f0x10_64 + ((uint64_t)(uint16_t)v1 << 1);
    *(uint16_u *)v2 = *(uint16_u *)v2 & 0xfffe;
    return v1;
}
