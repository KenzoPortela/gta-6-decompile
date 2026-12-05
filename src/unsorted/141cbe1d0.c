#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cbe1d0.h"
#include "unsorted/145ebd700.h"
#include "unsorted/145ebd720.h"

uint64_t sub_141cbe1d0(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_145ebd700(a1);
    if (v1 != 0) {
        v2 = sub_145ebd720(a1);
        if ((uint32_t)v2 == 2) {
            v1 = v2;
        } else {
            VCALL(v1, 2)(v1, 8);
            v1 = (uint32_t)v2;
            *(uint8_t *)(g_1478b2678 + v1) = 0;
        }
    }
    return v1;
}
