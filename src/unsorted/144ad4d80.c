#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ad4d80.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14016d020.h"
#include "unsorted/144ad4d70.h"

int32_t sub_144ad4d80(struct s_144ad4d80_0 *a1, struct s_144ad4d80_1 *a2)
{
    uint32_t v1;

    sub_144ad4d70(a1);
    v1 = (uint32_t)(a1->f0x70_8 == 1) << 2;
    a2->f0x28_32 = a2->f0x28_32 | v1;
    return v1;
}
