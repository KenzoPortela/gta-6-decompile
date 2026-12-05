#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f8f280.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1406b9590.h"
#include "unsorted/144d9a260.h"

void sub_141f8f280(struct s_141f8f280_0 *a1, uint32_t a2)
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
    v2 = sub_144d9c140(8, (uint64_t)a2 << 4);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}
