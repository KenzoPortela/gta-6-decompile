#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e278f0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/144d9a260.h"

void sub_143e278f0(uint64_t a1, struct s_143e278f0_1 *a2)
{
    uint64_t v1, v2;

    a2->f0x3c_32 = 0;
    v1 = a2->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x38_32 = 0;
    a2->f0x40_64 = 0;
    a2->f0x2c_32 = 0;
    v2 = a2->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    return;
}
