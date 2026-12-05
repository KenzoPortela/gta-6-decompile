#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454131f0.h"

float sub_1454131f0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    float v3, v8, v9;
    void *v4;
    uint8_t v5;
    uint32_t v6, v7, v10;

    if (a1 != 0) {
        v1 = a1;
        v2 = 0;
        v3 = 0.0f;
        for (;;) {
            v4 = a2 + v2;
            v5 = rol8(*(uint8_t *)(v4 + 63), 1);
            v6 = ror32(*(uint32_u *)(v4 + 16), 18);
            v7 = ror32(*(uint32_u *)(v4 + 32), 17);
            v8 = as_f32(~ror32(rol32(*(uint32_u *)(v4 + 28) ^ v7, (uint8_t)(((uint8_t)v7 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(*(uint32_u *)(v4 + 12) ^ v6, (uint8_t)(((uint8_t)v6 & 0xf) + 3)), 16));
            if ((rol8(*(uint8_t *)(v4 + 62) ^ v5, (uint8_t)((v5 & 3) + 1)) & 0x10) != 0) {
                v9 = v8;
            } else {
                v10 = ror32(*(uint32_u *)(v4 + 24), 17);
                v9 = f32_min_x86(v8, as_f32(~rol32(ror32(*(uint32_u *)(v4 + 20) ^ v10, 16), (uint8_t)(((uint8_t)v10 & 0xf) + 4))));
            }
            v3 = v9 + v3;
            v2 = v2 + 68;
            if ((v1 << 6) + (v1 << 2) == v2) {
                return v3;
            }
        }
    }
    return 0.0f;
}
