#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d6a780.h"
#include "unsorted/14380d1c0.h"

void sub_143d6a780(struct s_143d6a780_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    sub_14380e0e0((void *)a1 + 368, a1->f0x8_64 & 0xfffffffffffffff0);
    v1 = a1->f0x9c4_32;
    if (v1 != 0) {
        v2 = a1->f0x9c8_64 + 192;
        v3 = 0;
        do {
            *(v256_u *)(v2 + v3) = v256(0, 0, 0, 0);
            v3 = v3 + 256;
        } while ((uint64_t)v1 << 8 != v3);
    }
    return;
}
