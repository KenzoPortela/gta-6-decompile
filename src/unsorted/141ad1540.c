#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ad1540.h"

int32_t sub_141ad1540(uint32_t a1, void *a2)
{
    uint32_t v1, v2;

    v1 = a1;
    for (;;) {
        if (*(float_u *)(a2 + ((int64_t)(int32_t)v1 << 2)) >= 0.0f) break;
        v2 = v1 + ((uint32_t)-(int32_t)((int32_t)v1 > 0) | 0x17);
        if (v2 == a1) {
            v1 = v2;
            break;
        }
        v1 = v2;
    }
    return v1;
}
