#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed9fa0.h"
#include "unsorted/140003730.h"

uint64_t sub_145ed9fa0(struct s_145ed9fa0_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x18_32;
    v2 = (uint32_t)(uint64_t)&a1->f0x18_32;
    v3 = ((v1 ^ v2) & 0x7fffff00) | ((uint8_t)v1 ^ (v2 & 0xf8));
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 == 0);
}
