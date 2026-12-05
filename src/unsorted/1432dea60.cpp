#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432dea60.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1432dd430.h"
#include "unsorted/144e89be0.h"

void class_1463e7940::vf6()
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_c;

    sub_1432dd430(this);
    v1 = this->f0x18_64;
    local_c = 0x3fffff;
    sub_1400bf810(v1, &local_c, 0);
    v2 = local_c;
    if ((~v2 & 0x3fffff) != 0) {
        sub_144e89be0(v2);
    }
    return;
}
