#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a6d20.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14011f640.h"
#include "unsorted/144d9a260.h"

void sub_1456a6d20(struct s_1456a6d20_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(16, (uint64_t)a2 << 7);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}
