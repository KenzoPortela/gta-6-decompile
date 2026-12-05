#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144348950.h"
#include "unsorted/1407cca10.h"

uint64_t sub_144348950(struct s_144348950_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x0_32 & 2;
    return ((uint64_t)(v1 >> 1) & 0xffffffffffffff00) | ((uint8_t)(v1 >> 1) & a1->f0x8_8);
}
