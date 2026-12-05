#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14451f040.h"
#include "unsorted/14023cba0.h"

int8_t sub_14451f040(void *a1)
{
    uint32_t v1, v3;
    uint8_t v2;
    uint64_t v4, v5;

    v1 = *(uint32_u *)(a1 + 8);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(*(uint64_u *)&g_14ab73228 + 524);
        if (*(uint32_u *)(a1 + 12) == v3) {
            v2 = 1;
        } else {
            v4 = 0;
            for (;;) {
                if (v1 - 1 == (uint32_t)v4) {
                    v5 = v1;
                    break;
                }
                v5 = v4 + 1;
                if (*(uint32_u *)(a1 + (v4 << 2) + 16) == v3) break;
                v4 = v5;
            }
            v2 = (uint32_t)v5 < v1;
        }
    }
    return v2;
}
