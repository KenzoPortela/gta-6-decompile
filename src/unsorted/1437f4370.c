#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437f4370.h"

int32_t sub_1437f4370(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + 8;
        v4 = v2 + *(uint32_u *)(*(uint64_u *)(a2 + v1) + 44);
        v1 = v3;
        v2 = v4;
    } while ((uint64_t)a1 << 3 != v1);
    return v4;
}
