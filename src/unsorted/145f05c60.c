#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f05c60.h"

int8_t sub_145f05c60(uint32_t a1, void *a2, uint64_t a3)
{
    uint8_t v1, v3;
    uint64_t v2;
    bool v4;

    v1 = a3 == 0;
    if (((a1 == 0) | v1) == 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(uint64_u *)(a2 + v2 + 8) == a3;
            v3 = v4;
            if (v4) {
                return v3;
            }
            if (((uint64_t)a1 << 4) - 16 == v2) {
                return v3;
            }
            v2 = v2 + 16;
        }
    }
    return 0;
}
