#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443c7050.h"
#include "unsorted/144f3fde0.h"

int8_t sub_1443c7050(void *a1, uint16_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v3;
    bool v4;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        for (;;) {
            v3 = sub_144f42210(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(a1 + (v2 << 3)) + 3224) + 8, 0xc04e83e5, 0xffffffff);
            v4 = (uint32_t)v3 == a3;
            v1 = v4;
            if (v4) {
                return v1;
            }
            if ((uint64_t)a2 - 1 != v2) {
                v2 = v2 + 1;
            } else {
                break;
            }
        }
    }
    return v1;
}
