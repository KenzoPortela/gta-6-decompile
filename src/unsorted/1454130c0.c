#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454130c0.h"

float sub_1454130c0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    void *v4;

    if (a1 != 0) {
        v1 = a1;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = a2 + v2;
            v5 = ror32(*(uint32_u *)(v4 + 8), 18);
            v2 = v2 + 68;
            v3 = as_u32(as_f32(v3) + as_f32(~rol32(ror32(*(uint32_u *)(v4 + 4) ^ v5, 16), (uint8_t)(((uint8_t)v5 & 0xf) + 2))));
            if ((v1 << 6) + (v1 << 2) == v2) {
                return as_f32(v3);
            }
        }
    }
    return 0.0f;
}
