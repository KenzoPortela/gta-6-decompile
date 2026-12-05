#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145359120.h"

int8_t sub_145359120(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    bool v4;

    if (a1 != 0) {
        v1 = a1;
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(uint64_u *)(a2 + v2) == (uint64_t)a3;
            v3 = v4;
            if (v4) {
                return v3;
            }
            if ((v1 << 3) - 8 == v2) {
                return v3;
            }
            v2 = v2 + 8;
        }
    }
    return 0;
}
