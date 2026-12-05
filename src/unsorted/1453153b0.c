#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453153b0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14503f490.h"
#include "unsorted/145311e80.h"

uint64_t sub_1453153b0(void *a1, void *a2)
{
    void *v1, *v4, *v8;
    uint32_t v2;
    uint8_t v3;
    uint64_t v5, v6;
    uint128_t v7;
    uint128_t local_28;

    local_28 = 0;
    v1 = a1 + 160;
    v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
    v3 = ~(uint8_t)v2;
    if ((v3 & 7) == 0) {
        v4 = *(ptr_u *)a1;
        if (v4 != NULL) {
            v5 = *(uint64_u *)(*(uint64_u *)v4 + 72);
            if (v5 != (uint64_t)sub_14503f490) {
                v6 = ((fn_t)v5)(v4, &local_28, a1 + 16);
                if ((uint8_t)v6 != 0) {
                    v7 = local_28;
                    *(uint128_t *)a2 = v7;
                    return v6;
                }
            }
        }
        v8 = a1 + 16;
        v6 = sub_145311e80(v8);
        if ((uint8_t)v6 == 0) {
            v7 = local_28;
            *(uint128_t *)a2 = v7;
            return v6;
        }
        v6 = sub_144fa06b0(v8, &local_28);
        v7 = local_28;
        *(uint128_t *)a2 = v7;
        return v6;
    }
    v7 = *(uint128_t *)v1;
    v6 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    *(uint128_t *)a2 = v7;
    return v6;
}
