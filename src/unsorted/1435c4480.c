#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435c4480.h"
#include "unsorted/1438a2e80.h"

void sub_1435c4480(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = 0;
        do {
            sub_1438a3e10(*(uint64_u *)(a2 + v1), a3);
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return;
}
