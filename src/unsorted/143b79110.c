#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b79110.h"
#include "unsorted/1403065b0.h"
#include "unsorted/143b79160.h"
#include "unsorted/144d9a260.h"

void sub_143b79110(uint64_t a1, struct s_143b79110_1 *a2)
{
    uint64_t v1, v2;

    sub_1403065b0((void *)a2 + 24);
    v1 = a2->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    sub_143b79160(a2);
    v2 = a2->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x8_64 = 0;
    return;
}
