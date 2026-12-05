#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456cc3f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140229980.h"
#include "unsorted/145478e80.h"

int32_t sub_1456cc3f0(struct s_1456cc3f0_0 *a1, struct s_145478e80_0 *a2)
{
    uint64_t v1, v3, v4;
    int32_t v2;
    bool v5;

    v1 = sub_145478e80(a2, 0, 0);
    v2 = a1->f0x140_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = *(uint64_u *)((void *)a1 + v3) == v1;
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)v5;
        if (v5) break;
        if ((uint64_t)(((int64_t)v2 << 4) - 16) == v3) break;
        v3 = v3 + 16;
    }
    return v4;
}
