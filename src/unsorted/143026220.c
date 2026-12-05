#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143026220.h"

float sub_143026220(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v6, v7, v8;
    void *v4;
    uint8_t v5;

    if (a1 == 0) {
        return 0.0f;
    }
    v1 = a1;
    v2 = 0;
    v3 = 0;
    do {
        v4 = a2 + v2;
        if (*(int32_u *)v4 < 1) goto continue_b6;
        v5 = rol8(*(uint8_t *)(v4 + 63), 1);
        if ((rol8(*(uint8_t *)(v4 + 62) ^ v5, (uint8_t)((v5 & 3) + 1)) & 0x10) != 0) {
            v6 = ror32(*(uint32_u *)(v4 + 16), 18);
            v7 = ror32(*(uint32_u *)(v4 + 32), 17);
            v3 = as_u32(f32_fma(as_f32(~ror32(rol32(*(uint32_u *)(v4 + 12) ^ v6, (uint8_t)(((uint8_t)v6 & 0xf) + 3)), 16)), as_f32(~ror32(rol32(*(uint32_u *)(v4 + 28) ^ v7, (uint8_t)(((uint8_t)v7 & 0xf) + 5)), 16)), as_f32(v3)));
        } else {
            v8 = ror32(*(uint32_u *)(v4 + 24), 17);
            v3 = as_u32(as_f32(v3) + as_f32(~rol32(ror32(*(uint32_u *)(v4 + 20) ^ v8, 16), (uint8_t)(((uint8_t)v8 & 0xf) + 4))));
        }
    continue_b6:
        v2 = v2 + 68;
    } while ((v1 << 6) + (v1 << 2) != v2);
    return as_f32(v3);
}
