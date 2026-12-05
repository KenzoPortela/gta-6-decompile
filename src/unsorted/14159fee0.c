#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14159fee0.h"
#include "unsorted/141a5ea90.h"

void sub_14159fee0(struct s_14159fef0_0 *a1)
{
    sub_14159fef0(a1); return;
}

void sub_14159fef0(struct s_14159fef0_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    v1 = *(uint32_u *)(a1->f0x0_64 + 4);
    v2 = a1->f0x8_32;
    a1->f0x8_32 = v2 + 1;
    v3 = v2;
    while (v3 < v1) {
        sub_141a5ea90((uint64_t)v3 * 112 + *(uint64_u *)(a1->f0x0_64 + 8));
        v4 = a1->f0x8_32;
        a1->f0x8_32 = v4 + 1;
        v3 = v4;
    }
    return;
}
