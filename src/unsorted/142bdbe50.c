#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bdbe50.h"
#include "unsorted/144f65d90.h"

void sub_142bdbe50(struct s_142bdbe50_0 *a1, struct s_142bdbe50_1 *a2)
{
    if (a1->f0x0_64 != (uint64_t)a2) {
        sub_144f65de0(a1);
        a1->f0x0_64 = (uint64_t)a2;
        a1->f0x8_64 = a2->f0x10_64;
        a2->f0x10_64 = (uint64_t)a1;
    }
    return;
}
