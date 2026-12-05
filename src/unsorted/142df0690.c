#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142df0690.h"
#include "unsorted/140001000.h"
#include "unsorted/141857a20.h"

int32_t sub_142df0690(struct s_142df0690_0 *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = v2 + 40;
        v5 = v3 + (*(uint32_u *)((void *)a1 + v2 + 20) != 5);
        v2 = v4;
        v3 = v5;
    } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) != v2);
    return v5;
}
