#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143610120.h"
#include "unsorted/14087d240.h"
#include "unsorted/142a4e060.h"
#include "unsorted/144d9a260.h"

void sub_143610120(uint64_t a1, struct s_143610120_1 *a2)
{
    uint64_t v1, v2;

    if (a2->f0x1a_16 != 0) {
        v1 = a2->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_14087d240(a2);
    v2 = a2->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x8_64 = 0;
    return;
}
