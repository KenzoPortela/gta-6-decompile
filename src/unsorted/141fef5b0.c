#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fef5b0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1407cae10.h"
#include "unsorted/1408dc3e0.h"
#include "unsorted/140d5cf40.h"
#include "unsorted/1453e9f20.h"

void sub_141fef5b0(struct s_141fef5b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5;
    uint64_t v3, v7, v8;
    struct s_141fef5b0_32 *v6;

    v1 = a1->f0x38_32;
    v2 = a1->f0x40_32;
    v3 = sub_1408dc480(a1);
    if (v3 == 0) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)v3;
    }
    v5 = a1->f0x4_32;
    if (v5 != 0) {
        v6 = (struct s_141fef5b0_32 *)a1->f0x8_64;
        v7 = ((uint64_t)v5 << 6) + ((uint64_t)v5 << 2);
        do {
            if (v6->f0x0_32 == a2) {
                sub_140d5dd60(v6);
            }
            v6 = (void *)v6 + 68;
            v7 = v7 - 68;
        } while (v7 != 0);
    }
    if (v4 == -1) {
        v8 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_1453e9f20)(a1->f0x4_32, a1->f0x8_64, v4,   &v8);
    }
    sub_1408dc4a0(a1, v2, v1, v8); return;
}
