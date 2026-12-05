#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b05e10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1403dfee0.h"
#include "unsorted/144d9a260.h"

void sub_145b05e10(struct s_145b05e10_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = sub_144d9c140(16, (v2 << 4) + (v2 << 7));
    a1->f0x8_64 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}
