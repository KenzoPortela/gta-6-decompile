#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd9e60.h"
#include "unsorted/14197a730.h"

void sub_141fd9e60(uint32_t a1, void *a2)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = 0;
        for (;;) {
            sub_14197adf0(*(uint64_u *)(a2 + v1));
            v1 = v1 + 8;
            if ((uint64_t)a1 << 3 == v1) break;
        }
    }
    return;
}
