#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143026400.h"

int8_t sub_143026400(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4;
    float v5;

    if (a1 == 0) {
        return 1;
    }
    v1 = a1;
    v2 = 0;
    for (;;) {
        v3 = a2 + v2;
        v4 = ror32(*(uint32_u *)(v3 + 8), 18);
        v5 = as_f32(~rol32(ror32(*(uint32_u *)(v3 + 4) ^ v4, 16), (uint8_t)(((uint8_t)v4 & 0xf) + 2)));
        if (!(0.0f >= v5)) break;
        if ((v1 << 6) + (v1 << 2) - 68 != v2) {
            v2 = v2 + 68;
        } else {
            break;
        }
    }
    return 0.0f >= v5;
}
