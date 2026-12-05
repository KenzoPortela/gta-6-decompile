#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145db09b0.h"
#include "unsorted/140104a00.h"
#include "unsorted/1405ec360.h"
#include "unsorted/141363800.h"
#include "unsorted/14532f2d0.h"

void sub_145db09b0(struct s_145db09b0_0 *a1)
{
    int64_t v1;

    if ((int32_t)a1->f0x94_32 >= 1) {
        v1 = 0;
        do {
            sub_141363800(*(uint64_u *)(a1->f0x98_64 + (v1 << 3)));
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x94_32);
    }
    sub_14532f2d0(a1, 0xffff);
    sub_1405ed160(a1, 0); return;
}
