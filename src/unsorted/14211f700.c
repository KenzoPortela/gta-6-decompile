#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14211f700.h"
#include "unsorted/14003ef50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ed66c0.h"

void sub_14211f700(struct s_14211f700_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v5;
    uint8_t local_f8[232];

    *(uint32_u *)&local_f8[128] = 0;
    *(uint64_u *)&local_f8[136] = 0;
    *(uint32_u *)&local_f8[144] = 0;
    *(uint64_u *)&local_f8[152] = 0;
    *(uint32_u *)&local_f8[160] = 0;
    *(uint64_u *)&local_f8[168] = 0;
    *(uint32_u *)&local_f8[176] = 0;
    *(uint64_u *)&local_f8[184] = 0;
    *(uint32_u *)&local_f8[192] = 0;
    *(uint64_u *)&local_f8[200] = 0;
    *(uint32_u *)&local_f8[208] = 0;
    *(uint128_u *)&local_f8[216] = 0;
    sub_144ed66c0(a1->f0x10_64, local_f8);
    v1 = *(uint32_u *)&local_f8[192];
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_f8[184];
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            *(uint32_u *)(v4 + 8) = *(uint32_u *)(v4 + 4);
            v3 = v3 + 20;
            if (((uint64_t)v1 << 2) + ((uint64_t)v1 << 4) == v3) break;
        }
    }
    a1->f0xa4_32 = 0;
    v5 = a1->f0xa8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0xa8_64 = 0;
    a1->f0xa0_32 = 0;
    return;
}
