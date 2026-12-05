#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ccbf70.h"
#include "unsorted/144dd1ac0.h"

void sub_143ccbf70(struct s_143ccbf70_0 *a1)
{
    uint8_t v1;
    bool v2;

    v1 = a1->f0x28c_8;
    v2 = v1 == 0;
    a1->f0x28c_8 = v2 ? 1 : v1;
    if (((uint8_t)(v2 ? 0 : (uint64_t)v1) & 1) == 0) {
        sub_144dd1b90(a1->f0x210_64 + 24); return;
    }
    return;
}
