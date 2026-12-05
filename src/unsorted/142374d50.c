#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142374d50.h"
#include "unsorted/140058f30.h"
#include "unsorted/140b0bec0.h"
#include "unsorted/144d9a260.h"

void sub_142374d50(struct s_142374d50_0 *a1, uint32_t a2)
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
    v2 = sub_144d9c140(4, (uint64_t)a2 << 2);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}
