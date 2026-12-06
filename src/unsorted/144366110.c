#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144366110.h"
#include "unsorted/14585df60.h"

void *sub_144366110(uint32_t a1, void *a2)
{
    uint128_t v1;
    void *v2;

    v1 = *(uint128_t *)a2;
    v2 = (void *)sub_14585df60(a1);
    if (v2 != NULL) {
        *(uint128_t *)(v2 + 560) = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v1);
    }
    return v2;
}
