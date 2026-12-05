#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c94730.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1406af110.h"
#include "unsorted/1419e4ba0.h"

void sub_144c94730(struct class_1466fe7f0 *a1, uint64_t a2, struct s_144c94730_2 *a3, uint8_t a4)
{
    uint8_t local_58[12];
    uint8_t local_48[32];
    uint8_t local_28[32];

    if (a4 == 0) {
        *(v256_u *)local_28 = v256(0, 0, 0, 0);
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        *(uint64_u *)local_58 = a1->f0x98_64;
        *(uint32_u *)&local_58[8] = a1->f0xa0_32;
        sub_1419e4e60(a2, local_58, 1, 0, local_48, local_28);
    }
    a3->f0x514_32 = 0;
    return;
}
