#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14199dc80.h"
#include "unsorted/14012d480.h"
#include "unsorted/141bc33c0.h"

void sub_14199dc80(struct s_14199dc80_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14199dc80_32 *v3;

    if ((a2 & 0xfffffff7) != 4) {
        return;
    }
    v1 = a1->f0x143c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a1->f0x1440_64 + (v2 << 3));
        if (v3->f0x50_8 == 1) {
            sub_141bc33c0(a1, v3, (uint32_t)a3 ^ 3);
        }
        v2 = v2 + 1;
        if (v1 == v2) break;
    }
    return;
}
