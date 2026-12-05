#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141484fb0.h"

void sub_141484fb0(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a2 + v1);
            v2 = (uint32_t)VCALL(v3, 0)(v3)   == a4 ? (uint64_t)v3 : v2;
            v1 = v1 + 8;
            if ((uint64_t)a1 << 3 == v1) {
                *(uint64_u *)a3 = v2;
                return;
            }
        }
    }
    v2 = 0;
    *(uint64_u *)a3 = v2;
    return;
}
