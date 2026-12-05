#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e686d0.h"

float sub_144e686d0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;
    void *v4;
    float v5, v6;

    if (a1 == 0) {
        return 0.0f;
    }
    v1 = a1;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = a2 + v2;
        if (*(uint8_t *)(v4 + 68) == 1 && *(uint32_u *)(v4 + 8) == a3) {
            v3 = as_u32(as_f32(v3) + *(float_u *)(v4 + 12));
        }
        if (a3 == 1 && *(uint32_u *)v4 == 0x9e9b3d1e) {
            v5 = *(float_u *)(v4 + 16);
            if (v5 > 0.0f) {
                v6 = *(float_u *)(v4 + 12);
                if (v6 == 0.0f) {
                    v3 = as_u32(1000.0f / v5 + as_f32(v3));
                }
            }
        }
        v2 = v2 + 72;
        if ((v1 << 3) + (v1 << 6) == v2) break;
    }
    return as_f32(v3);
}
