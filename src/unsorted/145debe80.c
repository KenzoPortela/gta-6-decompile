#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145debe80.h"
#include "unsorted/145827960.h"

uint64_t sub_145debe80(uint64_t a1, void *a2)
{
    int16_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)(sub_145827960(a1) + 308);
    if (v1 < 0) {
        v2 = v1;
    } else {
        *(uint32_u *)(a2 + (int64_t)v1 * 24 + 20) = 20;
        v2 = (int64_t)v1 * 3;
    }
    return v2;
}
