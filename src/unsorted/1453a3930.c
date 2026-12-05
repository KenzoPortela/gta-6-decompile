#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453a3930.h"

uint64_t sub_1453a3930(void *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;

    if ((int64_t)a2 >= 1) {
        v1 = 0;
        v2 = a2;
        for (;;) {
            a2 = a2 >> 1;
            v3 = v1 + a2;
            if ((*(uint32_u *)(*(uint64_u *)(a1 + (v3 >> 4 << 3)) + ((uint64_t)((uint32_t)v3 & 0xf) << 3)) & 0xfffffff) < (a3 & 0xfffffff)) {
                a2 = ~a2 + v2;
                v1 = v3 + 1;
            }
            if ((int64_t)a2 <= 0) {
                return v1;
            }
            v2 = a2;
        }
    }
    return 0;
}
