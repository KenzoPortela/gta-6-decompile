#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a77210.h"

int8_t sub_142a77210(void *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2, v6;
    uint8_t v3, v4, v7;
    void *v5;

    v1 = *(uint128_t *)a2;
    v2 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
    v3 = ~(uint8_t)v2;
    if ((v3 & 3) == 0) {
        v4 = v3;
    } else {
        v5 = a1 + 16;
        v6 = movemask32x4(v_fcmp_oeq32x4(v1, *(uint128_u *)v5));
        v7 = ~(uint8_t)v6;
        v4 = v7;
        if ((v7 & 3) != 0) {
            *(uint128_t *)v5 = v1;
        }
    }
    return v4;
}
