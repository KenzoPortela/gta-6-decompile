#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425972c0.h"

int8_t sub_1425972c0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    bool v4;

    if (a1 != 0) {
        v1 = a1;
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(uint32_u *)(a2 + v2 + 20) != 0;
            v3 = v4;
            if (v4) {
                return v3;
            }
            if (v1 * 0x2ca8 - 0x2ca8 == v2) {
                return v3;
            }
            v2 = v2 + 0x2ca8;
        }
    }
    return 0;
}
