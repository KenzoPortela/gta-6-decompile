#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b707c0.h"

float sub_143b707c0(int32_t a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3;

    if (a1 < 1) {
        return 1.0f;
    }
    if (*(int32_u *)a2 >= a3) {
        return 1.0f;
    }
    v1 = (uint32_t)a1;
    v2 = 0xffffffffffffffff;
    for (;;) {
        if (1 - v1 + v2 == -1) {
            v3 = v1 - 1;
            break;
        }
        v3 = v2 + 1;
        if (*(int32_u *)(a2 + (v2 << 3) + 16) >= a3) break;
        v2 = v3;
    }
    return *(float_u *)(a2 + (v3 << 3) + 4);
}
