#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422eff60.h"
#include "unsorted/141b17990.h"
#include "unsorted/144d9a260.h"

void sub_1422eff60(uint64_t a1, struct s_1422eff60_1 *a2)
{
    uint64_t v1, v2;

    if (a2->f0x3a_16 != 0) {
        v1 = a2->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x22_16 != 0) {
        v2 = a2->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
