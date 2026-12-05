#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145565e40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/144e3cd60.h"

void sub_145565e40(struct s_145565e40_0 *a1)
{
    uint64_t v1;

    v1 = sub_144e3cd60(a1);
    a1->f0xe8_32 = ((uint32_t)((uint8_t)v1 ^ 1) << 8) | (a1->f0xe8_32 & 0xfffffeff);
    return;
}
