#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14583e800.h"
#include "unsorted/140004550.h"
#include "unsorted/143dad9a0.h"
#include "unsorted/144f1fb10.h"

uint128_t sub_14583e800(struct s_14583e800_0 *a1, uint64_t a2)
{
    uint128_t v1;

    v1 = sub_144f1fb10(a1);
    a1->f0x8_8 = 1;
    a1->f0x0_64 = a2;
    return v1;
}
