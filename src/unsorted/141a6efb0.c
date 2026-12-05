#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a6efb0.h"
#include "unsorted/140001000.h"
#include "unsorted/141857a20.h"

int32_t sub_141a6efb0(struct s_141a6efb0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            if (*(uint32_u *)((void *)a1 + v2 + 20) == 5) {
                v3 = v3 + 1;
            }
            v2 = v2 + 40;
            if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) == v2) {
                return v3;
            }
        }
    }
    return 0;
}
