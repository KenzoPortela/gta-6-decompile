#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed0440.h"
#include "unsorted/140058f30.h"
#include "unsorted/141706660.h"
#include "unsorted/144d9a260.h"

void sub_145ed0440(struct s_145ed0440_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x0_32 >= (uint32_t)a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    v2 = (uint32_t)a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = sub_144d9c140(8, (v2 << 3) + (v2 << 4));
    a1->f0x8_64 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}
