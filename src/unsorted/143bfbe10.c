#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bfbe10.h"
#include "unsorted/140007b80.h"

void sub_143bfbe10(uint32_t a1, void *a2, struct s_143bfbe10_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = *(uint64_u *)(a2 + v1);
        v3 = a3->f0x0_64;
        v4 = a3->f0x8_64;
        if (v3 == 0) {
            v5 = ((fn_t)v4)(v2);
        } else {
            v5 = ((fn_t)v4)(v3, v2);
        }
        if ((uint8_t)v5 == 0 || ((uint64_t)a1 << 3) - 8 == v1) break;
        v1 = v1 + 8;
    }
    return;
}
