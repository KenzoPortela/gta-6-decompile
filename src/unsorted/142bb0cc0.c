#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bb0cc0.h"
#include "unsorted/14087d240.h"
#include "unsorted/144d9a260.h"

void sub_142bb0cc0(uint64_t a1, struct s_142bb0cc0_1 *a2)
{
    uint64_t v1, v2, v3;

    sub_14087d240((void *)a2 + 96);
    v1 = a2->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x68_64 = 0;
    if (a2->f0x5a_16 != 0) {
        v2 = a2->f0x50_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x42_16 != 0) {
        v3 = a2->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}
