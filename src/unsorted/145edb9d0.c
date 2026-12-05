#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145edb9d0.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/141804a60.h"

void sub_145edb9d0(void *a1)
{
    int32_t v1;
    void *v2;
    int64_t v3;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_1499d1f04 - 1;
    if (v1 <= -1) {
        return;
    }
    v2 = (void *)((uint64_t)(uint32_t)v1 * 592 + 0x1499d1f60);
    v3 = (uint32_t)v1;
    for (;;) {
        local_38 = *(uint128_t *)v2;
        if ((uint8_t)VCALL(a1, 22)(a1, &local_38)   != 0) {
            sub_141804a60((uint32_t)v3);
        }
        if (v3 < 1) break;
        v2 = v2 - 592;
        v3 = v3 - 1;
    }
    return;
}
