#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14572d9e0.h"
#include "unsorted/14004bd60.h"

int8_t sub_14572d9e0(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint128_t v2;
    bool v3;
    uint8_t v4;

    if (a1 != 0) {
        v1 = 0;
        for (;;) {
            v2 = sub_14004bd60(*(uint32_u *)(*(uint64_u *)(a2 + v1) + 188));
            v3 = as_f32((uint32_t)v2) > 0.0f;
            v4 = v3;
            if (v3) {
                return v4;
            }
            if (((uint64_t)a1 << 3) - 8 == v1) {
                return v4;
            }
            v1 = v1 + 8;
        }
    }
    return 0;
}
