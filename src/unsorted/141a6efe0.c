#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a6efe0.h"
#include "unsorted/140007340.h"

int32_t sub_141a6efe0(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141a6efe0_32 *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a2 + v1);
        if (v3 != NULL) {
            v2 = v2 + ((uint32_t)v3->f0x18_8 & 1);
        }
        v1 = v1 + 8;
        if ((uint64_t)a1 << 3 == v1) break;
    }
    return v2;
}
