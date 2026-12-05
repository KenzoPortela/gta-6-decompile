#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ecebe0.h"
#include "unsorted/140253860.h"
#include "unsorted/1410c5fe0.h"
#include "unsorted/144d9a260.h"

void sub_145ecebe0(struct s_145ecebe0_0 *a1, uint32_t a2)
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
    v2 = sub_144d9c140(8, (uint64_t)a2 * 88);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}
