#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf7f80.h"
#include "unsorted/144ff9ee0.h"
#include "unsorted/145311e60.h"
#include "unsorted/145338810.h"

int32_t sub_145cf7f80(void *a1, void *a2)
{
    void *v1;
    uint128_t v2;
    uint32_t v3;
    uint8_t v4;
    uint64_t v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1 + 16;
    if ((uint8_t)sub_145311e60(v1) != 0) {
        sub_144ff9ee0(v1, &local_48, 0);
        v2 = *(uint128_t *)a2;
        v3 = movemask32x4(v_fcmp_oeq32x4(v2, local_48));
        v4 = ~(uint8_t)v3;
        if ((v4 & 7) == 0) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | v4;
        }
    } else {
        v2 = *(uint128_t *)a2;
    }
    local_38 = v2;
    v5 = sub_145338810(a1 + 48, &local_38);
    return v5;
}
