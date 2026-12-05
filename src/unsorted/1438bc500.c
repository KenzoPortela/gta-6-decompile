#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438bc500.h"

int32_t sub_1438bc500(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 11) {
        v1 = 2;
    } else {
        v1 = *(uint32_u *)(g_14651bf38 + ((uint64_t)a1 << 2));
    }
    return v1;
}
