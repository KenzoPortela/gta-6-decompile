#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f33730.h"

int8_t sub_145f33730(void *a1)
{
    void *v1;
    uint8_t v2;

    v1 = a1 + 272;
    v2 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
    if ((v2 & 7) != 0) {
        *(uint128_t *)v1 = 0;
    }
    return v2;
}
