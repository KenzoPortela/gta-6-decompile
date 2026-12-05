#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d0190.h"

void sub_1452d0190(uint32_t a1, void *a2, fn_t a3, uint64_t a4)
{
    uint64_t v1, v3, v5;
    bool v2;
    void *v4;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = ((uint64_t)a1 << 3) - 8 == v1;
        if (v2) {
            v3 = *(uint64_u *)(a2 + v1);
            if (v3 == 0) break;
        } else {
            v4 = a2 + v1;
            prefetch_nta(*(uint64_u *)(v4 + 8));
            v3 = *(uint64_u *)v4;
            if (v3 == 0) goto continue_b6;
        }
        v5 = a3(v3, a4);
        if (v2 || (uint8_t)v5 == 0) break;
    continue_b6:
        v1 = v1 + 8;
    }
    return;
}
