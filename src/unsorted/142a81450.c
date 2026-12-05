#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a81450.h"
#include "unsorted/14031f560.h"
#include "unsorted/144de8620.h"

void sub_142a81450(uint64_t a1, struct s_142a81450_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a2->f0x10_32;
    a2->f0x10_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    v2 = sub_144de8620();
    v3 = a2->f0x8_64;
    a2->f0x8_64 = v2 == v3 ? 0xffffffffffffffff : v3;
    VCALL(a2, 8)(a2); return;
}
