#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ad4d80.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14016d020.h"
#include "unsorted/144ad4d70.h"

void sub_144ad4d80(struct s_144ad4d80_0 *a1, struct s_144ad4d80_1 *a2)
{
    sub_144ad4d70(a1);
    a2->f0x28_32 = a2->f0x28_32 | ((uint32_t)(a1->f0x70_8 == 1) << 2);
    return;
}
