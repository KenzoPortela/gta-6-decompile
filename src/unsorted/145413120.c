#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145413120.h"

float sub_145413120(uint32_t a1, void *a2)
{
    uint32_t v1, v7, v9, v10;
    uint64_t v2, v3;
    float v4, v8;
    void *v5;
    uint8_t v6;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a1;
        v3 = 0;
        v4 = 0.0f;
        do {
            v5 = a2 + v3;
            v6 = rol8(*(uint8_t *)(v5 + 63), 1);
            if ((rol8(*(uint8_t *)(v5 + 62) ^ v6, (uint8_t)((v6 & 3) + 1)) & 0x10) == 0) {
                v7 = ror32(*(uint32_u *)(v5 + 24), 17);
                v8 = as_f32(~rol32(ror32(*(uint32_u *)(v5 + 20) ^ v7, 16), (uint8_t)(((uint8_t)v7 & 0xf) + 4)));
            } else {
                v9 = ror32(*(uint32_u *)(v5 + 16), 18);
                v10 = ror32(*(uint32_u *)(v5 + 32), 17);
                v8 = as_f32(~ror32(rol32(*(uint32_u *)(v5 + 28) ^ v10, (uint8_t)(((uint8_t)v10 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(*(uint32_u *)(v5 + 12) ^ v9, (uint8_t)(((uint8_t)v9 & 0xf) + 3)), 16));
            }
            v4 = v8 + v4;
            v3 = v3 + 68;
        } while ((v2 << 6) + (v2 << 2) != v3);
        v1 = as_u32(v4);
    }
    return as_f32(v1);
}
