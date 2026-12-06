#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145debe80.h"
#include "unsorted/145827960.h"

void sub_145debe80(uint64_t a1, void *a2)
{
    int16_t v1;

    v1 = *(uint16_u *)(sub_145827960(a1) + 308);
    if (v1 >= 0) {
        *(uint32_u *)(a2 + (int64_t)v1 * 24 + 20) = 20;
    }
    return;
}
