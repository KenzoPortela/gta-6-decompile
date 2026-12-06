#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431828e0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141fffa00.h"

int8_t sub_1431828e0(struct s_1431828e0_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbd108b2f2e5d5f55;
    }
    v1 = sub_141fffa00(*(uint64_u *)*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return v1;
}
