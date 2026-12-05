#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437a2b60.h"
#include "unsorted/1403d91c0.h"

int8_t sub_1437a2b60(struct s_1437a2b60_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a1->f0x190_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)((void *)a1 + v2 + 388);
        if (v3 == a2) break;
        if ((uint64_t)(((int64_t)v1 << 2) - 4) != v2) {
            v2 = v2 + 4;
        } else {
            break;
        }
    }
    return v3 != a2;
}
