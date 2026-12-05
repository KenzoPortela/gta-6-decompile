#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14380c8f0.h"
#include "unsorted/140077680.h"

void sub_14380c8f0(struct s_14380c8f0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x5c_8 & 0x8f;
    a1->f0x5c_8 = a2 == 0 ? (uint32_t)v1 : (uint32_t)(v1 | 0x10);
    return;
}
